// FUN_0c554050 @ 0xc554050  (thumb)

void FUN_0c554050(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iStack_3c;
  undefined8 uStack_30;
  
  FUN_0c548f60(0,3);
  FUN_0c5530d0(param_1,param_2);
  uVar1 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c7eb8();
  chartDataSetsParse(uVar1);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8628(uVar1,0x146,0x65);
  func_0x0c4c9188(uVar1,1,0,0x65);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8960(uVar1,0x4000);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(uVar1,3,0,0x65);
  }
  if (sRam2011ae44 == 0) {
    func_0x0c4c83f0(uVar1,&UNK_0c610bbd,4);
  }
  else {
    func_0x0c4c83f0(uVar1,&UNK_0c610afd,4,0);
  }
  uStack_30 = FUN_0c131664(0);
  iVar2 = FUN_0c134990(&uStack_30);
  iVar3 = FUN_0c545c80();
  iStack_3c = -9;
  if (*(int *)(iVar3 + 0xc) == *(int *)(iVar2 + 0xc)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  iVar2 = iVar2 * 0x18 + 0x2011b2d6;
  iVar3 = 0;
  do {
    uVar4 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar4,0x2010d00c,0xcc,0);
    func_0x0c4c8420(uVar4,100);
    func_0x0c4c80e8(uVar4,0x1b);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    uVar5 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar5,0x2010d00c,0xff,0);
    func_0x0c4c8830(uVar5,2,0);
    uVar6 = func_0x0c4c8d58(uVar1,0);
    if (sRam2011ae44 == 0) {
      if (iVar3 == 0) {
        uVar7 = FUN_0c125c38(uRam2cd1a694);
        func_0x0c4c8d60(uVar4,0x2cb417c4,uVar7);
        func_0x0c4c8bf8(uVar4,3);
      }
      else {
        uVar7 = FUN_0c5487a0((bRam2011ae50 + 1 + iVar3) % 7);
        func_0x0c4c8d60(uVar4,0x2cb417c4,uVar7);
      }
      uVar7 = FUN_0c548c2c(iVar2);
      uVar8 = FUN_0c548cb8(iVar2);
      FUN_0c543ccc(uVar5,uVar7,uVar8);
      uVar7 = FUN_0c548a44(iVar2);
      func_0x0c4c7fa0(uVar6,uVar7);
    }
    else {
      FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd360a0,(int)sRam2011ae44);
      if (iVar3 == 0) {
        uVar7 = FUN_0c125c38(uRam2cd1a694);
        func_0x0c4c8d60(uVar4,0x2cb417c4,uVar7);
        func_0x0c4c8bf8(uVar4,3);
      }
      else {
        func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cb2de68);
      }
      func_0x0c4c8d60(uVar5,0x2cbd41ac,0x2cbc09d8);
      iVar9 = FUN_0c3fb858();
      if (iVar9 == 0x12) {
        func_0x0c4c9160(uVar5,0);
      }
      func_0x0c4c7fa0(uVar6,0x2cbcf150);
    }
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c9188(uVar4,1,-iStack_3c,0);
      func_0x0c4c8ef0(uVar6,uVar4,0xe,0,2);
      func_0x0c4c8ef0(uVar5,uVar6,0xe,0,2);
    }
    else {
      func_0x0c4c9188(uVar4,3,iStack_3c,0);
      func_0x0c4c8ef0(uVar6,uVar4,0xe,0,2);
      func_0x0c4c8ef0(uVar5,uVar6,0xe,0,2);
    }
    iVar3 = iVar3 + 1;
    iStack_3c = iStack_3c + -0x68;
    iVar2 = iVar2 + 0x18;
  } while (iVar3 != 3);
  return;
}


