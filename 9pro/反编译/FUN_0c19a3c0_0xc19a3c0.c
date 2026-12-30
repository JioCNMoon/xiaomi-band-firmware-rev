// FUN_0c19a3c0 @ 0xc19a3c0  (thumb)

void FUN_0c19a3c0(int *param_1,uint param_2)

{
  int iVar1;
  uint extraout_r1;
  
  if (0x15555555 < param_2) {
    FUN_0c064b80();
    param_2 = extraout_r1;
  }
  iVar1 = FUN_0c4916d8(param_2 * 0xc);
  *param_1 = iVar1;
  param_1[1] = iVar1;
  param_1[2] = iVar1 + param_2 * 0xc;
  return;
}


