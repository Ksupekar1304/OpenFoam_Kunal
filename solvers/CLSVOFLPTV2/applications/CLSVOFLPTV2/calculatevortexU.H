scalar Pi = 4*Foam::atan(1.0);
scalar TP = 8;
scalar flowTime = runTime.value();

//surfaceVectorField Uf(linearInterpolate (U));
//const label& nInternalFaces = mesh.nInternalFaces();
forAll(mesh.cells(), cellI)
{ 
//const labelList& faces = mesh.cells()[cellI];*/
//forAll(mesh.Cf(),iface)
//{
//Uf[iface].component(0)  = -2 * Foam::cos(M_PI*flowTime/TP)*Foam::sin(Pi*mesh.Cf()[iface].component(0))*Foam::sin(Pi*mesh.Cf()[iface].component(0))*Foam::sin(Pi*mesh.Cf()[iface].component(1))*Foam::cos(Pi*mesh.Cf()[iface].component(1));
//Uf[iface].component(1)  = 2 * Foam::cos(M_PI*flowTime/TP)*Foam::sin(Pi*mesh.Cf()[iface].component(1))*Foam::sin(Pi*mesh.Cf()[iface].component(1))*Foam::sin(Pi*mesh.Cf()[iface].component(0))*Foam::cos(Pi*mesh.Cf()[iface].component(0));
//Uf[iface].component(2)  = 0;
U[cellI].component(0)  = -2 * Foam::cos(M_PI*flowTime/TP)*Foam::sin(Pi*mesh.C()[cellI].component(0))*Foam::sin(Pi*mesh.C()[cellI].component(0))*Foam::sin(Pi*mesh.C()[cellI].component(1))*Foam::cos(Pi*mesh.C()[cellI].component(1));
U[cellI].component(1)  = 2 * Foam::cos(M_PI*flowTime/TP)*Foam::sin(Pi*mesh.C()[cellI].component(1))*Foam::sin(Pi*mesh.C()[cellI].component(1))*Foam::sin(Pi*mesh.C()[cellI].component(0))*Foam::cos(Pi*mesh.C()[cellI].component(0));
U[cellI].component(2)  = 0;
}
//}

phi = linearInterpolate (U) & mesh.Sf();
//phi = Uf & mesh.Sf();
