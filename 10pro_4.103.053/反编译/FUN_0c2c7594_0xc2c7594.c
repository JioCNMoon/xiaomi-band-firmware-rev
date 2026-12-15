// FUN_0c2c7594 @ 0xc2c7594  (thumb)

int FUN_0c2c7594(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 *param_5)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_0ca93790(*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x3b8,param_3,param_4);
  if (iVar1 < 1) {
    if (iVar1 != -0x7880) {
      if (iVar1 == -0x6900) {
        uVar2 = 0x51;
      }
      else {
        uVar2 = 0x38;
      }
      *param_5 = uVar2;
      return -1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


