// FUN_0c1924c4 @ 0xc1924c4  (FUN_0c3a2658)

void FUN_0c1924c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  param_1[0x38] = 0;
  func_0x0c4c8980(param_1 + 0x39,0,400,param_4,param_4);
  *param_1 = 0;
  func_0x0c1a06e0(param_1 + 2);
  iVar1 = param_1[0x38];
  if (iVar1 < 0x14) {
    param_1[iVar1 * 5 + 0x3c] = 0x20;
    param_1[iVar1 * 5 + 0x3d] = 1;
    param_1[iVar1 * 5 + 0x39] = &UNK_0c252555;
    param_1[iVar1 * 5 + 0x3a] = 0;
    param_1[0x38] = iVar1 + 1;
  }
  return;
}


