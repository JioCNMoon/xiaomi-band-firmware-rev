// miwear_app_notifications_switch_4 @ 0xc807b34  (thumb)

void miwear_app_notifications_switch_4(void)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) && (iRam20114164 != 0)) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_18 = 0x2cbe1408;
    uStack_1c = 0;
    uStack_14 = 0;
    FUN_0c8fb0e8(&uStack_24);
                    /* WARNING: Could not recover jumptable at 0x0c807b72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20114164 + 8) + 0x14))();
    return;
  }
  return;
}


