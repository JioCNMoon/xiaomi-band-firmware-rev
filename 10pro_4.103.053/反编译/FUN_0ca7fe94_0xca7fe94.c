// FUN_0ca7fe94 @ 0xca7fe94  (thumb)

void FUN_0ca7fe94(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  param_1[0x38] = 0;
  func_0x0cbbb510(param_1 + 0x39,0,400,param_4,param_4);
  *param_1 = 0;
  FUN_0ca8ef80(param_1 + 2);
  iVar1 = param_1[0x38];
  if (iVar1 < 0x14) {
    param_1[iVar1 * 5 + 0x3c] = 0x20;
    param_1[iVar1 * 5 + 0x3d] = 1;
    param_1[iVar1 * 5 + 0x39] = &UNK_0ca7ff31;
    param_1[iVar1 * 5 + 0x3a] = 0;
    param_1[0x38] = iVar1 + 1;
  }
  return;
}


