/* comparison @ 0xc0e4f86 */

undefined4 comparison(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 unaff_r4;
  int unaff_r6;
  
  if (param_1 == 1) {
    uVar1 = func_0x0c0de784(0);
    uVar2 = uVar1 & 1;
    if (uVar2 == 0) {
      do {
        uVar2 = uVar2 + 1;
        uVar1 = uVar1 >> 1;
        if (uVar2 == 0x1f) {
          return 0;
        }
      } while (-1 < (int)(uVar1 << 0x1f));
    }
    else {
      uVar2 = 0;
    }
    if (uVar1 == 1) {
      *(undefined1 *)(unaff_r6 + 0x21) = unaff_r4;
      *(char *)(unaff_r6 + 0x22) = (char)uVar2;
      *(undefined1 *)(unaff_r6 + 0x20) = 1;
      return uRam0c0e4fc4;
    }
  }
  return 0;
}

