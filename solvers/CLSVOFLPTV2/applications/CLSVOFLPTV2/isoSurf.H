    {
    Info << "Creating isoSurface" << endl;
    sampledIsoSurface alpha05("alpha05",mesh,alpha05Dict);
    autoPtr<Foam::interpolation<scalar> > interpolator;
    // The interpolator need two entries: the interpolation scheme (names possible in the sample dict) and the field to be interpolated
    interpolator = Foam::interpolation<scalar>::New(word("cellPointFace"), C);
    alpha05.update();
    tmp<scalarField> interpolatedC = alpha05.interpolate(interpolator());
    Info << "Interpolating Curvature from iso-surface to cell centers" << endl;
	  forAll(mesh.C(), cellI){
      label minId = -1;
      scalar mindistance=1000;
        forAll(alpha05.points(), I){
        scalar distance = mag(alpha05.points()[I]-mesh.C()[cellI]);
        if (distance <= mindistance){
        mindistance = distance;
        minId = I;}
        }
      if (minId != -1) {
      C[cellI] = interpolatedC()[minId];}
      }
      /*forAll(deltaList, cellI){
      label minId = -1;
      scalar mindistance=1000;
        forAll(alpha05.points(), I){
        scalar distance = mag(alpha05.points()[I]-mesh.C()[deltaList[cellI]]);
        if (distance <= mindistance){
        mindistance = distance;
        minId = I;}
        }
      if (minId != -1) {
      C[deltaList[cellI]] = interpolatedC()[minId];}
      }*/
    } 