// FUN_0c079362 @ 0xc079362  (thumb)

void FUN_0c079362(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  int iVar11;
  undefined4 *puVar12;
  
  uVar4 = *unaff_r4;
  iVar11 = unaff_r4[3];
  puVar12 = unaff_r4 + 4;
  iVar5 = FUN_0c07c538(puVar12,0xc079574,param_3,param_4,param_3,param_4);
  if (iVar5 != 0) {
    uVar6 = func_0x0c0c7f18(iVar5,uVar4,0x16);
    *(uint *)(iVar11 + 0x14) = uVar6;
    if ((uVar6 & 0xffff) != 0) {
      return;
    }
  }
  iVar5 = FUN_0c07c538(puVar12);
  uVar6 = func_0x0c0c7f18(puVar12,0,8);
  *(uint *)(iVar11 + 0x14) = uVar6;
  uVar1 = func_0x0c0c7f18(puVar12,0,9);
  *(uint *)(iVar11 + 0x14) = uVar1;
  if (iVar5 == 0) {
    FUN_0c0790c8(puVar12,uVar6,uVar1);
    return;
  }
  iVar2 = FUN_0c077ba8(iVar5);
  uVar4 = FUN_0c077c28(iVar5);
  *(undefined4 *)(iVar11 + 8) = uVar4;
  if (((uVar6 & 0x60000000) == 0x20000000) && (uVar10 = uVar6 & 0x9fffffff, (int)uVar10 < 0x7d1)) {
    if (1000 < (int)uVar10) {
      uVar10 = 1000 - uVar10;
    }
    uVar6 = (int)(uVar10 * iVar2) / 100;
  }
  uVar10 = uVar1 & 0x60000000;
  if ((uVar10 == 0x20000000) && (uVar3 = uVar1 & 0x9fffffff, (int)uVar3 < 0x7d1)) {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    iVar8 = *(int *)(iVar11 + 8) * uVar3;
    uVar10 = iVar8 * 0x51eb851f;
    uVar1 = iVar8 / 100;
  }
  uVar3 = func_0x0c0c7f18(puVar12,0,0x6a,uVar10);
  *(uint *)(iVar11 + 0x14) = uVar3;
  uVar10 = func_0x0c0c7f18(puVar12,0,0x6b);
  iVar8 = unaff_r4[0xc];
  iVar9 = unaff_r4[0xe];
  *(int *)(iVar11 + 0xc) = (unaff_r4[0xd] - unaff_r4[0xb]) + 1;
  *(int *)(iVar11 + 4) = (iVar9 - iVar8) + 1;
  *(uint *)(iVar11 + 0x14) = uVar10;
  if (((uVar3 & 0x60000000) == 0x20000000) && (uVar7 = uVar3 & 0x9fffffff, (int)uVar7 < 0x7d1)) {
    if (1000 < (int)uVar7) {
      uVar7 = 1000 - uVar7;
    }
    uVar3 = (int)(*(int *)(iVar11 + 0xc) * uVar7) / 100;
  }
  if (((uVar10 & 0x60000000) == 0x20000000) && (uVar7 = uVar10 & 0x9fffffff, (int)uVar7 < 0x7d1)) {
    if (1000 < (int)uVar7) {
      uVar7 = 1000 - uVar7;
    }
    uVar10 = (int)(*(int *)(iVar11 + 4) * uVar7) / 100;
  }
  iVar8 = uVar1 + uVar10;
  uVar1 = func_0x0c0c7f18(puVar12,0,10);
  iVar9 = uVar6 + uVar3;
  *(uint *)(iVar11 + 0x14) = uVar1;
  if ((uVar1 & 0xff) == 0) {
    uVar6 = func_0x0c0c7f18(iVar5,0,0x27);
    *(uint *)(iVar11 + 0x14) = uVar6;
    if ((uVar6 & 0xff) != 1) goto LAB_0c07939c;
LAB_0c0793d6:
    iVar9 = iVar9 + (iVar2 - *(int *)(iVar11 + 0xc));
  }
  else {
    switch(uVar1 & 0xff) {
    case 2:
      iVar9 = iVar9 + (iVar2 / 2 - *(int *)(iVar11 + 0xc) / 2);
      break;
    case 3:
      goto LAB_0c0793d6;
    case 4:
      iVar8 = iVar8 + (*(int *)(iVar11 + 8) - *(int *)(iVar11 + 4));
      break;
    case 5:
      iVar9 = iVar9 + (iVar2 / 2 - *(int *)(iVar11 + 0xc) / 2);
      iVar8 = iVar8 + (*(int *)(iVar11 + 8) - *(int *)(iVar11 + 4));
      break;
    case 6:
      iVar9 = iVar9 + (iVar2 - *(int *)(iVar11 + 0xc));
      iVar8 = iVar8 + (*(int *)(iVar11 + 8) - *(int *)(iVar11 + 4));
      break;
    case 7:
      iVar8 = iVar8 + (*(int *)(iVar11 + 8) / 2 - *(int *)(iVar11 + 4) / 2);
      break;
    case 8:
      iVar9 = iVar9 + (iVar2 - *(int *)(iVar11 + 0xc));
      iVar8 = iVar8 + (*(int *)(iVar11 + 8) / 2 - *(int *)(iVar11 + 4) / 2);
      break;
    case 9:
      iVar9 = iVar9 + (iVar2 / 2 - *(int *)(iVar11 + 0xc) / 2);
      iVar8 = iVar8 + (*(int *)(iVar11 + 8) / 2 - *(int *)(iVar11 + 4) / 2);
    }
  }
LAB_0c07939c:
  FUN_0c0790c8(puVar12,iVar9,iVar8);
  return;
}


