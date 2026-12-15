// FUN_0ca9bea8 @ 0xca9bea8  (thumb)

undefined4 FUN_0ca9bea8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  param_1 = param_1 + 0x128;
  while( true ) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == param_3) {
      iVar1 = FUN_0ca4ed90(*(undefined4 *)(param_1 + 8),param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 4);
    }
    if ((iVar1 == 4) && (iVar1 = FUN_0ca4ed90(0x2ce38bb4,*(undefined4 *)(param_1 + 8)), iVar1 == 0))
    break;
    param_1 = *(int *)(param_1 + 0xc);
    if (param_1 == 0) {
      return 0xffffd800;
    }
  }
  return 0;
}


