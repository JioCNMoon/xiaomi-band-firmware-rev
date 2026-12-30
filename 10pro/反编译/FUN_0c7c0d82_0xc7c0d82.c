// FUN_0c7c0d82 @ 0xc7c0d82  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7c0e78) */

undefined4 FUN_0c7c0d82(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  coprocessor_function2(0xc,0xd,6,in_cr2,in_cr0,in_cr8);
  coprocessor_function2(0xc,9,6,in_cr2,in_cr12,in_cr8);
  uVar1 = *unaff_r6;
  iVar2 = unaff_r6[1];
  uStack_18 = unaff_r6[2];
  puStack_14 = unaff_r6 + 4;
  uRam2013ce3c = 0;
  iStack_30 = 0;
  iStack_28 = 0;
  iStack_20 = 0;
  uStack_2c = 0;
  iStack_1c = 0;
  uStack_24 = 0;
  if (param_2 == 0) {
    uVar1 = 0x249;
    uVar3 = 0x2cc902ec;
  }
  else {
    iStack_30 = iVar2;
    if (iVar2 == 0) {
      iVar2 = FUN_0c2253c0(0x13,param_2,uVar1,&iStack_28);
      if (iVar2 == 0) goto LAB_0c7c0df2;
      uVar1 = 0x254;
      uVar3 = 0x2cc90314;
    }
    else {
      uStack_2c = func_0x0c4c85b0(iVar2);
      iVar2 = FUN_0c225414(0x13,param_2,uVar1,&iStack_28,&iStack_30);
      if (iVar2 == 0) {
LAB_0c7c0df2:
        FUN_0c225c68(iStack_28,uStack_24,&iStack_20);
        uVar1 = charger_chg_proc_plot(iStack_1c + 1,0x36);
        func_0x0c4c8db0(uVar1,iStack_20,iStack_1c);
        if (iStack_28 != 0) {
          aod_alarm_cb();
        }
        if (iStack_20 != 0) {
          aod_alarm_cb();
        }
        return uVar1;
      }
      uVar1 = 0x25a;
      uVar3 = 0x2cc90334;
    }
  }
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cb48cec,uVar1,0x2cc8fed0,uVar3);
  uRam2013ce3c = uVar3;
  if (iStack_28 != 0) {
    aod_alarm_cb();
  }
  if (iStack_20 != 0) {
    aod_alarm_cb();
  }
  return 0;
}


