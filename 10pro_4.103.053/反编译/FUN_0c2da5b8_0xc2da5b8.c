// FUN_0c2da5b8 @ 0xc2da5b8  (thumb)

void FUN_0c2da5b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = *param_1;
  iVar6 = param_1[1];
  iVar7 = -iVar2;
  if (iVar2 < iVar6) {
    if (iVar7 < iVar6) {
      iVar8 = 0x5a0000;
      iVar1 = iVar7;
      iVar7 = iVar6;
    }
    else {
      iVar1 = -iVar6;
      iVar8 = -0xb40000;
      if (0 < iVar6) {
        iVar8 = 0xb40000;
      }
    }
  }
  else if (iVar6 < iVar7) {
    iVar8 = -0x5a0000;
    iVar7 = -iVar6;
    iVar1 = iVar2;
  }
  else {
    iVar8 = 0;
    iVar1 = iVar6;
    iVar7 = iVar2;
  }
  iVar2 = 1;
  uVar9 = 1;
  piVar4 = (int *)0x2cd99744;
  do {
    while( true ) {
      iVar6 = iVar1 + iVar2 >> (uVar9 & 0xff);
      iVar3 = iVar7 + iVar2 >> (uVar9 & 0xff);
      piVar5 = piVar4 + 1;
      if (0 < iVar1) break;
      iVar1 = iVar1 + iVar3;
      iVar7 = iVar7 - iVar6;
      iVar8 = iVar8 - *piVar4;
      iVar2 = iVar2 << 1;
      uVar9 = uVar9 + 1;
      piVar4 = piVar5;
      if (piVar5 == (int *)0x2cd9979c) goto LAB_0c2da634;
    }
    iVar1 = iVar1 - iVar3;
    iVar7 = iVar7 + iVar6;
    iVar8 = iVar8 + *piVar4;
    iVar2 = iVar2 << 1;
    uVar9 = uVar9 + 1;
    piVar4 = piVar5;
  } while (piVar5 != (int *)0x2cd9979c);
LAB_0c2da634:
  if (iVar8 < 0) {
    *param_1 = iVar7;
    param_1[1] = -(8U - iVar8 & 0xfffffff0);
    return;
  }
  *param_1 = iVar7;
  param_1[1] = iVar8 + 8U & 0xfffffff0;
  return;
}


