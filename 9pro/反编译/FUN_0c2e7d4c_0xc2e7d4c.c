// FUN_0c2e7d4c @ 0xc2e7d4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e7d4c(void)

{
  char *unaff_r4;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = uRam200d124c;
  FUN_0c06b0e8(6,_FUN_0c2e7d6c,0x2c6e919f,0x2c6ebd66);
  weatherCurrentWindSpeed(0x2c6e927d,0x2c6e9274,0x200d124c,8);
  func_0x0c4349c0();
  *unaff_r7 = 0x44f02;
  *(undefined2 *)(unaff_r7 + 2) = 0x31;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  *(char *)((int)unaff_r7 + 0x11) = '\x02' - *unaff_r4;
  FUN_0c44f53e();
  return;
}


