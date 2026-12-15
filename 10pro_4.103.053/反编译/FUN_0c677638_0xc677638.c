// FUN_0c677638 @ 0xc677638  (thumb)

void FUN_0c677638(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    uStack_30 = 0x2cdcce94;
    FUN_0ca4ef40(4,0,0x2cc5d8f4,0x2cc5eb3c);
    return;
  }
  uVar7 = param_3 - 1 & 0xff;
  if (param_2 == 1) {
    uVar2 = FUN_0ca41974(0x2cc5d95c);
    if (uVar7 < 0xfe) {
      if (param_3 < 0x5a) {
        uVar8 = FUN_0ca41974(0x2cc5d93c);
        uVar9 = 3;
        uVar10 = 0x2cc5d88c;
      }
      else {
        uVar9 = 3;
        uVar8 = 0x2ccef414;
        uVar10 = 0x2cc5d88c;
      }
      goto LAB_0c6776cc;
    }
    uVar9 = 3;
    uVar10 = 0x2cc5d88c;
  }
  else if (param_2 == 2) {
    uVar2 = FUN_0ca41974(0x2cc5d974);
    if (uVar7 < 0xfe) {
      if (param_3 < 10) {
        uVar8 = FUN_0ca41974(0x2cc5d93c);
        uVar9 = 5;
        uVar10 = 0x2cc5d8c0;
      }
      else if (param_3 < 0x15) {
        uVar9 = 5;
        uVar8 = 0x2ccef414;
        uVar10 = 0x2cc5d8c0;
      }
      else {
        uVar8 = FUN_0ca41974(0x2cc5d94c);
        uVar9 = 5;
        uVar10 = 0x2cc5d8c0;
      }
      goto LAB_0c6776cc;
    }
    uVar9 = 5;
    uVar10 = 0x2cc5d8c0;
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc5d92c);
    if (uVar7 < 0xfe) {
      if (param_3 < 0x28) {
        uVar8 = FUN_0ca41974(0x2cc5d93c);
        uVar9 = 5;
        uVar10 = 0x2cc5d85c;
      }
      else if (param_3 < 0x5b) {
        uVar9 = 5;
        uVar8 = 0x2ccef414;
        uVar10 = 0x2cc5d85c;
      }
      else {
        uVar8 = FUN_0ca41974(0x2cc5d94c);
        uVar9 = 5;
        uVar10 = 0x2cc5d85c;
      }
      goto LAB_0c6776cc;
    }
    uVar9 = 5;
    uVar10 = 0x2cc5d85c;
  }
  param_3 = 0;
  uVar8 = 0x2ccef414;
LAB_0c6776cc:
  uVar3 = FUN_0c673f38(param_1);
  func_0x0c597180(uVar3,0xc,0);
  func_0x0c596128(uVar3,0);
  func_0x0c595d68(uVar3,0,2);
  uVar4 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar4,uVar10);
  uVar10 = FUN_0c673f38(uVar3);
  func_0x0c596f00(uVar10,0xffffffff,0);
  func_0x0c596128(uVar10,1);
  func_0x0c595d68(uVar10,0,0,2);
  uVar3 = FUN_0c909348(0x2011a100);
  uStack_30 = FUN_0c909348(0x20119f8c);
  uVar9 = FUN_0c673a48(uVar10,uVar9,param_3,uVar3);
  func_0x0c596288(uVar9,0xda,0);
  uVar3 = FUN_0c909348(0x20119f44);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xff2a43);
  FUN_0c5f657c(uVar9,uVar3,uStack_24,uVar8);
  iVar5 = FUN_0c89d658(uVar10);
  func_0x0c596288(iVar5,0xda,0);
  uVar9 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(iVar5,uVar9,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x660000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x6666);
  func_0x0c5966a0(iVar5,uStack_28,0);
  func_0x0c595c20(iVar5,uVar2);
  func_0x0c596ca0(iVar5,3);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = iVar5;
  func_0x0c596120(uRam20116bd0,&uStack_30,0);
  func_0x0c5974f0(iVar5);
  iStack_3c = 0;
  uVar2 = func_0x0c596100(iVar5,0,0x5a);
  iVar6 = *(int *)(iVar5 + 0x34);
  cVar1 = *(char *)(iVar6 + iStack_3c);
  uStack_30 = uVar2;
  while( true ) {
    if (cVar1 == '\0') {
      *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) | 1;
      iVar6 = FUN_0c89d134(iVar5);
      if (iVar6 != 0) {
        func_0x0c597698(uRam20116bd0,iVar6,0);
      }
      return;
    }
    func_0x0c596090(iVar6,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0c596f18(uVar2,&uStack_30,uStack_38,uStack_34);
    if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
    iVar6 = *(int *)(iVar5 + 0x34);
    cVar1 = *(char *)(iVar6 + iStack_3c);
  }
  func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14,0x2ccc2cdc);
  *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) & 0xfe;
  return;
}


