// FUN_0c722b4c @ 0xc722b4c  (thumb)

void FUN_0c722b4c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = FUN_0c717fd0();
  uVar4 = FUN_0c714708(0x2cc281ec);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc28498,0x2cd9ec38,uVar3);
  }
  iVar1 = miwear_capture_service();
  uVar4 = FUN_0c714708(0x2cc281ec);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc283f4,0x2cd9ec14);
  }
  if (iVar1 == 0) {
    iStack_1c = iVar1;
    uStack_14 = iVar1;
    iVar2 = FUN_0c72232c(2,0,0,0,&iStack_1c,&uStack_18,&uStack_14);
    iVar1 = iStack_1c;
    if (iVar2 == 0) {
      FUN_0c718698(uVar3,iStack_1c,uStack_18,2,&UNK_0c7e22f5);
    }
    else {
      iVar2 = FUN_0c714708(0x2cc281ec);
      iVar1 = iStack_1c;
      if (iVar2 != 0) {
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
  FUN_0c64ea80(uVar3,&uStack_18,6);
  return;
}


