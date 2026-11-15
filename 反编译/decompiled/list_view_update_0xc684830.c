/* list_view_update @ 0xc684830 */

float list_view_update(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x32000000) {
    if ((int)param_1 == 0) {
      return 1.0;
    }
    fVar3 = param_1 * param_1;
    fVar3 = fVar3 * (fRam0c6823fc +
                    fVar3 * (fRam0c6823f8 +
                            fVar3 * (fRam0c6823f4 +
                                    fVar3 * (fRam0c6823f0 +
                                            fVar3 * (fRam0c6823ec + fVar3 * fRam0c6823e8)))));
  }
  else {
    fVar4 = param_1 * param_1;
    fVar3 = (fRam0c6823fc +
            (fRam0c6823f8 +
            (fRam0c6823f4 + (fRam0c6823f0 + (fRam0c6823ec + fVar4 * fRam0c6823e8) * fVar4) * fVar4)
            * fVar4) * fVar4) * fVar4;
    if ((uint)fRam0c682400 < (uint)fVar1) {
      if ((uint)fRam0c682404 < (uint)fVar1) {
        fVar2 = 0.71875;
        fVar1 = 0.28125;
      }
      else {
        fVar1 = (float)((int)fVar1 - 0x1000000);
        fVar2 = 1.0 - fVar1;
      }
      return fVar2 - ((-fVar1 + fVar4 * 0.5) - (-(param_2 * param_1) + fVar4 * fVar3));
    }
  }
  return 1.0 - (-(-(param_2 * param_1) + param_1 * param_1 * fVar3) + param_1 * param_1 * 0.5);
}

