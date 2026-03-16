{
    curvature.internalField() =
        -fvc::div(nHat).internalField();

    const scalarField& V = mesh.V();
    scalarField& kappaI = curvature.internalFieldRef();

    forAll(kappaI, celli)
    {
        scalar dx = Foam::cbrt(V[celli]);
        scalar kappaMax = 2.0/dx;   // safe, conservative

        if (!std::isfinite(kappaI[celli]))
        {
            kappaI[celli] = 0.0;
        }
        else
        {
            kappaI[celli] =
                max(min(kappaI[celli], kappaMax), -kappaMax);
        }
    }

    forAll(curvature.boundaryField(), patchi)
    {
        forAll(curvature.boundaryField()[patchi], facei)
        {
            scalar& kappa =
                curvature.boundaryFieldRef()[patchi][facei];

            if (!std::isfinite(kappa))
            {
                kappa = 0.0;
            }
        }
    }

    curvature.correctBoundaryConditions();
}

