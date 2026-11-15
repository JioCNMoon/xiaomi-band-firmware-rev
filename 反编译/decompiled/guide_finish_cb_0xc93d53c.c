/* guide_finish_cb @ 0xc93d53c */

void guide_finish_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  char in_OV;
  
  if (param_1 << 8 < 0 == (bool)in_OV) {
    param_2 = param_4;
  }
  func_0x0ca0099c(*(undefined4 *)(unaff_r4 + 0x14),param_2);
  *(undefined4 *)(unaff_r4 + 0x278) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x27c) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x270) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x274) = 0xffffffff;
  if (*(int *)(unaff_r4 + 0xcc) != 0) {
    func_0x0ca00164(*(undefined4 *)(unaff_r4 + 0x14),1);
  }
  if ((*(int *)(unaff_r4 + 0x284) != 0) || (*(int *)(unaff_r4 + 0x288) != 0)) {
    uVar1 = func_0x0c9719d0(*(undefined4 *)(unaff_r4 + 0x28c));
    func_0x0ca0129c(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x284),
                    *(undefined4 *)(unaff_r4 + 0x288),uVar1);
    *(undefined4 *)(unaff_r4 + 0x284) = 0;
    *(undefined4 *)(unaff_r4 + 0x288) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x290) = 1;
  return;
}

