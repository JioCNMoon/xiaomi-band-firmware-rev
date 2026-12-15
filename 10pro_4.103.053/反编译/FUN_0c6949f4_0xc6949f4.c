// FUN_0c6949f4 @ 0xc6949f4  (thumb)

undefined4 FUN_0c6949f4(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (cRam20108748 == '\0') {
    func_0x0c596e18(0x2010874c,0,400,in_r3,in_r3);
    uRam20108752 = 3;
    uRam2010874c = 0x33;
    uRam2010874e = 4;
    uRam20108750 = 0xd;
    uRam20108756 = 1;
    uRam2010875a = 1;
    uRam20108754 = 0x1e;
    uRam20108758 = 0x14;
    func_0x0c596e18(0x2010875b,0,0x80);
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,0xd);
    FUN_0ca46938(0x2010875b,0x80,uVar1,0xd);
    func_0x0c596e18(0x201087db,0,0x80);
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,0x1e);
    FUN_0ca46938(0x201087db,0x80,uVar1,0x1e);
    func_0x0c596e18(0x2010885b,0,0x80);
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,0x14);
    FUN_0ca46938(0x2010885b,0x80,uVar1,0x14);
    cRam20108748 = '\x01';
  }
  return 0x2010874c;
}


