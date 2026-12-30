// FUN_0c4973bc @ 0xc4973bc  (thumb)

void FUN_0c4973bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 != 3) {
    if (iRam201124b8 != 0) {
      func_0x0c4c8de8();
      iRam201124b8 = FUN_0c9a7244(uRam201123c8);
    }
    func_0x0c4c8960(uRam201124c4,1);
    func_0x0c4c8960(uRam201124c0,1);
    func_0x0c4c8960(iRam201124bc,1);
    func_0x0c4c91b0(iRam201124b8,1);
    iVar1 = iRam201124b8;
    uVar2 = FUN_0c125c38(0x2cbaa8c8);
    uVar2 = FUN_0c9a7260(iVar1,uVar2,0,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    func_0x0c4c80e8(uVar2,0x58);
    FUN_0c48c5d0(iRam201124b8,0x201123f8,uRam2011241c,uRam20112418);
    uRam201123c4 = 0;
    func_0x0c4c83f0(uRam201123fc,&UNK_0c556b3d,0,1);
    func_0x0c4c83f0(uRam20112400,&UNK_0c556b3d,0,2);
    if ((cRam20112410 == '\x01') && (iRam201123f8 != 0)) {
      func_0x0c4c83f0(iRam201123f8,&UNK_0c556b3d,0,3);
    }
    uRam201123b8 = FUN_0c988474(iRam201124b8);
    func_0x0c4c8628(uRam201123b8,0xa0,0x60);
    func_0x0c4c9188(uRam201123b8,5,0,0xfffffff0);
    FUN_0c9884ec(uRam201123b8,0x2cb8baf0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
    func_0x0c4c8cb8(uRam201123b8,uStack_20,0);
    func_0x0c4c83f0(uRam201123b8,&UNK_0c556b29,7,0);
    uRam201123c0 = 0;
    return;
  }
  if (iRam201124bc != 0) {
    func_0x0c4c8de8();
    iRam201124bc = FUN_0c9a7244(uRam201123c8);
  }
  func_0x0c4c8960(uRam201124c4,1);
  func_0x0c4c8960(uRam201124c0,1);
  func_0x0c4c8960(iRam201124b8,1);
  func_0x0c4c91b0(iRam201124bc,1);
  iVar1 = iRam201124bc;
  uVar2 = FUN_0c125c38(0x2cbaa8b4);
  uVar2 = FUN_0c9a7260(iVar1,uVar2,0,0,0);
  FUN_0c40a9a4(uVar2,0xffffff);
  func_0x0c4c80e8(uVar2,0x58);
  FUN_0c48c5d0(iRam201124bc,0x201123f8,uRam20112448,uRam20112444);
  uRam201123c4 = 0;
  func_0x0c4c83f0(uRam201123fc,&UNK_0c556b3d,0,1);
  func_0x0c4c83f0(uRam20112400,&UNK_0c556b3d,0,2);
  if ((cRam20112410 == '\x01') && (iRam201123f8 != 0)) {
    func_0x0c4c83f0(iRam201123f8,&UNK_0c556b3d,0,3);
  }
  uRam201123bc = FUN_0c988474(iRam201124bc);
  func_0x0c4c8628(uRam201123bc,0xa0,0x60);
  func_0x0c4c9188(uRam201123bc,5,0,0xfffffff0);
  FUN_0c9884ec(uRam201123bc,0x2cb8baf0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  func_0x0c4c8cb8(uRam201123bc,uStack_28,0);
  func_0x0c4c83f0(uRam201123bc,&UNK_0c557319,7,0);
  uRam201123c0 = 1;
  return;
}


