// FUN_0c66b594 @ 0xc66b594  (thumb)

void FUN_0c66b594(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c5971f8();
  func_0x0c597408(param_1);
  if ((iRam2010702c == 0) || (iVar1 = *(int *)(iRam2010702c + 0x34), iVar1 == 0)) {
    return;
  }
  if (*(int *)(iRam2010702c + 0x20) == 1) {
    FUN_0c8f7474(0x30003,0);
    (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x20))(*(int *)(iRam2010702c + 0x34),7);
                    /* WARNING: Could not recover jumptable at 0x0c66b5f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x34))();
    return;
  }
  if (*(int *)(iRam2010702c + 0x20) != 2) {
                    /* WARNING: Could not recover jumptable at 0x0c66b5c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x34))();
    return;
  }
  (**(code **)(iVar1 + 0x20))(iVar1,8);
                    /* WARNING: Could not recover jumptable at 0x0c66b5d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x34))();
  return;
}


