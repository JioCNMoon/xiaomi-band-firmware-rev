// FUN_0c470fee @ 0xc470fee  (thumb)

void FUN_0c470fee(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (0xfffffff < param_2) {
      FUN_0c064b80();
    }
    iVar1 = FUN_0c4916d8(param_2 * 0x10);
  }
  iVar2 = iVar1 + param_3 * 0x10;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar2;
  param_1[3] = iVar1 + param_2 * 0x10;
  return;
}


