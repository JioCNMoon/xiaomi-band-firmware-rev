// FUN_0c98e068 @ 0xc98e068  (thumb)

void FUN_0c98e068(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c596e18(param_1 + 0xac,0,0x108,param_1 + 0xac,param_4);
  if (*(char *)(param_1 + 0x14) != '\0') {
    uVar1 = FUN_0c98dd50(param_1 + 0x95,*(undefined4 *)(param_1 + 0xa8),uVar1);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    return;
  }
  uVar1 = FUN_0c98d360(param_1 + 0x95,*(undefined4 *)(param_1 + 0xa8),uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}


