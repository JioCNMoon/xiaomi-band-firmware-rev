// FUN_0c44563c @ 0xc44563c  (thumb)

void FUN_0c44563c(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c8d00(*in_r3);
  uVar1 = func_0x0c4c86e0(**(undefined4 **)(unaff_r4 + 4),0);
  func_0x0c4c8930();
  unaff_r7[4] = &UNK_0c5052f9;
  *unaff_r7 = uVar1;
  unaff_r7[1] = &UNK_0c505419;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0x80000000;
  unaff_r7[0xb] = 100;
  unaff_r7[0xc] = 100;
  func_0x0c4c8930(unaff_r7 + 0x16);
  unaff_r7[0x1f] = 0x14;
  unaff_r7[0x22] = 0x50;
  unaff_r7[0x17] = &UNK_0c505581;
  unaff_r7[0x20] = 0x80000000;
  unaff_r7[0x21] = 0;
  unaff_r7[0x16] = uVar1;
  func_0x0c4c7ce0();
  func_0x0c4c7ce0(unaff_r7 + 0x16);
  return;
}


