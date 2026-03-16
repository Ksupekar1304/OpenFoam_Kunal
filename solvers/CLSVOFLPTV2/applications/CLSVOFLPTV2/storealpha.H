   double ai[mesh.cells().size()];
   //double Hi[mesh.cells().size()];
   //double Hsi[mesh.cells().size()];
    forAll(mesh.cells(), I)
    {
    	ai[I]=alpha1[I];
    	//Hi[I]=H[I];
    	//Hsi[I]=Hs[I];
    }
