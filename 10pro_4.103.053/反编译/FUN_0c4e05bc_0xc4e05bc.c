// FUN_0c4e05bc @ 0xc4e05bc  (thumb)

void FUN_0c4e05bc(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int *piVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  int *unaff_r7;
  int unaff_r8;
  undefined1 *puVar28;
  byte *pbVar29;
  int unaff_r11;
  undefined4 *puVar30;
  bool bVar31;
  
  unaff_r7[5] = 1;
  pbVar12 = (byte *)unaff_r7[8];
  pbVar29 = pbVar12 + 0xc;
  bVar2 = *pbVar12;
  pbVar23 = (byte *)(bVar2 & 1);
  if ((bVar2 & 1) == 0) {
    uVar26 = (uint)(bVar2 >> 1);
    iVar6 = unaff_r7[8] + 1;
  }
  else {
    uVar26 = *(uint *)(pbVar12 + 4);
    iVar6 = *(int *)(pbVar12 + 8);
  }
  iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar26);
  iVar7 = unaff_r7[8];
  bVar1 = *(byte *)(iVar7 + 0xc);
  if (iVar6 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar4 = (uint)(bVar1 >> 1);
      iVar6 = unaff_r7[8] + 0xd;
    }
    else {
      uVar4 = *(uint *)(unaff_r7[8] + 0x10);
      iVar6 = *(int *)(unaff_r7[8] + 0x14);
    }
    iVar6 = FUN_0c4de168(unaff_r7[6],iVar6,uVar4);
    piVar9 = unaff_r7 + 0xf;
    if (iVar6 < 0) {
      piVar20 = (int *)unaff_r7[6];
      pbVar23 = (byte *)unaff_r7[8];
      iVar6 = *(int *)(pbVar23 + 4);
      iVar7 = *(int *)(pbVar23 + 8);
      *piVar9 = *(int *)pbVar23;
      unaff_r7[0x10] = iVar6;
      unaff_r7[0x11] = iVar7;
      iVar6 = piVar20[1];
      iVar7 = piVar20[2];
      *(int *)pbVar23 = *piVar20;
      *(int *)(pbVar23 + 4) = iVar6;
      *(int *)(pbVar23 + 8) = iVar7;
      iVar6 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *piVar20 = *piVar9;
      piVar20[1] = iVar6;
      piVar20[2] = iVar7;
    }
    else {
      piVar20 = (int *)unaff_r7[8];
      unaff_r7[7] = (int)piVar9;
      iVar6 = piVar20[1];
      iVar7 = piVar20[2];
      *piVar9 = *piVar20;
      unaff_r7[0x10] = iVar6;
      unaff_r7[0x11] = iVar7;
      iVar6 = *(int *)(pbVar12 + 0x10);
      iVar7 = *(int *)(pbVar12 + 0x14);
      *piVar20 = *(int *)pbVar29;
      piVar20[1] = iVar6;
      piVar20[2] = iVar7;
      iVar6 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *(int *)pbVar29 = *piVar9;
      *(int *)(pbVar12 + 0x10) = iVar6;
      *(int *)(pbVar12 + 0x14) = iVar7;
      if ((bVar2 & 1) == 0) {
        iVar6 = unaff_r7[8] + 0xd;
      }
      else {
        iVar6 = piVar20[5];
      }
      iVar6 = FUN_0c4de168(unaff_r7[6],iVar6,uVar26);
      if (iVar6 < 0) {
        uVar8 = *(undefined4 *)(pbVar12 + 0x10);
        uVar13 = *(undefined4 *)(pbVar12 + 0x14);
        puVar18 = (undefined4 *)unaff_r7[7];
        pbVar23 = (byte *)unaff_r7[6];
        *puVar18 = *(undefined4 *)pbVar29;
        puVar18[1] = uVar8;
        puVar18[2] = uVar13;
        uVar8 = *(undefined4 *)(pbVar23 + 4);
        uVar13 = *(undefined4 *)(pbVar23 + 8);
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar23;
        *(undefined4 *)(pbVar12 + 0x10) = uVar8;
        *(undefined4 *)(pbVar12 + 0x14) = uVar13;
        uVar8 = puVar18[1];
        uVar13 = puVar18[2];
        *(undefined4 *)pbVar23 = *puVar18;
        *(undefined4 *)(pbVar23 + 4) = uVar8;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      iVar6 = unaff_r7[8] + 0xd;
    }
    else {
      uVar26 = *(uint *)(iVar7 + 0x10);
      iVar6 = *(int *)(iVar7 + 0x14);
    }
    iVar6 = FUN_0c4de168(unaff_r7[6],iVar6,uVar26);
    if (iVar6 < 0) {
      iVar6 = *(int *)(pbVar12 + 0x10);
      iVar7 = *(int *)(pbVar12 + 0x14);
      piVar9 = unaff_r7 + 0xf;
      *piVar9 = *(int *)pbVar29;
      unaff_r7[0x10] = iVar6;
      unaff_r7[0x11] = iVar7;
      pbVar23 = (byte *)unaff_r7[6];
      unaff_r7[7] = (int)piVar9;
      uVar8 = *(undefined4 *)(pbVar23 + 4);
      uVar13 = *(undefined4 *)(pbVar23 + 8);
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar23;
      *(undefined4 *)(pbVar12 + 0x10) = uVar8;
      *(undefined4 *)(pbVar12 + 0x14) = uVar13;
      iVar6 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *(int *)pbVar23 = *piVar9;
      *(int *)(pbVar23 + 4) = iVar6;
      *(int *)(pbVar23 + 8) = iVar7;
      pbVar19 = (byte *)unaff_r7[8];
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar19 + 4);
        iVar6 = *(int *)(pbVar19 + 8);
      }
      else {
        uVar26 = (uint)(*pbVar19 >> 1);
        iVar6 = unaff_r7[8] + 1;
      }
      iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar26);
      if (iVar6 < 0) {
        pbVar23 = (byte *)unaff_r7[7];
        puVar18 = (undefined4 *)unaff_r7[8];
        uVar8 = puVar18[1];
        uVar13 = puVar18[2];
        *(undefined4 *)pbVar23 = *puVar18;
        *(undefined4 *)(pbVar23 + 4) = uVar8;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
        uVar8 = *(undefined4 *)(pbVar12 + 0x10);
        uVar13 = *(undefined4 *)(pbVar12 + 0x14);
        *puVar18 = *(undefined4 *)pbVar29;
        puVar18[1] = uVar8;
        puVar18[2] = uVar13;
        uVar8 = *(undefined4 *)(pbVar23 + 4);
        uVar13 = *(undefined4 *)(pbVar23 + 8);
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar23;
        *(undefined4 *)(pbVar12 + 0x10) = uVar8;
        *(undefined4 *)(pbVar12 + 0x14) = uVar13;
      }
    }
  }
LAB_0c4e042c:
  unaff_r7[10] = unaff_r7[4];
  if (unaff_r7[5] != 0) {
    return;
  }
LAB_0c4ded70:
  iVar6 = unaff_r7[10] - unaff_r7[0xb];
  uVar26 = unaff_r8 * (iVar6 >> 2);
  switch(uVar26) {
  case 0:
  case 1:
    return;
  case 2:
    pbVar23 = (byte *)unaff_r7[0xb];
    piVar9 = (int *)(unaff_r7[10] + -0xc);
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar23 + 4);
      pbVar12 = *(byte **)(pbVar23 + 8);
    }
    else {
      pbVar12 = pbVar23 + 1;
      uVar26 = (uint)(*pbVar23 >> 1);
    }
    iVar6 = FUN_0c4de168(piVar9,pbVar12,uVar26);
    if (-1 < iVar6) {
      return;
    }
    goto LAB_0c4dee90;
  case 3:
    pbVar12 = (byte *)unaff_r7[0xb];
    iVar6 = unaff_r7[10];
    bVar2 = *pbVar12;
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      pbVar23 = (byte *)(uint)(bVar2 >> 1);
    }
    piVar9 = (int *)(iVar6 + -0xc);
    if (bVar31) {
      pbVar29 = pbVar12 + 1;
    }
    else {
      pbVar23 = *(byte **)(pbVar12 + 4);
      pbVar29 = *(byte **)(pbVar12 + 8);
    }
    if ((int)((uint)pbVar12[0xc] << 0x1f) < 0) {
      pbVar19 = *(byte **)(pbVar12 + 0x10);
      pbVar12 = *(byte **)(pbVar12 + 0x14);
    }
    else {
      pbVar19 = (byte *)(uint)(pbVar12[0xc] >> 1);
      pbVar12 = pbVar12 + 0xd;
    }
    pbVar24 = pbVar23;
    if (pbVar19 <= pbVar23) {
      pbVar24 = pbVar19;
    }
    iVar7 = FUN_0ca4ed90(pbVar12,pbVar29,pbVar24);
    if (iVar7 == 0) {
      if (pbVar19 < pbVar23) {
LAB_0c4df172:
        iVar7 = FUN_0c4de168(piVar9,pbVar12,pbVar19);
        if (-1 < iVar7) {
          piVar20 = (int *)unaff_r7[0xb];
          piVar16 = unaff_r7 + 0xf;
          iVar7 = piVar20[1];
          iVar3 = piVar20[2];
          *piVar16 = *piVar20;
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar3;
          piVar14 = piVar20 + 3;
          *piVar20 = *piVar14;
          piVar20[1] = piVar20[4];
          piVar20[2] = piVar20[5];
          iVar7 = unaff_r7[0x10];
          iVar3 = unaff_r7[0x11];
          *piVar14 = *piVar16;
          piVar20[4] = iVar7;
          piVar20[5] = iVar3;
          if ((bVar2 & 1) == 0) {
            iVar7 = (int)piVar20 + 0xd;
          }
          else {
            iVar7 = piVar20[5];
          }
          iVar7 = FUN_0c4de168(piVar9,iVar7,pbVar23);
          if (-1 < iVar7) {
            return;
          }
          iVar7 = piVar20[4];
          iVar3 = piVar20[5];
          *piVar16 = *piVar14;
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar3;
          iVar7 = *(int *)(iVar6 + -8);
          iVar3 = *(int *)(iVar6 + -4);
          *piVar14 = *piVar9;
          piVar20[4] = iVar7;
          piVar20[5] = iVar3;
          iVar7 = unaff_r7[0x10];
          iVar3 = unaff_r7[0x11];
          *piVar9 = *piVar16;
          *(int *)(iVar6 + -8) = iVar7;
          *(int *)(iVar6 + -4) = iVar3;
          return;
        }
LAB_0c4dee90:
        piVar20 = (int *)unaff_r7[0xb];
        iVar6 = piVar20[1];
        iVar7 = piVar20[2];
        unaff_r7[0xf] = *piVar20;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = piVar9[1];
        iVar7 = piVar9[2];
        *piVar20 = *piVar9;
        piVar20[1] = iVar6;
        piVar20[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *piVar9 = unaff_r7[0xf];
        piVar9[1] = iVar6;
        piVar9[2] = iVar7;
        return;
      }
    }
    else if (iVar7 < 0) goto LAB_0c4df172;
    iVar7 = FUN_0c4de168(piVar9,pbVar12,pbVar19);
    if (-1 < iVar7) {
      return;
    }
    pbVar23 = (byte *)unaff_r7[0xb];
    pbVar24 = pbVar23 + 0xc;
    iVar7 = *(int *)(pbVar23 + 0x10);
    iVar3 = *(int *)(pbVar23 + 0x14);
    unaff_r7[0xf] = *(int *)pbVar24;
    unaff_r7[0x10] = iVar7;
    unaff_r7[0x11] = iVar3;
    uVar8 = *(undefined4 *)(iVar6 + -8);
    uVar13 = *(undefined4 *)(iVar6 + -4);
    *(int *)pbVar24 = *piVar9;
    *(undefined4 *)(pbVar23 + 0x10) = uVar8;
    *(undefined4 *)(pbVar23 + 0x14) = uVar13;
    iVar7 = unaff_r7[0x10];
    iVar3 = unaff_r7[0x11];
    *piVar9 = unaff_r7[0xf];
    *(int *)(iVar6 + -8) = iVar7;
    *(int *)(iVar6 + -4) = iVar3;
    if (-1 < (int)((uint)*pbVar23 << 0x1f)) {
      pbVar12 = (byte *)(unaff_r7[0xb] + 1);
      uVar26 = (uint)(*pbVar23 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 4:
    pbVar23 = (byte *)unaff_r7[0xb];
    pbVar12 = pbVar23 + 0x18;
    bVar1 = *pbVar23;
    bVar2 = pbVar23[0xc];
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      pbVar29 = pbVar23 + 1;
    }
    else {
      uVar26 = *(uint *)(pbVar23 + 4);
      pbVar29 = *(byte **)(pbVar23 + 8);
    }
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      bVar2 = bVar2 >> 1;
    }
    uVar4 = (uint)bVar2;
    if (bVar31) {
      pbVar19 = pbVar23 + 0xd;
    }
    else {
      uVar4 = *(uint *)(pbVar23 + 0x10);
      pbVar19 = *(byte **)(pbVar23 + 0x14);
    }
    uVar11 = uVar26;
    if (uVar4 <= uVar26) {
      uVar11 = uVar4;
    }
    pbVar24 = pbVar23 + 0xc;
    iVar6 = FUN_0ca4ed90(pbVar19,pbVar29,uVar11);
    if (iVar6 == 0) {
      if (uVar26 <= uVar4) goto LAB_0c4defa8;
LAB_0c4df10c:
      iVar6 = FUN_0c4de168(pbVar12,pbVar19,uVar4);
      if (iVar6 < 0) {
        piVar9 = (int *)unaff_r7[0xb];
        iVar6 = piVar9[1];
        iVar7 = piVar9[2];
        unaff_r7[0xf] = *piVar9;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = *(int *)(pbVar23 + 0x1c);
        iVar7 = *(int *)(pbVar23 + 0x20);
        *piVar9 = *(int *)pbVar12;
        piVar9[1] = iVar6;
        piVar9[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar12 = unaff_r7[0xf];
        *(int *)(pbVar23 + 0x1c) = iVar6;
        *(int *)(pbVar23 + 0x20) = iVar7;
      }
      else {
        piVar9 = (int *)unaff_r7[0xb];
        piVar20 = unaff_r7 + 0xf;
        iVar6 = piVar9[1];
        iVar7 = piVar9[2];
        *piVar20 = *piVar9;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = *(int *)(pbVar23 + 0x10);
        iVar7 = *(int *)(pbVar23 + 0x14);
        *piVar9 = *(int *)pbVar24;
        piVar9[1] = iVar6;
        piVar9[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar20;
        *(int *)(pbVar23 + 0x10) = iVar6;
        *(int *)(pbVar23 + 0x14) = iVar7;
        if ((bVar1 & 1) == 0) {
          iVar6 = (int)piVar9 + 0xd;
        }
        else {
          iVar6 = piVar9[5];
        }
        iVar6 = FUN_0c4de168(pbVar12,iVar6,uVar26);
        if (iVar6 < 0) {
          iVar6 = *(int *)(pbVar23 + 0x10);
          iVar7 = *(int *)(pbVar23 + 0x14);
          *piVar20 = *(int *)pbVar24;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar12;
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
          *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar12 = *piVar20;
          *(int *)(pbVar23 + 0x1c) = iVar6;
          *(int *)(pbVar23 + 0x20) = iVar7;
        }
      }
    }
    else {
      if (iVar6 < 0) goto LAB_0c4df10c;
LAB_0c4defa8:
      iVar6 = FUN_0c4de168(pbVar12,pbVar19,uVar4);
      if (iVar6 < 0) {
        piVar9 = unaff_r7 + 0xf;
        iVar6 = *(int *)(pbVar23 + 0x10);
        iVar7 = *(int *)(pbVar23 + 0x14);
        *piVar9 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar12;
        *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
        *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar12 = *piVar9;
        *(int *)(pbVar23 + 0x1c) = iVar6;
        *(int *)(pbVar23 + 0x20) = iVar7;
        iVar6 = FUN_0c4de168(pbVar24,pbVar29,uVar26);
        if (iVar6 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar6 = piVar20[1];
          iVar7 = piVar20[2];
          *piVar9 = *piVar20;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          iVar6 = *(int *)(pbVar23 + 0x10);
          iVar7 = *(int *)(pbVar23 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar6;
          piVar20[2] = iVar7;
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar9;
          *(int *)(pbVar23 + 0x10) = iVar6;
          *(int *)(pbVar23 + 0x14) = iVar7;
        }
      }
    }
    iVar6 = unaff_r7[0xb];
    uVar26 = (uint)*(byte *)(iVar6 + 0x18);
    bVar31 = (*(byte *)(iVar6 + 0x18) & 1) != 0;
    if (bVar31) {
      uVar26 = *(uint *)(iVar6 + 0x1c);
      iVar6 = *(int *)(iVar6 + 0x20);
    }
    else {
      iVar6 = iVar6 + 0x19;
    }
    iVar7 = unaff_r7[10];
    if (!bVar31) {
      uVar26 = uVar26 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
      uVar4 = *(uint *)(iVar7 + -8);
      iVar7 = *(int *)(iVar7 + -4);
    }
    else {
      uVar4 = (uint)(*(byte *)(iVar7 + -0xc) >> 1);
      iVar7 = iVar7 + -0xb;
    }
    uVar11 = uVar26;
    if (uVar4 <= uVar26) {
      uVar11 = uVar4;
    }
    iVar6 = FUN_0ca4ed90(iVar7,iVar6,uVar11);
    if (iVar6 == 0) {
      if (uVar26 <= uVar4) {
        return;
      }
    }
    else if (-1 < iVar6) {
      return;
    }
    piVar9 = unaff_r7 + 0xf;
    iVar6 = *(int *)(pbVar23 + 0x1c);
    iVar7 = *(int *)(pbVar23 + 0x20);
    *piVar9 = *(int *)pbVar12;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    iVar3 = unaff_r7[10];
    uVar8 = *(undefined4 *)(iVar3 + -8);
    uVar13 = *(undefined4 *)(iVar3 + -4);
    *(int *)pbVar12 = *(int *)(iVar3 + -0xc);
    *(undefined4 *)(pbVar23 + 0x1c) = uVar8;
    *(undefined4 *)(pbVar23 + 0x20) = uVar13;
    iVar6 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)(iVar3 + -0xc) = *piVar9;
    *(int *)(iVar3 + -8) = iVar6;
    *(int *)(iVar3 + -4) = iVar7;
    iVar6 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar6 + 0x10);
      iVar7 = *(int *)(iVar6 + 0x14);
    }
    else {
      iVar7 = iVar6 + 0xd;
      uVar26 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
    }
    iVar6 = FUN_0c4de168(pbVar12,iVar7,uVar26);
    if (-1 < iVar6) {
      return;
    }
    iVar6 = *(int *)(pbVar23 + 0x10);
    iVar7 = *(int *)(pbVar23 + 0x14);
    *piVar9 = *(int *)pbVar24;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar12;
    *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
    *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
    iVar6 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar12 = *piVar9;
    *(int *)(pbVar23 + 0x1c) = iVar6;
    *(int *)(pbVar23 + 0x20) = iVar7;
    pbVar23 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)*pbVar23 << 0x1f)) {
      pbVar12 = pbVar23 + 1;
      uVar26 = (uint)(*pbVar23 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 5:
    pbVar23 = (byte *)unaff_r7[0xb];
    pbVar12 = pbVar23 + 0x24;
    bVar1 = *pbVar23;
    bVar2 = pbVar23[0xc];
    if ((bVar1 & 1) == 0) {
      pbVar29 = pbVar23 + 1;
      uVar26 = (uint)(bVar1 >> 1);
    }
    else {
      uVar26 = *(uint *)(pbVar23 + 4);
      pbVar29 = *(byte **)(pbVar23 + 8);
    }
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      bVar2 = bVar2 >> 1;
    }
    uVar4 = (uint)bVar2;
    pbVar24 = pbVar23 + 0xc;
    pbVar19 = pbVar23 + 0x18;
    if (bVar31) {
      pbVar15 = pbVar23 + 0xd;
    }
    else {
      uVar4 = *(uint *)(pbVar23 + 0x10);
      pbVar15 = *(byte **)(pbVar23 + 0x14);
    }
    uVar11 = uVar26;
    if (uVar4 <= uVar26) {
      uVar11 = uVar4;
    }
    unaff_r7[9] = (int)pbVar15;
    iVar6 = FUN_0ca4ed90(pbVar15,pbVar29,uVar11);
    if (iVar6 == 0) {
      if (uVar26 <= uVar4) goto LAB_0c4dedee;
LAB_0c4df268:
      iVar6 = FUN_0c4de168(pbVar19,unaff_r7[9],uVar4);
      if (iVar6 < 0) {
        piVar9 = (int *)unaff_r7[0xb];
        iVar6 = piVar9[1];
        iVar7 = piVar9[2];
        unaff_r7[0xf] = *piVar9;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = *(int *)(pbVar23 + 0x1c);
        iVar7 = *(int *)(pbVar23 + 0x20);
        *piVar9 = *(int *)pbVar19;
        piVar9[1] = iVar6;
        piVar9[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar19 = unaff_r7[0xf];
        *(int *)(pbVar23 + 0x1c) = iVar6;
        *(int *)(pbVar23 + 0x20) = iVar7;
      }
      else {
        piVar9 = (int *)unaff_r7[0xb];
        piVar20 = unaff_r7 + 0xf;
        iVar6 = piVar9[1];
        iVar7 = piVar9[2];
        *piVar20 = *piVar9;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = *(int *)(pbVar23 + 0x10);
        iVar7 = *(int *)(pbVar23 + 0x14);
        *piVar9 = *(int *)pbVar24;
        piVar9[1] = iVar6;
        piVar9[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar20;
        *(int *)(pbVar23 + 0x10) = iVar6;
        *(int *)(pbVar23 + 0x14) = iVar7;
        if ((bVar1 & 1) == 0) {
          iVar6 = (int)piVar9 + 0xd;
        }
        else {
          iVar6 = piVar9[5];
        }
        iVar6 = FUN_0c4de168(pbVar19,iVar6,uVar26);
        if (iVar6 < 0) {
          iVar6 = *(int *)(pbVar23 + 0x10);
          iVar7 = *(int *)(pbVar23 + 0x14);
          *piVar20 = *(int *)pbVar24;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
          *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar19 = *piVar20;
          *(int *)(pbVar23 + 0x1c) = iVar6;
          *(int *)(pbVar23 + 0x20) = iVar7;
        }
      }
    }
    else {
      if (iVar6 < 0) goto LAB_0c4df268;
LAB_0c4dedee:
      iVar6 = FUN_0c4de168(pbVar19,unaff_r7[9],uVar4);
      if (iVar6 < 0) {
        piVar9 = unaff_r7 + 0xf;
        iVar6 = *(int *)(pbVar23 + 0x10);
        iVar7 = *(int *)(pbVar23 + 0x14);
        *piVar9 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
        *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar19 = *piVar9;
        *(int *)(pbVar23 + 0x1c) = iVar6;
        *(int *)(pbVar23 + 0x20) = iVar7;
        iVar6 = FUN_0c4de168(pbVar24,pbVar29,uVar26);
        if (iVar6 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar6 = piVar20[1];
          iVar7 = piVar20[2];
          *piVar9 = *piVar20;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          iVar6 = *(int *)(pbVar23 + 0x10);
          iVar7 = *(int *)(pbVar23 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar6;
          piVar20[2] = iVar7;
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar9;
          *(int *)(pbVar23 + 0x10) = iVar6;
          *(int *)(pbVar23 + 0x14) = iVar7;
        }
      }
    }
    iVar6 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar6 + 0x1c);
      iVar6 = *(int *)(iVar6 + 0x20);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
      iVar6 = unaff_r7[0xb] + 0x19;
    }
    iVar6 = FUN_0c4de168(pbVar12,iVar6,uVar26);
    if (iVar6 < 0) {
      piVar9 = unaff_r7 + 0xf;
      iVar6 = *(int *)(pbVar23 + 0x1c);
      iVar7 = *(int *)(pbVar23 + 0x20);
      *piVar9 = *(int *)pbVar19;
      unaff_r7[0x10] = iVar6;
      unaff_r7[0x11] = iVar7;
      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar12;
      *(undefined4 *)(pbVar23 + 0x1c) = *(undefined4 *)(pbVar23 + 0x28);
      *(undefined4 *)(pbVar23 + 0x20) = *(undefined4 *)(pbVar23 + 0x2c);
      iVar6 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *(int *)pbVar12 = *piVar9;
      *(int *)(pbVar23 + 0x28) = iVar6;
      *(int *)(pbVar23 + 0x2c) = iVar7;
      iVar6 = unaff_r7[0xb];
      if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
        uVar26 = *(uint *)(iVar6 + 0x10);
        iVar6 = *(int *)(iVar6 + 0x14);
      }
      else {
        uVar26 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
        iVar6 = unaff_r7[0xb] + 0xd;
      }
      iVar6 = FUN_0c4de168(pbVar19,iVar6,uVar26);
      if (iVar6 < 0) {
        iVar6 = *(int *)(pbVar23 + 0x10);
        iVar7 = *(int *)(pbVar23 + 0x14);
        *piVar9 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
        *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar19 = *piVar9;
        *(int *)(pbVar23 + 0x1c) = iVar6;
        *(int *)(pbVar23 + 0x20) = iVar7;
        pbVar29 = (byte *)unaff_r7[0xb];
        if ((int)((uint)*pbVar29 << 0x1f) < 0) {
          uVar26 = *(uint *)(pbVar29 + 4);
          iVar6 = *(int *)(pbVar29 + 8);
        }
        else {
          uVar26 = (uint)(*pbVar29 >> 1);
          iVar6 = unaff_r7[0xb] + 1;
        }
        iVar6 = FUN_0c4de168(pbVar24,iVar6,uVar26);
        if (iVar6 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar6 = piVar20[1];
          iVar7 = piVar20[2];
          *piVar9 = *piVar20;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          iVar6 = *(int *)(pbVar23 + 0x10);
          iVar7 = *(int *)(pbVar23 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar6;
          piVar20[2] = iVar7;
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar9;
          *(int *)(pbVar23 + 0x10) = iVar6;
          *(int *)(pbVar23 + 0x14) = iVar7;
        }
      }
    }
    iVar6 = unaff_r7[0xb];
    uVar26 = (uint)*(byte *)(iVar6 + 0x24);
    bVar31 = (*(byte *)(iVar6 + 0x24) & 1) != 0;
    if (bVar31) {
      uVar26 = *(uint *)(iVar6 + 0x28);
      iVar6 = *(int *)(iVar6 + 0x2c);
    }
    else {
      iVar6 = iVar6 + 0x25;
    }
    iVar7 = unaff_r7[10];
    if (!bVar31) {
      uVar26 = uVar26 >> 1;
    }
    bVar2 = *(byte *)(iVar7 + -0xc);
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      bVar2 = bVar2 >> 1;
    }
    uVar4 = (uint)bVar2;
    if (bVar31) {
      iVar7 = iVar7 + -0xb;
    }
    else {
      uVar4 = *(uint *)(iVar7 + -8);
      iVar7 = *(int *)(iVar7 + -4);
    }
    uVar11 = uVar26;
    if (uVar4 <= uVar26) {
      uVar11 = uVar4;
    }
    iVar6 = FUN_0ca4ed90(iVar7,iVar6,uVar11);
    if (iVar6 == 0) {
      if (uVar26 <= uVar4) {
        return;
      }
    }
    else if (-1 < iVar6) {
      return;
    }
    iVar6 = *(int *)(pbVar23 + 0x28);
    iVar7 = *(int *)(pbVar23 + 0x2c);
    piVar9 = unaff_r7 + 0xf;
    *piVar9 = *(int *)pbVar12;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    iVar3 = unaff_r7[10];
    uVar8 = *(undefined4 *)(iVar3 + -8);
    uVar13 = *(undefined4 *)(iVar3 + -4);
    *(int *)pbVar12 = *(int *)(iVar3 + -0xc);
    *(undefined4 *)(pbVar23 + 0x28) = uVar8;
    *(undefined4 *)(pbVar23 + 0x2c) = uVar13;
    iVar6 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)(iVar3 + -0xc) = *piVar9;
    *(int *)(iVar3 + -8) = iVar6;
    *(int *)(iVar3 + -4) = iVar7;
    iVar6 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar6 + 0x1c);
      iVar6 = *(int *)(iVar6 + 0x20);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
      iVar6 = unaff_r7[0xb] + 0x19;
    }
    iVar6 = FUN_0c4de168(pbVar12,iVar6,uVar26);
    if (-1 < iVar6) {
      return;
    }
    iVar6 = *(int *)(pbVar23 + 0x1c);
    iVar7 = *(int *)(pbVar23 + 0x20);
    *piVar9 = *(int *)pbVar19;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar19 = *(undefined4 *)pbVar12;
    *(undefined4 *)(pbVar23 + 0x1c) = *(undefined4 *)(pbVar23 + 0x28);
    *(undefined4 *)(pbVar23 + 0x20) = *(undefined4 *)(pbVar23 + 0x2c);
    iVar6 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar12 = *piVar9;
    *(int *)(pbVar23 + 0x28) = iVar6;
    *(int *)(pbVar23 + 0x2c) = iVar7;
    iVar6 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar6 + 0x10);
      iVar7 = *(int *)(iVar6 + 0x14);
    }
    else {
      iVar7 = iVar6 + 0xd;
      uVar26 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
    }
    iVar6 = FUN_0c4de168(pbVar19,iVar7,uVar26);
    if (-1 < iVar6) {
      return;
    }
    iVar6 = *(int *)(pbVar23 + 0x10);
    iVar7 = *(int *)(pbVar23 + 0x14);
    *piVar9 = *(int *)pbVar24;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar19;
    *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
    *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
    iVar6 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar19 = *piVar9;
    *(int *)(pbVar23 + 0x1c) = iVar6;
    *(int *)(pbVar23 + 0x20) = iVar7;
    pbVar23 = (byte *)unaff_r7[0xb];
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar23 + 4);
      pbVar12 = *(byte **)(pbVar23 + 8);
    }
    else {
      pbVar12 = pbVar23 + 1;
      uVar26 = (uint)(*pbVar23 >> 1);
    }
    goto LAB_0c4def34;
  default:
    if (0x114 < iVar6) {
      if (unaff_r11 != 0) {
        iVar7 = (uVar26 & 0xfffffffe) + ((int)uVar26 >> 1);
        pbVar23 = (byte *)unaff_r7[0xb];
        unaff_r7[8] = iVar7 * 4;
        bVar1 = pbVar23[iVar7 * 4];
        bVar2 = *pbVar23;
        unaff_r11 = unaff_r11 + -1;
        pbVar12 = pbVar23 + iVar7 * 4;
        unaff_r7[6] = unaff_r7[10] + -0xc;
        if (iVar6 < 0x601) {
          if ((bVar1 & 1) == 0) {
            uVar26 = (uint)(bVar1 >> 1);
            pbVar23 = pbVar12 + 1;
          }
          else {
            uVar26 = *(uint *)(pbVar12 + 4);
            pbVar23 = *(byte **)(pbVar12 + 8);
          }
          piVar9 = (int *)unaff_r7[0xb];
          iVar6 = FUN_0c4de168(piVar9,pbVar23,uVar26);
          if (iVar6 < 0) {
            if ((bVar2 & 1) == 0) {
              pbVar23 = (byte *)unaff_r7[0xb] + 1;
              uVar4 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar4 = *(uint *)(unaff_r7[0xb] + 4);
              pbVar23 = *(byte **)(unaff_r7[0xb] + 8);
            }
            iVar6 = FUN_0c4de168(unaff_r7[6],pbVar23,uVar4);
            piVar20 = unaff_r7 + 0xf;
            if (iVar6 < 0) {
              piVar14 = (int *)unaff_r7[6];
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
              iVar6 = *(int *)(pbVar12 + 4);
              iVar7 = *(int *)(pbVar12 + 8);
              *piVar20 = *(int *)pbVar12;
              unaff_r7[0x10] = iVar6;
              unaff_r7[0x11] = iVar7;
              iVar6 = piVar14[1];
              iVar7 = piVar14[2];
              *(int *)pbVar12 = *piVar14;
              *(int *)(pbVar12 + 4) = iVar6;
              *(int *)(pbVar12 + 8) = iVar7;
              iVar6 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar14 = *piVar20;
              piVar14[1] = iVar6;
              piVar14[2] = iVar7;
            }
            else {
              iVar6 = *(int *)(pbVar12 + 4);
              iVar7 = *(int *)(pbVar12 + 8);
              *piVar20 = *(int *)pbVar12;
              unaff_r7[0x10] = iVar6;
              unaff_r7[0x11] = iVar7;
              piVar9 = (int *)unaff_r7[0xb];
              unaff_r7[7] = (int)piVar20;
              iVar6 = piVar9[1];
              iVar7 = piVar9[2];
              *(int *)pbVar12 = *piVar9;
              *(int *)(pbVar12 + 4) = iVar6;
              *(int *)(pbVar12 + 8) = iVar7;
              iVar6 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar9 = *piVar20;
              piVar9[1] = iVar6;
              piVar9[2] = iVar7;
              if ((bVar1 & 1) == 0) {
                iVar7 = unaff_r7[0xb] + 1;
              }
              iVar6 = FUN_0c4de168(unaff_r7[6],iVar7,uVar26);
              puVar18 = (undefined4 *)unaff_r7[0xb];
              if (iVar6 < 0) {
                puVar21 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar18 + 0xd;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *puVar21 = *puVar18;
                puVar21[1] = uVar8;
                puVar21[2] = uVar13;
                puVar30 = (undefined4 *)unaff_r7[6];
                uVar8 = puVar30[1];
                uVar13 = puVar30[2];
                *puVar18 = *puVar30;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar30 = *puVar21;
                puVar30[1] = uVar8;
                puVar30[2] = uVar13;
              }
              else {
                unaff_r7[5] = (int)puVar18 + 0xd;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              pbVar23 = (byte *)unaff_r7[0xb] + 1;
              uVar26 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar26 = piVar9[1];
              pbVar23 = (byte *)piVar9[2];
            }
            iVar6 = FUN_0c4de168(unaff_r7[6],pbVar23,uVar26);
            if (iVar6 < 0) {
              piVar14 = (int *)unaff_r7[0xb];
              piVar20 = unaff_r7 + 0xf;
              iVar6 = piVar14[1];
              iVar7 = piVar14[2];
              *piVar20 = *piVar14;
              unaff_r7[0x10] = iVar6;
              unaff_r7[0x11] = iVar7;
              piVar9 = (int *)unaff_r7[6];
              unaff_r7[7] = (int)piVar20;
              iVar6 = piVar9[1];
              iVar7 = piVar9[2];
              *piVar14 = *piVar9;
              piVar14[1] = iVar6;
              piVar14[2] = iVar7;
              iVar6 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar9 = *piVar20;
              piVar9[1] = iVar6;
              piVar9[2] = iVar7;
              iVar6 = unaff_r7[0xb];
              if ((int)((uint)*pbVar12 << 0x1f) < 0) {
                uVar26 = *(uint *)(pbVar12 + 4);
                pbVar23 = *(byte **)(pbVar12 + 8);
              }
              else {
                uVar26 = (uint)(*pbVar12 >> 1);
                pbVar23 = pbVar12 + 1;
              }
              iVar7 = FUN_0c4de168(iVar6,pbVar23,uVar26);
              if (iVar7 < 0) {
                puVar18 = (undefined4 *)unaff_r7[0xb];
                puVar21 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar18 + 0xd;
                uVar8 = *(undefined4 *)(pbVar12 + 4);
                uVar13 = *(undefined4 *)(pbVar12 + 8);
                *puVar21 = *(undefined4 *)pbVar12;
                puVar21[1] = uVar8;
                puVar21[2] = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *(undefined4 *)pbVar12 = *puVar18;
                *(undefined4 *)(pbVar12 + 4) = uVar8;
                *(undefined4 *)(pbVar12 + 8) = uVar13;
                uVar8 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar18 = *puVar21;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
              }
              else {
                unaff_r7[5] = iVar6 + 0xd;
              }
            }
            else {
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
            }
          }
        }
        else {
          if ((bVar2 & 1) == 0) {
            uVar26 = (uint)(bVar2 >> 1);
            iVar6 = unaff_r7[0xb] + 1;
          }
          else {
            uVar26 = *(uint *)(pbVar23 + 4);
            iVar6 = *(int *)(pbVar23 + 8);
          }
          iVar6 = FUN_0c4de168(pbVar12,iVar6,uVar26);
          if (iVar6 < 0) {
            if ((bVar1 & 1) == 0) {
              pbVar23 = pbVar12 + 1;
              uVar4 = (uint)(*pbVar12 >> 1);
            }
            else {
              uVar4 = *(uint *)(pbVar12 + 4);
              pbVar23 = *(byte **)(pbVar12 + 8);
            }
            iVar6 = FUN_0c4de168(unaff_r7[6],pbVar23,uVar4);
            piVar9 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar9;
            if (iVar6 < 0) {
              piVar20 = (int *)unaff_r7[0xb];
              piVar14 = (int *)unaff_r7[6];
              iVar6 = piVar20[1];
              iVar7 = piVar20[2];
              *piVar9 = *piVar20;
              unaff_r7[0x10] = iVar6;
              unaff_r7[0x11] = iVar7;
              iVar6 = piVar14[1];
              iVar7 = piVar14[2];
              *piVar20 = *piVar14;
              piVar20[1] = iVar6;
              piVar20[2] = iVar7;
              iVar6 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar14 = *piVar9;
              piVar14[1] = iVar6;
              piVar14[2] = iVar7;
            }
            else {
              piVar20 = (int *)unaff_r7[0xb];
              iVar6 = piVar20[1];
              iVar7 = piVar20[2];
              *piVar9 = *piVar20;
              unaff_r7[0x10] = iVar6;
              unaff_r7[0x11] = iVar7;
              iVar6 = *(int *)(pbVar12 + 4);
              iVar7 = *(int *)(pbVar12 + 8);
              *piVar20 = *(int *)pbVar12;
              piVar20[1] = iVar6;
              piVar20[2] = iVar7;
              iVar6 = unaff_r7[0x10];
              pbVar23 = (byte *)unaff_r7[0x11];
              *(int *)pbVar12 = *piVar9;
              *(int *)(pbVar12 + 4) = iVar6;
              *(byte **)(pbVar12 + 8) = pbVar23;
              if ((bVar2 & 1) == 0) {
                pbVar23 = pbVar12 + 1;
              }
              iVar6 = FUN_0c4de168(unaff_r7[6],pbVar23,uVar26);
              if (iVar6 < 0) {
                uVar8 = *(undefined4 *)(pbVar12 + 4);
                uVar13 = *(undefined4 *)(pbVar12 + 8);
                puVar18 = (undefined4 *)unaff_r7[7];
                puVar21 = (undefined4 *)unaff_r7[6];
                *puVar18 = *(undefined4 *)pbVar12;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = puVar21[1];
                uVar13 = puVar21[2];
                *(undefined4 *)pbVar12 = *puVar21;
                *(undefined4 *)(pbVar12 + 4) = uVar8;
                *(undefined4 *)(pbVar12 + 8) = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *puVar21 = *puVar18;
                puVar21[1] = uVar8;
                puVar21[2] = uVar13;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              pbVar23 = pbVar12 + 1;
              uVar26 = (uint)(*pbVar12 >> 1);
            }
            else {
              uVar26 = *(uint *)(pbVar12 + 4);
              pbVar23 = *(byte **)(pbVar12 + 8);
            }
            iVar6 = FUN_0c4de168(unaff_r7[6],pbVar23,uVar26);
            piVar9 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar9;
            if (iVar6 < 0) {
              iVar6 = *(int *)(pbVar12 + 4);
              iVar7 = *(int *)(pbVar12 + 8);
              *piVar9 = *(int *)pbVar12;
              unaff_r7[0x10] = iVar6;
              unaff_r7[0x11] = iVar7;
              piVar20 = (int *)unaff_r7[6];
              iVar6 = piVar20[1];
              iVar7 = piVar20[2];
              *(int *)pbVar12 = *piVar20;
              *(int *)(pbVar12 + 4) = iVar6;
              *(int *)(pbVar12 + 8) = iVar7;
              iVar6 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar20 = *piVar9;
              piVar20[1] = iVar6;
              piVar20[2] = iVar7;
              pbVar23 = (byte *)unaff_r7[0xb];
              if ((int)((uint)*pbVar23 << 0x1f) < 0) {
                uVar26 = *(uint *)(pbVar23 + 4);
                iVar6 = *(int *)(pbVar23 + 8);
              }
              else {
                uVar26 = (uint)(*pbVar23 >> 1);
                iVar6 = unaff_r7[0xb] + 1;
              }
              iVar6 = FUN_0c4de168(pbVar12,iVar6,uVar26);
              if (iVar6 < 0) {
                puVar18 = (undefined4 *)unaff_r7[0xb];
                puVar21 = (undefined4 *)unaff_r7[7];
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *puVar21 = *puVar18;
                puVar21[1] = uVar8;
                puVar21[2] = uVar13;
                uVar8 = *(undefined4 *)(pbVar12 + 4);
                uVar13 = *(undefined4 *)(pbVar12 + 8);
                *puVar18 = *(undefined4 *)pbVar12;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = puVar21[1];
                uVar13 = puVar21[2];
                *(undefined4 *)pbVar12 = *puVar21;
                *(undefined4 *)(pbVar12 + 4) = uVar8;
                *(undefined4 *)(pbVar12 + 8) = uVar13;
              }
            }
          }
          iVar7 = unaff_r7[0xb];
          bVar2 = *(byte *)(iVar7 + 0xc);
          iVar6 = unaff_r7[10];
          pbVar23 = (byte *)(unaff_r7[8] + -0xc + iVar7);
          puVar18 = (undefined4 *)(iVar6 + -0x18);
          unaff_r7[4] = bVar2 & 1;
          if ((bVar2 & 1) == 0) {
            uVar26 = (uint)(bVar2 >> 1);
            iVar3 = unaff_r7[0xb] + 0xd;
            unaff_r7[5] = iVar3;
          }
          else {
            uVar26 = *(uint *)(iVar7 + 0x10);
            iVar3 = *(int *)(iVar7 + 0x14);
            unaff_r7[5] = iVar7 + 0xd;
          }
          iVar7 = FUN_0c4de168(pbVar23,iVar3,uVar26);
          bVar2 = *pbVar23;
          if (iVar7 < 0) {
            if ((bVar2 & 1) == 0) {
              uVar4 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar23 + 1;
            }
            else {
              uVar4 = *(uint *)(pbVar23 + 4);
              pbVar29 = *(byte **)(pbVar23 + 8);
            }
            iVar7 = FUN_0c4de168(puVar18,pbVar29,uVar4);
            iVar3 = unaff_r7[0xb];
            puVar30 = (undefined4 *)unaff_r7[7];
            puVar21 = (undefined4 *)(iVar3 + 0xc);
            uVar8 = *(undefined4 *)(iVar3 + 0x10);
            uVar13 = *(undefined4 *)(iVar3 + 0x14);
            *puVar30 = *puVar21;
            puVar30[1] = uVar8;
            puVar30[2] = uVar13;
            if (iVar7 < 0) {
              uVar8 = *(undefined4 *)(iVar6 + -0x14);
              uVar13 = *(undefined4 *)(iVar6 + -0x10);
              *puVar21 = *puVar18;
              *(undefined4 *)(iVar3 + 0x10) = uVar8;
              *(undefined4 *)(iVar3 + 0x14) = uVar13;
              uVar8 = puVar30[1];
              uVar13 = puVar30[2];
              *puVar18 = *puVar30;
              *(undefined4 *)(iVar6 + -0x14) = uVar8;
              *(undefined4 *)(iVar6 + -0x10) = uVar13;
            }
            else {
              uVar8 = *(undefined4 *)(pbVar23 + 4);
              uVar13 = *(undefined4 *)(pbVar23 + 8);
              *puVar21 = *(undefined4 *)pbVar23;
              *(undefined4 *)(iVar3 + 0x10) = uVar8;
              *(undefined4 *)(iVar3 + 0x14) = uVar13;
              uVar8 = puVar30[1];
              pbVar29 = (byte *)puVar30[2];
              iVar7 = unaff_r7[4];
              *(undefined4 *)pbVar23 = *puVar30;
              *(undefined4 *)(pbVar23 + 4) = uVar8;
              *(byte **)(pbVar23 + 8) = pbVar29;
              if (iVar7 == 0) {
                pbVar29 = pbVar23 + 1;
              }
              iVar7 = FUN_0c4de168(puVar18,pbVar29,uVar26);
              if (iVar7 < 0) {
                uVar8 = *(undefined4 *)(pbVar23 + 4);
                uVar13 = *(undefined4 *)(pbVar23 + 8);
                puVar21 = (undefined4 *)unaff_r7[7];
                *puVar21 = *(undefined4 *)pbVar23;
                puVar21[1] = uVar8;
                puVar21[2] = uVar13;
                uVar8 = *(undefined4 *)(iVar6 + -0x14);
                uVar13 = *(undefined4 *)(iVar6 + -0x10);
                *(undefined4 *)pbVar23 = *puVar18;
                *(undefined4 *)(pbVar23 + 4) = uVar8;
                *(undefined4 *)(pbVar23 + 8) = uVar13;
                uVar8 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar18 = *puVar21;
                *(undefined4 *)(iVar6 + -0x14) = uVar8;
                *(undefined4 *)(iVar6 + -0x10) = uVar13;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              uVar26 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar23 + 1;
            }
            else {
              uVar26 = *(uint *)(pbVar23 + 4);
              pbVar29 = *(byte **)(pbVar23 + 8);
            }
            iVar7 = FUN_0c4de168(puVar18,pbVar29,uVar26);
            if (iVar7 < 0) {
              puVar21 = (undefined4 *)unaff_r7[7];
              uVar8 = *(undefined4 *)(pbVar23 + 4);
              uVar13 = *(undefined4 *)(pbVar23 + 8);
              *puVar21 = *(undefined4 *)pbVar23;
              puVar21[1] = uVar8;
              puVar21[2] = uVar13;
              uVar8 = *(undefined4 *)(iVar6 + -0x14);
              uVar13 = *(undefined4 *)(iVar6 + -0x10);
              *(undefined4 *)pbVar23 = *puVar18;
              *(undefined4 *)(pbVar23 + 4) = uVar8;
              *(undefined4 *)(pbVar23 + 8) = uVar13;
              uVar8 = puVar21[1];
              uVar13 = puVar21[2];
              *puVar18 = *puVar21;
              *(undefined4 *)(iVar6 + -0x14) = uVar8;
              *(undefined4 *)(iVar6 + -0x10) = uVar13;
              iVar6 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
                uVar26 = *(uint *)(iVar6 + 0x10);
                iVar7 = *(int *)(iVar6 + 0x14);
              }
              else {
                iVar7 = unaff_r7[5];
                uVar26 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
              }
              iVar6 = FUN_0c4de168(pbVar23,iVar7,uVar26);
              if (iVar6 < 0) {
                iVar6 = unaff_r7[0xb];
                puVar18 = (undefined4 *)unaff_r7[7];
                uVar8 = *(undefined4 *)(iVar6 + 0x10);
                uVar13 = *(undefined4 *)(iVar6 + 0x14);
                *puVar18 = *(undefined4 *)(iVar6 + 0xc);
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = *(undefined4 *)(pbVar23 + 4);
                uVar13 = *(undefined4 *)(pbVar23 + 8);
                *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)pbVar23;
                *(undefined4 *)(iVar6 + 0x10) = uVar8;
                *(undefined4 *)(iVar6 + 0x14) = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *(undefined4 *)pbVar23 = *puVar18;
                *(undefined4 *)(pbVar23 + 4) = uVar8;
                *(undefined4 *)(pbVar23 + 8) = uVar13;
              }
            }
          }
          iVar6 = unaff_r7[0xb];
          bVar2 = *(byte *)(iVar6 + 0x18);
          pbVar29 = (byte *)(unaff_r7[8] + 0xc + iVar6);
          unaff_r7[8] = bVar2 & 1;
          if ((bVar2 & 1) == 0) {
            uVar26 = (uint)(bVar2 >> 1);
            iVar6 = unaff_r7[0xb] + 0x19;
          }
          else {
            uVar26 = *(uint *)(iVar6 + 0x1c);
            iVar6 = *(int *)(iVar6 + 0x20);
          }
          unaff_r7[4] = unaff_r7[10] + -0x24;
          iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar26);
          bVar2 = *pbVar29;
          iVar7 = unaff_r7[4];
          if (iVar6 < 0) {
            if ((bVar2 & 1) == 0) {
              uVar4 = (uint)(bVar2 >> 1);
              pbVar19 = pbVar29 + 1;
            }
            else {
              uVar4 = *(uint *)(pbVar29 + 4);
              pbVar19 = *(byte **)(pbVar29 + 8);
            }
            unaff_r7[4] = iVar7;
            iVar6 = FUN_0c4de168(iVar7,pbVar19,uVar4);
            iVar7 = unaff_r7[0xb];
            puVar21 = (undefined4 *)unaff_r7[7];
            puVar30 = (undefined4 *)(iVar7 + 0x18);
            puVar18 = (undefined4 *)unaff_r7[4];
            uVar8 = *(undefined4 *)(iVar7 + 0x1c);
            uVar13 = *(undefined4 *)(iVar7 + 0x20);
            *puVar21 = *puVar30;
            puVar21[1] = uVar8;
            puVar21[2] = uVar13;
            if (iVar6 < 0) {
              uVar8 = puVar18[1];
              uVar13 = puVar18[2];
              *puVar30 = *puVar18;
              *(undefined4 *)(iVar7 + 0x1c) = uVar8;
              *(undefined4 *)(iVar7 + 0x20) = uVar13;
              uVar8 = puVar21[1];
              uVar13 = puVar21[2];
              *puVar18 = *puVar21;
              puVar18[1] = uVar8;
              puVar18[2] = uVar13;
            }
            else {
              uVar8 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *puVar30 = *(undefined4 *)pbVar29;
              *(undefined4 *)(iVar7 + 0x1c) = uVar8;
              *(undefined4 *)(iVar7 + 0x20) = uVar13;
              uVar8 = puVar21[1];
              pbVar19 = (byte *)puVar21[2];
              *(undefined4 *)pbVar29 = *puVar21;
              *(undefined4 *)(pbVar29 + 4) = uVar8;
              *(byte **)(pbVar29 + 8) = pbVar19;
              if (unaff_r7[8] == 0) {
                pbVar19 = pbVar29 + 1;
              }
              unaff_r7[8] = (int)puVar18;
              iVar6 = FUN_0c4de168(puVar18,pbVar19,uVar26);
              puVar18 = (undefined4 *)unaff_r7[8];
              if (iVar6 < 0) {
                uVar8 = *(undefined4 *)(pbVar29 + 4);
                uVar13 = *(undefined4 *)(pbVar29 + 8);
                puVar21 = (undefined4 *)unaff_r7[7];
                *puVar21 = *(undefined4 *)pbVar29;
                puVar21[1] = uVar8;
                puVar21[2] = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *(undefined4 *)pbVar29 = *puVar18;
                *(undefined4 *)(pbVar29 + 4) = uVar8;
                *(undefined4 *)(pbVar29 + 8) = uVar13;
                uVar8 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar18 = *puVar21;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              uVar26 = (uint)(bVar2 >> 1);
              pbVar19 = pbVar29 + 1;
            }
            else {
              uVar26 = *(uint *)(pbVar29 + 4);
              pbVar19 = *(byte **)(pbVar29 + 8);
            }
            unaff_r7[8] = iVar7;
            iVar6 = FUN_0c4de168(iVar7,pbVar19,uVar26);
            if (iVar6 < 0) {
              puVar21 = (undefined4 *)unaff_r7[7];
              uVar8 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              puVar18 = (undefined4 *)unaff_r7[8];
              *puVar21 = *(undefined4 *)pbVar29;
              puVar21[1] = uVar8;
              puVar21[2] = uVar13;
              uVar8 = puVar18[1];
              uVar13 = puVar18[2];
              *(undefined4 *)pbVar29 = *puVar18;
              *(undefined4 *)(pbVar29 + 4) = uVar8;
              *(undefined4 *)(pbVar29 + 8) = uVar13;
              uVar8 = puVar21[1];
              uVar13 = puVar21[2];
              *puVar18 = *puVar21;
              puVar18[1] = uVar8;
              puVar18[2] = uVar13;
              iVar6 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) {
                uVar26 = *(uint *)(iVar6 + 0x1c);
                iVar6 = *(int *)(iVar6 + 0x20);
              }
              else {
                uVar26 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
                iVar6 = unaff_r7[0xb] + 0x19;
              }
              iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar26);
              if (iVar6 < 0) {
                iVar6 = unaff_r7[0xb];
                puVar18 = (undefined4 *)unaff_r7[7];
                uVar8 = *(undefined4 *)(iVar6 + 0x1c);
                uVar13 = *(undefined4 *)(iVar6 + 0x20);
                *puVar18 = *(undefined4 *)(iVar6 + 0x18);
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = *(undefined4 *)(pbVar29 + 4);
                uVar13 = *(undefined4 *)(pbVar29 + 8);
                *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)pbVar29;
                *(undefined4 *)(iVar6 + 0x1c) = uVar8;
                *(undefined4 *)(iVar6 + 0x20) = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *(undefined4 *)pbVar29 = *puVar18;
                *(undefined4 *)(pbVar29 + 4) = uVar8;
                *(undefined4 *)(pbVar29 + 8) = uVar13;
              }
            }
          }
          bVar2 = *pbVar23;
          piVar9 = (int *)(bVar2 & 1);
          if ((bVar2 & 1) == 0) {
            uVar26 = (uint)(bVar2 >> 1);
            pbVar19 = pbVar23 + 1;
          }
          else {
            uVar26 = *(uint *)(pbVar23 + 4);
            pbVar19 = *(byte **)(pbVar23 + 8);
          }
          iVar6 = FUN_0c4de168(pbVar12,pbVar19,uVar26);
          bVar1 = *pbVar12;
          if (iVar6 < 0) {
            if ((bVar1 & 1) == 0) {
              uVar4 = (uint)(bVar1 >> 1);
              pbVar19 = pbVar12 + 1;
            }
            else {
              uVar4 = *(uint *)(pbVar12 + 4);
              pbVar19 = *(byte **)(pbVar12 + 8);
            }
            iVar6 = FUN_0c4de168(pbVar29,pbVar19,uVar4);
            puVar18 = (undefined4 *)unaff_r7[7];
            uVar8 = *(undefined4 *)(pbVar23 + 4);
            uVar13 = *(undefined4 *)(pbVar23 + 8);
            *puVar18 = *(undefined4 *)pbVar23;
            puVar18[1] = uVar8;
            puVar18[2] = uVar13;
            if (iVar6 < 0) {
              uVar8 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
              *(undefined4 *)(pbVar23 + 4) = uVar8;
              *(undefined4 *)(pbVar23 + 8) = uVar13;
              uVar8 = puVar18[1];
              uVar13 = puVar18[2];
              *(undefined4 *)pbVar29 = *puVar18;
              *(undefined4 *)(pbVar29 + 4) = uVar8;
              *(undefined4 *)(pbVar29 + 8) = uVar13;
            }
            else {
              uVar8 = *(undefined4 *)(pbVar12 + 4);
              uVar13 = *(undefined4 *)(pbVar12 + 8);
              *(undefined4 *)pbVar23 = *(undefined4 *)pbVar12;
              *(undefined4 *)(pbVar23 + 4) = uVar8;
              *(undefined4 *)(pbVar23 + 8) = uVar13;
              uVar8 = puVar18[1];
              pbVar23 = (byte *)puVar18[2];
              *(undefined4 *)pbVar12 = *puVar18;
              *(undefined4 *)(pbVar12 + 4) = uVar8;
              *(byte **)(pbVar12 + 8) = pbVar23;
              if ((bVar2 & 1) == 0) {
                pbVar23 = pbVar12 + 1;
              }
              iVar6 = FUN_0c4de168(pbVar29,pbVar23,uVar26);
              if (iVar6 < 0) {
                uVar8 = *(undefined4 *)(pbVar12 + 4);
                uVar13 = *(undefined4 *)(pbVar12 + 8);
                puVar18 = (undefined4 *)unaff_r7[7];
                *puVar18 = *(undefined4 *)pbVar12;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = *(undefined4 *)(pbVar29 + 4);
                uVar13 = *(undefined4 *)(pbVar29 + 8);
                *(undefined4 *)pbVar12 = *(undefined4 *)pbVar29;
                *(undefined4 *)(pbVar12 + 4) = uVar8;
                *(undefined4 *)(pbVar12 + 8) = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *(undefined4 *)pbVar29 = *puVar18;
                *(undefined4 *)(pbVar29 + 4) = uVar8;
                *(undefined4 *)(pbVar29 + 8) = uVar13;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar26 = (uint)(bVar1 >> 1);
              pbVar19 = pbVar12 + 1;
            }
            else {
              uVar26 = *(uint *)(pbVar12 + 4);
              pbVar19 = *(byte **)(pbVar12 + 8);
            }
            iVar6 = FUN_0c4de168(pbVar29,pbVar19,uVar26);
            if (iVar6 < 0) {
              puVar18 = (undefined4 *)unaff_r7[7];
              uVar8 = *(undefined4 *)(pbVar12 + 4);
              uVar13 = *(undefined4 *)(pbVar12 + 8);
              *puVar18 = *(undefined4 *)pbVar12;
              puVar18[1] = uVar8;
              puVar18[2] = uVar13;
              uVar8 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar29;
              *(undefined4 *)(pbVar12 + 4) = uVar8;
              *(undefined4 *)(pbVar12 + 8) = uVar13;
              uVar8 = puVar18[1];
              uVar13 = puVar18[2];
              *(undefined4 *)pbVar29 = *puVar18;
              *(undefined4 *)(pbVar29 + 4) = uVar8;
              *(undefined4 *)(pbVar29 + 8) = uVar13;
              if ((int)((uint)*pbVar23 << 0x1f) < 0) {
                uVar26 = *(uint *)(pbVar23 + 4);
                pbVar29 = *(byte **)(pbVar23 + 8);
              }
              else {
                uVar26 = (uint)(*pbVar23 >> 1);
                pbVar29 = pbVar23 + 1;
              }
              iVar6 = FUN_0c4de168(pbVar12,pbVar29,uVar26);
              if (iVar6 < 0) {
                uVar8 = *(undefined4 *)(pbVar23 + 4);
                uVar13 = *(undefined4 *)(pbVar23 + 8);
                puVar18 = (undefined4 *)unaff_r7[7];
                *puVar18 = *(undefined4 *)pbVar23;
                puVar18[1] = uVar8;
                puVar18[2] = uVar13;
                uVar8 = *(undefined4 *)(pbVar12 + 4);
                uVar13 = *(undefined4 *)(pbVar12 + 8);
                *(undefined4 *)pbVar23 = *(undefined4 *)pbVar12;
                *(undefined4 *)(pbVar23 + 4) = uVar8;
                *(undefined4 *)(pbVar23 + 8) = uVar13;
                uVar8 = puVar18[1];
                uVar13 = puVar18[2];
                *(undefined4 *)pbVar12 = *puVar18;
                *(undefined4 *)(pbVar12 + 4) = uVar8;
                *(undefined4 *)(pbVar12 + 8) = uVar13;
              }
            }
          }
          puVar18 = (undefined4 *)unaff_r7[0xb];
          puVar21 = (undefined4 *)unaff_r7[7];
          uVar8 = puVar18[1];
          uVar13 = puVar18[2];
          *puVar21 = *puVar18;
          puVar21[1] = uVar8;
          puVar21[2] = uVar13;
          uVar8 = *(undefined4 *)(pbVar12 + 4);
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          *puVar18 = *(undefined4 *)pbVar12;
          puVar18[1] = uVar8;
          puVar18[2] = uVar13;
          uVar8 = puVar21[1];
          uVar13 = puVar21[2];
          *(undefined4 *)pbVar12 = *puVar21;
          *(undefined4 *)(pbVar12 + 4) = uVar8;
          *(undefined4 *)(pbVar12 + 8) = uVar13;
        }
        if (unaff_r7[9] == 0) {
          pbVar23 = (byte *)unaff_r7[0xb];
          if ((int)((uint)*pbVar23 << 0x1f) < 0) {
            uVar26 = *(uint *)(pbVar23 + 4);
            iVar6 = *(int *)(pbVar23 + 8);
          }
          else {
            uVar26 = (uint)(*pbVar23 >> 1);
            iVar6 = unaff_r7[0xb] + 1;
          }
          iVar6 = FUN_0c4de168(pbVar23 + -0xc,iVar6,uVar26);
          if (iVar6 < 0) goto LAB_0c4df54e;
          piVar20 = (int *)unaff_r7[0xb];
          iVar6 = *piVar20;
          iVar7 = piVar20[1];
          iVar3 = piVar20[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[2] = 0;
          unaff_r7[0xc] = iVar6;
          unaff_r7[0xd] = iVar7;
          unaff_r7[0xe] = iVar3;
          bVar2 = *(byte *)(unaff_r7[10] + -0xc);
          unaff_r7[2] = (int)(unaff_r7 + 0xc);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            uVar26 = *(uint *)(unaff_r7[10] + -8);
            iVar6 = *(int *)(unaff_r7[10] + -4);
          }
          else {
            uVar26 = (uint)(bVar2 >> 1);
            iVar6 = unaff_r7[10] + -0xb;
          }
          iVar6 = FUN_0c4de168(unaff_r7[2],iVar6,uVar26);
          if (iVar6 < 0) {
            bVar2 = *(byte *)(unaff_r7 + 0xc);
            bVar31 = (bVar2 & 1) != 0;
            piVar20 = (int *)(uint)(bVar2 >> 1);
            piVar14 = (int *)unaff_r7[0xd];
            iVar6 = (int)unaff_r7 + 0x31;
            if (bVar31) {
              iVar6 = unaff_r7[0xe];
              piVar20 = piVar9;
            }
            iVar7 = unaff_r7[5];
            if (bVar31) {
              piVar20 = piVar14;
            }
            unaff_r7[5] = unaff_r7[0xe];
            unaff_r7[6] = (int)unaff_r7 + 0x31;
            unaff_r7[7] = unaff_r11;
            unaff_r7[8] = iVar6;
            unaff_r7[4] = (uint)bVar2;
            pbVar12 = (byte *)unaff_r7[0xb];
            do {
              pbVar29 = pbVar12 + 0xc;
              if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
                piVar9 = *(int **)(iVar7 + 3);
                iVar6 = *(int *)(iVar7 + 7);
              }
              else {
                piVar9 = (int *)(uint)(pbVar12[0xc] >> 1);
                iVar6 = iVar7;
              }
              piVar16 = piVar9;
              if (piVar20 <= piVar9) {
                piVar16 = piVar20;
              }
              iVar6 = FUN_0ca4ed90(unaff_r7[8],iVar6,piVar16);
              if (iVar6 == 0) {
                if (piVar20 < piVar9) goto LAB_0c4dffc4;
              }
              else if (iVar6 < 0) goto LAB_0c4dffc4;
              iVar7 = iVar7 + 0xc;
              pbVar12 = pbVar29;
            } while( true );
          }
          pbVar23 = (byte *)unaff_r7[5];
          pbVar29 = (byte *)unaff_r7[0xb];
          do {
            pbVar12 = pbVar29;
            pbVar29 = pbVar12 + 0xc;
            if ((byte *)unaff_r7[10] <= pbVar29) goto LAB_0c4dffd6;
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              uVar26 = *(uint *)(pbVar23 + 3);
              pbVar19 = *(byte **)(pbVar23 + 7);
            }
            else {
              uVar26 = (uint)(*pbVar29 >> 1);
              pbVar19 = pbVar23;
            }
            iVar6 = FUN_0c4de168(unaff_r7[2],pbVar19,uVar26);
            pbVar23 = pbVar23 + 0xc;
          } while (-1 < iVar6);
          uVar26 = (uint)*(byte *)(unaff_r7 + 0xc);
          pbVar19 = (byte *)((int)unaff_r7 + 0x31);
          piVar14 = (int *)unaff_r7[0xd];
          pbVar23 = (byte *)unaff_r7[0xe];
          goto LAB_0c4e1172;
        }
LAB_0c4df54e:
        pbVar12 = (byte *)unaff_r7[0xb];
        iVar6 = *(int *)(pbVar12 + 4);
        iVar7 = *(int *)(pbVar12 + 8);
        unaff_r7[0xc] = *(int *)pbVar12;
        unaff_r7[0xd] = iVar6;
        unaff_r7[0xe] = iVar7;
        bVar2 = *(byte *)(unaff_r7 + 0xc);
        uVar4 = unaff_r7[0xd];
        iVar6 = (int)unaff_r7 + 0x31;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        pbVar12[4] = 0;
        pbVar12[5] = 0;
        pbVar12[6] = 0;
        pbVar12[7] = 0;
        pbVar12[8] = 0;
        pbVar12[9] = 0;
        pbVar12[10] = 0;
        pbVar12[0xb] = 0;
        uVar26 = (uint)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar26 = uVar4;
          iVar6 = unaff_r7[0xe];
        }
        pbVar23 = (byte *)unaff_r7[5];
        unaff_r7[2] = (int)(unaff_r7 + 0xc);
        unaff_r7[3] = (int)pbVar23;
        unaff_r7[8] = iVar6;
        do {
          while( true ) {
            pbVar29 = pbVar12;
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar23 + 3);
              pbVar12 = *(byte **)(pbVar23 + 7);
            }
            else {
              uVar4 = (uint)(pbVar29[0xc] >> 1);
              pbVar12 = pbVar23;
            }
            uVar11 = uVar26;
            if (uVar4 <= uVar26) {
              uVar11 = uVar4;
            }
            iVar6 = FUN_0ca4ed90(pbVar12,unaff_r7[8],uVar11);
            pbVar12 = pbVar29 + 0xc;
            if (iVar6 != 0) break;
            if (uVar26 <= uVar4) goto LAB_0c4df5c6;
            pbVar23 = pbVar23 + 0xc;
          }
          pbVar23 = pbVar23 + 0xc;
        } while (iVar6 < 0);
LAB_0c4df5c6:
        unaff_r7[4] = (int)pbVar29;
        if ((byte *)unaff_r7[0xb] != pbVar29) {
          iVar6 = unaff_r7[10] + -0xb;
          do {
            if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
              uVar4 = *(uint *)(iVar6 + 3);
              iVar7 = *(int *)(iVar6 + 7);
            }
            else {
              uVar4 = (uint)(*(byte *)(iVar6 + -1) >> 1);
              iVar7 = iVar6;
            }
            uVar11 = uVar26;
            if (uVar4 <= uVar26) {
              uVar11 = uVar4;
            }
            iVar7 = FUN_0ca4ed90(iVar7,unaff_r7[8],uVar11);
            pbVar29 = (byte *)(iVar6 + -1);
            if (iVar7 == 0) {
              if (uVar4 < uVar26) goto LAB_0c4e0106;
            }
            else if (iVar7 < 0) goto LAB_0c4e0106;
            iVar6 = iVar6 + -0xc;
          } while( true );
        }
        pbVar29 = (byte *)unaff_r7[10];
        do {
          if (pbVar29 <= pbVar12) {
            unaff_r7[8] = (int)pbVar12;
            goto LAB_0c4e00ae;
          }
          pbVar29 = pbVar29 + -0xc;
          iVar6 = FUN_0c4de168(pbVar29,unaff_r7[8],uVar26);
        } while (-1 < iVar6);
        if (pbVar12 < pbVar29) goto LAB_0c4e0110;
        unaff_r7[8] = (int)pbVar12;
        goto LAB_0c4e01d0;
      }
      if (unaff_r7[10] == unaff_r7[0xb]) {
        return;
      }
      uVar4 = uVar26 - 2;
      unaff_r7[9] = (int)uVar4 >> 1;
      unaff_r7[6] = uVar4;
      pbVar23 = (byte *)(unaff_r7[0xb] + ((uVar4 & 0xfffffffe) + ((int)uVar4 >> 1)) * 4);
      goto LAB_0c4df6de;
    }
    piVar9 = (int *)unaff_r7[10];
    if (unaff_r7[9] == 0) {
      piVar20 = (int *)unaff_r7[0xb];
      if (piVar9 == piVar20) {
        return;
      }
      piVar14 = piVar20 + 3;
      if (piVar9 == piVar14) {
        return;
      }
      iVar6 = unaff_r7[9];
      puVar28 = (undefined1 *)((int)piVar20 + 1);
      piVar9 = unaff_r7 + 0xf;
      do {
        if ((int)((uint)(byte)puVar28[-1] << 0x1f) < 0) {
          uVar26 = *(uint *)(puVar28 + 3);
          puVar22 = *(undefined1 **)(puVar28 + 7);
        }
        else {
          uVar26 = (uint)(*(byte *)(piVar14 + -3) >> 1);
          puVar22 = puVar28;
        }
        iVar7 = FUN_0c4de168(piVar14,puVar22,uVar26);
        if (iVar7 < 0) {
          iVar7 = *(int *)(puVar28 + 0xf);
          iVar3 = *(int *)(puVar28 + 0x13);
          *piVar9 = *(int *)(puVar28 + 0xb);
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar3;
          *piVar14 = iVar6;
          piVar14[1] = iVar6;
          piVar14[2] = iVar6;
          puVar22 = (undefined1 *)((int)piVar14 + -0x17);
          piVar20 = piVar14;
          do {
            piVar16 = piVar20;
            piVar20 = piVar16 + -3;
            *(undefined4 *)(puVar22 + 0x17) = *(undefined4 *)(puVar22 + 0xb);
            *(undefined4 *)(puVar22 + 0x1b) = *(undefined4 *)(puVar22 + 0xf);
            *(undefined4 *)(puVar22 + 0x1f) = *(undefined4 *)(puVar22 + 0x13);
            *(char *)piVar20 = (char)iVar6;
            puVar22[0xc] = (char)iVar6;
            if ((int)((uint)(byte)puVar22[-1] << 0x1f) < 0) {
              uVar26 = *(uint *)(puVar22 + 3);
              puVar5 = *(undefined1 **)(puVar22 + 7);
            }
            else {
              uVar26 = (uint)(*(byte *)(piVar16 + -6) >> 1);
              puVar5 = puVar22;
            }
            iVar7 = FUN_0c4de168(piVar9,puVar5,uVar26);
            puVar22 = puVar22 + -0xc;
          } while (iVar7 < 0);
          iVar7 = unaff_r7[0x10];
          iVar3 = unaff_r7[0x11];
          *piVar20 = *piVar9;
          piVar16[-2] = iVar7;
          piVar16[-1] = iVar3;
        }
        piVar14 = piVar14 + 3;
        puVar28 = puVar28 + 0xc;
      } while ((int *)unaff_r7[10] != piVar14);
      return;
    }
    piVar20 = (int *)unaff_r7[0xb];
    if (piVar9 == piVar20) {
      return;
    }
    piVar14 = piVar20 + 3;
    if (piVar9 == piVar14) {
      return;
    }
    puVar28 = (undefined1 *)((int)piVar20 + 1);
    piVar9 = unaff_r7 + 0xf;
    goto LAB_0c4df636;
  }
  uVar26 = *(uint *)(pbVar23 + 4);
  pbVar12 = *(byte **)(pbVar23 + 8);
LAB_0c4def34:
  iVar6 = FUN_0c4de168(pbVar24,pbVar12,uVar26);
  if (-1 < iVar6) {
    return;
  }
  piVar9 = (int *)unaff_r7[0xb];
  iVar6 = piVar9[1];
  iVar7 = piVar9[2];
  unaff_r7[0xf] = *piVar9;
  unaff_r7[0x10] = iVar6;
  unaff_r7[0x11] = iVar7;
  iVar6 = *(int *)(pbVar24 + 4);
  iVar7 = *(int *)(pbVar24 + 8);
  *piVar9 = *(int *)pbVar24;
  piVar9[1] = iVar6;
  piVar9[2] = iVar7;
  iVar6 = unaff_r7[0x10];
  iVar7 = unaff_r7[0x11];
  *(int *)pbVar24 = unaff_r7[0xf];
  *(int *)(pbVar24 + 4) = iVar6;
  *(int *)(pbVar24 + 8) = iVar7;
  return;
LAB_0c4dffc4:
  pbVar19 = (byte *)unaff_r7[6];
  unaff_r11 = unaff_r7[7];
  uVar26 = unaff_r7[4];
  pbVar23 = (byte *)unaff_r7[5];
  if (pbVar29 < (byte *)unaff_r7[10]) {
LAB_0c4e1172:
    if ((uVar26 & 1) == 0) {
      pbVar23 = pbVar19;
      piVar14 = (int *)(uVar26 >> 1);
    }
    unaff_r7[7] = unaff_r11;
    unaff_r7[8] = (int)pbVar23;
    pbVar23 = (byte *)(unaff_r7[10] + -0xb);
    do {
      while( true ) {
        pbVar19 = pbVar23 + -1;
        if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
          piVar9 = *(int **)(pbVar23 + 3);
          pbVar24 = *(byte **)(pbVar23 + 7);
        }
        else {
          piVar9 = (int *)(uint)(pbVar23[-1] >> 1);
          pbVar24 = pbVar23;
        }
        piVar20 = piVar9;
        if (piVar14 <= piVar9) {
          piVar20 = piVar14;
        }
        iVar6 = FUN_0ca4ed90(unaff_r7[8],pbVar24,piVar20);
        if (iVar6 != 0) break;
        if (piVar9 <= piVar14) goto LAB_0c4e11be;
        pbVar23 = pbVar23 + -0xc;
      }
      pbVar23 = pbVar23 + -0xc;
    } while (iVar6 < 0);
LAB_0c4e11be:
    unaff_r11 = unaff_r7[7];
    if (pbVar29 < pbVar19) {
      unaff_r7[7] = (int)(unaff_r7 + 0xf);
      do {
        uVar8 = *(undefined4 *)(pbVar29 + 4);
        uVar13 = *(undefined4 *)(pbVar29 + 8);
        puVar18 = (undefined4 *)unaff_r7[7];
        *puVar18 = *(undefined4 *)pbVar29;
        puVar18[1] = uVar8;
        puVar18[2] = uVar13;
        uVar8 = *(undefined4 *)(pbVar19 + 4);
        uVar13 = *(undefined4 *)(pbVar19 + 8);
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar29 + 4) = uVar8;
        *(undefined4 *)(pbVar29 + 8) = uVar13;
        uVar8 = puVar18[1];
        uVar13 = puVar18[2];
        *(undefined4 *)pbVar19 = *puVar18;
        *(undefined4 *)(pbVar19 + 4) = uVar8;
        *(undefined4 *)(pbVar19 + 8) = uVar13;
        do {
          while( true ) {
            pbVar12 = pbVar29;
            pbVar29 = pbVar12 + 0xc;
            pbVar23 = pbVar12 + 0xd;
            if ((int)((uint)*pbVar29 << 0x1f) < 0) {
              piVar9 = *(int **)(pbVar12 + 0x10);
              pbVar23 = *(byte **)(pbVar12 + 0x14);
            }
            else {
              piVar9 = (int *)(uint)(*pbVar29 >> 1);
            }
            piVar20 = piVar9;
            if (piVar14 <= piVar9) {
              piVar20 = piVar14;
            }
            iVar6 = FUN_0ca4ed90(unaff_r7[8],pbVar23,piVar20);
            if (iVar6 != 0) break;
            if (piVar14 < piVar9) goto LAB_0c4e1300;
          }
        } while (-1 < iVar6);
LAB_0c4e1300:
        unaff_r7[6] = unaff_r11;
        pbVar23 = pbVar19 + -0xb;
        do {
          while( true ) {
            pbVar19 = pbVar23 + -1;
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              piVar9 = *(int **)(pbVar23 + 3);
              pbVar24 = *(byte **)(pbVar23 + 7);
            }
            else {
              piVar9 = (int *)(uint)(pbVar23[-1] >> 1);
              pbVar24 = pbVar23;
            }
            piVar20 = piVar9;
            if (piVar14 <= piVar9) {
              piVar20 = piVar14;
            }
            iVar6 = FUN_0ca4ed90(unaff_r7[8],pbVar24,piVar20);
            if (iVar6 != 0) break;
            if (piVar9 <= piVar14) goto LAB_0c4e1332;
            pbVar23 = pbVar23 + -0xc;
          }
          pbVar23 = pbVar23 + -0xc;
        } while (iVar6 < 0);
LAB_0c4e1332:
        unaff_r11 = unaff_r7[6];
      } while (pbVar29 < pbVar19);
    }
  }
LAB_0c4dffd6:
  if ((byte *)unaff_r7[0xb] == pbVar12) {
    if ((int)((uint)pbVar29[-0xc] << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(pbVar29 + -4),*(uint *)(pbVar29 + -0xc) & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
      FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
    }
    pbVar23 = (byte *)unaff_r7[0xb];
    uVar8 = *(undefined4 *)(pbVar29 + -8);
    uVar13 = *(undefined4 *)(pbVar29 + -4);
    *(undefined4 *)pbVar23 = *(undefined4 *)(pbVar29 + -0xc);
    *(undefined4 *)(pbVar23 + 4) = uVar8;
    *(undefined4 *)(pbVar23 + 8) = uVar13;
  }
  puVar18 = (undefined4 *)unaff_r7[2];
  unaff_r7[0xb] = (int)pbVar29;
  uVar8 = puVar18[1];
  uVar13 = puVar18[2];
  *(undefined4 *)(pbVar29 + -0xc) = *puVar18;
  *(undefined4 *)(pbVar29 + -8) = uVar8;
  *(undefined4 *)(pbVar29 + -4) = uVar13;
  goto LAB_0c4ded70;
LAB_0c4e0106:
  if (pbVar12 < pbVar29) {
LAB_0c4e0110:
    unaff_r7[1] = (int)pbVar29;
    unaff_r7[7] = (int)(unaff_r7 + 0xf);
    pbVar23 = pbVar12;
LAB_0c4e0122:
    puVar18 = (undefined4 *)unaff_r7[7];
    uVar8 = *(undefined4 *)(pbVar23 + 4);
    uVar13 = *(undefined4 *)(pbVar23 + 8);
    *puVar18 = *(undefined4 *)pbVar23;
    puVar18[1] = uVar8;
    puVar18[2] = uVar13;
    uVar8 = *(undefined4 *)(pbVar29 + 4);
    uVar13 = *(undefined4 *)(pbVar29 + 8);
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
    *(undefined4 *)(pbVar23 + 4) = uVar8;
    *(undefined4 *)(pbVar23 + 8) = uVar13;
    uVar8 = puVar18[1];
    uVar13 = puVar18[2];
    *(undefined4 *)pbVar29 = *puVar18;
    *(undefined4 *)(pbVar29 + 4) = uVar8;
    *(undefined4 *)(pbVar29 + 8) = uVar13;
    unaff_r7[4] = (int)pbVar23;
    pbVar19 = pbVar23;
    do {
      pbVar23 = pbVar19 + 0xc;
      uVar4 = (uint)*pbVar23;
      bVar31 = -1 < (int)(uVar4 << 0x1f);
      if (bVar31) {
        uVar4 = (uint)(*pbVar23 >> 1);
      }
      iVar6 = unaff_r7[4] + 0xd;
      if (!bVar31) {
        uVar4 = *(uint *)(pbVar19 + 0x10);
        iVar6 = *(int *)(pbVar19 + 0x14);
      }
      uVar11 = uVar26;
      if (uVar4 <= uVar26) {
        uVar11 = uVar4;
      }
      iVar6 = FUN_0ca4ed90(iVar6,unaff_r7[8],uVar11);
      if (iVar6 == 0) {
        if (uVar26 <= uVar4) goto LAB_0c4e016e;
      }
      else if (-1 < iVar6) goto LAB_0c4e016e;
      unaff_r7[4] = (int)pbVar23;
      pbVar19 = pbVar23;
    } while( true );
  }
  unaff_r7[8] = (int)pbVar12;
LAB_0c4e00b8:
  if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
    FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
  }
  iVar6 = unaff_r7[8];
  pbVar23 = (byte *)unaff_r7[0xb];
  uVar8 = *(undefined4 *)(iVar6 + -8);
  uVar13 = *(undefined4 *)(iVar6 + -4);
  *(undefined4 *)pbVar23 = *(undefined4 *)(iVar6 + -0xc);
  *(undefined4 *)(pbVar23 + 4) = uVar8;
  *(undefined4 *)(pbVar23 + 8) = uVar13;
  puVar18 = (undefined4 *)unaff_r7[2];
  uVar8 = puVar18[1];
  uVar13 = puVar18[2];
  *(undefined4 *)(iVar6 + -0xc) = *puVar18;
  *(undefined4 *)(iVar6 + -8) = uVar8;
  *(undefined4 *)(iVar6 + -4) = uVar13;
  if (pbVar29 <= pbVar12) {
    iVar6 = unaff_r7[4] - unaff_r7[0xb] >> 2;
    if ((uint)(iVar6 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e00f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar6 * 0x55555556 + 0xc4e00f6) * 2 + 0xc4e00f6))();
      return;
    }
    pbVar23 = (byte *)unaff_r7[0xb];
    pbVar12 = pbVar23 + 0xc;
    bVar2 = *pbVar23;
    pbVar29 = pbVar23 + 0x18;
    unaff_r7[2] = bVar2 & 1;
    if ((bVar2 & 1) == 0) {
      uVar26 = (uint)(bVar2 >> 1);
      iVar6 = unaff_r7[0xb] + 1;
    }
    else {
      iVar6 = *(int *)(pbVar23 + 8);
      uVar26 = *(uint *)(pbVar23 + 4);
    }
    iVar7 = FUN_0c4de168(pbVar12,iVar6,uVar26);
    iVar3 = unaff_r7[0xb];
    bVar2 = *(byte *)(iVar3 + 0xc);
    if (iVar7 < 0) {
      if ((bVar2 & 1) == 0) {
        iVar6 = unaff_r7[5];
        uVar4 = (uint)(bVar2 >> 1);
      }
      else {
        uVar4 = *(uint *)(unaff_r7[0xb] + 0x10);
        iVar6 = *(int *)(unaff_r7[0xb] + 0x14);
      }
      iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar4);
      piVar9 = unaff_r7 + 0xf;
      if (iVar6 < 0) {
        piVar20 = (int *)unaff_r7[0xb];
        iVar6 = piVar20[1];
        iVar7 = piVar20[2];
        *piVar9 = *piVar20;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = *(int *)(pbVar23 + 0x1c);
        iVar7 = *(int *)(pbVar23 + 0x20);
        *piVar20 = *(int *)pbVar29;
        piVar20[1] = iVar6;
        piVar20[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar9;
        *(int *)(pbVar23 + 0x1c) = iVar6;
        *(int *)(pbVar23 + 0x20) = iVar7;
      }
      else {
        piVar20 = (int *)unaff_r7[0xb];
        unaff_r7[7] = (int)piVar9;
        iVar6 = piVar20[1];
        iVar7 = piVar20[2];
        *piVar9 = *piVar20;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        iVar6 = *(int *)(pbVar23 + 0x10);
        iVar7 = *(int *)(pbVar23 + 0x14);
        *piVar20 = *(int *)pbVar12;
        piVar20[1] = iVar6;
        piVar20[2] = iVar7;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        iVar3 = unaff_r7[2];
        *(int *)pbVar12 = *piVar9;
        *(int *)(pbVar23 + 0x10) = iVar6;
        *(int *)(pbVar23 + 0x14) = iVar7;
        if (iVar3 != 0) {
          unaff_r7[3] = piVar20[5];
        }
        iVar6 = FUN_0c4de168(pbVar29,unaff_r7[3],uVar26);
        if (iVar6 < 0) {
          uVar8 = *(undefined4 *)(pbVar23 + 0x10);
          uVar13 = *(undefined4 *)(pbVar23 + 0x14);
          puVar18 = (undefined4 *)unaff_r7[7];
          *puVar18 = *(undefined4 *)pbVar12;
          puVar18[1] = uVar8;
          puVar18[2] = uVar13;
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar29;
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
          *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
          uVar8 = puVar18[1];
          uVar13 = puVar18[2];
          *(undefined4 *)pbVar29 = *puVar18;
          *(undefined4 *)(pbVar23 + 0x1c) = uVar8;
          *(undefined4 *)(pbVar23 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar4 = (uint)(bVar2 >> 1);
      }
      else {
        unaff_r7[3] = *(int *)(iVar3 + 0x14);
        uVar4 = *(uint *)(iVar3 + 0x10);
      }
      iVar7 = FUN_0c4de168(pbVar29,unaff_r7[3],uVar4);
      if (iVar7 < 0) {
        piVar9 = unaff_r7 + 0xf;
        iVar7 = *(int *)(pbVar23 + 0x10);
        iVar3 = *(int *)(pbVar23 + 0x14);
        *piVar9 = *(int *)pbVar12;
        unaff_r7[0x10] = iVar7;
        unaff_r7[0x11] = iVar3;
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
        *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
        iVar7 = unaff_r7[0x10];
        iVar3 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar9;
        *(int *)(pbVar23 + 0x1c) = iVar7;
        *(int *)(pbVar23 + 0x20) = iVar3;
        iVar6 = FUN_0c4de168(pbVar12,iVar6,uVar26);
        if (iVar6 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar6 = piVar20[1];
          iVar7 = piVar20[2];
          *piVar9 = *piVar20;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          iVar6 = *(int *)(pbVar23 + 0x10);
          iVar7 = *(int *)(pbVar23 + 0x14);
          *piVar20 = *(int *)pbVar12;
          piVar20[1] = iVar6;
          piVar20[2] = iVar7;
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar12 = *piVar9;
          *(int *)(pbVar23 + 0x10) = iVar6;
          *(int *)(pbVar23 + 0x14) = iVar7;
        }
      }
    }
    if (unaff_r7[4] != unaff_r7[0xb] + 0x24) {
      unaff_r7[7] = 0;
      iVar6 = unaff_r7[0xb] + 0x25;
      do {
        pbVar23 = (byte *)(iVar6 + -1);
        if ((int)((uint)*(byte *)(iVar6 + -0xd) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar6 + -5);
          uVar26 = *(uint *)(iVar6 + -9);
        }
        else {
          iVar7 = iVar6 + -0xc;
          uVar26 = (uint)(*(byte *)(iVar6 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
          uVar4 = *(uint *)(iVar6 + 3);
          iVar3 = *(int *)(iVar6 + 7);
        }
        else {
          uVar4 = (uint)(*pbVar23 >> 1);
          iVar3 = iVar6;
        }
        uVar11 = uVar26;
        if (uVar4 <= uVar26) {
          uVar11 = uVar4;
        }
        iVar7 = FUN_0ca4ed90(iVar3,iVar7,uVar11);
        if (iVar7 == 0) {
          if (uVar4 < uVar26) {
LAB_0c4e1250:
            iVar7 = *(int *)(iVar6 + 3);
            iVar3 = *(int *)(iVar6 + 7);
            unaff_r7[0xf] = *(int *)pbVar23;
            unaff_r7[0x10] = iVar7;
            unaff_r7[0x11] = iVar3;
            bVar2 = *(byte *)(unaff_r7 + 0xf);
            pbVar23[0] = 0;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            *(undefined4 *)(iVar6 + 3) = 0;
            bVar31 = (bVar2 & 1) == 0;
            *(undefined4 *)(iVar6 + 7) = 0;
            iVar7 = unaff_r7[0x11];
            uVar26 = unaff_r7[0x10];
            if (bVar31) {
              uVar26 = (uint)(bVar2 >> 1);
            }
            unaff_r7[5] = (int)pbVar23;
            pbVar12 = (byte *)(iVar6 + -0xd);
            if (bVar31) {
              iVar7 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar29 = pbVar12;
              uVar8 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
              *(undefined4 *)(pbVar23 + 4) = uVar8;
              *(undefined4 *)(pbVar23 + 8) = uVar13;
              *pbVar29 = 0;
              pbVar29[1] = 0;
              if ((byte *)unaff_r7[0xb] == pbVar29) break;
              pbVar23 = pbVar29 + -0xb;
              if ((int)((uint)pbVar29[-0xc] << 0x1f) < 0) {
                uVar4 = *(uint *)(pbVar29 + -8);
                pbVar23 = *(byte **)(pbVar29 + -4);
              }
              else {
                uVar4 = (uint)(pbVar29[-0xc] >> 1);
              }
              uVar11 = uVar4;
              if (uVar26 <= uVar4) {
                uVar11 = uVar26;
              }
              iVar3 = FUN_0ca4ed90(iVar7,pbVar23,uVar11);
              if (iVar3 == 0) {
                if (uVar4 <= uVar26) break;
              }
              else if (-1 < iVar3) break;
              pbVar12 = pbVar29 + -0xc;
              pbVar23 = pbVar29;
            }
            iVar17 = unaff_r7[7];
            iVar7 = unaff_r7[0x10];
            iVar3 = unaff_r7[0x11];
            iVar25 = unaff_r7[5];
            *(int *)pbVar29 = unaff_r7[0xf];
            *(int *)(pbVar29 + 4) = iVar7;
            *(int *)(pbVar29 + 8) = iVar3;
            unaff_r7[7] = iVar17 + 1;
            if (iVar17 + 1 == 8) {
              unaff_r7[5] = (uint)(unaff_r7[4] == iVar25 + 0xc);
              goto LAB_0c4e0200;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c4e1250;
        iVar7 = iVar6 + 0xb;
        iVar6 = iVar6 + 0xc;
      } while (unaff_r7[4] != iVar7);
    }
    iVar6 = unaff_r7[10] - unaff_r7[8] >> 2;
    if ((uint)(iVar6 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 * -0x55555554 + 0xc4e0378))();
      return;
    }
    unaff_r7[5] = 1;
LAB_0c4e09d8:
    pbVar12 = (byte *)unaff_r7[8];
    pbVar19 = pbVar12 + 0xc;
    bVar2 = *pbVar12;
    pbVar29 = pbVar12 + 0x18;
    if ((bVar2 & 1) == 0) {
      uVar26 = (uint)(bVar2 >> 1);
      pbVar23 = (byte *)(unaff_r7[8] + 1);
    }
    else {
      uVar26 = *(uint *)(pbVar12 + 4);
      pbVar23 = *(byte **)(pbVar12 + 8);
    }
    iVar6 = FUN_0c4de168(pbVar19,pbVar23,uVar26);
    iVar7 = unaff_r7[8];
    bVar1 = *(byte *)(iVar7 + 0xc);
    if (iVar6 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
        iVar6 = unaff_r7[8] + 0xd;
      }
      else {
        uVar4 = *(uint *)(unaff_r7[8] + 0x10);
        iVar6 = *(int *)(unaff_r7[8] + 0x14);
      }
      iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar4);
      piVar9 = unaff_r7 + 0xf;
      if (iVar6 < 0) {
        pbVar23 = (byte *)unaff_r7[8];
        iVar6 = *(int *)(pbVar23 + 4);
        iVar7 = *(int *)(pbVar23 + 8);
        *piVar9 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        uVar8 = *(undefined4 *)(pbVar12 + 0x1c);
        uVar13 = *(undefined4 *)(pbVar12 + 0x20);
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar23 + 4) = uVar8;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar9;
        *(int *)(pbVar12 + 0x1c) = iVar6;
        *(int *)(pbVar12 + 0x20) = iVar7;
      }
      else {
        pbVar23 = (byte *)unaff_r7[8];
        unaff_r7[7] = (int)piVar9;
        iVar6 = *(int *)(pbVar23 + 4);
        iVar7 = *(int *)(pbVar23 + 8);
        *piVar9 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        uVar8 = *(undefined4 *)(pbVar12 + 0x10);
        uVar13 = *(undefined4 *)(pbVar12 + 0x14);
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar23 + 4) = uVar8;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar19 = *piVar9;
        *(int *)(pbVar12 + 0x10) = iVar6;
        *(int *)(pbVar12 + 0x14) = iVar7;
        if ((bVar2 & 1) == 0) {
          iVar6 = unaff_r7[8] + 0xd;
        }
        else {
          iVar6 = *(int *)(pbVar23 + 0x14);
        }
        iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar26);
        if (iVar6 < 0) {
          uVar8 = *(undefined4 *)(pbVar12 + 0x10);
          uVar13 = *(undefined4 *)(pbVar12 + 0x14);
          puVar18 = (undefined4 *)unaff_r7[7];
          *puVar18 = *(undefined4 *)pbVar19;
          puVar18[1] = uVar8;
          puVar18[2] = uVar13;
          *(undefined4 *)pbVar19 = *(undefined4 *)pbVar29;
          *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)(pbVar12 + 0x1c);
          *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(pbVar12 + 0x20);
          uVar8 = puVar18[1];
          uVar13 = puVar18[2];
          *(undefined4 *)pbVar29 = *puVar18;
          *(undefined4 *)(pbVar12 + 0x1c) = uVar8;
          *(undefined4 *)(pbVar12 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
        iVar6 = unaff_r7[8] + 0xd;
      }
      else {
        uVar4 = *(uint *)(iVar7 + 0x10);
        iVar6 = *(int *)(iVar7 + 0x14);
      }
      iVar6 = FUN_0c4de168(pbVar29,iVar6,uVar4);
      if (iVar6 < 0) {
        piVar9 = unaff_r7 + 0xf;
        iVar6 = *(int *)(pbVar12 + 0x10);
        iVar7 = *(int *)(pbVar12 + 0x14);
        *piVar9 = *(int *)pbVar19;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar19 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)(pbVar12 + 0x1c);
        *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(pbVar12 + 0x20);
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar9;
        *(int *)(pbVar12 + 0x1c) = iVar6;
        *(int *)(pbVar12 + 0x20) = iVar7;
        iVar6 = FUN_0c4de168(pbVar19,pbVar23,uVar26);
        if (iVar6 < 0) {
          piVar20 = (int *)unaff_r7[8];
          iVar6 = piVar20[1];
          iVar7 = piVar20[2];
          *piVar9 = *piVar20;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar7;
          iVar6 = *(int *)(pbVar12 + 0x10);
          iVar7 = *(int *)(pbVar12 + 0x14);
          *piVar20 = *(int *)pbVar19;
          piVar20[1] = iVar6;
          piVar20[2] = iVar7;
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar19 = *piVar9;
          *(int *)(pbVar12 + 0x10) = iVar6;
          *(int *)(pbVar12 + 0x14) = iVar7;
        }
      }
    }
    if (unaff_r7[10] != unaff_r7[8] + 0x24) {
      iVar6 = unaff_r7[8] + 0x25;
      unaff_r7[7] = 0;
      do {
        pbVar23 = (byte *)(iVar6 + -0xd);
        pbVar12 = (byte *)(iVar6 + -1);
        if ((int)((uint)*(byte *)(iVar6 + -0xd) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar6 + -5);
          uVar26 = *(uint *)(iVar6 + -9);
        }
        else {
          iVar7 = iVar6 + -0xc;
          uVar26 = (uint)(*(byte *)(iVar6 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
          uVar4 = *(uint *)(iVar6 + 3);
          iVar3 = *(int *)(iVar6 + 7);
        }
        else {
          uVar4 = (uint)(*pbVar12 >> 1);
          iVar3 = iVar6;
        }
        uVar11 = uVar26;
        if (uVar4 <= uVar26) {
          uVar11 = uVar4;
        }
        iVar7 = FUN_0ca4ed90(iVar3,iVar7,uVar11);
        if (iVar7 == 0) {
          if (uVar4 < uVar26) {
LAB_0c4e1372:
            iVar7 = *(int *)(iVar6 + 3);
            iVar3 = *(int *)(iVar6 + 7);
            unaff_r7[0xf] = *(int *)pbVar12;
            unaff_r7[0x10] = iVar7;
            unaff_r7[0x11] = iVar3;
            bVar2 = *(byte *)(unaff_r7 + 0xf);
            pbVar12[0] = 0;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            *(undefined4 *)(iVar6 + 3) = 0;
            bVar31 = (bVar2 & 1) == 0;
            *(undefined4 *)(iVar6 + 7) = 0;
            iVar7 = unaff_r7[0x11];
            uVar26 = unaff_r7[0x10];
            if (bVar31) {
              uVar26 = (uint)(bVar2 >> 1);
            }
            unaff_r7[6] = (int)pbVar12;
            pbVar29 = pbVar23;
            if (bVar31) {
              iVar7 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar23 = pbVar29;
              uVar8 = *(undefined4 *)(pbVar23 + 4);
              uVar13 = *(undefined4 *)(pbVar23 + 8);
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar23;
              *(undefined4 *)(pbVar12 + 4) = uVar8;
              *(undefined4 *)(pbVar12 + 8) = uVar13;
              *pbVar23 = 0;
              pbVar23[1] = 0;
              if (pbVar23 == (byte *)unaff_r7[8]) break;
              bVar2 = pbVar23[-0xc];
              pbVar12 = pbVar23 + -0xb;
              bVar31 = (bVar2 & 1) == 0;
              if (bVar31) {
                bVar2 = bVar2 >> 1;
              }
              uVar4 = (uint)bVar2;
              if (!bVar31) {
                uVar4 = *(uint *)(pbVar23 + -8);
                pbVar12 = *(byte **)(pbVar23 + -4);
              }
              uVar11 = uVar4;
              if (uVar26 <= uVar4) {
                uVar11 = uVar26;
              }
              iVar3 = FUN_0ca4ed90(iVar7,pbVar12,uVar11);
              if (iVar3 == 0) {
                if (uVar4 <= uVar26) break;
              }
              else if (-1 < iVar3) break;
              pbVar29 = pbVar23 + -0xc;
              pbVar12 = pbVar23;
            }
            iVar25 = unaff_r7[6];
            iVar17 = unaff_r7[7];
            iVar7 = unaff_r7[0x10];
            iVar3 = unaff_r7[0x11];
            unaff_r7[7] = iVar17 + 1;
            *(int *)pbVar23 = unaff_r7[0xf];
            *(int *)(pbVar23 + 4) = iVar7;
            *(int *)(pbVar23 + 8) = iVar3;
            if (iVar17 + 1 == 8) goto code_r0x0c4e0294;
          }
        }
        else if (iVar7 < 0) goto LAB_0c4e1372;
        iVar7 = iVar6 + 0xb;
        iVar6 = iVar6 + 0xc;
        if (unaff_r7[10] == iVar7) break;
      } while( true );
    }
    goto LAB_0c4e042c;
  }
LAB_0c4e02a8:
  FUN_0c4ded5c(unaff_r7[0xb],unaff_r7[4],unaff_r11,unaff_r7[9]);
  unaff_r7[9] = 0;
  unaff_r7[0xb] = unaff_r7[8];
  goto LAB_0c4ded70;
LAB_0c4e016e:
  *unaff_r7 = unaff_r11;
  pbVar19 = pbVar29 + -0xb;
  do {
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      uVar4 = *(uint *)(pbVar19 + 3);
      pbVar29 = *(byte **)(pbVar19 + 7);
    }
    else {
      uVar4 = (uint)(pbVar19[-1] >> 1);
      pbVar29 = pbVar19;
    }
    uVar11 = uVar26;
    if (uVar4 <= uVar26) {
      uVar11 = uVar4;
    }
    iVar6 = FUN_0ca4ed90(pbVar29,unaff_r7[8],uVar11);
    pbVar29 = pbVar19 + -1;
    if (iVar6 == 0) {
      if (uVar4 < uVar26) break;
    }
    else if (iVar6 < 0) break;
    pbVar19 = pbVar19 + -0xc;
  } while( true );
  unaff_r11 = *unaff_r7;
  if (pbVar29 <= pbVar23) goto code_r0x0c4e0ccc;
  goto LAB_0c4e0122;
code_r0x0c4e0ccc:
  pbVar29 = (byte *)unaff_r7[1];
  unaff_r7[8] = (int)pbVar23;
LAB_0c4e00ae:
  if (unaff_r7[0xb] == unaff_r7[4]) {
LAB_0c4e01d0:
    if ((int)((uint)*(byte *)(unaff_r7[8] + -0xc) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7[8] + -4),*(uint *)(unaff_r7[8] + -0xc) & 0xfffffffe);
    }
    puVar18 = (undefined4 *)unaff_r7[2];
    uVar8 = *puVar18;
    uVar13 = puVar18[1];
    iVar6 = unaff_r7[8];
    *(undefined4 *)(iVar6 + -4) = puVar18[2];
    *(undefined4 *)(iVar6 + -8) = uVar13;
    *(undefined4 *)(iVar6 + -0xc) = uVar8;
    if (pbVar12 < pbVar29) goto LAB_0c4e02a8;
    unaff_r7[5] = 1;
LAB_0c4e0200:
    iVar6 = unaff_r7[10] - unaff_r7[8] >> 2;
    if ((uint)(iVar6 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar6 * 0x55555556 + 0xc4e0218) * 2 + 0xc4e0218))();
      return;
    }
    goto LAB_0c4e09d8;
  }
  goto LAB_0c4e00b8;
code_r0x0c4e0294:
  if (unaff_r7[10] == iVar25 + 0xc) goto LAB_0c4e042c;
  if (unaff_r7[5] != 0) {
    unaff_r7[0xb] = unaff_r7[8];
    goto LAB_0c4ded70;
  }
  goto LAB_0c4e02a8;
LAB_0c4df6de:
  do {
    iVar6 = (int)pbVar23 - unaff_r7[0xb] >> 2;
    if (unaff_r7[9] + iVar6 * 0x55555555 < 0 == SBORROW4(unaff_r7[9],iVar6 * -0x55555555)) {
      iVar7 = iVar6 * 0x55555556 + 1;
      iVar6 = iVar6 * 0x55555556 + 2;
      pbVar12 = (byte *)(unaff_r7[0xb] + iVar7 * 0xc);
      if (uVar26 - iVar6 != 0 && iVar6 <= (int)uVar26) {
        if ((int)((uint)pbVar12[0xc] << 0x1f) < 0) {
          uVar4 = *(uint *)(pbVar12 + 0x10);
          pbVar29 = *(byte **)(pbVar12 + 0x14);
        }
        else {
          pbVar29 = pbVar12 + 0xd;
          uVar4 = (uint)(pbVar12[0xc] >> 1);
        }
        iVar3 = FUN_0c4de168(pbVar12,pbVar29,uVar4);
        if (iVar3 < 0) {
          pbVar12 = pbVar12 + 0xc;
          iVar7 = iVar6;
        }
      }
      if ((int)((uint)*pbVar23 << 0x1f) < 0) {
        uVar4 = *(uint *)(pbVar23 + 4);
        pbVar29 = *(byte **)(pbVar23 + 8);
      }
      else {
        uVar4 = (uint)(*pbVar23 >> 1);
        pbVar29 = pbVar23 + 1;
      }
      iVar6 = FUN_0c4de168(pbVar12,pbVar29,uVar4);
      if (-1 < iVar6) {
        iVar6 = *(int *)(pbVar23 + 4);
        iVar3 = *(int *)(pbVar23 + 8);
        unaff_r7[0xf] = *(int *)pbVar23;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar3;
        iVar6 = unaff_r7[0x11];
        bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
        uVar4 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
        if (bVar31) {
          uVar4 = unaff_r7[0x10];
        }
        unaff_r7[7] = uVar4;
        if (!bVar31) {
          iVar6 = (int)unaff_r7 + 0x3d;
        }
        pbVar23[0] = 0;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        pbVar23[4] = 0;
        pbVar23[5] = 0;
        pbVar23[6] = 0;
        pbVar23[7] = 0;
        pbVar23[8] = 0;
        pbVar23[9] = 0;
        pbVar23[10] = 0;
        pbVar23[0xb] = 0;
        unaff_r7[8] = iVar6;
        pbVar29 = pbVar23;
        do {
          pbVar19 = pbVar12;
          uVar8 = *(undefined4 *)(pbVar19 + 4);
          uVar13 = *(undefined4 *)(pbVar19 + 8);
          *(undefined4 *)pbVar29 = *(undefined4 *)pbVar19;
          *(undefined4 *)(pbVar29 + 4) = uVar8;
          *(undefined4 *)(pbVar29 + 8) = uVar13;
          iVar6 = unaff_r7[9];
          iVar3 = iVar7 * 2 + 2;
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          iVar17 = iVar7 * 2 + 1;
          if (iVar6 < iVar7) break;
          pbVar12 = (byte *)(unaff_r7[0xb] + iVar17 * 0xc);
          if (uVar26 - iVar3 != 0 && iVar3 <= (int)uVar26) {
            bVar2 = pbVar12[0xc];
            unaff_r7[5] = iVar3;
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar12 + 0x10);
              pbVar29 = *(byte **)(pbVar12 + 0x14);
            }
            else {
              uVar4 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar12 + 0xd;
            }
            iVar6 = FUN_0c4de168(pbVar12,pbVar29,uVar4);
            if (iVar6 < 0) {
              iVar17 = unaff_r7[5];
              pbVar12 = pbVar12 + 0xc;
            }
          }
          iVar6 = FUN_0c4de168(pbVar12,unaff_r7[8],unaff_r7[7]);
          iVar7 = iVar17;
          pbVar29 = pbVar19;
        } while (-1 < iVar6);
        iVar6 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar19 = unaff_r7[0xf];
        *(int *)(pbVar19 + 4) = iVar6;
        *(int *)(pbVar19 + 8) = iVar7;
      }
    }
    pbVar12 = (byte *)unaff_r7[0xb];
    bVar31 = pbVar23 != pbVar12;
    pbVar23 = pbVar23 + -0xc;
  } while (bVar31);
  pbVar23 = (byte *)unaff_r7[10];
  unaff_r7[10] = (int)(unaff_r7 + 0xc);
  iVar6 = unaff_r7[6];
  do {
    uVar8 = *(undefined4 *)pbVar12;
    uVar13 = *(undefined4 *)(pbVar12 + 4);
    uVar10 = *(undefined4 *)(pbVar12 + 8);
    pbVar12[0] = 0;
    pbVar12[1] = 0;
    pbVar12[2] = 0;
    pbVar12[3] = 0;
    pbVar12[4] = 0;
    pbVar12[5] = 0;
    pbVar12[6] = 0;
    pbVar12[7] = 0;
    pbVar12[8] = 0;
    pbVar12[9] = 0;
    pbVar12[10] = 0;
    pbVar12[0xb] = 0;
    unaff_r7[9] = (int)pbVar12;
    iVar7 = 0;
    unaff_r7[0xb] = iVar6 >> 1;
    puVar18 = (undefined4 *)unaff_r7[10];
    *puVar18 = uVar8;
    puVar18[1] = uVar13;
    puVar18[2] = uVar10;
    do {
      iVar3 = iVar7 * 2 + 1;
      iVar6 = iVar7 * 2 + 2;
      pbVar29 = pbVar12 + (iVar7 + 1) * 0xc;
      iVar7 = iVar3;
      if (iVar6 < (int)uVar26) {
        if ((int)((uint)pbVar29[0xc] << 0x1f) < 0) {
          uVar4 = *(uint *)(pbVar29 + 0x10);
          pbVar19 = *(byte **)(pbVar29 + 0x14);
        }
        else {
          pbVar19 = pbVar29 + 0xd;
          uVar4 = (uint)(pbVar29[0xc] >> 1);
        }
        iVar3 = FUN_0c4de168(pbVar29,pbVar19,uVar4);
        if (iVar3 < 0) {
          pbVar29 = pbVar29 + 0xc;
          iVar7 = iVar6;
        }
      }
      iVar6 = unaff_r7[0xb];
      uVar8 = *(undefined4 *)(pbVar29 + 4);
      uVar13 = *(undefined4 *)(pbVar29 + 8);
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar29;
      *(undefined4 *)(pbVar12 + 4) = uVar8;
      *(undefined4 *)(pbVar12 + 8) = uVar13;
      pbVar29[0] = 0;
      pbVar29[1] = 0;
      pbVar12 = pbVar29;
    } while (iVar7 <= iVar6);
    pbVar19 = pbVar23 + -0xc;
    pbVar12 = (byte *)unaff_r7[9];
    if (pbVar29 == pbVar19) {
      puVar18 = (undefined4 *)unaff_r7[10];
      uVar8 = puVar18[1];
      uVar13 = puVar18[2];
      *(undefined4 *)pbVar19 = *puVar18;
      *(undefined4 *)(pbVar23 + -8) = uVar8;
      *(undefined4 *)(pbVar23 + -4) = uVar13;
    }
    else {
      uVar8 = *(undefined4 *)(pbVar23 + -8);
      uVar13 = *(undefined4 *)(pbVar23 + -4);
      puVar18 = (undefined4 *)unaff_r7[10];
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar19;
      *(undefined4 *)(pbVar29 + 4) = uVar8;
      *(undefined4 *)(pbVar29 + 8) = uVar13;
      uVar8 = puVar18[1];
      uVar13 = puVar18[2];
      *(undefined4 *)pbVar19 = *puVar18;
      *(undefined4 *)(pbVar23 + -8) = uVar8;
      *(undefined4 *)(pbVar23 + -4) = uVar13;
      if (0xc < (int)(pbVar29 + (0xc - (int)pbVar12))) {
        uVar4 = ((int)(pbVar29 + (0xc - (int)pbVar12)) >> 2) * -0x55555555 - 2;
        iVar6 = (int)uVar4 >> 1;
        if ((int)((uint)*pbVar29 << 0x1f) < 0) {
          uVar11 = *(uint *)(pbVar29 + 4);
          pbVar23 = *(byte **)(pbVar29 + 8);
        }
        else {
          uVar11 = (uint)(*pbVar29 >> 1);
          pbVar23 = pbVar29 + 1;
        }
        iVar7 = FUN_0c4de168(pbVar12 + ((uVar4 & 0xfffffffe) + iVar6) * 4,pbVar23,uVar11);
        if (iVar7 < 0) {
          iVar7 = *(int *)(pbVar29 + 4);
          iVar3 = *(int *)(pbVar29 + 8);
          unaff_r7[0xf] = *(int *)pbVar29;
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar3;
          uVar11 = unaff_r7[0x10];
          bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
          if (!bVar31) {
            uVar11 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
          }
          unaff_r7[9] = uVar11;
          iVar7 = (int)unaff_r7 + 0x3d;
          if (bVar31) {
            iVar7 = unaff_r7[0x11];
          }
          pbVar29[0] = 0;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          pbVar29[4] = 0;
          pbVar29[5] = 0;
          pbVar29[6] = 0;
          pbVar29[7] = 0;
          pbVar29[8] = 0;
          pbVar29[9] = 0;
          pbVar29[10] = 0;
          pbVar29[0xb] = 0;
          unaff_r7[0xb] = iVar7;
          pbVar23 = pbVar12 + ((uVar4 & 0xfffffffe) + iVar6) * 4;
          do {
            pbVar24 = pbVar23;
            iVar7 = iVar6 + -1;
            uVar8 = *(undefined4 *)(pbVar24 + 4);
            uVar13 = *(undefined4 *)(pbVar24 + 8);
            *(undefined4 *)pbVar29 = *(undefined4 *)pbVar24;
            *(undefined4 *)(pbVar29 + 4) = uVar8;
            *(undefined4 *)(pbVar29 + 8) = uVar13;
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            if (iVar6 == 0) break;
            iVar3 = FUN_0c4de168(pbVar12 + ((iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar7 / 2) * 4
                                 ,unaff_r7[0xb],unaff_r7[9]);
            iVar6 = iVar7 / 2;
            pbVar23 = pbVar12 + ((iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar7 / 2) * 4;
            pbVar29 = pbVar24;
          } while (iVar3 < 0);
          iVar6 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar24 = unaff_r7[0xf];
          *(int *)(pbVar24 + 4) = iVar6;
          *(int *)(pbVar24 + 8) = iVar7;
        }
      }
    }
    if (uVar26 - 1 == 1) {
      return;
    }
    iVar6 = uVar26 - 3;
    pbVar23 = pbVar19;
    uVar26 = uVar26 - 1;
  } while( true );
LAB_0c4df636:
  if ((int)((uint)(byte)puVar28[-1] << 0x1f) < 0) {
    uVar26 = *(uint *)(puVar28 + 3);
    puVar22 = *(undefined1 **)(puVar28 + 7);
  }
  else {
    uVar26 = (uint)(*(byte *)(piVar14 + -3) >> 1);
    puVar22 = puVar28;
  }
  iVar6 = FUN_0c4de168(piVar14,puVar22,uVar26);
  if (iVar6 < 0) {
    iVar6 = *(int *)(puVar28 + 0xf);
    iVar7 = *(int *)(puVar28 + 0x13);
    *piVar9 = *(int *)(puVar28 + 0xb);
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    *piVar14 = 0;
    piVar14[1] = 0;
    piVar14[2] = 0;
    puVar22 = (undefined1 *)((int)piVar14 + -0x17);
    piVar20 = piVar14;
    while( true ) {
      piVar27 = piVar20 + -3;
      *(undefined4 *)(puVar22 + 0x17) = *(undefined4 *)(puVar22 + 0xb);
      *(undefined4 *)(puVar22 + 0x1b) = *(undefined4 *)(puVar22 + 0xf);
      *(undefined4 *)(puVar22 + 0x1f) = *(undefined4 *)(puVar22 + 0x13);
      piVar16 = (int *)unaff_r7[0xb];
      *(undefined1 *)piVar27 = 0;
      puVar22[0xc] = 0;
      if (piVar16 == piVar27) break;
      if ((int)((uint)(byte)puVar22[-1] << 0x1f) < 0) {
        iVar6 = FUN_0c4de168(piVar9,*(undefined4 *)(puVar22 + 7),*(undefined4 *)(puVar22 + 3));
      }
      else {
        iVar6 = FUN_0c4de168(piVar9,puVar22,*(byte *)(piVar20 + -6) >> 1);
      }
      if (-1 < iVar6) break;
      puVar22 = puVar22 + -0xc;
      piVar20 = piVar27;
    }
    iVar6 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *piVar27 = *piVar9;
    piVar20[-2] = iVar6;
    piVar20[-1] = iVar7;
  }
  piVar14 = piVar14 + 3;
  puVar28 = puVar28 + 0xc;
  if ((int *)unaff_r7[10] == piVar14) {
    return;
  }
  goto LAB_0c4df636;
}


