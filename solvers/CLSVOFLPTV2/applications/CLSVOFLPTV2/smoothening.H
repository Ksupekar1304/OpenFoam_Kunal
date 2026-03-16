{
// calculate normal vector
gradPsi == fvc::grad(psi);
volPointInterpolation vpi(mesh);
pointVectorField pointn1 = vpi.interpolate(gradPsi);
forAll(mesh.cells() , idCell){
gradPsi[idCell] = interpolatePointToCell(pointn1, idCell);}
}
