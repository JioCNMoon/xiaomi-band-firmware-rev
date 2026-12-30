// FUN_0c4a75a0 @ 0xc4a75a0  (thumb)

/* WARNING: Instruction at (ram,0x0c4a756a) overlaps instruction at (ram,0x0c4a7568)
    */
/* WARNING: Removing unreachable block (ram,0x0c4a74f8) */
/* WARNING: Removing unreachable block (ram,0x0c4a757e) */

void FUN_0c4a75a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 in_cr15;
  undefined8 unaff_d9;
  undefined8 in_d19;
  undefined8 in_d22;
  
  while( true ) {
    if (!SCARRY4(param_1,0xe4)) {
      iRam201130fc = func_0x0c4c7a40(0x14);
      if (iRam201130fc == 0) {
        FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd25930);
        return;
      }
      func_0x0c4c9520(iRam201130fc,0,0x14);
      uRam201130d8 = param_2;
      uRam201130e0 = FUN_0c9a7244(param_2);
      uRam201130dc = FUN_0c9a7244(param_2);
      uRam201130f8 = FUN_0c125c38(0x2cbad674);
      uRam201130ec = FUN_0c125c38(0x2cbad698);
      uRam201130f0 = FUN_0c125c38(0x2cbad6b0);
      uRam201130f4 = FUN_0c125c38(0x2cbad6cc);
      uRam201130e4 = FUN_0c125c38(0x2cbad6e4);
      uRam201130e8 = FUN_0c125c38(0x2cbad6f4);
      FUN_0c4a6d18(param_2);
      nfc_msg_down();
      uRam201130d4 = FUN_0c981450(0x160014,&UNK_0c567445,0,param_2);
      FUN_0c9a7288(param_2,1);
      return;
    }
    param_1 = 0x11;
    if (SBORROW4((int)unaff_r4,0xba)) break;
    if (SBORROW4((int)unaff_r4,0xba)) {
LAB_0c4a7566_2:
      coprocessor_storelong(7,in_cr15,param_4);
      VectorComplexMultiplyAccumulateByElement(in_d22,unaff_d9,in_d19,0xb4,4);
      widget_allday_result_enable(*(undefined4 *)(param_4 + 0x10),unaff_r5[1]);
      return;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(param_4 + 4),*(undefined4 *)(unaff_r6 + 8));
  widget_allday_result_enable(*(undefined4 *)(*unaff_r4 + 0xc),*unaff_r5);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 8),*(undefined4 *)(*unaff_r4 + 0x10),0xe,0);
  nfc_msg_down();
  param_4 = *unaff_r4;
  goto LAB_0c4a7566_2;
}


