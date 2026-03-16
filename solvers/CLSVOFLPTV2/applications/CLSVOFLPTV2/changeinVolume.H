   scalar da=0;
   //scalar dH=0;
   //scalar dHs=0;
    forAll(mesh.cells(), I)
    {
    	da=da+Foam::mag(alpha1[I]-ai[I]);
    	//dH=dH+Foam::mag(H[I]-Hi[I]);
    	//dHs=dHs+Foam::mag(Hs[I]-Hsi[I]);
    }

    Info << "change in volume fraction for alpha = " << da << endl;
    //Info << "change in volume fraction for H = " << dH << endl;
    //Info << "change in volume fraction for Hs = " << dHs << endl;
