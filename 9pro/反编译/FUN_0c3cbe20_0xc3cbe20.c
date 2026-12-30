// FUN_0c3cbe20 @ 0xc3cbe20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cbe20(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  if (((int)lRam200b6090 == 0 && (int)lRam200b6098 == 0) &&
      (lRam200b6090._4_4_ == 0 && lRam200b6098._4_4_ == 0)) {
    FUN_0c06b0e8(6,0x2c74f856,0x2c6eee02,_FUN_0c3cc030);
    lVar6 = CONCAT44(uRam200b608c,uRam200b6088);
    lVar1 = CONCAT44(lRam200b6090._4_4_,(int)lRam200b6090);
    lVar2 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
  }
  else {
    lVar6 = FUN_0c3e1a5c();
    lVar1 = lVar6 - CONCAT44(uRam200b608c,uRam200b6088);
    uVar3 = FUN_0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
    iVar4 = FUN_0c3c8910();
    lVar2 = CONCAT44(lRam200b60a8._4_4_,(int)lRam200b60a8);
    lVar1 = CONCAT44(lRam200b60a0._4_4_,(int)lRam200b60a0);
    if (iVar4 == 2) {
      lVar1 = (lVar6 - lRam200b6090) + lVar1;
      lRam200b6090 = lVar6;
      lRam200b6098 = CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098);
    }
    else if (iVar4 == 1) {
      lVar2 = (lVar6 - CONCAT44(lRam200b6098._4_4_,(int)lRam200b6098)) + lVar2;
      lRam200b6098 = lVar6;
    }
    else {
      lRam200b6090 = 0;
      lRam200b6098 = 0;
    }
    lRam200b60a8._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
    lRam200b60a8._0_4_ = (int)lVar2;
    lRam200b60a0._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
    lRam200b60a0._0_4_ = (int)lVar1;
    lRam200b60a8 = lVar2;
    if (((int)lRam200b60a8 == 0 && (int)lRam200b60a0 == 0) &&
        (lRam200b60a8._4_4_ == 0 && lRam200b60a0._4_4_ == 0)) {
      lRam200b60a0 = lVar1;
      FUN_0c06b0e8(6,0x2c74f873,0x2c6eee02,0x2c751183);
    }
    else {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uVar5 = FUN_0c486984((int)lRam200b60a0,lRam200b60a0._4_4_,1000,0);
      lRam200b60a0 = lVar1;
      FUN_0c068350(&uStack_4c,0xc,0x2c7af0ac,uVar5);
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uVar5 = FUN_0c486984((int)lRam200b60a8,lRam200b60a8._4_4_,1000,0);
      FUN_0c068350(&uStack_40,0xc,0x2c7af0ac,uVar5);
      uStack_34 = FUN_0c44f5e8();
      puStack_30 = &uStack_4c;
      puStack_2c = &uStack_40;
      uVar7 = num_connects(0);
      FUN_0c3e2870(5,2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar3,&uStack_34,3);
    }
    if (iRam200b60bc == 0 && iRam200b60b8 == 0) {
      FUN_0c06b0e8(6,0x2c74f89b,0x2c6eee02,0x2c751106);
    }
    else {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c068350(&uStack_4c,0xc,0x2c7af0ac);
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      FUN_0c068350(&uStack_40,0xc,0x2c7af0ac,iRam200b60bc);
      uStack_34 = FUN_0c44f5e8();
      puStack_30 = &uStack_4c;
      puStack_2c = &uStack_40;
      uVar7 = num_connects(0);
      FUN_0c3e2870(5,3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar3,&uStack_34,3);
    }
    lRam200b60a0._0_4_ = 0;
    lRam200b60a0._4_4_ = 0;
    lRam200b60a8._0_4_ = 0;
    lRam200b60a8._4_4_ = 0;
    iRam200b60b8 = 0;
    iRam200b60bc = 0;
    lVar1 = lRam200b6090;
    lVar2 = lRam200b6098;
  }
  lRam200b6098._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  lRam200b6098._0_4_ = (int)lVar2;
  uRam200b608c = (undefined4)((ulonglong)lVar6 >> 0x20);
  uRam200b6088 = (undefined4)lVar6;
  lRam200b6090._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam200b6090._0_4_ = (int)lVar1;
  return;
}


