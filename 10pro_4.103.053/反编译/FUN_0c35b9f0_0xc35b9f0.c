// FUN_0c35b9f0 @ 0xc35b9f0  (thumb)

void FUN_0c35b9f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uVar1 = FUN_0c358a14();
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = FUN_0c367338(7);
  if (iVar2 == 0) {
    iVar2 = FUN_0c347f3c(uVar1);
  }
  else {
    FUN_0ca4ef40(7,0,0x2cbfd72c,0x2cda0374);
    iVar2 = FUN_0c347f3c(uVar1);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c367338(7);
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    do {
      while( true ) {
        uVar3 = FUN_0c347f80(iVar2);
        iVar4 = FUN_0c359dd0(uVar3,0x10);
        if (iVar4 != 0) break;
LAB_0c35ba26:
        iVar2 = FUN_0c347f5c(uVar1,iVar2);
        if (iVar2 == 0) goto LAB_0c35ba86;
      }
      uVar5 = FUN_0c3595b4(uVar3);
      FUN_0c347c04(uVar5,&uStack_2c);
      iVar4 = FUN_0c367338(7);
      if (iVar4 == 0) goto LAB_0c35ba26;
      uVar3 = FUN_0c359650(uVar3);
      FUN_0ca4ef40(7,0,0x2cbfd748,iVar6,&uStack_2c,uVar3);
      iVar2 = FUN_0c347f5c(uVar1,iVar2);
      iVar6 = iVar6 + 1;
    } while (iVar2 != 0);
LAB_0c35ba86:
    iVar2 = FUN_0c367338(7);
  }
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(7,0,0x2cbfd784,iVar6);
  return;
}


