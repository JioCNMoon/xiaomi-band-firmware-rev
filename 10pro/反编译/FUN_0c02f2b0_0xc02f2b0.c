// FUN_0c02f2b0 @ 0xc02f2b0  (thumb)

undefined4 FUN_0c02f2b0(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined1 unaff_r7;
  undefined4 in_stack_00000000;
  undefined1 auStack_88 [136];
  
  auStack_88[in_r3] = unaff_r7;
  software_bkpt(0x20);
  *(undefined4 *)(in_r3 + unaff_r4) = unaff_r6;
  return in_stack_00000000;
}


