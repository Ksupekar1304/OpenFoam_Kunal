Info<< "Setting Initial alpha for Rayleigh-Taylor Instability Test Case" << nl << endl;
forAll(mesh.cells(),I)
{

double x=mesh.C()[I].component(0);
double y=mesh.C()[I].component(1);
double yunpertb=2.00;
double epsilon=-5e-2;
double a=2;
double ypertb=epsilon*Foam::cos(a*M_PI*x);
double value=(epsilon/(a*M_PI))*(Foam::sin(a*M_PI*(x+0.5*deltaX[I]))-Foam::sin(a*M_PI*(x-0.5*deltaX[I])));
double dist=y-(yunpertb+ypertb);

if ( dist <= 0.0 ){
	alpha1[I]=0;}
else {
	alpha1[I]=1;}

}