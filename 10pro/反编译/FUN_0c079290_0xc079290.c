// FUN_0c079290 @ 0xc079290  (thumb)

void FUN_0c079290(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar3 = FUN_0c0761ec(param_1,0x60001);
  if (((iVar3 == 0) && (iVar3 = FUN_0c07c538(param_1), iVar3 != 0)) &&
     (sVar2 = func_0x0c0c7f18(iVar3,0,0x16), sVar2 != 0)) {
    return;
  }
  iVar3 = FUN_0c07c538(param_1);
  uVar4 = func_0x0c0c7f18(param_1,0,8);
  uVar5 = func_0x0c0c7f18(param_1,0,9);
  if (iVar3 == 0) {
    FUN_0c0790c8(param_1,uVar4,uVar5);
    return;
  }
  iVar6 = FUN_0c077ba8(iVar3);
  iVar7 = FUN_0c077c28(iVar3);
  if (((uVar4 & 0x60000000) == 0x20000000) && (uVar10 = uVar4 & 0x9fffffff, (int)uVar10 < 0x7d1)) {
    if (1000 < (int)uVar10) {
      uVar10 = 1000 - uVar10;
    }
    uVar4 = (int)(uVar10 * iVar6) / 100;
  }
  uVar10 = uVar5 & 0x60000000;
  if ((uVar10 == 0x20000000) && (uVar8 = uVar5 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
    if (1000 < (int)uVar8) {
      uVar8 = 1000 - uVar8;
    }
    uVar10 = iVar7 * uVar8 * 0x51eb851f;
    uVar5 = (int)(iVar7 * uVar8) / 100;
  }
  uVar8 = func_0x0c0c7f18(param_1,0,0x6a,uVar10);
  uVar10 = func_0x0c0c7f18(param_1,0,0x6b);
  iVar11 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1;
  iVar12 = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1;
  if (((uVar8 & 0x60000000) == 0x20000000) && (uVar9 = uVar8 & 0x9fffffff, (int)uVar9 < 0x7d1)) {
    if (1000 < (int)uVar9) {
      uVar9 = 1000 - uVar9;
    }
    uVar8 = (int)(iVar11 * uVar9) / 100;
  }
  if (((uVar10 & 0x60000000) == 0x20000000) && (uVar9 = uVar10 & 0x9fffffff, (int)uVar9 < 0x7d1)) {
    if (1000 < (int)uVar9) {
      uVar9 = 1000 - uVar9;
    }
    uVar10 = (int)(iVar12 * uVar9) / 100;
  }
  iVar13 = uVar5 + uVar10;
  cVar1 = func_0x0c0c7f18(param_1,0,10);
  iVar14 = uVar4 + uVar8;
  if (cVar1 == '\0') {
    cVar1 = func_0x0c0c7f18(iVar3,0,0x27);
    if (cVar1 != '\x01') goto LAB_0c07939c;
LAB_0c0793d6:
    iVar14 = iVar14 + (iVar6 - iVar11);
  }
  else {
    switch(cVar1) {
    case '\x02':
      iVar14 = iVar14 + (iVar6 / 2 - iVar11 / 2);
      break;
    case '\x03':
      goto LAB_0c0793d6;
    case '\x04':
      iVar13 = iVar13 + (iVar7 - iVar12);
      break;
    case '\x05':
      iVar14 = iVar14 + (iVar6 / 2 - iVar11 / 2);
      iVar13 = iVar13 + (iVar7 - iVar12);
      break;
    case '\x06':
      iVar14 = iVar14 + (iVar6 - iVar11);
      iVar13 = iVar13 + (iVar7 - iVar12);
      break;
    case '\a':
      iVar13 = iVar13 + (iVar7 / 2 - iVar12 / 2);
      break;
    case '\b':
      iVar14 = iVar14 + (iVar6 - iVar11);
      iVar13 = iVar13 + (iVar7 / 2 - iVar12 / 2);
      break;
    case '\t':
      iVar14 = iVar14 + (iVar6 / 2 - iVar11 / 2);
      iVar13 = iVar13 + (iVar7 / 2 - iVar12 / 2);
    }
  }
LAB_0c07939c:
  FUN_0c0790c8(param_1,iVar14,iVar13);
  return;
}


