// FUN_0c13b5a0 @ 0xc13b5a0  (thumb)

int FUN_0c13b5a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_0c0abaa0(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xc) + 0x15c) + 0x3f0,param_3,
                       param_4,param_4,param_4);
  if (iVar1 < 1) {
    if (iVar1 == -0x7880) {
      iVar1 = 0;
    }
    else {
      if (iVar1 == -0x6900) {
        uVar2 = 0x51;
      }
      else {
        uVar2 = 0x38;
      }
      iVar1 = -1;
      *param_5 = uVar2;
    }
  }
  return iVar1;
}


