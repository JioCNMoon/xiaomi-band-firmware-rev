// FUN_0c697bdc @ 0xc697bdc  (thumb)

void FUN_0c697bdc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc647cc,0x2cc63b64,0x2cdcee34);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc63b64,0x2cdcee34);
    return;
  }
  iVar1 = func_0x0c596660(0x20);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64808,0x2cc63b64,0x2cdcee34);
    return;
  }
  func_0x0c596958(iVar1,param_1,0x20);
  FUN_0ca4fa14(0);
  FUN_0c8a2c38(uRam20108ac8,uRam20108acc,uRam20108ad0);
  uVar4 = FUN_0c8a24e8(0x36,0);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c8a2504(0x20108ac8,uVar3,(int)uVar4,uVar3);
  FUN_0c8a2514(0x20108ac8,0);
  switch(*(undefined1 *)(iVar1 + 8)) {
  case 1:
    uVar3 = FUN_0ca41974(0x2cc6470c);
    FUN_0c8a2534(0x20108ac8,uVar3);
    uVar3 = FUN_0ca41974(0x2cc64720);
    FUN_0c8a2574(0x20108ac8,uVar3);
    uVar3 = 0x2cc64824;
    break;
  case 2:
    uVar3 = FUN_0ca41974(0x2cc6470c);
    FUN_0c8a2534(0x20108ac8,uVar3);
    uVar3 = FUN_0ca41974(0x2cc6472c);
    FUN_0c8a2574(0x20108ac8,uVar3);
    uVar3 = 0x2cc64830;
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc64854,0x2cc63b64,0x2cdcee34,*(undefined1 *)(iVar1 + 8));
    goto SUB_0c596b38;
  case 4:
    uVar3 = FUN_0ca41974(0x2cc64744);
    FUN_0c8a2534(0x20108ac8,uVar3);
    uVar3 = FUN_0ca41974(0x2cc64760);
    FUN_0c8a2574(0x20108ac8,uVar3);
    uVar3 = 0x2cc64848;
    break;
  case 8:
    uVar3 = FUN_0ca41974(0x2cc6470c);
    FUN_0c8a2534(0x20108ac8,uVar3);
    uVar3 = FUN_0ca41974(0x2cc64738);
    FUN_0c8a2574(0x20108ac8,uVar3);
    uVar3 = 0x2cc6483c;
  }
  FUN_0ca46938(0x20108a9c,0x20,uVar3,0x30d9c4);
  FUN_0c8a2524(0x20108ac8,0x20108a9c);
  FUN_0c8a2594(0x20108ac8,0x2cc63b3c);
  FUN_0c8a2584(0x20108ac8,0x2cc63b3c);
  FUN_0c8a25e4(0x20108ac8,0xffffff);
  uVar4 = FUN_0ca4fa14(0);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c8a25a4(0x20108ac8,uVar3,(int)uVar4,uVar3);
  FUN_0c8a25b4(0x20108ac8,0xc6973b9);
  FUN_0c8a261c(0x20108ac8,0xc697495);
  FUN_0c8a262c(0x20108ac8,0xc697375);
  FUN_0c8a25fc(0x20108ac8,iVar1);
  FUN_0c8a25c4(0x20108ac8,1);
  iVar2 = FUN_0c8a2768(0x20108ac8);
  if (iVar2 != 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6488c,0x2cc63b64,0x2cdcee34);
  FUN_0c8a25fc(0x20108ac8,0);
SUB_0c596b38:
  (*(code *)0x1c066089)(iVar1);
  return;
}


