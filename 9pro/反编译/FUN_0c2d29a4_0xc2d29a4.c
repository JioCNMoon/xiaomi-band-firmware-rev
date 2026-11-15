//  @ 0xc2d29a4  (thumb)

void FUN_0c2d29a4(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    func_0x0c41d6f0(0x2c651b97);
  }
  else {
    func_0x0c06b0e8(6,0x2c6dfb18,0x2c6526b4,0x2c6e160c);
    iVar1 = func_0x0c41d95c(0x2c651b97,0);
    if (unaff_r5 == iVar1) {
      func_0x0c06b0e8(6,0x2c6dfb34,0x2c6526b4,0x2c6e160c);
    }
    else {
      uRam200d01a0 = 6;
      uRam200d01a4 = 0;
      *(char *)(unaff_r7 + 0x40) = (char)unaff_r5;
      func_0x0c4349f0(0x200d01a8,unaff_r7 + 0x40,1);
      func_0x0c11f9fc(0x200bd12c,0xd,0x200d01a0);
    }
  }
  if (cRam200d0209 != '\0') {
    cRam200d0209 = '\0';
    func_0x0c3b466c(0x2bffef,0);
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e160c);
  return;
}


