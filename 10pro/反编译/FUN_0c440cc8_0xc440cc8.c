// FUN_0c440cc8 @ 0xc440cc8  (thumb)

void FUN_0c440cc8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  bRam2010fdac = bRam2010fdac | 2;
  func_0x0c4c91b0(iRam2010fdb0,1);
  iVar1 = iRam2010fdb0;
  if (iRam2010fdb0 != 0) {
    uVar2 = FUN_0c125c38(uRam2cd1a730);
    func_0x0c4c9490(iVar1,uVar2);
  }
  uStack_14 = CONCAT13(uStack_14._3_1_,0x270000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x7af7);
  func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 8),uStack_14,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0xc),0xffffff,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2010fdb8 + 0x10),0xffffff,0);
  FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 8));
  FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0xc));
  FUN_0c9a7cdc(*(undefined4 *)(iRam2010fdb8 + 0x10));
  uRam200d0404 = 0;
  uRam2010fda8 = *(undefined4 *)(iRam2010fdb8 + 8);
  return;
}


