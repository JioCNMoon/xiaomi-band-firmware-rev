// FUN_0c5e2f24 @ 0xc5e2f24  (thumb)

void FUN_0c5e2f24(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  if (param_4 == 0) {
    func_0x0c4c7fa0(param_1,0x2cbf8a3c);
  }
  else {
    func_0x0c4c7fa0(param_1,0x2cbf8a14);
  }
  if (*(short *)(unaff_r4 + 0x10) != 0) {
    func_0x0c4c7d88(*(undefined4 *)(unaff_r4 + 8),0xff,0);
    func_0x0c4c7d88(*(undefined4 *)(unaff_r4 + 0xc),0xff,0);
    iVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 8),0);
    if (iVar1 != 0) {
      func_0x0c4c8960(iVar1,2);
    }
    iVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0xc),0);
    if (iVar1 != 0) {
      func_0x0c4c8960(iVar1,2);
    }
    FUN_0c5e2d28();
    return;
  }
  func_0x0c4c7d88(*(undefined4 *)(unaff_r4 + 8),0x99,0);
  func_0x0c4c7d88(*(undefined4 *)(unaff_r4 + 0xc),0x99,0);
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 8),0);
  if (iVar1 != 0) {
    func_0x0c4c91b0(iVar1,2);
  }
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0xc),0);
  if (iVar1 != 0) {
    func_0x0c4c91b0(iVar1,2);
  }
  widget_allday_result_enable(uRam200de238,0x2cb2de68);
  FUN_0c408b40(uRam200de238,uRam200de240);
  return;
}


