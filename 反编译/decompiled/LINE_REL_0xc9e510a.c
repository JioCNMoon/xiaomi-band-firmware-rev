/* LINE_REL @ 0xc9e510a */

void LINE_REL(undefined4 param_1,undefined1 param_2)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  undefined2 in_r12;
  
  *unaff_r7 = param_2;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xe) = in_r12;
  func_0x0c9e4db4();
  return;
}

