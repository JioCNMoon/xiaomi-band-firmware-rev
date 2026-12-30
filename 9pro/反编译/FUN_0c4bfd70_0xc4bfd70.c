// FUN_0c4bfd70 @ 0xc4bfd70  (thumb)

void FUN_0c4bfd70(float *param_1,int param_2)

{
  float *pfVar1;
  char *pcVar2;
  uint uVar3;
  float afStack_18 [4];
  
  if (param_2 - 2U < 0x17) {
    afStack_18[1] = *param_1;
    afStack_18[2] = param_1[1];
    afStack_18[3] = param_1[2];
    pcVar2 = (char *)(param_2 * 3 + 0x2c7af2d9);
    pfVar1 = param_1 + 3;
    do {
      pcVar2 = pcVar2 + 1;
      uVar3 = (uint)*pcVar2;
      if ((int)uVar3 < 0) {
        *param_1 = 0.0 - afStack_18[~uVar3 + 1];
      }
      else {
        *param_1 = afStack_18[uVar3];
      }
      param_1 = param_1 + 1;
    } while (param_1 != pfVar1);
  }
  return;
}


