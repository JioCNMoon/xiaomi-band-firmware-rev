// FUN_0c1dfe84 @ 0xc1dfe84  (thumb)

void FUN_0c1dfe84(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1f0 [64];
  undefined1 auStack_1b0 [64];
  undefined1 auStack_170 [332];
  
  FUN_0ca468b8(auStack_1f0,0x2cc2c19c,0x2cbcd8a0,0x2cc39c0c);
  uVar1 = FUN_0c1d9534();
  iVar2 = FUN_0c27ff30(uVar1,auStack_170,auStack_1f0,0,0);
  FUN_0c27f214(auStack_170);
  if (iVar2 < 0) {
    FUN_0ca4ef40(6,0,0x2cbcdc20,0x2cbcb8a4,0x2cbcd8d8,0x2cd789bc,auStack_1f0);
    return;
  }
  FUN_0c1df584(auStack_1f0,param_1);
  iVar2 = 0;
  do {
    while( true ) {
      iVar3 = *(int *)(iVar2 * 8 + 0x2cd78a60);
      if (iVar3 == 0) {
        iVar3 = 0x2cbcd990;
      }
      FUN_0ca468b8(auStack_1b0,0x2cbcd998,0x2cbcd8a0,0x2cc39c0c,iVar3);
      uVar1 = FUN_0c1d9534();
      iVar3 = FUN_0c27ff30(uVar1,auStack_170,auStack_1b0,0,0);
      FUN_0c27f214(auStack_170);
      if (-1 < iVar3) break;
      iVar2 = iVar2 + 1;
      FUN_0ca4ef40(6,0,0x2cbcdc20,0x2cbcb8a4,0x2cbcd8d8,0x2cd789bc,auStack_1b0);
      if (iVar2 == 8) goto LAB_0c1dff4a;
    }
    iVar2 = iVar2 + 1;
    FUN_0c1df584(auStack_1b0,param_1);
  } while (iVar2 != 8);
LAB_0c1dff4a:
  uVar1 = FUN_0c1d9534();
  iVar2 = FUN_0c27ff30(uVar1,auStack_170,0x2cbcdc4c,0,0);
  FUN_0c27f214(auStack_170);
  if (-1 < iVar2) {
    FUN_0ca4ef40(6,0,0x2cbcdc5c,0x2cbcb8a4,0x2cbcd8d8,0x2cd789bc,0x2cbcdc4c);
    FUN_0c1df46c(0x2cbcdc4c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbcdc20,0x2cbcb8a4,0x2cbcd8d8,0x2cd789bc,0x2cbcdc4c);
  return;
}


