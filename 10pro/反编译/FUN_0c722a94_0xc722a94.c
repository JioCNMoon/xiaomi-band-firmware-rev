// FUN_0c722a94 @ 0xc722a94  (thumb)

void FUN_0c722a94(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = miwear_capture_service();
  uVar2 = FUN_0c714708(0x2cc281ec);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc283f4,0x2cd9ec14);
  }
  if (iVar1 == 0) {
    iStack_1c = iVar1;
    uStack_14 = iVar1;
    iVar3 = FUN_0c72232c(2,0,0,0,&iStack_1c,&uStack_18,&uStack_14);
    iVar1 = iStack_1c;
    if (iVar3 == 0) {
      FUN_0c718698(param_1,iStack_1c,uStack_18,2,&UNK_0c7e22f5);
    }
    else {
      iVar3 = FUN_0c714708(0x2cc281ec);
      iVar1 = iStack_1c;
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc28394);
      }
    }
    FUN_0c5f9cf0(iVar1);
    aod_alarm_cb(uStack_14);
    return;
  }
  uStack_18._1_1_ = (undefined1)((ushort)uStack_18 >> 8);
  if ((iVar1 != 1) && (iVar1 = FUN_0c714904(), iVar1 != 1)) {
    return;
  }
  iStack_1c = iRam20139668;
  uStack_18 = CONCAT11(uStack_18._1_1_,2);
  func_0x0c4c8db0((int)&uStack_18 + 1,&iStack_1c);
  uStack_14._0_2_ = CONCAT11(1,(undefined1)uStack_14);
  FUN_0c64ea80(param_1,&uStack_18,6);
  return;
}


