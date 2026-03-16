// solve Level-Set function as the re-initialization equation
   Info<< "solve the reinitialization equation" << endl;
   volScalarField denom(Foam::sqrt(psi*psi+mag(gradPsi)*mag(gradPsi)*deltaX*deltaX));
   volScalarField S(psi/(denom+1e-12));
   //psi == psi0;
   for (int corr=0; corr<int(15); corr++)
   {
      psi = psi + S*(deltaTau/dimChange-mag(fvc::grad(psi))*deltaTau);
      psi.correctBoundaryConditions();
   }

   deltaList.clear();
   int num=0;
   
   // update Dirac function
   forAll(mesh.cells(),celli)
   {
     if( (alpha1[celli] >= 1e-8) && (alpha1[celli] < 1) ){
	   deltaList.resize(num,celli);
	   num++;
	   }
   }