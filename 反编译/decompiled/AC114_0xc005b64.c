/* AC114 @ 0xc005b64 */

void AC114(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined2 unaff_r5;
  int in_pc;
  undefined4 in_cr2;
  
  coprocessor_load(2,in_cr2,in_pc + -0x78);
  func_0x0c0025a4(unaff_r4 + 0xfb);
  uVar2 = uRam0c005bb4;
  uVar1 = uRam0c005bb0;
  *unaff_r4 = uRam0c005bb0;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = 0;
  unaff_r4[3] = uVar1;
  unaff_r4[4] = uVar2;
  unaff_r4[5] = 0;
  *(undefined2 *)((int)unaff_r4 + 0x346) = unaff_r5;
  *(char *)(unaff_r4 + 0xd2) = (char)unaff_r5;
  func_0x0c029460(unaff_r4 + 0xa6);
  func_0x0c029460(unaff_r4 + 0xbc);
  *(undefined2 *)(unaff_r4 + 0xbb) = unaff_r5;
  *(undefined2 *)(unaff_r4 + 0xd1) = unaff_r5;
  return;
}

