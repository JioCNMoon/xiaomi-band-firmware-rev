// FUN_0c165188 @ 0xc165188  (FUN_0c3a2658)

undefined4 FUN_0c165188(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 0x200fda14;
    iVar3 = iVar3 + 0x1c;
    func_0x0c12a25c(iVar2,0);
  } while (iVar3 != 0x700);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  func_0x0c12a25c(0x200fe11c,0);
  func_0x0c12a25c(0x200fe110,0,1);
  iVar3 = func_0x0c148b48(0x2cccd4de,0xff,0x200c6880,0x1000,&UNK_0c224ecd,0);
  if (iVar3 < 0) {
    func_0x0c4c83c0(0x40,0x2cccd4e9);
  }
  func_0x0c164e98();
  return 0;
}


