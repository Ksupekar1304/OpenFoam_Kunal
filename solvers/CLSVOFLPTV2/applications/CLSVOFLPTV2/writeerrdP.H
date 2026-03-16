 {
   scalar z=0;
   scalar pin=0;
   forAll(mesh.cells(), I)
    {
    	if ( alpha1[I] >= 0.99 )
    	{
    	pin = pin + Foam::mag(p[I]-5);
    	z=z+1;
    	}
    }
  scalar err = pin/(z+1e-6);
 
  // Create the residual file if not already created
   if (errdPPtr.empty())
     {
       Info<< "Creating error in delta P file." << endl;

         // File update
         if (Pstream::master())
         {
             fileName errdP;
	     word name_ = "errdP";
	     
	     // Open new file at start up
	     errdPPtr.reset(new OFstream("errdP.dat"));
	 }
    }
   
   if (Pstream::master())
     {
       errdPPtr() << runTime.timeName() << tab << err << endl;
     }

}
