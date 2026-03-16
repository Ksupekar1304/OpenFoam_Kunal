 {  
  volScalarField magU(Foam::mag(U));
  scalar maxU = max(magU).value();
 
  // Create the residual file if not already created
   if (maxUFilePtr.empty())
     {
       Info<< "Creating max. Velocity file." << endl;

         // File update
         if (Pstream::master())
         {
             fileName MaximumVelocity;
	     word name_ = "MaximumVelocity";
	     
	     // Open new file at start up
	     maxUFilePtr.reset(new OFstream("MaximumVelocity.dat"));
	 }
    }
   
   if (Pstream::master())
     {
       maxUFilePtr() << runTime.timeName() << tab << maxU << endl;
     }

}
