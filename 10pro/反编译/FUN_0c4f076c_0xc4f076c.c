// FUN_0c4f076c @ 0xc4f076c  (thumb)

void FUN_0c4f076c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
  uVar3 = FUN_0c9b6e44();
  chartDataSetsParse();
  func_0x0c4c9188(uVar3,9,0);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c8500(uVar3,0x7fff,0);
  uVar3 = FUN_0c4caffc(uVar3,0);
  func_0x0c4c83f8(uVar3,0xff,0);
  uVar4 = lineNumber(uVar3);
  func_0x0c4c9188(uVar4,9,0,0xffffffe6);
  uVar3 = func_0x0c4c8f30(uVar3);
  uVar5 = FUN_0c125c38(0x2cbc1be8);
  func_0x0c4c9490(uVar3,uVar5);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  Outlook(uVar3,0);
  func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x10);
  uVar3 = func_0x0c4c7ed0(&UNK_0c5b08b9,5000,0);
  func_0x0c4c7a28(uVar3,1);
  uVar1 = FUN_0c4ba58c(2);
  uVar7 = FUN_0c4ba58c(3);
  FUN_0c4bf8ec();
  iVar6 = CURLOPT_NOBODY(0x32b);
  if (iVar6 == 0) {
    uVar3 = FUN_0c4ba58c(10);
    uVar2 = FUN_0c4ba58c(1);
    FUN_0c4bb1a8(5,uVar3,uVar1,uStack_24,uVar7,uVar2);
  }
  else {
    uVar3 = FUN_0c4ba58c(10);
    uVar2 = FUN_0c4ba58c(1);
    FUN_0c4bb1a8(4,uVar3,uVar1,uStack_24,uVar7,uVar2);
  }
  FUN_0c4ca7f4();
  FUN_0c4ca728(6);
  FUN_0c4bb5f4();
  FUN_0c9d9860(0xf0038);
  FUN_0c4c2adc(1);
  return;
}


