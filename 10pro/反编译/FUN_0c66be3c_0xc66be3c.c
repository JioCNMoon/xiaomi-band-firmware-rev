// FUN_0c66be3c @ 0xc66be3c  (thumb)

undefined4 FUN_0c66be3c(int param_1,undefined4 param_2)

{
  int unaff_r5;
  uint in_r12;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(uint *)(param_1 + 0xc) = in_r12 & 0xffffff | unaff_r5 << 0x18;
  FUN_0c66d788();
  return 0;
}


