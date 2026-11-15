//  @ 0xc23ab28  (thumb)

uint FUN_0c23ab28(void)

{
  int iVar1;
  uint uVar2;
  char acStack_118 [8];
  int iStack_110;
  undefined1 auStack_10c [252];
  
  if ((cRam200cbbd1 != '\0') && (func_0x0c2ea340(acStack_118,2), acStack_118[0] == '\x02')) {
    func_0x0c2ea340(&iStack_110,0xb);
    return (uint)(iStack_110 << 0x1b) >> 0x1f;
  }
  iStack_110 = 0;
  func_0x0c4349c0(auStack_10c,0,0xfb);
  iVar1 = func_0x0c41d7c0(0x2c643b43,&iStack_110,0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68b3a3,0x2c68b399,0x2c6a813b,iVar1);
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0c065b16(&iStack_110);
    func_0x0c06b0e8(6,0x2c68b3d2,0x2c68b399,0x2c6a813b,&iStack_110,iVar1);
    uVar2 = (uint)(iVar1 << 0x1b) >> 0x1f;
  }
  return uVar2;
}


