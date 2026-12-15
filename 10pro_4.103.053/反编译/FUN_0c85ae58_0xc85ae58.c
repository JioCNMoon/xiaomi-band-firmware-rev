// FUN_0c85ae58 @ 0xc85ae58  (thumb)

void FUN_0c85ae58(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int aiStack_1c [2];
  
  iVar3 = func_0x0c596998();
  if (iVar3 != 7) {
    return;
  }
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf651c,0x2ccbe24c);
  }
  else {
    iVar3 = iRam20116644;
    if (*(int *)(iRam20116644 + 0x24) != 0) {
      func_0x0c596ec8();
      iVar3 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x24) = 0;
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      func_0x0c596ec8();
      iVar3 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x28) = 0;
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      func_0x0c597748();
      iVar3 = iRam20116644;
      *(undefined4 *)(iRam20116644 + 0x14) = 0;
    }
    if (*(int *)(iVar3 + 0x18) != 0) {
      FUN_0c88ebc8();
      *(undefined4 *)(iRam20116644 + 0x18) = 0;
    }
    iStack_20 = 0;
    iVar1 = FUN_0c85ab90(&iStack_20,aiStack_1c);
    iVar3 = iStack_20;
    if ((iVar1 == 0) && (iStack_20 != 0)) {
      func_0x0c5964b8(iStack_20,2);
      func_0x0c595e50(iVar3,0xc85ae59,7,0);
      iVar1 = iRam20116644;
      if (aiStack_1c[0] < 0x20c49c) {
        iVar4 = aiStack_1c[0] * 1000;
      }
      else {
        iVar4 = 0x7ffffd78;
        aiStack_1c[0] = 0x20c49b;
      }
      uVar2 = func_0x0c596ed8(&UNK_0c85aedd,iVar4,0);
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
      iVar1 = iRam20116644;
      uVar2 = func_0x0c596ed8(0xc85a1b1,6000,iVar3);
      *(undefined4 *)(iVar1 + 0x28) = uVar2;
    }
  }
  return;
}


