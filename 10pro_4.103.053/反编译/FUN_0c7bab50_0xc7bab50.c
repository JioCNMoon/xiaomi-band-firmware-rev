// FUN_0c7bab50 @ 0xc7bab50  (thumb)

undefined4 FUN_0c7bab50(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 auStack_1f0 [4];
  undefined1 uStack_1e8;
  undefined1 uStack_1e7;
  undefined1 auStack_1e0 [456];
  
  FUN_0ca4ef40(6,0,0x2cc9c2f8,0x2cc93848);
  uVar2 = (uint)bRam201113c2;
  FUN_0ca4ef40(6,0,0x2cc95be0,0x2cca1904,0x2cde1638,cRam20110aaa,uVar2);
  iVar1 = FUN_0c793f80();
  if (iVar1 == 0) {
    if (cRam20110aaa != '\0') {
      iVar1 = (uint)bRam20110aa8 * 0x1d0 + 0x20110198;
      func_0x0c595e30(auStack_1f0,iVar1,0x1d0);
      func_0x0c596e18(iVar1,0,0x1d0);
      uVar3 = bRam20110aa8 + 1;
      cRam20110aaa = cRam20110aaa + -1;
      bRam20110aa8 = (char)uVar3 -
                     (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
      FUN_0ca4ef40(6,0,0x2cc95c04,0x2cca1904,0x2cde1638,auStack_1f0[0],uVar2);
      goto LAB_0c7963d4;
    }
  }
  else if (cRam20110aaa != '\0') {
    return 0;
  }
  if (bRam201113c2 == 0) {
    return 0;
  }
  uVar3 = (uint)bRam201113c0;
  func_0x0c595e30(auStack_1f0,uVar3 * 0x1d0 + 0x20110ab0,0x1d0);
  func_0x0c596e18(uVar3 * 0x1d0 + 0x20110ab0,0,0x1d0);
  uVar3 = bRam201113c0 + 1;
  bRam201113c2 = bRam201113c2 - 1;
  bRam201113c0 = (char)uVar3 -
                 (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
  FUN_0ca4ef40(6,0,0x2cc95c2c,0x2cca1904,0x2cde1638,auStack_1f0[0],uVar2);
LAB_0c7963d4:
  FUN_0c796820(auStack_1f0[0],0,uStack_1e8,uStack_1e7,auStack_1e0);
  return 1;
}


