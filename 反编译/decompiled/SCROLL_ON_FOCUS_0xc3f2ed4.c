/* SCROLL_ON_FOCUS @ 0xc3f2ed4 */

undefined4 SCROLL_ON_FOCUS(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c5ed1c4(1);
  *(char *)(unaff_r4 + 1) = (char)unaff_r5;
  iVar1 = (**(code **)(unaff_r4 + 0x14))();
  if (iVar1 == 0) {
    iVar1 = func_0x0c3f2a20();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(unaff_r4 + 0xc))();
      if (iVar1 == 0) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r5 == 2) {
          iVar1 = iRam0c3f2f0c;
          if (*(uint *)(unaff_r7 + 0x68) < 0xa8c1) {
            iVar1 = *(uint *)(unaff_r7 + 0x68) * 1000;
          }
          func_0x0c5eca04(*(undefined4 *)(unaff_r4 + 4),iVar1);
          return 0;
        }
        if (unaff_r8 == 0) {
          return 0;
        }
        func_0x0c5eca04(*(undefined4 *)(unaff_r4 + 4),unaff_r8 * 1000);
        return 0;
      }
      func_0x0c5ed1c4(1,uRam0c3f2f20,uRam0c3f2f08);
    }
    else {
      func_0x0c5ed1c4(1,uRam0c3f2f24,uRam0c3f2f08);
    }
  }
  else {
    func_0x0c5ed1c4(1,uRam0c3f2f1c,uRam0c3f2f08);
  }
  return 0xffffffff;
}

