// alipay_reset_all_3 @ 0xc85af48  (thumb)

void alipay_reset_all_3(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_20;
  int aiStack_1c [3];
  
  iVar5 = iRam20116644;
  if (iRam20116644 == 0) {
    aiStack_1c[1] = 0x2cdf65c8;
    aiStack_1c[2] = 0x2ccbe24c;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
    return;
  }
  pcVar1 = (char *)(iRam20116644 + 0x2e);
  *(undefined1 *)(iRam20116644 + 0x34) = 1;
  if (*pcVar1 == '\0') {
    if (*(int *)(iVar5 + 4) != 0) {
      FUN_0c85aaa0();
      iVar5 = iRam20116644;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      if (iRam20116644 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf651c,0x2ccbe24c);
      }
      else {
        iVar5 = iRam20116644;
        if (*(int *)(iRam20116644 + 0x24) != 0) {
          func_0x0c596ec8();
          iVar5 = iRam20116644;
          *(undefined4 *)(iRam20116644 + 0x24) = 0;
        }
        if (*(int *)(iVar5 + 0x28) != 0) {
          func_0x0c596ec8();
          iVar5 = iRam20116644;
          *(undefined4 *)(iRam20116644 + 0x28) = 0;
        }
        if (*(int *)(iVar5 + 0x14) != 0) {
          func_0x0c597748();
          iVar5 = iRam20116644;
          *(undefined4 *)(iRam20116644 + 0x14) = 0;
        }
        if (*(int *)(iVar5 + 0x18) != 0) {
          FUN_0c88ebc8();
          *(undefined4 *)(iRam20116644 + 0x18) = 0;
        }
        iStack_20 = 0;
        iVar2 = FUN_0c85ab90(&iStack_20,aiStack_1c);
        iVar5 = iStack_20;
        if ((iVar2 == 0) && (iStack_20 != 0)) {
          func_0x0c5964b8(iStack_20,2);
          func_0x0c595e50(iVar5,0xc85ae59,7,0);
          iVar2 = iRam20116644;
          if (aiStack_1c[0] < 0x20c49c) {
            iVar4 = aiStack_1c[0] * 1000;
          }
          else {
            iVar4 = 0x7ffffd78;
            aiStack_1c[0] = 0x20c49b;
          }
          uVar3 = func_0x0c596ed8(0xc85aedd,iVar4,0);
          *(undefined4 *)(iVar2 + 0x24) = uVar3;
          iVar2 = iRam20116644;
          uVar3 = func_0x0c596ed8(0xc85a1b1,6000,iVar5);
          *(undefined4 *)(iVar2 + 0x28) = uVar3;
        }
      }
      return;
    }
  }
  else {
    *(undefined2 *)(iVar5 + 0x2c) = 0x101;
  }
  return;
}


