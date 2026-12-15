// FUN_0c2762cc @ 0xc2762cc  (thumb)

undefined4 FUN_0c2762cc(int *param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  int iVar12;
  code *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  code *pcStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  code *pcStack_30;
  
  iVar3 = func_0x0c5975d8(param_2);
  iVar12 = 0;
  pcVar15 = (char *)0x2cd8d0a0;
  while( true ) {
    while (iVar4 = FUN_0ca4edf8(pcVar15,0x2c), iVar4 == 0) {
      iVar4 = func_0x0c5975d8(pcVar15);
      if ((iVar3 == iVar4) &&
         (iVar5 = FUN_0ca4ed90(pcVar15,param_2,iVar3), iVar4 = iVar3, iVar5 == 0))
      goto LAB_0c276346;
      pcVar15 = pcVar15 + iVar4 + 1;
      iVar12 = iVar12 + 1;
      if (*pcVar15 == '\0') {
        return 0xfffffffe;
      }
    }
    if ((iVar3 == iVar4 - (int)pcVar15) && (iVar5 = FUN_0ca4ed90(pcVar15,param_2,iVar3), iVar5 == 0)
       ) break;
    pcVar15 = pcVar15 + (iVar4 - (int)pcVar15) + 1;
  }
LAB_0c276346:
  bVar19 = iVar12 == 0x18;
  uVar17 = iVar12 + 1;
  bVar2 = uVar17 == 0x37;
  piVar10 = param_1;
  if (param_3 != 0) {
    pcStack_48 = (code *)param_1[4];
    iStack_4c = param_1[3];
    iStack_34 = param_1[3];
    if (pcStack_48 == (code *)0x0) {
      pcStack_48 = (code *)0xc274949;
    }
    pcStack_30 = pcStack_48;
    uStack_50 = 0;
    iStack_38 = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
    piVar10 = &iStack_58;
  }
  pbVar11 = (byte *)0x2cd8c66c;
  uVar6 = 0xc0;
  iVar3 = 0;
  while( true ) {
    uVar9 = uVar6 & 0x7f;
    if (uVar9 < 0x60) {
      pbVar11 = pbVar11 + 1;
    }
    else if (uVar9 < 0x70) {
      pbVar14 = pbVar11 + 1;
      pbVar11 = pbVar11 + 2;
      uVar9 = ((uint)*pbVar14 | (uVar9 - 0x60) * 0x100) + 0x60;
    }
    else {
      puVar1 = (ushort *)(pbVar11 + 1);
      pbVar11 = pbVar11 + 3;
      uVar9 = ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8) | (uVar9 - 0x70) * 0x10000) + 0x1060;
    }
    iVar12 = iVar3 + 1 + uVar9;
    if (uVar6 >> 7 != 0) {
      if (uVar17 == *pbVar11) {
        iVar8 = piVar10[1];
        iVar4 = piVar10[2];
        iVar5 = *piVar10;
        iVar18 = iVar5 + 1;
        if ((iVar8 <= iVar18) && (iVar7 = iVar5 + 2, iVar8 < iVar7)) {
          iVar5 = (iVar8 * 3) / 2;
          if (iVar5 < iVar7) {
            iVar5 = iVar7;
          }
          iVar4 = (*(code *)piVar10[4])(piVar10[3],iVar4,iVar5 << 2);
          iVar8 = iStack_38;
          pcVar13 = pcStack_30;
          iVar18 = iStack_34;
          if (iVar4 == 0) goto LAB_0c276578;
          piVar10[1] = iVar5;
          piVar10[2] = iVar4;
          iVar5 = *piVar10;
          iVar18 = iVar5 + 1;
        }
        *piVar10 = iVar18;
        *(int *)(iVar4 + iVar5 * 4) = iVar3;
        iVar3 = *piVar10;
        *piVar10 = iVar3 + 1;
        *(int *)(piVar10[2] + iVar3 * 4) = iVar12;
      }
      pbVar11 = pbVar11 + 1;
    }
    if ((byte *)0x2cd8d09c < pbVar11) break;
    uVar6 = (uint)*pbVar11;
    iVar3 = iVar12;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar9 = 0xc1;
  uVar6 = 0x82;
  iVar3 = 0;
  pbVar11 = (byte *)0x2cd8c34c;
  do {
    pcVar13 = pcStack_30;
    iVar18 = iStack_34;
    iVar8 = iStack_38;
    iVar12 = iStack_40;
    iVar4 = iStack_3c;
    iVar5 = iStack_38;
    if (uVar6 < 0x80) {
      pbVar14 = pbVar11 + 1;
LAB_0c27648a:
      iVar7 = iVar3 + 1 + uVar6;
      if (!bVar19 && !bVar2) goto LAB_0c2764c8;
LAB_0c276490:
      if (uVar9 == 0) goto LAB_0c276496;
      iVar16 = iStack_40 + 2;
      if ((iStack_3c <= iStack_40 + 1) && (iStack_3c < iVar16)) {
        iVar4 = (iStack_3c * 3) / 2;
        if (iVar4 < iVar16) {
          iVar4 = iVar16;
        }
        iVar5 = (*pcStack_30)(iStack_34,iStack_38,iVar4 << 2);
        if (iVar5 == 0) goto LAB_0c276578;
      }
LAB_0c27652a:
      iStack_38 = iVar5;
      iStack_3c = iVar4;
      iStack_40 = iVar12 + 2;
      iVar4 = uVar9 + 1;
      *(int *)(iStack_38 + iVar12 * 4) = iVar3;
      pbVar11 = pbVar14 + iVar4;
      *(int *)(iStack_38 + iVar12 * 4 + 4) = iVar7;
      iVar3 = iVar7;
      iVar8 = iStack_38;
    }
    else {
      if (0xbf < uVar6) {
        uVar9 = (uint)pbVar11[3];
        pbVar14 = pbVar11 + 3;
        uVar6 = ((*(ushort *)(pbVar11 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar11 + 1) >> 8) |
                (uVar6 - 0xc0) * 0x10000) + 0x4080;
        goto LAB_0c27648a;
      }
      uVar6 = uVar9 | (uVar6 - 0x80) * 0x100;
      pbVar14 = pbVar11 + 2;
      uVar9 = (uint)*pbVar14;
      iVar7 = iVar3 + uVar6 + 0x81;
      if (bVar19 || bVar2) goto LAB_0c276490;
LAB_0c2764c8:
      if (uVar9 != 0) {
        pbVar11 = pbVar14;
        do {
          pbVar11 = pbVar11 + 1;
          if (*pbVar11 == uVar17) {
            iVar16 = iStack_40 + 2;
            if ((iStack_40 + 1 < iStack_3c) || (iVar16 <= iStack_3c)) goto LAB_0c27652a;
            iVar4 = (iStack_3c * 3) / 2;
            if (iVar4 < iVar16) {
              iVar4 = iVar16;
            }
            iVar5 = (*pcStack_30)(iStack_34,iStack_38,iVar4 << 2);
            if (iVar5 != 0) goto LAB_0c27652a;
            goto LAB_0c276578;
          }
        } while (pbVar11 != pbVar14 + uVar9);
      }
LAB_0c276496:
      iVar4 = uVar9 + 1;
      pbVar11 = pbVar14 + iVar4;
      iVar3 = iVar7;
    }
    iStack_38 = iVar8;
    if ((byte *)0x2cd8c66a < pbVar11) break;
    uVar6 = (uint)pbVar14[iVar4];
    uVar9 = (uint)pbVar11[1];
  } while( true );
  if (bVar19 || bVar2) {
    iVar3 = FUN_0c275c1c(&iStack_40);
    iVar8 = iStack_38;
    pcVar13 = pcStack_30;
    iVar18 = iStack_34;
    if (iVar3 != 0) goto LAB_0c276578;
    iVar3 = FUN_0c275984(param_1,piVar10[2],*piVar10,iStack_38,iStack_40,1);
  }
  else {
    iVar3 = FUN_0c274b50(param_1,piVar10[2],*piVar10,iVar8,iStack_40);
  }
  pcVar13 = pcStack_30;
  iVar18 = iStack_34;
  if (iVar3 == 0) {
    (*(code *)piVar10[4])(piVar10[3],piVar10[2],0);
    (*pcStack_30)(iStack_34,iVar8,0);
    return 0;
  }
LAB_0c276578:
  do {
    (*(code *)piVar10[4])(piVar10[3],piVar10[2],0);
    (*pcVar13)(iVar18,iVar8,0);
  } while( true );
}


