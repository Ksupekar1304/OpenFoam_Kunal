   scalar pin = 0;
   scalar pout = 0;
   scalar p_in = 0;
   scalar p_out = 0;
   scalar z1 = 0;
   scalar z2 = 0;
   scalar z3 = 0;
   scalar z4 = 0;

    forAll(mesh.cells(), I)
    {
	if ( alpha1[I] >= 0 && alpha1[I] < 0.5 )
	{
	pin = pin + p[I]*mesh.V()[I];
	z1=z1+1*mesh.V()[I];
	}
	if ( alpha1[I] >= 0.5 && alpha1[I] < 1.0 )
	{
	pout = pout + p[I]*mesh.V()[I];
        z2=z2+1*mesh.V()[I];
	}
	if ( alpha1[I] >= 0 && alpha1[I] < 0.05 )
	{
	p_in = p_in + p[I]*mesh.V()[I];
	z3=z3+1*mesh.V()[I];
	}
	if ( alpha1[I] >= 0.95 && alpha1[I] < 1.0 )
	{
	p_out = p_out + p[I]*mesh.V()[I];
        z4=z4+1*mesh.V()[I];
	}
    }

    scalar p_Total_in = 0;
    scalar p_Total_out = 0;
    scalar p_Partial_in = 0;
    scalar p_Partial_out = 0;
if (z1!=0)
{
p_Total_in = pin/z1;	
}
if (z2!=0)
{
p_Total_out = pout/z2;
}
if (z3!=0)
{
p_Partial_in = p_in/z3;
}
if (z4!=0)
{
p_Partial_out = p_out/z4;
}

    Info << "deltaP Total = " << p_Total_out - p_Total_in << endl;
    Info << "deltaP Partial = " << p_Partial_out - p_Partial_in<< endl;
