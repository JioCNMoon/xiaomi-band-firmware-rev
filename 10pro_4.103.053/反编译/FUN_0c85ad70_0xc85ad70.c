// FUN_0c85ad70 @ 0xc85ad70  (thumb)

void FUN_0c85ad70(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_20;
  int aiStack_1c [2];
  
  iVar5 = func_0x0c596998();
  iVar6 = func_0x0c597408(param_1);
  iVar7 = iRam20116644;
  if (iVar6 == 0) {
    iStack_20 = 0x2cdf6494;
    aiStack_1c[0] = 0x2ccbe4d4;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
  }
  else if ((iVar5 - 0xdU & 0xffff) < 2) {
    if (iVar5 == 0xe) {
      if (iRam20116644 != 0) {
        piVar1 = (int *)(iRam20116644 + 0x30);
        *(undefined1 *)(iRam20116644 + 0x2e) = 1;
        if (*piVar1 != 0) {
          (*(code *)0x1c065069)();
          return;
        }
        uVar4 = func_0x0c596ed8(&UNK_0c85b041,0x15e,iVar6);
        iVar5 = iRam20116644;
        *(undefined4 *)(iVar7 + 0x30) = uVar4;
        (*(code *)0x1c065045)(*(undefined4 *)(iVar5 + 0x30),1);
        return;
      }
    }
    else if ((iRam20116644 != 0) && (iVar7 = func_0x0c596df8(), iVar7 == 0)) {
      iVar7 = iRam20116644;
      if (*(int *)(iRam20116644 + 0x30) != 0) {
        func_0x0c596ec8();
        iVar7 = iRam20116644;
        *(undefined4 *)(iRam20116644 + 0x30) = 0;
      }
      cVar2 = *(char *)(iVar7 + 0x2c);
      cVar3 = *(char *)(iVar7 + 0x2d);
      *(undefined1 *)(iVar7 + 0x2e) = 0;
      *(undefined2 *)(iVar7 + 0x2c) = 0;
      if ((cVar2 != '\0') && (*(int *)(iVar7 + 4) != 0)) {
        FUN_0c85aaa0();
      }
      if ((cVar3 != '\0') && (*(int *)(iRam20116644 + 8) != 0)) {
        if (iRam20116644 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf651c,0x2ccbe24c);
        }
        else {
          iVar7 = iRam20116644;
          if (*(int *)(iRam20116644 + 0x24) != 0) {
            func_0x0c596ec8();
            iVar7 = iRam20116644;
            *(undefined4 *)(iRam20116644 + 0x24) = 0;
          }
          if (*(int *)(iVar7 + 0x28) != 0) {
            func_0x0c596ec8();
            iVar7 = iRam20116644;
            *(undefined4 *)(iRam20116644 + 0x28) = 0;
          }
          if (*(int *)(iVar7 + 0x14) != 0) {
            func_0x0c597748();
            iVar7 = iRam20116644;
            *(undefined4 *)(iRam20116644 + 0x14) = 0;
          }
          if (*(int *)(iVar7 + 0x18) != 0) {
            FUN_0c88ebc8();
            *(undefined4 *)(iRam20116644 + 0x18) = 0;
          }
          iStack_20 = 0;
          iVar5 = FUN_0c85ab90(&iStack_20,aiStack_1c);
          iVar7 = iStack_20;
          if ((iVar5 == 0) && (iStack_20 != 0)) {
            func_0x0c5964b8(iStack_20,2);
            func_0x0c595e50(iVar7,&UNK_0c85ae59,7,0);
            iVar5 = iRam20116644;
            if (aiStack_1c[0] < 0x20c49c) {
              iVar6 = aiStack_1c[0] * 1000;
            }
            else {
              iVar6 = 0x7ffffd78;
              aiStack_1c[0] = 0x20c49b;
            }
            uVar4 = func_0x0c596ed8(&UNK_0c85aedd,iVar6,0);
            *(undefined4 *)(iVar5 + 0x24) = uVar4;
            iVar5 = iRam20116644;
            uVar4 = func_0x0c596ed8(0xc85a1b1,6000,iVar7);
            *(undefined4 *)(iVar5 + 0x28) = uVar4;
          }
        }
        return;
      }
    }
  }
  return;
}


