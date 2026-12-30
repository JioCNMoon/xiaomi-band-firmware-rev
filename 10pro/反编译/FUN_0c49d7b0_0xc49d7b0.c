// FUN_0c49d7b0 @ 0xc49d7b0  (thumb)

void FUN_0c49d7b0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_14;
  
  iVar2 = func_0x0c4c8210();
  if ((iVar2 == 9) || (iVar2 == 7)) {
    iVar2 = func_0x0c4c8310(param_1);
    if (iVar2 == 1) {
      uStack_34 = CONCAT13(uStack_34._3_1_,0x270000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x7af7);
      func_0x0c4c8a70(iRam20112974,uStack_34,0);
      func_0x0c4c8a70(iRam20112978,0xffffff,0);
      FUN_0c9a7cdc(iRam20112974);
      FUN_0c9a7cdc(iRam20112978);
      if ((cRam20112988 == '\x01') && (iRam20112970 != 0)) {
        func_0x0c4c8a70(iRam20112970,0xffffff,0);
        FUN_0c9a7cdc(iRam20112970);
      }
      uVar1 = uRam2011297c;
      iRam2011296c = iRam20112974;
      uVar3 = FUN_0c125c38(0x2cbab938);
      func_0x0c4c9490(uVar1,uVar3);
    }
    else if (iVar2 == 2) {
      func_0x0c4c8a70(iRam20112974,0xffffff,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
      func_0x0c4c8a70(iRam20112978,uStack_24,0);
      FUN_0c9a7cdc(iRam20112974);
      FUN_0c9a7cdc(iRam20112978);
      if ((cRam20112988 == '\x01') && (iRam20112970 != 0)) {
        func_0x0c4c8a70(iRam20112970,0xffffff,0);
        FUN_0c9a7cdc(iRam20112970);
      }
      uVar1 = uRam2011297c;
      iRam2011296c = iRam20112978;
      uVar3 = FUN_0c125c38(0x2cbab94c);
      func_0x0c4c9490(uVar1,uVar3);
      iVar2 = FUN_0c3fb858();
      if (iVar2 == 9) {
        func_0x0c4c80e8(uRam2011297c,0x38);
      }
    }
    else if (iVar2 == 3) {
      func_0x0c4c8a70(iRam20112974,0xffffff,0);
      func_0x0c4c8a70(iRam20112978,0xffffff,0);
      FUN_0c9a7cdc(iRam20112974);
      FUN_0c9a7cdc(iRam20112978);
      if (iRam20112970 != 0) {
        uStack_14 = CONCAT13(uStack_14._3_1_,0x270000);
        uStack_14 = CONCAT22(uStack_14._2_2_,0x7af7);
        func_0x0c4c8a70(iRam20112970,uStack_14,0);
        FUN_0c9a7cdc(iRam20112970);
        iRam2011296c = iRam20112970;
      }
      func_0x0c4c9490(uRam2011297c,0x2cb31d9c);
    }
  }
  return;
}


