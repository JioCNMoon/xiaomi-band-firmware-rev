// snap_breath_reminder_start @ 0xc3db019  (thumb)

void snap_breath_reminder_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  iVar1 = func_0x0c3a094c(param_2);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c3ded60();
  func_0x0c9c1e9c(iVar1,0xc,extraout_r2,param_4,unaff_r7,unaff_lr);
  return;
}


