// FUN_0c672dd4 @ 0xc672dd4  (thumb)

void FUN_0c672dd4(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x40) + 0x38))();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca4fa14(0);
    *(undefined4 *)(iVar1 + 0x101) = uVar2;
    *(undefined1 *)(iVar1 + 0x105) = param_2;
    *(undefined1 *)(iVar1 + 0x106) = param_3;
    *(undefined4 *)(iVar1 + 0xfd) = *(undefined4 *)(iVar1 + 0x97);
    (**(code **)(*(int *)(param_1 + 0x40) + 0x68))(iVar1,0x129);
                    /* WARNING: Could not recover jumptable at 0x0c672e1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x40) + 0x60))(3);
    return;
  }
  return;
}


