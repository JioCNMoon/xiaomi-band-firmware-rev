// FUN_0c3efff6 @ 0xc3efff6  (thumb)

void FUN_0c3efff6(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float extraout_s0;
  undefined4 extraout_s0_00;
  
  iVar2 = param_1 + 0x18;
  iVar1 = update_low_battery_reminder(iVar2,param_2,iVar2,param_1);
  if ((extraout_s0 != *(float *)(iVar1 + 8)) &&
     ((!NAN(*(float *)(iVar1 + 8)) || (!NAN(extraout_s0))))) {
    iVar1 = update_low_battery_reminder(iVar2);
    *(undefined4 *)(iVar1 + 8) = extraout_s0_00;
    FUN_0c3ef840(param_1);
  }
  return;
}


