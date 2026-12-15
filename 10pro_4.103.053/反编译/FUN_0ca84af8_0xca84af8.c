// FUN_0ca84af8 @ 0xca84af8  (thumb)

undefined4 FUN_0ca84af8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 4)) {
    iVar1 = FUN_0ca4ed90(0x2ce37790,*(undefined4 *)(param_1 + 8),4,param_4,param_4);
    if (iVar1 != 0) {
      return 0xffffffd2;
    }
    *param_2 = 0x2cd02e84;
    return 0;
  }
  return 0xffffffd2;
}


