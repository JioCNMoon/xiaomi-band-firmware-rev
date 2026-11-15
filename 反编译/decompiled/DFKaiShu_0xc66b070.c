/* DFKaiShu @ 0xc66b070 */

undefined4 DFKaiShu(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (param_4 == 4) {
    if ((param_3 != 0xff) &&
       (iVar1 = func_0x0c663808(*(undefined1 *)(unaff_r5 + 1),*(undefined1 *)(unaff_r5 + 0x10)),
       iVar1 != 0)) {
      iVar1 = func_0x0c66ee80();
      if (iVar1 != 0) {
        return 1;
      }
      if (*(char *)(unaff_r4 + 0x24) == '\x02') {
        func_0x0c4c8e04();
      }
      else if ((*(char *)(unaff_r4 + 0x24) == '\x03') && (*pcRam0c66b0bc == '\0')) {
        *(undefined1 *)(unaff_r7 + 0x18) = 0x15;
        func_0x0c66ad04(unaff_r7 + 0x10);
        return 1;
      }
      func_0x0c662114(0);
      return 1;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x24) = 0xff;
  }
  func_0x0c66cee0(uRam0c66b0b8);
  func_0x0c662114(0);
  return 1;
}

