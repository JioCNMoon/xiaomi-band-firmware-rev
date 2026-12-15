// FUN_0c8e9bac @ 0xc8e9bac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8e9bac(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
  uVar5 = 0xffffffff;
  if (iVar1 != 5) {
    iVar1 = FUN_0c1a5a10(param_2,0,auStack_84);
    if (iVar1 == 0) {
      FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef40);
      return;
    }
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar1 == 0) {
      uVar5 = 0xfffffffe;
    }
    if (iStack_80 == 0) {
      iVar1 = FUN_0c19fa08(param_2,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar5,iStack_80,0x2cccef40);
    return;
  }
  FUN_0c19e420(param_2,0xffffffff,0x2cbbe528);
  iVar1 = FUN_0c8e4078(param_2,0xffffffff);
  FUN_0c19d3c4(param_2,0xfffffffe);
  FUN_0c19e420(param_2,0xffffffff,0x2cc2659c);
  iVar2 = FUN_0c8e4078(param_2,0xffffffff);
  FUN_0c19d3c4(param_2,0xfffffffe);
  FUN_0c19e420(param_2,0xffffffff,0x2ccd0c4c);
  iVar3 = FUN_0c8e4078(param_2,0xffffffff);
  FUN_0c19d3c4(param_2,0xfffffffe);
  func_0x0c5974f0();
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c88d840(*(int *)(param_1 + 0x3c),iVar3 * 1000);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c88d840(*(int *)(param_1 + 0x38),iVar3 + iVar2 * 0x3c);
  }
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    return;
  }
  iVar2 = iVar2 + iVar1 * 0x3c;
  if (*(int *)(iVar3 + 100) == iVar2) {
    return;
  }
  iVar6 = *(int *)(iVar3 + 0x6c);
  iVar4 = *(int *)(iVar3 + 0x68);
  *(int *)(iVar3 + 100) = iVar2;
  iVar1 = *(int *)(iVar3 + 0x70);
  if (iVar6 != 0) {
    iVar7 = iVar2 - iVar4;
    if (iVar6 < 1) {
      if (iVar7 < iVar6) goto LAB_0c88d8c0;
      if (iVar2 <= iVar4) goto LAB_0c88d868;
    }
    else if (iVar6 < iVar7) {
LAB_0c88d8c0:
      iVar1 = iVar1 + *(int *)(iVar3 + 0x74);
    }
    else if (iVar4 <= iVar2) {
LAB_0c88d868:
      iVar1 = (iVar7 * *(int *)(iVar3 + 0x74)) / iVar6 + iVar1;
    }
    iVar6 = iVar1;
    if (iVar6 < 0xe10) {
      if (iVar6 < 0) {
        do {
          iVar6 = iVar6 + 0xe10;
        } while (iVar6 < 0);
        iVar1 = func_0x0c596750(iVar3);
        if (iVar1 == iVar6) {
          return;
        }
        goto LAB_0c88d88c;
      }
    }
    else {
      do {
        iVar6 = iVar6 + -0xe10;
      } while (0xe0f < iVar6);
    }
  }
  iVar1 = func_0x0c596750(iVar3);
  if (iVar1 == iVar6) {
    return;
  }
LAB_0c88d88c:
  (*(code *)0x1c0733f5)(iVar3,iVar6);
  return;
}


