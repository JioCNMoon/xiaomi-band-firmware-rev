// FUN_0c4985e4 @ 0xc4985e4  (thumb)

void FUN_0c4985e4(undefined4 param_1)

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
    func_0x0c4c8a70(uRam2011252c,uStack_34,0);
    func_0x0c4c8a70(uRam20112530,0xffffff,0);
    FUN_0c9a7cdc(uRam2011252c);
    FUN_0c9a7cdc(uRam20112530);
    if ((cRam20112540 == '\x01') && (iRam20112528 != 0)) {
      func_0x0c4c8a70(iRam20112528,0xffffff,0);
      FUN_0c9a7cdc(iRam20112528);
    }
    puVar4 = (undefined4 *)0x2cd1a748;
    iRam201124f8 = uRam2011252c;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      func_0x0c4c8a70(uRam2011252c,0xffffff,0);
      func_0x0c4c8a70(uRam20112530,0xffffff,0);
      FUN_0c9a7cdc(uRam2011252c);
      FUN_0c9a7cdc(uRam20112530);
      if (iRam20112528 != 0) {
        uStack_14 = CONCAT13(uStack_14._3_1_,0x270000);
        uStack_14 = CONCAT22(uStack_14._2_2_,0x7af7);
        func_0x0c4c8a70(iRam20112528,uStack_14,0);
        FUN_0c9a7cdc(iRam20112528);
        iRam201124f8 = iRam20112528;
      }
      func_0x0c4c9490(uRam20112534,0x2cb31d9c);
      return;
    }
    func_0x0c4c8a70(uRam2011252c,0xffffff,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
    func_0x0c4c8a70(uRam20112530,uStack_24,0);
    FUN_0c9a7cdc(uRam2011252c);
    FUN_0c9a7cdc(uRam20112530);
    if ((cRam20112540 == '\x01') && (iRam20112528 != 0)) {
      func_0x0c4c8a70(iRam20112528,0xffffff,0);
      FUN_0c9a7cdc(iRam20112528);
    }
    puVar4 = (undefined4 *)0x2cd1a74c;
    iRam201124f8 = uRam20112530;
  }
  uVar1 = uRam20112534;
  uVar3 = FUN_0c125c38(*puVar4);
  func_0x0c4c9490(uVar1,uVar3);
  return;
}


