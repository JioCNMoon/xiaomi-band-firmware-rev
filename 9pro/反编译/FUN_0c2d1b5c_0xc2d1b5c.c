//  @ 0xc2d1b5c  (thumb)

void FUN_0c2d1b5c(void)

{
  int iVar1;
  char *in_r3;
  undefined2 unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  
  if (*in_r3 == '\0') {
    func_0x0c11fa80(1);
  }
  iRam200d02a0 = unaff_r6;
  uRam200d02a4 = unaff_r5;
  iVar1 = func_0x0c11f9fc(0x200bd12c,3,0x200d02a0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c6e1268,0x2c6df424);
    if (iRam200d02a0 != 0) {
      func_0x0c070790(iRam200d02a0);
      iRam200d02a0 = 0;
    }
  }
  if (*unaff_r9 != 0) {
    func_0x0c1dbae8();
  }
  uRam200ab949 = 2;
  return;
}


