// FUN_0cb1551c @ 0xcb1551c  (thumb)

uint FUN_0cb1551c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  
  if ((param_1 == 0) || (param_3 <= param_2)) {
    param_2 = 0;
  }
  else {
    uVar1 = param_2 + 1 & 0xffff;
    pfVar2 = (float *)(param_1 + uVar1 * 4);
    for (; uVar1 != param_3; uVar1 = uVar1 + 1 & 0xffff) {
      fVar3 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      if ((int)((uint)(fVar3 < *(float *)(param_1 + param_2 * 4)) << 0x1f) < 0) {
        param_2 = uVar1;
      }
    }
  }
  return param_2;
}


