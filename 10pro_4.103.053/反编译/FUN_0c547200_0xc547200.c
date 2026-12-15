// FUN_0c547200 @ 0xc547200  (thumb)

int FUN_0c547200(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_80 [32];
  undefined4 auStack_60 [17];
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0ca53f70(0x2cc2cbe0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c542a24(0x2cc2cbe0,auStack_60);
    uVar2 = auStack_60[0];
    if (iVar1 < 0) {
LAB_0c5473bc:
      FUN_0ca4ef40(3,0,0x2cc2cc08,0x2cdbbb70,0x74,0x2cc2cbe0);
      return iVar1;
    }
    iVar1 = FUN_0ca4ea60(auStack_60[0],0x2cc8a538);
    if ((iVar1 == 0) ||
       (iVar1 = FUN_0ca46c20(iVar1,0x2cc2cbf8,param_1 + 0xc0), uVar2 = auStack_60[0], iVar1 != 1)) {
      FUN_0ca57f88(uVar2);
      iVar1 = -0x16;
      goto LAB_0c5473bc;
    }
    FUN_0ca57f88(auStack_60[0]);
    iVar1 = FUN_0c542a24(0x2cc2cbe0,auStack_60);
    uVar2 = auStack_60[0];
    if (-1 < iVar1) {
      iVar1 = FUN_0ca4ea60(auStack_60[0],0x2cbcb1c8);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_0ca46c20(iVar1,0x2cc2cbf8,param_1 + 0x80), uVar2 = auStack_60[0], iVar1 == 1))
      {
        FUN_0ca57f88(auStack_60[0]);
        goto LAB_0c5472b8;
      }
      FUN_0ca57f88(uVar2);
      iVar1 = -0x16;
    }
    FUN_0ca4ef40(3,0,0x2cc2cc34,0x2cdbbb70,0x79,0x2cc2cbe0);
  }
  else {
    iVar1 = FUN_0c542b6c(0x2cbcb860,param_1 + 0xc0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2cc60,0x2cdbbb70,0x80);
      return iVar1;
    }
    iVar1 = FUN_0c542b6c(0x2cbcb880,param_1 + 0x80);
    if (iVar1 < 0) {
      FUN_0ca4ef40(4,0,0x2cc2cc7c,0x2cdbbb70,0x85);
      FUN_0ca4ecfc(param_1 + 0x80,param_1 + 0xc0,0x20);
    }
LAB_0c5472b8:
    iVar1 = param_1 + 0x80;
    FUN_0c542b8c(iVar1);
    func_0x0c596e18(auStack_60,0,0x21);
    uVar2 = func_0x0c5975d8(param_1 + 0xc0);
    FUN_0c547be4(param_1 + 0xc0,auStack_60,uVar2);
    FUN_0ca4ecfc(param_1 + 0xe0,auStack_60,0x40);
    uVar2 = func_0x0c5975d8(iVar1);
    FUN_0c547be4(iVar1,auStack_60,uVar2);
    FUN_0ca4ecfc(param_1 + 0x120,auStack_60,0x40);
    iVar1 = FUN_0c542ca4(auStack_60,0x40);
    if (iVar1 < 0) {
      FUN_0ca4ef40(4,0,0x2cc2cca0,0x2cdbbb50,0x49);
      FUN_0ca4ecfc(auStack_60,0x2cbc8b20,0x40);
    }
    iVar1 = param_1 + 0x20;
    FUN_0c547da0(auStack_80,0x20);
    FUN_0ca4ecfc(iVar1,auStack_60,0x40);
    FUN_0ca4ec80(iVar1,0x2cc47d74,0x40);
    FUN_0ca4ec80(iVar1,auStack_80,0x40);
    uVar2 = FUN_0c542bb4(0x2cc2ccbc);
    iVar1 = FUN_0ca4eed4(uVar2,0x2f);
    FUN_0ca4ecfc(param_1 + 0x60,iVar1 + 1,0x20);
    FUN_0ca57f88(uVar2);
    FUN_0ca4ecfc(param_1,0x2cbe5f04,0x20);
    FUN_0ca4ecfc(param_1 + 0xa0,0x2ccaf08c,0x20);
    iVar1 = 0;
  }
  return iVar1;
}


