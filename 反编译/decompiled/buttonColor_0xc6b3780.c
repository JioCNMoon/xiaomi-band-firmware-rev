/* buttonColor @ 0xc6b3780 */

float buttonColor(float param_1)

{
  bool in_ZR;
  bool in_CY;
  float fVar1;
  
  fVar1 = fRam0c6b37cc;
  if ((in_CY && !in_ZR) &&
     (fVar1 = fRam0c6b37d0, param_1 < fRam0c6b37bc != (NAN(param_1) || NAN(fRam0c6b37bc)))) {
    fVar1 = (float)func_0x0c36f170((param_1 - fRam0c6b37c0) * fRam0c6b37c4);
    fVar1 = fVar1 * fRam0c6b37c8;
  }
  return fVar1;
}

