 {  
  volScalarField magU(Foam::mag(U));
  scalar avgU = gSum(magU)/mesh.nCells();
 
  // Create the residual file if not already created
   if (avgUFilePtr.empty())
     {
       Info<< "Creating max. Velocity file." << endl;

         // File update
         if (Pstream::master())
         {
             fileName AverageVelocity;
	     word name_ = "AverageVelocity";
	     
	     // Open new file at start up
	     avgUFilePtr.reset(new OFstream("AverageVelocity.dat"));
	 }
    }
   
   if (Pstream::master())
     {
       avgUFilePtr() << runTime.timeName() << tab << avgU << endl;
     }

}
