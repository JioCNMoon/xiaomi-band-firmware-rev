// FUN_0c66be1c @ 0xc66be1c  (thumb)

undefined4 FUN_0c66be1c(int param_1)

{
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  *(undefined2 *)(param_1 + 9) = 0x821;
  *(undefined1 *)(param_1 + 0xb) = 4;
  *(undefined4 *)(param_1 + 4) = 1;
  *(uint *)(param_1 + 0xc) =
       unaff_r4 >> 8 & 0xff | (unaff_r4 & 0xff) << 8 | (unaff_r6 & 0xff) << 0x10 | unaff_r5 << 0x18;
  FUN_0c66d788();
  return 0;
}


