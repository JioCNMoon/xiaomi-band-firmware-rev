// FUN_0c8b49e8 @ 0xc8b49e8  (thumb)

int FUN_0c8b49e8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint unaff_r6;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar4 = param_4;
  iVar3 = param_5;
  iVar1 = FUN_0ca4ef40(6,0,0x2ccc7934,0x2ccb1358,0x2cdfbe44,param_4,param_5);
  if (param_3 == (undefined4 *)0x0) {
    return iVar1;
  }
  if (param_3[0x1b] == 0) {
    return iVar1;
  }
  if (param_3[0x1c] == 0) {
    return iVar1;
  }
  if ((param_3[0x21] == 0) || (param_3[0x22] == 0)) {
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      iVar4 = FUN_0c9fbb04(3,0,0x2ccc796c,&stack0xffffffdc);
    }
    return iVar4;
  }
  uVar2 = func_0x0c596bc8();
  iVar1 = FUN_0c8d23c8(param_1,*param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int **)(iVar1 + 0x1c) == (int *)0x0) {
    return iVar1;
  }
  iVar6 = **(int **)(iVar1 + 0x1c);
  if (iVar6 == 0) {
    return iVar1;
  }
  if ((*(uint *)(iVar1 + 0xc) != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar11 = 0;
    piVar8 = (int *)(*(int *)(iVar1 + 0x10) + -4);
    do {
      piVar8 = piVar8 + 1;
      if (param_5 == *piVar8) {
        if (param_3[0x21] == 0) goto LAB_0c8b4c30;
        uVar13 = 0;
        goto LAB_0c8b4abe;
      }
      uVar11 = uVar11 + 1;
    } while (*(uint *)(iVar1 + 0xc) != uVar11);
  }
  FUN_0ca4ef40(4,0,0x2ccc5a58,0x2cc66bd0,0x2cdfbe44,iVar4,iVar3);
  goto code_r0x0c8d2404;
LAB_0c8b4b18:
  iVar6 = *(int *)(iVar3 + uVar14 * 8 + 4);
  uVar12 = *(undefined4 *)(iVar3 + uVar14 * 8);
  if (iVar1 == 0) {
LAB_0c8b4b4c:
    FUN_0c8d2404(param_1,*param_3,param_4);
    uVar2 = func_0x0c596b50(uVar2);
    iVar4 = FUN_0ca4ef40(6,0,0x2ccc7a10,0x2ccb1358,0x2cdfbe44,uVar2);
    return iVar4;
  }
  iVar10 = 0;
  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    if (*(int *)(param_3[0x1c] + 8 + iVar10) == iVar6) {
      iVar3 = FUN_0c8d23c8(param_1,uVar12,iVar6);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc7a44,0x2cc66bd0,0x2cdfbe34);
        uVar13 = *(uint *)(iVar4 + 8);
      }
      else if ((*(uint *)(iVar3 + 0xc) == 0) || (*(int *)(iVar3 + 0x10) == 0)) {
        FUN_0ca4ef40(3,0,0x2ccc7a68,0x2cc66bd0,0x2cdfbe34);
        FUN_0c8d2404(param_1,uVar12,iVar6);
        uVar13 = *(uint *)(iVar4 + 8);
      }
      else if (uVar11 < *(uint *)(iVar3 + 0xc)) {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + uVar11 * 4);
        iVar3 = uVar11 * 4;
        FUN_0c8d2404(param_1,uVar12,iVar6);
        if (-1 < iVar1) {
          iVar3 = param_3[0x1c] + iVar10;
        }
        if (-1 < iVar1) {
          *(int *)(iVar3 + 0xc) = iVar1;
        }
        uVar13 = *(uint *)(iVar4 + 8);
      }
      else {
        FUN_0c8d2404(param_1,uVar12,iVar6);
        uVar13 = *(uint *)(iVar4 + 8);
      }
      uVar14 = uVar14 + 1;
      if (uVar13 <= uVar14) goto LAB_0c8b4b4c;
      iVar1 = param_3[0x1b];
      iVar3 = *(int *)(iVar4 + 0xc);
      goto LAB_0c8b4b18;
    }
    iVar10 = iVar10 + 0x10;
  } while (iVar9 != iVar1);
  uVar14 = uVar14 + 1;
  if (uVar13 <= uVar14) goto LAB_0c8b4b4c;
  goto LAB_0c8b4b18;
  while (uVar13 = uVar13 + 1, uVar13 < (uint)param_3[0x21]) {
LAB_0c8b4abe:
    iVar1 = *(int *)(param_3[0x22] + uVar13 * 0x10 + 4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc79e0,0x2cc66bd0,0x2cdfbe44,uVar13,iVar3);
      goto code_r0x0c8d2404;
    }
    iVar1 = func_0x0c597140(iVar1,iVar6);
    if (iVar1 == 0) {
      if (-1 < (int)uVar13) {
        *(uint *)(param_3[0x22] + uVar13 * 0x10) = uVar11;
        iVar4 = param_3[0x22] + uVar13 * 0x10;
        uVar13 = *(uint *)(iVar4 + 8);
        if (uVar13 == 0) goto LAB_0c8b4b4c;
        iVar3 = *(int *)(iVar4 + 0xc);
        iVar1 = param_3[0x1b];
        uVar14 = 0;
        goto LAB_0c8b4b18;
      }
      break;
    }
  }
LAB_0c8b4c30:
  FUN_0ca4ef40(4,0,0x2ccc7998,0x2cc66bd0,0x2cdfbe44,iVar4,iVar3);
code_r0x0c8d2404:
  if (param_1 == 0) {
    iVar4 = FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0);
    return iVar4;
  }
  puVar5 = *(undefined4 **)(param_1 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0,0x2cdfec50);
  }
  else {
    iVar4 = FUN_0c8cb63c(*puVar5,param_4,&stack0xffffffe7);
    if (-1 < iVar4) {
      iVar4 = (unaff_r6 >> 0x18) + 1;
      piVar8 = (int *)puVar5[iVar4 * 2];
      while( true ) {
        if (puVar5 + iVar4 * 2 == piVar8) {
          return 0;
        }
        if (param_4 == piVar8[2]) break;
        piVar8 = (int *)*piVar8;
      }
      iVar4 = piVar8[3];
      piVar8[3] = iVar4 + -1;
      if (iVar4 + -1 != 0) {
        return 0;
      }
      piVar7 = (int *)piVar8[1];
      *(int **)(*piVar8 + 4) = piVar7;
      *piVar7 = *piVar8;
      *piVar8 = 0;
      piVar8[1] = 0;
      FUN_0c8cbbb0(unaff_r6 >> 0x18,piVar8[4]);
      FUN_0ca57f88(piVar8);
      return 0;
    }
  }
  return -1;
}


