// FUN_0c35099c @ 0xc35099c  (thumb)

undefined4 FUN_0c35099c(void)

{
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  undefined1 *unaff_r9;
  
  FUN_0c34e3b8();
  func_0x0c4c8980(unaff_r7 + 1,0,0xb4);
  FUN_0c12a8bc(unaff_r7 + 1,0xb4,0x2cb6e674,*unaff_r7);
  electronic(unaff_r7 + 1);
  if ((unaff_r5 | unaff_r6) != (unaff_r5 & *unaff_r7 | unaff_r6)) {
    return 0xfffffffb;
  }
  *unaff_r9 = 7;
  func_0x0c4c8980(unaff_r7 + 1,0,0xb4);
  FUN_0c12a8bc(unaff_r7 + 1,0xb4,0x2cb6e698,7);
  electronic(unaff_r7 + 1);
  return 0;
}


