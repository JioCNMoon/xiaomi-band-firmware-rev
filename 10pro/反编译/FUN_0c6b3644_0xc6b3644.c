// FUN_0c6b3644 @ 0xc6b3644  (thumb)

uint FUN_0c6b3644(uint param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)param_2;
  fVar2 = (float)param_1;
  if ((int)((uint)(fVar2 < fVar3 * 0.57) << 0x1f) < 0) {
    return 0;
  }
  if (-1 < (int)((uint)(fVar2 < fVar3 * 0.64) << 0x1f)) {
    iVar1 = (uint)(fVar2 < fVar3 * 0.77) << 0x1f;
    if (iVar1 < 0) {
      param_1 = 2;
    }
    if (-1 < iVar1) {
      param_1 = 3;
    }
    return param_1;
  }
  return 1;
}


