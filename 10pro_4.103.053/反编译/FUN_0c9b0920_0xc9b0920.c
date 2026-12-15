// FUN_0c9b0920 @ 0xc9b0920  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9b0920(void)

{
  uint uVar1;
  uint uVar2;
  char acStack_118 [260];
  
  if (cRam2011f780 == '\0') {
    func_0x0cbbb510(acStack_118,0,0x100);
    FUN_0c54c588(_FUN_0c9b09d0,acStack_118,0x2ccef414);
    if (acStack_118[0] == '\0') {
      FUN_0ca4ef40(3,0,0x2ccf39cc,0x2ce12424);
      return 0;
    }
    FUN_0ca46938(0x2011f580,0x100,0x2ccf39b4,acStack_118);
    uVar1 = FUN_0c9b14b8(0x2011f580,0x200ec2d0,0x32);
    uVar2 = uVar1 >> 0x10;
    if (((uVar1 & 0xffff) != 0) || (uVar2 == 0xffff)) {
      FUN_0ca4ef40(3,0,0x2ccf3a00,0x2ce12424,0x2011f580,uVar2,uVar1 & 0xffff);
      return 0;
    }
    cRam2011f780 = '\x01';
    FUN_0ca4ef40(6,0,0x2ccf3a40,0x2ce12424,0x2011f580,uVar2);
  }
  return 1;
}


