// FUN_0c496b3c @ 0xc496b3c  (thumb)

void FUN_0c496b3c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_14;
  
  iVar2 = func_0x0c4c8210();
  if ((iVar2 != 9) && (iVar2 != 7)) {
    return;
  }
  iVar2 = func_0x0c4c8310(param_1);
  if (iVar2 == 1) {
    uStack_34 = CONCAT13(uStack_34._3_1_,0x270000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x7af7);
    func_0x0c4c8a70(uRam201123fc,uStack_34,0);
    func_0x0c4c8a70(uRam20112400,0xffffff,0);
    FUN_0c9a7cdc(uRam201123fc);
    FUN_0c9a7cdc(uRam20112400);
    if ((cRam20112410 == '\x01') && (iRam201123f8 != 0)) {
      func_0x0c4c8a70(iRam201123f8,0xffffff,0);
      FUN_0c9a7cdc(iRam201123f8);
    }
    puVar4 = (undefined4 *)0x2cd1a748;
    iRam201123c4 = uRam201123fc;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      func_0x0c4c8a70(uRam201123fc,0xffffff,0);
      func_0x0c4c8a70(uRam20112400,0xffffff,0);
      FUN_0c9a7cdc(uRam201123fc);
      FUN_0c9a7cdc(uRam20112400);
      if (iRam201123f8 != 0) {
        uStack_14 = CONCAT13(uStack_14._3_1_,0x270000);
        uStack_14 = CONCAT22(uStack_14._2_2_,0x7af7);
        func_0x0c4c8a70(iRam201123f8,uStack_14,0);
        FUN_0c9a7cdc(iRam201123f8);
        iRam201123c4 = iRam201123f8;
      }
      func_0x0c4c9490(uRam20112404,0x2cb31d9c);
      return;
    }
    func_0x0c4c8a70(uRam201123fc,0xffffff,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
    func_0x0c4c8a70(uRam20112400,uStack_24,0);
    FUN_0c9a7cdc(uRam201123fc);
    FUN_0c9a7cdc(uRam20112400);
    if ((cRam20112410 == '\x01') && (iRam201123f8 != 0)) {
      func_0x0c4c8a70(iRam201123f8,0xffffff,0);
      FUN_0c9a7cdc(iRam201123f8);
    }
    puVar4 = (undefined4 *)0x2cd1a74c;
    iRam201123c4 = uRam20112400;
  }
  uVar1 = uRam20112404;
  uVar3 = FUN_0c125c38(*puVar4);
  func_0x0c4c9490(uVar1,uVar3);
  return;
}


