// FUN_0c440e50 @ 0xc440e50  (thumb)

void FUN_0c440e50(void)

{
  int iVar1;
  undefined4 uVar2;
  
  bRam2010fdac = bRam2010fdac | 8;
  func_0x0c4c91b0(iRam2010fdb0,1);
  iVar1 = iRam2010fdb0;
  if (iRam2010fdb0 != 0) {
    uVar2 = FUN_0c125c38(uRam2cd1a750);
    func_0x0c4c9490(iVar1,uVar2);
  }
  func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 8),0xffffff,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0xc),0xffffff,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0x10),0x277af7,0);
  FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 8));
  FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0xc));
  FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0x10));
  uRam200d0404 = 2;
  uRam2010fda8 = *(undefined4 *)(iRam2010fdb8 + 0x10);
  return;
}


