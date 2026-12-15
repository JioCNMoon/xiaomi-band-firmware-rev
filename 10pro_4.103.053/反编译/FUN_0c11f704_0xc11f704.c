// FUN_0c11f704 @ 0xc11f704  (thumb)

int FUN_0c11f704(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *unaff_r11;
  int *piVar17;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_4 = param_2;
  }
  iVar6 = *(int *)(param_4 * 4 + 0x3c085cfc);
  if ((int)param_3 < (int)param_2) {
    iVar6 = *(int *)(iVar6 + param_2 * 4);
    uVar3 = param_3 + 1;
  }
  else {
    iVar6 = *(int *)(iVar6 + param_3 * 4);
    uVar3 = param_2;
  }
  iVar15 = param_3 + 1;
  if (iVar15 < (int)param_2) {
    iVar7 = param_2 << 2;
  }
  else {
    iVar7 = iVar15 * 4;
  }
  iVar16 = 0;
  uVar3 = FUN_0c11a42c(param_1,iVar6 + *(int *)(*(int *)(uVar3 * 4 + 0x3c085cfc) + iVar7));
  if ((int)param_2 < 3) {
    sVar9 = (short)param_3;
LAB_0c11f856:
    uVar13 = param_3 * 2 + 1;
    uVar8 = 0xffffffff;
    if (uVar3 < uVar13) {
      uVar8 = 0;
    }
    iVar6 = uVar3 - (uVar13 & uVar8);
    uVar3 = iVar6 + 1U >> 1;
    if (uVar3 != 0) {
      iVar6 = iVar6 + 1U + uVar3 * -2;
    }
    uVar2 = (sVar9 + (ushort)uVar8) - (short)uVar3 ^ (ushort)uVar8;
    uVar1 = (short)uVar3 - (short)iVar6 ^ -(short)iVar6;
    *unaff_r11 = (int)(short)uVar2;
    unaff_r11[1] = (int)(short)uVar1;
    return (int)(short)uVar1 * (int)(short)uVar1 + (int)(short)uVar2 * (int)(short)uVar2 + iVar16;
  }
  iVar6 = param_2 * 4;
  iVar7 = iVar6 + -4;
  piVar5 = unaff_r11 + 1;
  piVar17 = (int *)(iVar6 + 0x3c085cf8);
  uVar8 = param_3;
  uVar13 = param_2;
  if ((int)param_3 < (int)param_2) goto LAB_0c11f7c8;
  do {
    iVar10 = piVar17[1];
    uVar8 = *(uint *)(iVar10 + iVar15 * 4);
    uVar14 = 0xffffffff;
    if (uVar3 < uVar8) {
      uVar14 = 0;
    }
    uVar3 = uVar3 - (uVar14 & uVar8);
    piVar11 = piVar17;
    uVar8 = uVar13;
    if (uVar3 < *(uint *)(iVar10 + iVar6)) {
      do {
        uVar8 = uVar8 - 1;
        uVar4 = *(uint *)(*piVar11 + iVar6);
        piVar11 = piVar11 + -1;
      } while (uVar3 < uVar4);
    }
    else {
      iVar6 = iVar15 * 4 + -4;
      puVar12 = (uint *)(iVar10 + iVar6);
      uVar4 = *(uint *)(iVar10 + iVar6);
      uVar8 = param_3;
      while (uVar3 < uVar4) {
        puVar12 = puVar12 + -1;
        uVar8 = uVar8 - 1;
        uVar4 = *puVar12;
      }
    }
    uVar3 = uVar3 - uVar4;
    uVar4 = uVar8 & 0xffff;
    uVar2 = (ushort)uVar14 ^ ((short)param_3 + (ushort)uVar14) - (short)uVar8;
    piVar5[-1] = (int)(short)uVar2;
    iVar16 = (int)(short)uVar2 * (int)(short)uVar2 + iVar16;
    param_3 = uVar8;
    iVar6 = iVar7;
    while( true ) {
      sVar9 = (short)uVar4;
      uVar13 = uVar13 - 1;
      piVar5 = piVar5 + 1;
      piVar17 = piVar17 + -1;
      if (uVar13 == 2) {
        unaff_r11 = unaff_r11 + (param_2 - 2);
        goto LAB_0c11f856;
      }
      iVar7 = iVar6 + -4;
      iVar15 = param_3 + 1;
      uVar8 = param_3;
      if ((int)uVar13 <= (int)param_3) break;
LAB_0c11f7c8:
      uVar4 = *(uint *)(*(int *)(iVar15 * 4 + 0x3c085cfc) + iVar6);
      uVar14 = *(uint *)(*(int *)(uVar8 * 4 + 0x3c085cfc) + iVar6);
      param_3 = uVar8;
      if ((uVar3 < uVar14) || (uVar4 <= uVar3)) {
        uVar14 = 0xffffffff;
        if (uVar3 < uVar4) {
          uVar14 = 0;
        }
        uVar3 = uVar3 - (uVar14 & uVar4);
        piVar11 = (int *)((uVar8 + 0x3fffffff) * 4 + 0x3c085cfc);
        do {
          iVar15 = *piVar11;
          param_3 = param_3 - 1;
          piVar11 = piVar11 + -1;
        } while (uVar3 < *(uint *)(iVar15 + iVar6));
        uVar4 = param_3 & 0xffff;
        uVar2 = (ushort)uVar14 ^ ((short)uVar8 + (ushort)uVar14) - (short)param_3;
        uVar3 = uVar3 - *(uint *)(iVar15 + iVar6);
        piVar5[-1] = (int)(short)uVar2;
        iVar16 = (int)(short)uVar2 * (int)(short)uVar2 + iVar16;
        iVar6 = iVar7;
      }
      else {
        uVar3 = uVar3 - uVar14;
        uVar4 = uVar8 & 0xffff;
        piVar5[-1] = 0;
        iVar6 = iVar7;
      }
    }
  } while( true );
}


