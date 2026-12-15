// miwear_app_notifications_switch @ 0xc807b35  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_app_notifications_switch(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = func_0x0c596998();
  piVar1 = _DAT_0c807b74;
  if ((iVar2 == 7) && (*_DAT_0c807b74 != 0)) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_18 = _DAT_0c807b78;
    uStack_1c = 0;
    uStack_14 = 0;
    func_0x0c8fb0e8(&uStack_24);
                    /* WARNING: Could not recover jumptable at 0x0c807b72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*piVar1 + 8) + 0x14))();
    return;
  }
  return;
}


