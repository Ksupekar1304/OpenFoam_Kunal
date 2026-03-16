// mapping alpha value to psi0
   psi == (double(2.0)*alpha1-double(1.0))*gamma/dimChange;
   //psi = psi0;

   gradPsi=fvc::grad(psi);