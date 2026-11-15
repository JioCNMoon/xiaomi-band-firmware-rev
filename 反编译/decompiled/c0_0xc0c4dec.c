/* c0 @ 0xc0c4dec */

void c0(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  unaff_r7[1] = in_r3;
  uVar1 = uRam0c0c4e20;
  unaff_r7[9] = 1;
  unaff_r7[10] = 0x80000000;
  *unaff_r7 = unaff_r5;
  unaff_r7[0xc] = unaff_r4;
  unaff_r7[0xf] = unaff_r4;
  unaff_r7[0xb] = 0;
  unaff_r7[8] = uVar1;
  *(undefined2 *)(unaff_r7 + 0x11) = 0xffff;
  func_0x0c0a71a4();
  return;
}

