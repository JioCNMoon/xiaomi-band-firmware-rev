// FUN_0c498750 @ 0xc498750  (thumb)

void FUN_0c498750(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 3) {
    uRam201124f4 = 1;
    if (iRam201125e4 != 0) {
      func_0x0c4c8de8();
      iRam201125e4 = FUN_0c9a7244(uRam20112524);
    }
    func_0x0c4c8960(uRam201125e8,1);
    func_0x0c4c8960(iRam201125e0,1);
    func_0x0c4c91b0(iRam201125e4,1);
    iVar1 = iRam201125e4;
    uVar2 = FUN_0c125c38(0x2cbaa8b4);
    uVar2 = FUN_0c9a7260(iVar1,uVar2,1,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    FUN_0c48c1e4(iRam201125e4,uRam20112520,0x20112528,uRam20112578,uRam20112574);
    uRam201124f8 = 0;
    func_0x0c4c83f0(uRam2011252c,&UNK_0c5585e5,0,1);
    func_0x0c4c83f0(uRam20112530,&UNK_0c5585e5,0,2);
    if ((cRam20112540 == '\x01') && (iRam20112528 != 0)) {
      func_0x0c4c83f0(iRam20112528,&UNK_0c5585e5,0,3);
    }
    uRam201124f0 = FUN_0c988474(iRam201125e4);
    func_0x0c4c8628(uRam201124f0,0xa0,0x60);
    func_0x0c4c9188(uRam201124f0,5,0,0xfffffff0);
    FUN_0c9884ec(uRam201124f0,0x2cb8baf0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
    func_0x0c4c8cb8(uRam201124f0,uStack_28,0);
    func_0x0c4c83f0(uRam201124f0,&UNK_0c558a69,7,0);
    return;
  }
  if (iVar1 != 4) {
    return;
  }
  uRam201124f4 = 0;
  if (iRam201125e0 != 0) {
    func_0x0c4c8de8();
    iRam201125e0 = FUN_0c9a7244(uRam20112524);
  }
  func_0x0c4c8960(uRam201125e8,1);
  func_0x0c4c8960(iRam201125e4,1);
  func_0x0c4c91b0(iRam201125e0,1);
  iVar1 = iRam201125e0;
  uVar2 = FUN_0c125c38(0x2cbaa8c8);
  uVar2 = FUN_0c9a7260(iVar1,uVar2,1,0,0);
  FUN_0c40a9a4(uVar2,0xffffff);
  FUN_0c48c1e4(iRam201125e0,uRam20112520,0x20112528,uRam2011254c,uRam20112548);
  uRam201124f8 = 0;
  func_0x0c4c83f0(uRam2011252c,&UNK_0c5585e5,0,1);
  func_0x0c4c83f0(uRam20112530,&UNK_0c5585e5,0,2);
  if ((cRam20112540 == '\x01') && (iRam20112528 != 0)) {
    func_0x0c4c83f0(iRam20112528,&UNK_0c5585e5,0,3);
  }
  uRam201124ec = FUN_0c988474(iRam201125e0);
  func_0x0c4c8628(uRam201124ec,0xa0,0x60);
  func_0x0c4c9188(uRam201124ec,5,0,0xfffffff0);
  FUN_0c9884ec(uRam201124ec,0x2cb8baf0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
  func_0x0c4c8cb8(uRam201124ec,uStack_20,0);
  func_0x0c4c83f0(uRam201124ec,&UNK_0c5585d1,7,0);
  return;
}


