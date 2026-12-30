// FUN_0c498dd6 @ 0xc498dd6  (thumb)

void FUN_0c498dd6(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  
  if (param_3 < param_4) {
    uVar1 = 0x2cbaa754;
  }
  else {
    uVar1 = 0x2cbaa750;
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c12a8bc(0x2011259c,0x20,uVar1,0xc);
  widget_allday_result_enable(*(undefined4 *)(*unaff_r4 + 0x14),uRam20112508);
  FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x14),0x201125bc);
  widget_allday_result_enable(*(undefined4 *)(*unaff_r4 + 0x18),uRam2011250c);
  FUN_0c408b40(*(undefined4 *)(*unaff_r4 + 0x18),0x2011259c);
  if (*unaff_r4 != 0) {
    FUN_0c498b0c();
  }
  return;
}


