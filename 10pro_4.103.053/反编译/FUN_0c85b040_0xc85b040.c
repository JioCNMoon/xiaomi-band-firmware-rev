// FUN_0c85b040 @ 0xc85b040  (thumb)

void FUN_0c85b040(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar5 = iRam20116644;
  if (iRam20116644 == 0) {
    uStack_18 = 0x2cdf647c;
LAB_0c85b092:
    uStack_14 = 0x2ccbe24c;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
  }
  else {
    iVar6 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iRam20116644 + 0x30) = 0;
    if (iVar6 != 0) {
      iVar4 = func_0x0c596df8(iVar6);
      iVar5 = iRam20116644;
      if (iVar4 != 0) {
        uVar3 = func_0x0c596ed8(0xc85b041,0x32,iVar6);
        iVar6 = iRam20116644;
        *(undefined4 *)(iVar5 + 0x30) = uVar3;
        (*(code *)0x1c065045)(*(undefined4 *)(iVar6 + 0x30),1);
        return;
      }
      if (iRam20116644 == 0) {
        uStack_18 = 0x2cdf6468;
        goto LAB_0c85b092;
      }
    }
    cVar1 = *(char *)(iVar5 + 0x2c);
    cVar2 = *(char *)(iVar5 + 0x2d);
    *(undefined1 *)(iVar5 + 0x2e) = 0;
    *(undefined2 *)(iVar5 + 0x2c) = 0;
    if ((cVar1 != '\0') && (*(int *)(iVar5 + 4) != 0)) {
      FUN_0c85aaa0();
    }
    if ((cVar2 != '\0') && (*(int *)(iRam20116644 + 8) != 0)) {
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
        iVar6 = FUN_0c85ab90(&iStack_20,&iStack_1c);
        iVar5 = iStack_20;
        if ((iVar6 == 0) && (iStack_20 != 0)) {
          func_0x0c5964b8(iStack_20,2);
          func_0x0c595e50(iVar5,0xc85ae59,7,0);
          iVar6 = iRam20116644;
          if (iStack_1c < 0x20c49c) {
            iVar4 = iStack_1c * 1000;
          }
          else {
            iVar4 = 0x7ffffd78;
            iStack_1c = 0x20c49b;
          }
          uVar3 = func_0x0c596ed8(0xc85aedd,iVar4,0);
          *(undefined4 *)(iVar6 + 0x24) = uVar3;
          iVar6 = iRam20116644;
          uVar3 = func_0x0c596ed8(0xc85a1b1,6000,iVar5);
          *(undefined4 *)(iVar6 + 0x28) = uVar3;
        }
      }
      return;
    }
  }
  return;
}


