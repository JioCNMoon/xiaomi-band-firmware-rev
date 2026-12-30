// FUN_0c988850 @ 0xc988850  (thumb)

void FUN_0c988850(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c988854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(byte *)(param_3 + 0xc988858) * 2 + 0xc988858))();
    return;
  }
  func_0x0ca00708();
  if (*(int *)(unaff_r4 + 0x4c) != *(int *)(unaff_r4 + 0x54)) {
    if (*(int *)(unaff_r4 + 0x4c) != *(int *)(unaff_r4 + 0x50)) {
      func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x34),0x80);
      func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x38),0x80);
      return;
    }
    func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x34),0x80);
    func_0x0ca004e0(*(undefined4 *)(unaff_r4 + 0x38),0x80);
    return;
  }
  func_0x0ca000d8(*(undefined4 *)(unaff_r4 + 0x38),0x80);
  func_0x0ca004e0(*(undefined4 *)(unaff_r4 + 0x34),0x80);
  return;
}


