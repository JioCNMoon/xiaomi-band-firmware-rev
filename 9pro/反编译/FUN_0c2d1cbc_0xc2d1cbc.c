//  @ 0xc2d1cbc  (thumb)

void FUN_0c2d1cbc(void)

{
  int iVar1;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r9;
  undefined1 *unaff_r10;
  undefined8 uVar2;
  
  *unaff_r6 = unaff_r5;
  if (unaff_r9 == 0) {
    func_0x0c3e39a8(0x2b0001);
    func_0x0c2c55b0();
    func_0x0c11fa80(uRam200cff08);
    func_0x0c03b094();
    uVar2 = func_0x0c06b470();
  }
  else {
    iVar1 = func_0x0c41d95c(0x2c643b43,0);
    func_0x0c06b0e8(6,0x2c6df521,0x2c6526b4,0x2c6e168c);
    if (iVar1 << 0x16 < 0) {
      *unaff_r10 = unaff_r5;
    }
    FUN_0c2ca518();
    func_0x0c11fa80(uRam200cff08);
    iVar1 = func_0x0c11f9fc(0x200bd12c,1,0);
    uVar2 = CONCAT44(uRam200d028c,uRam200d0288);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c6e120e,0x2c6df546);
      uVar2 = CONCAT44(uRam200d028c,uRam200d0288);
    }
  }
  uRam200d028c = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200d0288 = (undefined4)uVar2;
  return;
}


