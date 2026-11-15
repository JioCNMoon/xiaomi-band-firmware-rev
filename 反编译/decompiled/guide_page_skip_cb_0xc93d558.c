/* guide_page_skip_cb @ 0xc93d558 */

void guide_page_skip_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_2 = param_4;
  }
  func_0x0ca00ac4(*(undefined4 *)(unaff_r4 + 0x14),param_2,0);
  if (*(int *)(unaff_r4 + 0x270) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0x278);
    if (-1 < iVar2) {
      if (iVar2 < unaff_r5) {
        iVar2 = unaff_r5 - iVar2;
      }
      else {
        iVar2 = 0;
      }
      func_0x0ca0099c(*(undefined4 *)(unaff_r4 + 0x14),iVar2,0);
    }
  }
  else {
    func_0x0ca0099c(*(undefined4 *)(unaff_r4 + 0x14));
  }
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

