// FUN_0c140790 @ 0xc140790  (thumb)

void FUN_0c140790(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iStack_54;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar4 = FUN_0c13d758(param_1,0x60001);
  if (((iVar4 == 0) && (iVar4 = FUN_0c143f18(param_1), iVar4 != 0)) &&
     (uStack_2c = func_0x0c195d2c(iVar4,0,0x16), (uStack_2c & 0xffff) != 0)) {
    return;
  }
  iVar4 = FUN_0c143f18(param_1);
  uVar5 = func_0x0c195d2c(param_1,0,8);
  uStack_2c = uVar5;
  uVar6 = func_0x0c195d2c(param_1,0,9);
  uStack_2c = uVar6;
  if (iVar4 == 0) goto FUN_0c140534;
  iVar7 = FUN_0c13f4f0(iVar4);
  uStack_38 = FUN_0c13f554(iVar4);
  if (((uVar5 & 0x60000000) == 0x20000000) && (uVar11 = uVar5 & 0x9fffffff, (int)uVar11 < 0x7d1)) {
    if (1000 < (int)uVar11) {
      uVar11 = 1000 - uVar11;
    }
    uVar5 = (int)(uVar11 * iVar7) / 100;
  }
  uVar11 = uVar6 & 0x60000000;
  if ((uVar11 == 0x20000000) && (uVar1 = uVar6 & 0x9fffffff, (int)uVar1 < 0x7d1)) {
    if (1000 < (int)uVar1) {
      uVar1 = 1000 - uVar1;
    }
    uVar11 = uStack_38 * uVar1 * 0x51eb851f;
    uVar6 = (int)(uStack_38 * uVar1) / 100;
  }
  uVar11 = func_0x0c195d2c(param_1,0,0x6a,uVar11);
  uStack_2c = uVar11;
  uStack_2c = func_0x0c195d2c(param_1,0,0x6b);
  iStack_34 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1;
  iStack_3c = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1;
  if (((uVar11 & 0x60000000) == 0x20000000) && (uVar1 = uVar11 & 0x9fffffff, (int)uVar1 < 0x7d1)) {
    if (1000 < (int)uVar1) {
      uVar1 = 1000 - uVar1;
    }
    uVar11 = (int)(iStack_34 * uVar1) / 100;
  }
  uVar1 = uStack_2c;
  if (((uStack_2c & 0x60000000) == 0x20000000) &&
     (uVar12 = uStack_2c & 0x9fffffff, (int)uVar12 < 0x7d1)) {
    if (1000 < (int)uVar12) {
      uVar12 = 1000 - uVar12;
    }
    uVar1 = (int)(iStack_3c * uVar12) / 100;
  }
  uVar6 = uVar6 + uVar1;
  uStack_2c = func_0x0c195d2c(param_1,0,10);
  uVar5 = uVar5 + uVar11;
  if ((uStack_2c & 0xff) == 0) {
    uStack_2c = func_0x0c195d2c(iVar4,0,0x27);
    if ((uStack_2c & 0xff) != 1) goto FUN_0c140534;
LAB_0c1408d6:
    uVar5 = uVar5 + (iVar7 - iStack_34);
  }
  else {
    switch(uStack_2c & 0xff) {
    case 2:
      uVar5 = uVar5 + (iVar7 / 2 - iStack_34 / 2);
      break;
    case 3:
      goto LAB_0c1408d6;
    case 4:
      uVar6 = uVar6 + (uStack_38 - iStack_3c);
      break;
    case 5:
      uVar5 = uVar5 + (iVar7 / 2 - iStack_34 / 2);
      uVar6 = uVar6 + (uStack_38 - iStack_3c);
      break;
    case 6:
      uVar5 = uVar5 + (iVar7 - iStack_34);
      uVar6 = uVar6 + (uStack_38 - iStack_3c);
      break;
    case 7:
      uVar6 = uVar6 + ((int)uStack_38 / 2 - iStack_3c / 2);
      break;
    case 8:
      uVar5 = uVar5 + (iVar7 - iStack_34);
      uVar6 = uVar6 + ((int)uStack_38 / 2 - iStack_3c / 2);
      break;
    case 9:
      uVar5 = uVar5 + (iVar7 / 2 - iStack_34 / 2);
      uVar6 = uVar6 + ((int)uStack_38 / 2 - iStack_3c / 2);
    }
  }
FUN_0c140534:
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    iVar7 = FUN_0c13d740(param_1,0x40000);
    if (iVar7 == 0) {
      iStack_54 = *(int *)(iVar4 + 0x1c);
      iVar7 = FUN_0c1416dc(iVar4);
      iStack_54 = iStack_54 - iVar7;
      iVar7 = *(int *)(iVar4 + 0x20);
      iVar13 = FUN_0c1416f0(iVar4);
      iVar7 = iVar7 - iVar13;
    }
    else {
      iStack_54 = *(int *)(iVar4 + 0x1c);
      iVar7 = *(int *)(iVar4 + 0x20);
    }
    iStack_54 = uVar5 + iStack_54;
    uVar11 = func_0x0c195d2c(iVar4,0,0x30);
    uStack_38 = uVar11;
    uVar1 = func_0x0c195d2c(iVar4,0,0x34);
    uStack_38 = uVar1;
    uStack_38 = func_0x0c195d2c(iVar4,0,0x12);
    uVar5 = uStack_38;
    if ((uVar1 & 4) != 0) {
      uVar5 = uStack_38 + uVar11;
    }
    uStack_38 = func_0x0c195d2c(iVar4,0,0x10);
    uVar5 = iStack_54 + uVar5;
    uVar12 = uStack_38;
    if ((uVar1 & 2) != 0) {
      uVar12 = uStack_38 + uVar11;
    }
    uVar6 = uVar12 + uVar6 + iVar7;
  }
  iVar7 = uVar5 - *(int *)(param_1 + 0x1c);
  iVar13 = uVar6 - *(int *)(param_1 + 0x20);
  if (iVar7 != 0 || iVar13 != 0) {
    FUN_0c13fc14(param_1);
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar8 = *(int *)(param_1 + 0x20);
    iVar9 = *(int *)(param_1 + 0x24);
    iVar10 = *(int *)(param_1 + 0x28);
    iStack_48 = iVar2;
    iStack_44 = iVar8;
    iStack_40 = iVar9;
    iStack_3c = iVar10;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iStack_34 = *(int *)(iVar4 + 0x20);
      iStack_30 = *(int *)(iVar4 + 0x24);
      uStack_38 = *(uint *)(iVar4 + 0x1c);
      uStack_2c = *(int *)(iVar4 + 0x28);
      iVar2 = func_0x0c195d2c(iVar4,0,0x30);
      uVar5 = func_0x0c195d2c(iVar4,0,0x34);
      iVar8 = func_0x0c195d2c(iVar4,0,0x12);
      if ((uVar5 & 4) != 0) {
        iVar8 = iVar8 + iVar2;
      }
      iStack_54 = func_0x0c195d2c(iVar4,0,0x13);
      if ((uVar5 & 8) != 0) {
        iStack_54 = iStack_54 + iVar2;
      }
      iVar9 = func_0x0c195d2c(iVar4,0,0x10);
      if ((uVar5 & 2) != 0) {
        iVar9 = iVar9 + iVar2;
      }
      iVar10 = func_0x0c195d2c(iVar4,0,0x11,iVar9,iVar9);
      uStack_38 = uStack_38 + iVar8;
      iStack_30 = iStack_30 - iStack_54;
      iStack_34 = iStack_34 + iVar9;
      if ((uVar5 & 1) != 0) {
        iVar10 = iVar10 + iVar2;
      }
      uStack_2c = uStack_2c - iVar10;
      iVar3 = FUN_0c1731bc(&iStack_48,&uStack_38,0);
      if (iVar3 == 0) {
        FUN_0c14348c(iVar4);
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar8 = *(int *)(param_1 + 0x20);
      iVar9 = *(int *)(param_1 + 0x24);
      iVar10 = *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x1c) = iVar2 + iVar7;
    *(int *)(param_1 + 0x20) = iVar8 + iVar13;
    *(int *)(param_1 + 0x24) = iVar9 + iVar7;
    *(int *)(param_1 + 0x28) = iVar10 + iVar13;
    iVar2 = FUN_0c143fc0(param_1);
    if (iVar2 != 0) {
      iVar8 = 0;
      do {
        iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar8 * 4);
        iVar8 = iVar8 + 1;
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + iVar7;
        *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + iVar13;
        *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + iVar7;
        *(int *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + iVar13;
        FUN_0c13f734(iVar9,iVar7,iVar13,0);
      } while (iVar2 != iVar8);
    }
    if (iVar4 == 0) {
      FUN_0c13fc14(param_1);
      return;
    }
    func_0x0c196174(iVar4,0x28,param_1);
    FUN_0c13fc14(param_1);
    iVar7 = FUN_0c1731bc(param_1 + 0x1c,&uStack_38,0);
    if ((iVar3 != 0) || (iVar7 != 0)) {
      FUN_0c14348c(iVar4);
    }
  }
  return;
}


