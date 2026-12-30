// FUN_0c2e7ce0 @ 0xc2e7ce0  (thumb)

void FUN_0c2e7ce0(void)

{
  undefined4 in_r3;
  char *unaff_r4;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  FUN_0c06b0e8();
  weatherCurrentWindSpeed(0x2c6e927d,0x2c6e9274);
  func_0x0c4349c0();
  *unaff_r7 = 0x44f02;
  *(undefined2 *)(unaff_r7 + 2) = 0x31;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  *(char *)((int)unaff_r7 + 0x11) = '\x02' - *unaff_r4;
  FUN_0c44f53e();
  return;
}


