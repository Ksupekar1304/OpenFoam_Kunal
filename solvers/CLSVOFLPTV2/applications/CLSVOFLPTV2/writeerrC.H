 {
   scalar z=0;
   scalar l=0;
   vector center(0.5, 0.5, 0.015625);
   forAll(mesh.cells(), I)
    {
	scalar r=Foam::mag(mesh.C()[I]-center);
	if(delta[I]!=0)
    	{
    	l = l+(C[I]*r-1)*(C[I]*r-1);
    	z=z+1;
    	}
    }
  scalar err = Foam::sqrt(l)/(z+1e-6);
  // Create the residual file if not already created
   if (errCPtr.empty())
     {
       Info<< "Creating error in Curvature file." << endl;

         // File update
         if (Pstream::master())
         {
             fileName errC;
	     word name_ = "errC";
	     
	     // Open new file at start up
	     errCPtr.reset(new OFstream("errC.dat"));
	 }
    }
   
   if (Pstream::master())
     {
       errCPtr() << runTime.timeName() << tab << err << endl;
     }

}
