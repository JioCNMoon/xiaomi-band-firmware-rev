// FUN_0c47e9d4 @ 0xc47e9d4  (thumb)

void FUN_0c47e9d4(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x24924924 < param_2) {
      FUN_0c064b80();
    }
    iVar1 = FUN_0c4916d8(param_2 * 7);
  }
  iVar2 = param_3 * 7 + iVar1;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar2;
  param_1[3] = iVar1 + param_2 * 7;
  return;
}


