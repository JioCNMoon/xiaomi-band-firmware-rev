// FUN_0c1e64dc @ 0xc1e64dc  (thumb)

bool FUN_0c1e64dc(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_110,0,0xff);
  cVar2 = FUN_0c54c948(0x2cbcfa74,0);
  FUN_0c54c588(0x2cbcb058,auStack_110,0x2ccef414);
  uVar3 = FUN_0c54c764(0x2cbcfa90,0);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  bVar5 = (bRam200fe480 & 1) != uVar3;
  bVar1 = bRam200fe480 & 0xf9;
  if (bVar5) {
    bVar1 = bRam200fe480 & 0xf8 | (byte)uVar3 & 1;
  }
  bRam200fe480 = bVar1;
  bVar6 = cRam200fe481 != cVar2;
  if (bVar6) {
    bRam200fe480 = bRam200fe480 | 6;
    cRam200fe481 = cVar2;
  }
  iVar4 = func_0x0c597140(auStack_110,0x200fe482);
  if (iVar4 != 0) {
    FUN_0ca4ecfc(0x200fe482,auStack_110,0x40);
    bRam200fe480 = bRam200fe480 | 2;
    return true;
  }
  return bVar6 || bVar5;
}


