// FUN_0c684734 @ 0xc684734  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c684704) */

float FUN_0c684734(float param_1)

{
  int unaff_r5;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (param_1 - 1.0) / (param_1 + 1.0);
  fVar1 = fVar3 * fVar3;
  fVar2 = fVar1 * fVar1;
  fVar1 = fRam2cd5341c -
          ((fVar3 * (((((fVar2 * -0.03653157 + -0.058335703) * fVar2 + -0.07691876) * fVar2 +
                      -0.111111104) * fVar2 + -0.2) * fVar2 +
                    (((((fVar2 * 0.01628582 + 0.04976878) * fVar2 + 0.06661073) * fVar2 + 0.09090887
                      ) * fVar2 + 0.14285715) * fVar2 + 0.33333334) * fVar1) - fRam2cd5340c) - fVar3
          );
  if (-1 < unaff_r5) {
    return fVar1;
  }
  return -fVar1;
}


