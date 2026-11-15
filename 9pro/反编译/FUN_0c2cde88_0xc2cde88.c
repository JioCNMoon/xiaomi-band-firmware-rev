//  @ 0xc2cde88  (thumb)

undefined4 FUN_0c2cde88(void)

{
  int iVar1;
  char *unaff_r4;
  
  func_0x0c06b0e8();
  if (*unaff_r4 == '\x02') {
    uRam200bd456 = 1;
    uRam200d0195 = 8;
    cRam200d0196 = unaff_r4[1];
    iVar1 = func_0x0c11f9fc(0x200bd17c,0x1b);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e1406);
    }
    func_0x0c06b0e8(6,0x2c6dd9df,0x2c6526b4,0x2c6e1406);
    uRam200bbbe7 = 0;
    iVar1 = func_0x0c452f10(1);
    if (iVar1 != 0) {
      func_0x0c06b0e8(6,0x2c6dd9f8,0x2c6526b4,0x2c6e1406);
    }
  }
  return 0;
}


