/* measure @ 0xc3fbfc4 */

void measure(undefined1 param_1)

{
  undefined4 uVar1;
  char unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 10) = param_1;
  func_0x0c4c89d4();
  uVar1 = uRam0c3fc000;
  *(undefined2 *)(unaff_r7 + 2) = 0x31;
  *unaff_r7 = uVar1;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  *(char *)((int)unaff_r7 + 0x11) = '\x02' - unaff_r4;
  func_0x0c9e5258();
  return;
}

