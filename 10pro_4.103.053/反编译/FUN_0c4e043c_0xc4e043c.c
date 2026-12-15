// FUN_0c4e043c @ 0xc4e043c  (thumb)

void FUN_0c4e043c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  int *piVar26;
  int *unaff_r7;
  int unaff_r8;
  undefined1 *puVar27;
  byte *pbVar28;
  byte *pbVar29;
  int unaff_r11;
  undefined4 *puVar30;
  bool bVar31;
  
  unaff_r7[5] = 1;
  pbVar11 = (byte *)unaff_r7[8];
  pbVar28 = pbVar11 + 0x18;
  bVar2 = *pbVar11;
  pbVar29 = pbVar11 + 0xc;
  if ((bVar2 & 1) == 0) {
    uVar18 = (uint)(bVar2 >> 1);
    pbVar23 = (byte *)(unaff_r7[8] + 1);
  }
  else {
    uVar18 = *(uint *)(pbVar11 + 4);
    pbVar23 = *(byte **)(pbVar11 + 8);
  }
  iVar3 = FUN_0c4de168(pbVar29,pbVar23,uVar18);
  iVar6 = unaff_r7[8];
  bVar1 = *(byte *)(iVar6 + 0xc);
  if (iVar3 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      iVar3 = unaff_r7[8] + 0xd;
    }
    else {
      uVar12 = *(uint *)(unaff_r7[8] + 0x10);
      iVar3 = *(int *)(unaff_r7[8] + 0x14);
    }
    iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar12);
    piVar8 = unaff_r7 + 0xf;
    if (iVar3 < 0) {
      pbVar23 = (byte *)unaff_r7[8];
      iVar3 = *(int *)(pbVar23 + 4);
      iVar6 = *(int *)(pbVar23 + 8);
      *piVar8 = *(int *)pbVar23;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar6;
      uVar7 = *(undefined4 *)(pbVar11 + 0x1c);
      uVar13 = *(undefined4 *)(pbVar11 + 0x20);
      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
      *(undefined4 *)(pbVar23 + 4) = uVar7;
      *(undefined4 *)(pbVar23 + 8) = uVar13;
      iVar3 = unaff_r7[0x10];
      iVar6 = unaff_r7[0x11];
      *(int *)pbVar28 = *piVar8;
      *(int *)(pbVar11 + 0x1c) = iVar3;
      *(int *)(pbVar11 + 0x20) = iVar6;
    }
    else {
      pbVar23 = (byte *)unaff_r7[8];
      unaff_r7[7] = (int)piVar8;
      iVar3 = *(int *)(pbVar23 + 4);
      iVar6 = *(int *)(pbVar23 + 8);
      *piVar8 = *(int *)pbVar23;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar6;
      uVar7 = *(undefined4 *)(pbVar11 + 0x10);
      uVar13 = *(undefined4 *)(pbVar11 + 0x14);
      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
      *(undefined4 *)(pbVar23 + 4) = uVar7;
      *(undefined4 *)(pbVar23 + 8) = uVar13;
      iVar3 = unaff_r7[0x10];
      iVar6 = unaff_r7[0x11];
      *(int *)pbVar29 = *piVar8;
      *(int *)(pbVar11 + 0x10) = iVar3;
      *(int *)(pbVar11 + 0x14) = iVar6;
      if ((bVar2 & 1) == 0) {
        iVar3 = unaff_r7[8] + 0xd;
      }
      else {
        iVar3 = *(int *)(pbVar23 + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
      if (iVar3 < 0) {
        uVar7 = *(undefined4 *)(pbVar11 + 0x10);
        uVar13 = *(undefined4 *)(pbVar11 + 0x14);
        puVar19 = (undefined4 *)unaff_r7[7];
        *puVar19 = *(undefined4 *)pbVar29;
        puVar19[1] = uVar7;
        puVar19[2] = uVar13;
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar28;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        uVar7 = puVar19[1];
        uVar13 = puVar19[2];
        *(undefined4 *)pbVar28 = *puVar19;
        *(undefined4 *)(pbVar11 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar11 + 0x20) = uVar13;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      iVar3 = unaff_r7[8] + 0xd;
    }
    else {
      uVar12 = *(uint *)(iVar6 + 0x10);
      iVar3 = *(int *)(iVar6 + 0x14);
    }
    iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar12);
    if (iVar3 < 0) {
      piVar8 = unaff_r7 + 0xf;
      iVar3 = *(int *)(pbVar11 + 0x10);
      iVar6 = *(int *)(pbVar11 + 0x14);
      *piVar8 = *(int *)pbVar29;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar6;
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar28;
      *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
      *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
      iVar3 = unaff_r7[0x10];
      iVar6 = unaff_r7[0x11];
      *(int *)pbVar28 = *piVar8;
      *(int *)(pbVar11 + 0x1c) = iVar3;
      *(int *)(pbVar11 + 0x20) = iVar6;
      iVar3 = FUN_0c4de168(pbVar29,pbVar23,uVar18);
      if (iVar3 < 0) {
        piVar20 = (int *)unaff_r7[8];
        iVar3 = piVar20[1];
        iVar6 = piVar20[2];
        *piVar8 = *piVar20;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar20 = *(int *)pbVar29;
        piVar20[1] = iVar3;
        piVar20[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar8;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar6;
      }
    }
  }
  iVar3 = unaff_r7[8];
  if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
    uVar18 = *(uint *)(iVar3 + 0x1c);
    iVar3 = *(int *)(iVar3 + 0x20);
  }
  else {
    uVar18 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
    iVar3 = unaff_r7[8] + 0x19;
  }
  iVar3 = FUN_0c4de168(unaff_r7[6],iVar3,uVar18);
  if (iVar3 < 0) {
    iVar3 = *(int *)(pbVar11 + 0x1c);
    iVar6 = *(int *)(pbVar11 + 0x20);
    piVar8 = unaff_r7 + 0xf;
    *piVar8 = *(int *)pbVar28;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    pbVar23 = (byte *)unaff_r7[6];
    unaff_r7[7] = (int)piVar8;
    uVar7 = *(undefined4 *)(pbVar23 + 4);
    uVar13 = *(undefined4 *)(pbVar23 + 8);
    *(undefined4 *)pbVar28 = *(undefined4 *)pbVar23;
    *(undefined4 *)(pbVar11 + 0x1c) = uVar7;
    *(undefined4 *)(pbVar11 + 0x20) = uVar13;
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *(int *)pbVar23 = *piVar8;
    *(int *)(pbVar23 + 4) = iVar3;
    *(int *)(pbVar23 + 8) = iVar6;
    iVar3 = unaff_r7[8];
    if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar3 + 0x10);
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
      iVar3 = unaff_r7[8] + 0xd;
    }
    iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
    if (iVar3 < 0) {
      uVar7 = *(undefined4 *)(pbVar11 + 0x10);
      uVar13 = *(undefined4 *)(pbVar11 + 0x14);
      puVar19 = (undefined4 *)unaff_r7[7];
      *puVar19 = *(undefined4 *)pbVar29;
      puVar19[1] = uVar7;
      puVar19[2] = uVar13;
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar28;
      *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
      *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
      uVar7 = puVar19[1];
      uVar13 = puVar19[2];
      *(undefined4 *)pbVar28 = *puVar19;
      *(undefined4 *)(pbVar11 + 0x1c) = uVar7;
      *(undefined4 *)(pbVar11 + 0x20) = uVar13;
      pbVar28 = (byte *)unaff_r7[8];
      if ((int)((uint)*pbVar28 << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar28 + 4);
        iVar3 = *(int *)(pbVar28 + 8);
      }
      else {
        uVar18 = (uint)(*pbVar28 >> 1);
        iVar3 = unaff_r7[8] + 1;
      }
      iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar18);
      if (iVar3 < 0) {
        pbVar23 = (byte *)unaff_r7[7];
        puVar19 = (undefined4 *)unaff_r7[8];
        uVar7 = puVar19[1];
        uVar13 = puVar19[2];
        *(undefined4 *)pbVar23 = *puVar19;
        *(undefined4 *)(pbVar23 + 4) = uVar7;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
        uVar7 = *(undefined4 *)(pbVar11 + 0x10);
        uVar13 = *(undefined4 *)(pbVar11 + 0x14);
        *puVar19 = *(undefined4 *)pbVar29;
        puVar19[1] = uVar7;
        puVar19[2] = uVar13;
        uVar7 = *(undefined4 *)(pbVar23 + 4);
        uVar13 = *(undefined4 *)(pbVar23 + 8);
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar23;
        *(undefined4 *)(pbVar11 + 0x10) = uVar7;
        *(undefined4 *)(pbVar11 + 0x14) = uVar13;
      }
    }
  }
LAB_0c4e042c:
  unaff_r7[10] = unaff_r7[4];
  if (unaff_r7[5] != 0) {
    return;
  }
LAB_0c4ded70:
  iVar3 = unaff_r7[10] - unaff_r7[0xb];
  uVar18 = unaff_r8 * (iVar3 >> 2);
  switch(uVar18) {
  case 0:
  case 1:
    return;
  case 2:
    pbVar11 = (byte *)unaff_r7[0xb];
    piVar8 = (int *)(unaff_r7[10] + -0xc);
    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
      uVar18 = *(uint *)(pbVar11 + 4);
      pbVar28 = *(byte **)(pbVar11 + 8);
    }
    else {
      pbVar28 = pbVar11 + 1;
      uVar18 = (uint)(*pbVar11 >> 1);
    }
    iVar3 = FUN_0c4de168(piVar8,pbVar28,uVar18);
    if (-1 < iVar3) {
      return;
    }
    goto LAB_0c4dee90;
  case 3:
    pbVar11 = (byte *)unaff_r7[0xb];
    iVar3 = unaff_r7[10];
    bVar2 = *pbVar11;
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      pbVar23 = (byte *)(uint)(bVar2 >> 1);
    }
    piVar8 = (int *)(iVar3 + -0xc);
    if (bVar31) {
      pbVar28 = pbVar11 + 1;
    }
    else {
      pbVar23 = *(byte **)(pbVar11 + 4);
      pbVar28 = *(byte **)(pbVar11 + 8);
    }
    if ((int)((uint)pbVar11[0xc] << 0x1f) < 0) {
      pbVar29 = *(byte **)(pbVar11 + 0x10);
      pbVar11 = *(byte **)(pbVar11 + 0x14);
    }
    else {
      pbVar29 = (byte *)(uint)(pbVar11[0xc] >> 1);
      pbVar11 = pbVar11 + 0xd;
    }
    pbVar24 = pbVar23;
    if (pbVar29 <= pbVar23) {
      pbVar24 = pbVar29;
    }
    iVar6 = FUN_0ca4ed90(pbVar11,pbVar28,pbVar24);
    if (iVar6 == 0) {
      if (pbVar29 < pbVar23) {
LAB_0c4df172:
        iVar6 = FUN_0c4de168(piVar8,pbVar11,pbVar29);
        if (-1 < iVar6) {
          piVar20 = (int *)unaff_r7[0xb];
          piVar16 = unaff_r7 + 0xf;
          iVar6 = piVar20[1];
          iVar4 = piVar20[2];
          *piVar16 = *piVar20;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar4;
          piVar14 = piVar20 + 3;
          *piVar20 = *piVar14;
          piVar20[1] = piVar20[4];
          piVar20[2] = piVar20[5];
          iVar6 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          *piVar14 = *piVar16;
          piVar20[4] = iVar6;
          piVar20[5] = iVar4;
          if ((bVar2 & 1) == 0) {
            iVar6 = (int)piVar20 + 0xd;
          }
          else {
            iVar6 = piVar20[5];
          }
          iVar6 = FUN_0c4de168(piVar8,iVar6,pbVar23);
          if (-1 < iVar6) {
            return;
          }
          iVar6 = piVar20[4];
          iVar4 = piVar20[5];
          *piVar16 = *piVar14;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar4;
          iVar6 = *(int *)(iVar3 + -8);
          iVar4 = *(int *)(iVar3 + -4);
          *piVar14 = *piVar8;
          piVar20[4] = iVar6;
          piVar20[5] = iVar4;
          iVar6 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          *piVar8 = *piVar16;
          *(int *)(iVar3 + -8) = iVar6;
          *(int *)(iVar3 + -4) = iVar4;
          return;
        }
LAB_0c4dee90:
        piVar20 = (int *)unaff_r7[0xb];
        iVar3 = piVar20[1];
        iVar6 = piVar20[2];
        unaff_r7[0xf] = *piVar20;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = piVar8[1];
        iVar6 = piVar8[2];
        *piVar20 = *piVar8;
        piVar20[1] = iVar3;
        piVar20[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *piVar8 = unaff_r7[0xf];
        piVar8[1] = iVar3;
        piVar8[2] = iVar6;
        return;
      }
    }
    else if (iVar6 < 0) goto LAB_0c4df172;
    iVar6 = FUN_0c4de168(piVar8,pbVar11,pbVar29);
    if (-1 < iVar6) {
      return;
    }
    pbVar11 = (byte *)unaff_r7[0xb];
    pbVar24 = pbVar11 + 0xc;
    iVar6 = *(int *)(pbVar11 + 0x10);
    iVar4 = *(int *)(pbVar11 + 0x14);
    unaff_r7[0xf] = *(int *)pbVar24;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar4;
    uVar7 = *(undefined4 *)(iVar3 + -8);
    uVar13 = *(undefined4 *)(iVar3 + -4);
    *(int *)pbVar24 = *piVar8;
    *(undefined4 *)(pbVar11 + 0x10) = uVar7;
    *(undefined4 *)(pbVar11 + 0x14) = uVar13;
    iVar6 = unaff_r7[0x10];
    iVar4 = unaff_r7[0x11];
    *piVar8 = unaff_r7[0xf];
    *(int *)(iVar3 + -8) = iVar6;
    *(int *)(iVar3 + -4) = iVar4;
    if (-1 < (int)((uint)*pbVar11 << 0x1f)) {
      pbVar28 = (byte *)(unaff_r7[0xb] + 1);
      uVar18 = (uint)(*pbVar11 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 4:
    pbVar11 = (byte *)unaff_r7[0xb];
    pbVar28 = pbVar11 + 0x18;
    bVar1 = *pbVar11;
    bVar2 = pbVar11[0xc];
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      pbVar29 = pbVar11 + 1;
    }
    else {
      uVar18 = *(uint *)(pbVar11 + 4);
      pbVar29 = *(byte **)(pbVar11 + 8);
    }
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      bVar2 = bVar2 >> 1;
    }
    uVar12 = (uint)bVar2;
    if (bVar31) {
      pbVar23 = pbVar11 + 0xd;
    }
    else {
      uVar12 = *(uint *)(pbVar11 + 0x10);
      pbVar23 = *(byte **)(pbVar11 + 0x14);
    }
    uVar10 = uVar18;
    if (uVar12 <= uVar18) {
      uVar10 = uVar12;
    }
    pbVar24 = pbVar11 + 0xc;
    iVar3 = FUN_0ca4ed90(pbVar23,pbVar29,uVar10);
    if (iVar3 == 0) {
      if (uVar18 <= uVar12) goto LAB_0c4defa8;
LAB_0c4df10c:
      iVar3 = FUN_0c4de168(pbVar28,pbVar23,uVar12);
      if (iVar3 < 0) {
        piVar8 = (int *)unaff_r7[0xb];
        iVar3 = piVar8[1];
        iVar6 = piVar8[2];
        unaff_r7[0xf] = *piVar8;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x1c);
        iVar6 = *(int *)(pbVar11 + 0x20);
        *piVar8 = *(int *)pbVar28;
        piVar8[1] = iVar3;
        piVar8[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar28 = unaff_r7[0xf];
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
      }
      else {
        piVar8 = (int *)unaff_r7[0xb];
        piVar20 = unaff_r7 + 0xf;
        iVar3 = piVar8[1];
        iVar6 = piVar8[2];
        *piVar20 = *piVar8;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar24;
        piVar8[1] = iVar3;
        piVar8[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar20;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar6;
        if ((bVar1 & 1) == 0) {
          iVar3 = (int)piVar8 + 0xd;
        }
        else {
          iVar3 = piVar8[5];
        }
        iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
        if (iVar3 < 0) {
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar24;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar28;
          *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
          *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar28 = *piVar20;
          *(int *)(pbVar11 + 0x1c) = iVar3;
          *(int *)(pbVar11 + 0x20) = iVar6;
        }
      }
    }
    else {
      if (iVar3 < 0) goto LAB_0c4df10c;
LAB_0c4defa8:
      iVar3 = FUN_0c4de168(pbVar28,pbVar23,uVar12);
      if (iVar3 < 0) {
        piVar8 = unaff_r7 + 0xf;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar28;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar28 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
        iVar3 = FUN_0c4de168(pbVar24,pbVar29,uVar18);
        if (iVar3 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar3 = piVar20[1];
          iVar6 = piVar20[2];
          *piVar8 = *piVar20;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar3;
          piVar20[2] = iVar6;
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar8;
          *(int *)(pbVar11 + 0x10) = iVar3;
          *(int *)(pbVar11 + 0x14) = iVar6;
        }
      }
    }
    iVar3 = unaff_r7[0xb];
    uVar18 = (uint)*(byte *)(iVar3 + 0x18);
    bVar31 = (*(byte *)(iVar3 + 0x18) & 1) != 0;
    if (bVar31) {
      uVar18 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      iVar3 = iVar3 + 0x19;
    }
    iVar6 = unaff_r7[10];
    if (!bVar31) {
      uVar18 = uVar18 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar6 + -8);
      iVar6 = *(int *)(iVar6 + -4);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
      iVar6 = iVar6 + -0xb;
    }
    uVar10 = uVar18;
    if (uVar12 <= uVar18) {
      uVar10 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(iVar6,iVar3,uVar10);
    if (iVar3 == 0) {
      if (uVar18 <= uVar12) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    piVar8 = unaff_r7 + 0xf;
    iVar3 = *(int *)(pbVar11 + 0x1c);
    iVar6 = *(int *)(pbVar11 + 0x20);
    *piVar8 = *(int *)pbVar28;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    iVar4 = unaff_r7[10];
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar13 = *(undefined4 *)(iVar4 + -4);
    *(int *)pbVar28 = *(int *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar11 + 0x1c) = uVar7;
    *(undefined4 *)(pbVar11 + 0x20) = uVar13;
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *(int *)(iVar4 + -0xc) = *piVar8;
    *(int *)(iVar4 + -8) = iVar3;
    *(int *)(iVar4 + -4) = iVar6;
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar3 + 0x10);
      iVar6 = *(int *)(iVar3 + 0x14);
    }
    else {
      iVar6 = iVar3 + 0xd;
      uVar18 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
    }
    iVar3 = FUN_0c4de168(pbVar28,iVar6,uVar18);
    if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar11 + 0x10);
    iVar6 = *(int *)(pbVar11 + 0x14);
    *piVar8 = *(int *)pbVar24;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar28;
    *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
    *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *(int *)pbVar28 = *piVar8;
    *(int *)(pbVar11 + 0x1c) = iVar3;
    *(int *)(pbVar11 + 0x20) = iVar6;
    pbVar11 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)*pbVar11 << 0x1f)) {
      pbVar28 = pbVar11 + 1;
      uVar18 = (uint)(*pbVar11 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 5:
    pbVar11 = (byte *)unaff_r7[0xb];
    pbVar28 = pbVar11 + 0x24;
    bVar1 = *pbVar11;
    bVar2 = pbVar11[0xc];
    if ((bVar1 & 1) == 0) {
      pbVar29 = pbVar11 + 1;
      uVar18 = (uint)(bVar1 >> 1);
    }
    else {
      uVar18 = *(uint *)(pbVar11 + 4);
      pbVar29 = *(byte **)(pbVar11 + 8);
    }
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      bVar2 = bVar2 >> 1;
    }
    uVar12 = (uint)bVar2;
    pbVar24 = pbVar11 + 0xc;
    pbVar23 = pbVar11 + 0x18;
    if (bVar31) {
      pbVar15 = pbVar11 + 0xd;
    }
    else {
      uVar12 = *(uint *)(pbVar11 + 0x10);
      pbVar15 = *(byte **)(pbVar11 + 0x14);
    }
    uVar10 = uVar18;
    if (uVar12 <= uVar18) {
      uVar10 = uVar12;
    }
    unaff_r7[9] = (int)pbVar15;
    iVar3 = FUN_0ca4ed90(pbVar15,pbVar29,uVar10);
    if (iVar3 == 0) {
      if (uVar18 <= uVar12) goto LAB_0c4dedee;
LAB_0c4df268:
      iVar3 = FUN_0c4de168(pbVar23,unaff_r7[9],uVar12);
      if (iVar3 < 0) {
        piVar8 = (int *)unaff_r7[0xb];
        iVar3 = piVar8[1];
        iVar6 = piVar8[2];
        unaff_r7[0xf] = *piVar8;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x1c);
        iVar6 = *(int *)(pbVar11 + 0x20);
        *piVar8 = *(int *)pbVar23;
        piVar8[1] = iVar3;
        piVar8[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar23 = unaff_r7[0xf];
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
      }
      else {
        piVar8 = (int *)unaff_r7[0xb];
        piVar20 = unaff_r7 + 0xf;
        iVar3 = piVar8[1];
        iVar6 = piVar8[2];
        *piVar20 = *piVar8;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar24;
        piVar8[1] = iVar3;
        piVar8[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar20;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar6;
        if ((bVar1 & 1) == 0) {
          iVar3 = (int)piVar8 + 0xd;
        }
        else {
          iVar3 = piVar8[5];
        }
        iVar3 = FUN_0c4de168(pbVar23,iVar3,uVar18);
        if (iVar3 < 0) {
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar24;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar23;
          *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
          *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar23 = *piVar20;
          *(int *)(pbVar11 + 0x1c) = iVar3;
          *(int *)(pbVar11 + 0x20) = iVar6;
        }
      }
    }
    else {
      if (iVar3 < 0) goto LAB_0c4df268;
LAB_0c4dedee:
      iVar3 = FUN_0c4de168(pbVar23,unaff_r7[9],uVar12);
      if (iVar3 < 0) {
        piVar8 = unaff_r7 + 0xf;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar23;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar23 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
        iVar3 = FUN_0c4de168(pbVar24,pbVar29,uVar18);
        if (iVar3 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar3 = piVar20[1];
          iVar6 = piVar20[2];
          *piVar8 = *piVar20;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar3;
          piVar20[2] = iVar6;
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar8;
          *(int *)(pbVar11 + 0x10) = iVar3;
          *(int *)(pbVar11 + 0x14) = iVar6;
        }
      }
    }
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
      iVar3 = unaff_r7[0xb] + 0x19;
    }
    iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
    if (iVar3 < 0) {
      piVar8 = unaff_r7 + 0xf;
      iVar3 = *(int *)(pbVar11 + 0x1c);
      iVar6 = *(int *)(pbVar11 + 0x20);
      *piVar8 = *(int *)pbVar23;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar6;
      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
      *(undefined4 *)(pbVar11 + 0x1c) = *(undefined4 *)(pbVar11 + 0x28);
      *(undefined4 *)(pbVar11 + 0x20) = *(undefined4 *)(pbVar11 + 0x2c);
      iVar3 = unaff_r7[0x10];
      iVar6 = unaff_r7[0x11];
      *(int *)pbVar28 = *piVar8;
      *(int *)(pbVar11 + 0x28) = iVar3;
      *(int *)(pbVar11 + 0x2c) = iVar6;
      iVar3 = unaff_r7[0xb];
      if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
        uVar18 = *(uint *)(iVar3 + 0x10);
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      else {
        uVar18 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
        iVar3 = unaff_r7[0xb] + 0xd;
      }
      iVar3 = FUN_0c4de168(pbVar23,iVar3,uVar18);
      if (iVar3 < 0) {
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar23;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar23 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
        pbVar29 = (byte *)unaff_r7[0xb];
        if ((int)((uint)*pbVar29 << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar29 + 4);
          iVar3 = *(int *)(pbVar29 + 8);
        }
        else {
          uVar18 = (uint)(*pbVar29 >> 1);
          iVar3 = unaff_r7[0xb] + 1;
        }
        iVar3 = FUN_0c4de168(pbVar24,iVar3,uVar18);
        if (iVar3 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar3 = piVar20[1];
          iVar6 = piVar20[2];
          *piVar8 = *piVar20;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar3;
          piVar20[2] = iVar6;
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar8;
          *(int *)(pbVar11 + 0x10) = iVar3;
          *(int *)(pbVar11 + 0x14) = iVar6;
        }
      }
    }
    iVar3 = unaff_r7[0xb];
    uVar18 = (uint)*(byte *)(iVar3 + 0x24);
    bVar31 = (*(byte *)(iVar3 + 0x24) & 1) != 0;
    if (bVar31) {
      uVar18 = *(uint *)(iVar3 + 0x28);
      iVar3 = *(int *)(iVar3 + 0x2c);
    }
    else {
      iVar3 = iVar3 + 0x25;
    }
    iVar6 = unaff_r7[10];
    if (!bVar31) {
      uVar18 = uVar18 >> 1;
    }
    bVar2 = *(byte *)(iVar6 + -0xc);
    bVar31 = (bVar2 & 1) == 0;
    if (bVar31) {
      bVar2 = bVar2 >> 1;
    }
    uVar12 = (uint)bVar2;
    if (bVar31) {
      iVar6 = iVar6 + -0xb;
    }
    else {
      uVar12 = *(uint *)(iVar6 + -8);
      iVar6 = *(int *)(iVar6 + -4);
    }
    uVar10 = uVar18;
    if (uVar12 <= uVar18) {
      uVar10 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(iVar6,iVar3,uVar10);
    if (iVar3 == 0) {
      if (uVar18 <= uVar12) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar11 + 0x28);
    iVar6 = *(int *)(pbVar11 + 0x2c);
    piVar8 = unaff_r7 + 0xf;
    *piVar8 = *(int *)pbVar28;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    iVar4 = unaff_r7[10];
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar13 = *(undefined4 *)(iVar4 + -4);
    *(int *)pbVar28 = *(int *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar11 + 0x28) = uVar7;
    *(undefined4 *)(pbVar11 + 0x2c) = uVar13;
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *(int *)(iVar4 + -0xc) = *piVar8;
    *(int *)(iVar4 + -8) = iVar3;
    *(int *)(iVar4 + -4) = iVar6;
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
      iVar3 = unaff_r7[0xb] + 0x19;
    }
    iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
    if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar11 + 0x1c);
    iVar6 = *(int *)(pbVar11 + 0x20);
    *piVar8 = *(int *)pbVar23;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
    *(undefined4 *)(pbVar11 + 0x1c) = *(undefined4 *)(pbVar11 + 0x28);
    *(undefined4 *)(pbVar11 + 0x20) = *(undefined4 *)(pbVar11 + 0x2c);
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *(int *)pbVar28 = *piVar8;
    *(int *)(pbVar11 + 0x28) = iVar3;
    *(int *)(pbVar11 + 0x2c) = iVar6;
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar3 + 0x10);
      iVar6 = *(int *)(iVar3 + 0x14);
    }
    else {
      iVar6 = iVar3 + 0xd;
      uVar18 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
    }
    iVar3 = FUN_0c4de168(pbVar23,iVar6,uVar18);
    if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar11 + 0x10);
    iVar6 = *(int *)(pbVar11 + 0x14);
    *piVar8 = *(int *)pbVar24;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar23;
    *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
    *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *(int *)pbVar23 = *piVar8;
    *(int *)(pbVar11 + 0x1c) = iVar3;
    *(int *)(pbVar11 + 0x20) = iVar6;
    pbVar11 = (byte *)unaff_r7[0xb];
    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
      uVar18 = *(uint *)(pbVar11 + 4);
      pbVar28 = *(byte **)(pbVar11 + 8);
    }
    else {
      pbVar28 = pbVar11 + 1;
      uVar18 = (uint)(*pbVar11 >> 1);
    }
    goto LAB_0c4def34;
  default:
    if (0x114 < iVar3) {
      if (unaff_r11 != 0) {
        iVar6 = (uVar18 & 0xfffffffe) + ((int)uVar18 >> 1);
        pbVar11 = (byte *)unaff_r7[0xb];
        unaff_r7[8] = iVar6 * 4;
        bVar1 = pbVar11[iVar6 * 4];
        bVar2 = *pbVar11;
        unaff_r11 = unaff_r11 + -1;
        pbVar28 = pbVar11 + iVar6 * 4;
        unaff_r7[6] = unaff_r7[10] + -0xc;
        if (iVar3 < 0x601) {
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
            pbVar11 = pbVar28 + 1;
          }
          else {
            uVar18 = *(uint *)(pbVar28 + 4);
            pbVar11 = *(byte **)(pbVar28 + 8);
          }
          piVar8 = (int *)unaff_r7[0xb];
          iVar3 = FUN_0c4de168(piVar8,pbVar11,uVar18);
          if (iVar3 < 0) {
            if ((bVar2 & 1) == 0) {
              pbVar11 = (byte *)unaff_r7[0xb] + 1;
              uVar12 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar12 = *(uint *)(unaff_r7[0xb] + 4);
              pbVar11 = *(byte **)(unaff_r7[0xb] + 8);
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar11,uVar12);
            piVar20 = unaff_r7 + 0xf;
            if (iVar3 < 0) {
              piVar14 = (int *)unaff_r7[6];
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
              iVar3 = *(int *)(pbVar28 + 4);
              iVar6 = *(int *)(pbVar28 + 8);
              *piVar20 = *(int *)pbVar28;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar6;
              iVar3 = piVar14[1];
              iVar6 = piVar14[2];
              *(int *)pbVar28 = *piVar14;
              *(int *)(pbVar28 + 4) = iVar3;
              *(int *)(pbVar28 + 8) = iVar6;
              iVar3 = unaff_r7[0x10];
              iVar6 = unaff_r7[0x11];
              *piVar14 = *piVar20;
              piVar14[1] = iVar3;
              piVar14[2] = iVar6;
            }
            else {
              iVar3 = *(int *)(pbVar28 + 4);
              iVar6 = *(int *)(pbVar28 + 8);
              *piVar20 = *(int *)pbVar28;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar6;
              piVar8 = (int *)unaff_r7[0xb];
              unaff_r7[7] = (int)piVar20;
              iVar3 = piVar8[1];
              iVar6 = piVar8[2];
              *(int *)pbVar28 = *piVar8;
              *(int *)(pbVar28 + 4) = iVar3;
              *(int *)(pbVar28 + 8) = iVar6;
              iVar3 = unaff_r7[0x10];
              iVar6 = unaff_r7[0x11];
              *piVar8 = *piVar20;
              piVar8[1] = iVar3;
              piVar8[2] = iVar6;
              if ((bVar1 & 1) == 0) {
                iVar6 = unaff_r7[0xb] + 1;
              }
              iVar3 = FUN_0c4de168(unaff_r7[6],iVar6,uVar18);
              puVar19 = (undefined4 *)unaff_r7[0xb];
              if (iVar3 < 0) {
                puVar21 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar19 + 0xd;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *puVar21 = *puVar19;
                puVar21[1] = uVar7;
                puVar21[2] = uVar13;
                puVar30 = (undefined4 *)unaff_r7[6];
                uVar7 = puVar30[1];
                uVar13 = puVar30[2];
                *puVar19 = *puVar30;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar30 = *puVar21;
                puVar30[1] = uVar7;
                puVar30[2] = uVar13;
              }
              else {
                unaff_r7[5] = (int)puVar19 + 0xd;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              pbVar11 = (byte *)unaff_r7[0xb] + 1;
              uVar18 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar18 = piVar8[1];
              pbVar11 = (byte *)piVar8[2];
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar11,uVar18);
            if (iVar3 < 0) {
              piVar14 = (int *)unaff_r7[0xb];
              piVar20 = unaff_r7 + 0xf;
              iVar3 = piVar14[1];
              iVar6 = piVar14[2];
              *piVar20 = *piVar14;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar6;
              piVar8 = (int *)unaff_r7[6];
              unaff_r7[7] = (int)piVar20;
              iVar3 = piVar8[1];
              iVar6 = piVar8[2];
              *piVar14 = *piVar8;
              piVar14[1] = iVar3;
              piVar14[2] = iVar6;
              iVar3 = unaff_r7[0x10];
              iVar6 = unaff_r7[0x11];
              *piVar8 = *piVar20;
              piVar8[1] = iVar3;
              piVar8[2] = iVar6;
              iVar3 = unaff_r7[0xb];
              if ((int)((uint)*pbVar28 << 0x1f) < 0) {
                uVar18 = *(uint *)(pbVar28 + 4);
                pbVar11 = *(byte **)(pbVar28 + 8);
              }
              else {
                uVar18 = (uint)(*pbVar28 >> 1);
                pbVar11 = pbVar28 + 1;
              }
              iVar6 = FUN_0c4de168(iVar3,pbVar11,uVar18);
              if (iVar6 < 0) {
                puVar19 = (undefined4 *)unaff_r7[0xb];
                puVar21 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar19 + 0xd;
                uVar7 = *(undefined4 *)(pbVar28 + 4);
                uVar13 = *(undefined4 *)(pbVar28 + 8);
                *puVar21 = *(undefined4 *)pbVar28;
                puVar21[1] = uVar7;
                puVar21[2] = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *(undefined4 *)pbVar28 = *puVar19;
                *(undefined4 *)(pbVar28 + 4) = uVar7;
                *(undefined4 *)(pbVar28 + 8) = uVar13;
                uVar7 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar19 = *puVar21;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
              }
              else {
                unaff_r7[5] = iVar3 + 0xd;
              }
            }
            else {
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
            }
          }
        }
        else {
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
            iVar3 = unaff_r7[0xb] + 1;
          }
          else {
            uVar18 = *(uint *)(pbVar11 + 4);
            iVar3 = *(int *)(pbVar11 + 8);
          }
          iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
          if (iVar3 < 0) {
            if ((bVar1 & 1) == 0) {
              pbVar11 = pbVar28 + 1;
              uVar12 = (uint)(*pbVar28 >> 1);
            }
            else {
              uVar12 = *(uint *)(pbVar28 + 4);
              pbVar11 = *(byte **)(pbVar28 + 8);
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar11,uVar12);
            piVar8 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar8;
            if (iVar3 < 0) {
              piVar20 = (int *)unaff_r7[0xb];
              piVar14 = (int *)unaff_r7[6];
              iVar3 = piVar20[1];
              iVar6 = piVar20[2];
              *piVar8 = *piVar20;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar6;
              iVar3 = piVar14[1];
              iVar6 = piVar14[2];
              *piVar20 = *piVar14;
              piVar20[1] = iVar3;
              piVar20[2] = iVar6;
              iVar3 = unaff_r7[0x10];
              iVar6 = unaff_r7[0x11];
              *piVar14 = *piVar8;
              piVar14[1] = iVar3;
              piVar14[2] = iVar6;
            }
            else {
              piVar20 = (int *)unaff_r7[0xb];
              iVar3 = piVar20[1];
              iVar6 = piVar20[2];
              *piVar8 = *piVar20;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar6;
              iVar3 = *(int *)(pbVar28 + 4);
              iVar6 = *(int *)(pbVar28 + 8);
              *piVar20 = *(int *)pbVar28;
              piVar20[1] = iVar3;
              piVar20[2] = iVar6;
              iVar3 = unaff_r7[0x10];
              pbVar11 = (byte *)unaff_r7[0x11];
              *(int *)pbVar28 = *piVar8;
              *(int *)(pbVar28 + 4) = iVar3;
              *(byte **)(pbVar28 + 8) = pbVar11;
              if ((bVar2 & 1) == 0) {
                pbVar11 = pbVar28 + 1;
              }
              iVar3 = FUN_0c4de168(unaff_r7[6],pbVar11,uVar18);
              if (iVar3 < 0) {
                uVar7 = *(undefined4 *)(pbVar28 + 4);
                uVar13 = *(undefined4 *)(pbVar28 + 8);
                puVar19 = (undefined4 *)unaff_r7[7];
                puVar21 = (undefined4 *)unaff_r7[6];
                *puVar19 = *(undefined4 *)pbVar28;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = puVar21[1];
                uVar13 = puVar21[2];
                *(undefined4 *)pbVar28 = *puVar21;
                *(undefined4 *)(pbVar28 + 4) = uVar7;
                *(undefined4 *)(pbVar28 + 8) = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *puVar21 = *puVar19;
                puVar21[1] = uVar7;
                puVar21[2] = uVar13;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              pbVar11 = pbVar28 + 1;
              uVar18 = (uint)(*pbVar28 >> 1);
            }
            else {
              uVar18 = *(uint *)(pbVar28 + 4);
              pbVar11 = *(byte **)(pbVar28 + 8);
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar11,uVar18);
            piVar8 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar8;
            if (iVar3 < 0) {
              iVar3 = *(int *)(pbVar28 + 4);
              iVar6 = *(int *)(pbVar28 + 8);
              *piVar8 = *(int *)pbVar28;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar6;
              piVar20 = (int *)unaff_r7[6];
              iVar3 = piVar20[1];
              iVar6 = piVar20[2];
              *(int *)pbVar28 = *piVar20;
              *(int *)(pbVar28 + 4) = iVar3;
              *(int *)(pbVar28 + 8) = iVar6;
              iVar3 = unaff_r7[0x10];
              iVar6 = unaff_r7[0x11];
              *piVar20 = *piVar8;
              piVar20[1] = iVar3;
              piVar20[2] = iVar6;
              pbVar11 = (byte *)unaff_r7[0xb];
              if ((int)((uint)*pbVar11 << 0x1f) < 0) {
                uVar18 = *(uint *)(pbVar11 + 4);
                iVar3 = *(int *)(pbVar11 + 8);
              }
              else {
                uVar18 = (uint)(*pbVar11 >> 1);
                iVar3 = unaff_r7[0xb] + 1;
              }
              iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
              if (iVar3 < 0) {
                puVar19 = (undefined4 *)unaff_r7[0xb];
                puVar21 = (undefined4 *)unaff_r7[7];
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *puVar21 = *puVar19;
                puVar21[1] = uVar7;
                puVar21[2] = uVar13;
                uVar7 = *(undefined4 *)(pbVar28 + 4);
                uVar13 = *(undefined4 *)(pbVar28 + 8);
                *puVar19 = *(undefined4 *)pbVar28;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = puVar21[1];
                uVar13 = puVar21[2];
                *(undefined4 *)pbVar28 = *puVar21;
                *(undefined4 *)(pbVar28 + 4) = uVar7;
                *(undefined4 *)(pbVar28 + 8) = uVar13;
              }
            }
          }
          iVar6 = unaff_r7[0xb];
          bVar2 = *(byte *)(iVar6 + 0xc);
          iVar3 = unaff_r7[10];
          pbVar11 = (byte *)(unaff_r7[8] + -0xc + iVar6);
          puVar19 = (undefined4 *)(iVar3 + -0x18);
          unaff_r7[4] = bVar2 & 1;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
            iVar4 = unaff_r7[0xb] + 0xd;
            unaff_r7[5] = iVar4;
          }
          else {
            uVar18 = *(uint *)(iVar6 + 0x10);
            iVar4 = *(int *)(iVar6 + 0x14);
            unaff_r7[5] = iVar6 + 0xd;
          }
          iVar6 = FUN_0c4de168(pbVar11,iVar4,uVar18);
          bVar2 = *pbVar11;
          if (iVar6 < 0) {
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar11 + 1;
            }
            else {
              uVar12 = *(uint *)(pbVar11 + 4);
              pbVar29 = *(byte **)(pbVar11 + 8);
            }
            iVar6 = FUN_0c4de168(puVar19,pbVar29,uVar12);
            iVar4 = unaff_r7[0xb];
            puVar30 = (undefined4 *)unaff_r7[7];
            puVar21 = (undefined4 *)(iVar4 + 0xc);
            uVar7 = *(undefined4 *)(iVar4 + 0x10);
            uVar13 = *(undefined4 *)(iVar4 + 0x14);
            *puVar30 = *puVar21;
            puVar30[1] = uVar7;
            puVar30[2] = uVar13;
            if (iVar6 < 0) {
              uVar7 = *(undefined4 *)(iVar3 + -0x14);
              uVar13 = *(undefined4 *)(iVar3 + -0x10);
              *puVar21 = *puVar19;
              *(undefined4 *)(iVar4 + 0x10) = uVar7;
              *(undefined4 *)(iVar4 + 0x14) = uVar13;
              uVar7 = puVar30[1];
              uVar13 = puVar30[2];
              *puVar19 = *puVar30;
              *(undefined4 *)(iVar3 + -0x14) = uVar7;
              *(undefined4 *)(iVar3 + -0x10) = uVar13;
            }
            else {
              uVar7 = *(undefined4 *)(pbVar11 + 4);
              uVar13 = *(undefined4 *)(pbVar11 + 8);
              *puVar21 = *(undefined4 *)pbVar11;
              *(undefined4 *)(iVar4 + 0x10) = uVar7;
              *(undefined4 *)(iVar4 + 0x14) = uVar13;
              uVar7 = puVar30[1];
              pbVar29 = (byte *)puVar30[2];
              iVar6 = unaff_r7[4];
              *(undefined4 *)pbVar11 = *puVar30;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(byte **)(pbVar11 + 8) = pbVar29;
              if (iVar6 == 0) {
                pbVar29 = pbVar11 + 1;
              }
              iVar6 = FUN_0c4de168(puVar19,pbVar29,uVar18);
              if (iVar6 < 0) {
                uVar7 = *(undefined4 *)(pbVar11 + 4);
                uVar13 = *(undefined4 *)(pbVar11 + 8);
                puVar21 = (undefined4 *)unaff_r7[7];
                *puVar21 = *(undefined4 *)pbVar11;
                puVar21[1] = uVar7;
                puVar21[2] = uVar13;
                uVar7 = *(undefined4 *)(iVar3 + -0x14);
                uVar13 = *(undefined4 *)(iVar3 + -0x10);
                *(undefined4 *)pbVar11 = *puVar19;
                *(undefined4 *)(pbVar11 + 4) = uVar7;
                *(undefined4 *)(pbVar11 + 8) = uVar13;
                uVar7 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar19 = *puVar21;
                *(undefined4 *)(iVar3 + -0x14) = uVar7;
                *(undefined4 *)(iVar3 + -0x10) = uVar13;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar11 + 1;
            }
            else {
              uVar18 = *(uint *)(pbVar11 + 4);
              pbVar29 = *(byte **)(pbVar11 + 8);
            }
            iVar6 = FUN_0c4de168(puVar19,pbVar29,uVar18);
            if (iVar6 < 0) {
              puVar21 = (undefined4 *)unaff_r7[7];
              uVar7 = *(undefined4 *)(pbVar11 + 4);
              uVar13 = *(undefined4 *)(pbVar11 + 8);
              *puVar21 = *(undefined4 *)pbVar11;
              puVar21[1] = uVar7;
              puVar21[2] = uVar13;
              uVar7 = *(undefined4 *)(iVar3 + -0x14);
              uVar13 = *(undefined4 *)(iVar3 + -0x10);
              *(undefined4 *)pbVar11 = *puVar19;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(undefined4 *)(pbVar11 + 8) = uVar13;
              uVar7 = puVar21[1];
              uVar13 = puVar21[2];
              *puVar19 = *puVar21;
              *(undefined4 *)(iVar3 + -0x14) = uVar7;
              *(undefined4 *)(iVar3 + -0x10) = uVar13;
              iVar3 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
                uVar18 = *(uint *)(iVar3 + 0x10);
                iVar6 = *(int *)(iVar3 + 0x14);
              }
              else {
                iVar6 = unaff_r7[5];
                uVar18 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
              }
              iVar3 = FUN_0c4de168(pbVar11,iVar6,uVar18);
              if (iVar3 < 0) {
                iVar3 = unaff_r7[0xb];
                puVar19 = (undefined4 *)unaff_r7[7];
                uVar7 = *(undefined4 *)(iVar3 + 0x10);
                uVar13 = *(undefined4 *)(iVar3 + 0x14);
                *puVar19 = *(undefined4 *)(iVar3 + 0xc);
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = *(undefined4 *)(pbVar11 + 4);
                uVar13 = *(undefined4 *)(pbVar11 + 8);
                *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)pbVar11;
                *(undefined4 *)(iVar3 + 0x10) = uVar7;
                *(undefined4 *)(iVar3 + 0x14) = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *(undefined4 *)pbVar11 = *puVar19;
                *(undefined4 *)(pbVar11 + 4) = uVar7;
                *(undefined4 *)(pbVar11 + 8) = uVar13;
              }
            }
          }
          iVar3 = unaff_r7[0xb];
          bVar2 = *(byte *)(iVar3 + 0x18);
          pbVar29 = (byte *)(unaff_r7[8] + 0xc + iVar3);
          unaff_r7[8] = bVar2 & 1;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
            iVar3 = unaff_r7[0xb] + 0x19;
          }
          else {
            uVar18 = *(uint *)(iVar3 + 0x1c);
            iVar3 = *(int *)(iVar3 + 0x20);
          }
          unaff_r7[4] = unaff_r7[10] + -0x24;
          iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar18);
          bVar2 = *pbVar29;
          iVar6 = unaff_r7[4];
          if (iVar3 < 0) {
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
              pbVar23 = pbVar29 + 1;
            }
            else {
              uVar12 = *(uint *)(pbVar29 + 4);
              pbVar23 = *(byte **)(pbVar29 + 8);
            }
            unaff_r7[4] = iVar6;
            iVar3 = FUN_0c4de168(iVar6,pbVar23,uVar12);
            iVar6 = unaff_r7[0xb];
            puVar21 = (undefined4 *)unaff_r7[7];
            puVar30 = (undefined4 *)(iVar6 + 0x18);
            puVar19 = (undefined4 *)unaff_r7[4];
            uVar7 = *(undefined4 *)(iVar6 + 0x1c);
            uVar13 = *(undefined4 *)(iVar6 + 0x20);
            *puVar21 = *puVar30;
            puVar21[1] = uVar7;
            puVar21[2] = uVar13;
            if (iVar3 < 0) {
              uVar7 = puVar19[1];
              uVar13 = puVar19[2];
              *puVar30 = *puVar19;
              *(undefined4 *)(iVar6 + 0x1c) = uVar7;
              *(undefined4 *)(iVar6 + 0x20) = uVar13;
              uVar7 = puVar21[1];
              uVar13 = puVar21[2];
              *puVar19 = *puVar21;
              puVar19[1] = uVar7;
              puVar19[2] = uVar13;
            }
            else {
              uVar7 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *puVar30 = *(undefined4 *)pbVar29;
              *(undefined4 *)(iVar6 + 0x1c) = uVar7;
              *(undefined4 *)(iVar6 + 0x20) = uVar13;
              uVar7 = puVar21[1];
              pbVar23 = (byte *)puVar21[2];
              *(undefined4 *)pbVar29 = *puVar21;
              *(undefined4 *)(pbVar29 + 4) = uVar7;
              *(byte **)(pbVar29 + 8) = pbVar23;
              if (unaff_r7[8] == 0) {
                pbVar23 = pbVar29 + 1;
              }
              unaff_r7[8] = (int)puVar19;
              iVar3 = FUN_0c4de168(puVar19,pbVar23,uVar18);
              puVar19 = (undefined4 *)unaff_r7[8];
              if (iVar3 < 0) {
                uVar7 = *(undefined4 *)(pbVar29 + 4);
                uVar13 = *(undefined4 *)(pbVar29 + 8);
                puVar21 = (undefined4 *)unaff_r7[7];
                *puVar21 = *(undefined4 *)pbVar29;
                puVar21[1] = uVar7;
                puVar21[2] = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *(undefined4 *)pbVar29 = *puVar19;
                *(undefined4 *)(pbVar29 + 4) = uVar7;
                *(undefined4 *)(pbVar29 + 8) = uVar13;
                uVar7 = puVar21[1];
                uVar13 = puVar21[2];
                *puVar19 = *puVar21;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
              pbVar23 = pbVar29 + 1;
            }
            else {
              uVar18 = *(uint *)(pbVar29 + 4);
              pbVar23 = *(byte **)(pbVar29 + 8);
            }
            unaff_r7[8] = iVar6;
            iVar3 = FUN_0c4de168(iVar6,pbVar23,uVar18);
            if (iVar3 < 0) {
              puVar21 = (undefined4 *)unaff_r7[7];
              uVar7 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              puVar19 = (undefined4 *)unaff_r7[8];
              *puVar21 = *(undefined4 *)pbVar29;
              puVar21[1] = uVar7;
              puVar21[2] = uVar13;
              uVar7 = puVar19[1];
              uVar13 = puVar19[2];
              *(undefined4 *)pbVar29 = *puVar19;
              *(undefined4 *)(pbVar29 + 4) = uVar7;
              *(undefined4 *)(pbVar29 + 8) = uVar13;
              uVar7 = puVar21[1];
              uVar13 = puVar21[2];
              *puVar19 = *puVar21;
              puVar19[1] = uVar7;
              puVar19[2] = uVar13;
              iVar3 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
                uVar18 = *(uint *)(iVar3 + 0x1c);
                iVar3 = *(int *)(iVar3 + 0x20);
              }
              else {
                uVar18 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
                iVar3 = unaff_r7[0xb] + 0x19;
              }
              iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar18);
              if (iVar3 < 0) {
                iVar3 = unaff_r7[0xb];
                puVar19 = (undefined4 *)unaff_r7[7];
                uVar7 = *(undefined4 *)(iVar3 + 0x1c);
                uVar13 = *(undefined4 *)(iVar3 + 0x20);
                *puVar19 = *(undefined4 *)(iVar3 + 0x18);
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = *(undefined4 *)(pbVar29 + 4);
                uVar13 = *(undefined4 *)(pbVar29 + 8);
                *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)pbVar29;
                *(undefined4 *)(iVar3 + 0x1c) = uVar7;
                *(undefined4 *)(iVar3 + 0x20) = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *(undefined4 *)pbVar29 = *puVar19;
                *(undefined4 *)(pbVar29 + 4) = uVar7;
                *(undefined4 *)(pbVar29 + 8) = uVar13;
              }
            }
          }
          bVar2 = *pbVar11;
          piVar8 = (int *)(bVar2 & 1);
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
            pbVar23 = pbVar11 + 1;
          }
          else {
            uVar18 = *(uint *)(pbVar11 + 4);
            pbVar23 = *(byte **)(pbVar11 + 8);
          }
          iVar3 = FUN_0c4de168(pbVar28,pbVar23,uVar18);
          bVar1 = *pbVar28;
          if (iVar3 < 0) {
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
              pbVar23 = pbVar28 + 1;
            }
            else {
              uVar12 = *(uint *)(pbVar28 + 4);
              pbVar23 = *(byte **)(pbVar28 + 8);
            }
            iVar3 = FUN_0c4de168(pbVar29,pbVar23,uVar12);
            puVar19 = (undefined4 *)unaff_r7[7];
            uVar7 = *(undefined4 *)(pbVar11 + 4);
            uVar13 = *(undefined4 *)(pbVar11 + 8);
            *puVar19 = *(undefined4 *)pbVar11;
            puVar19[1] = uVar7;
            puVar19[2] = uVar13;
            if (iVar3 < 0) {
              uVar7 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar29;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(undefined4 *)(pbVar11 + 8) = uVar13;
              uVar7 = puVar19[1];
              uVar13 = puVar19[2];
              *(undefined4 *)pbVar29 = *puVar19;
              *(undefined4 *)(pbVar29 + 4) = uVar7;
              *(undefined4 *)(pbVar29 + 8) = uVar13;
            }
            else {
              uVar7 = *(undefined4 *)(pbVar28 + 4);
              uVar13 = *(undefined4 *)(pbVar28 + 8);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar28;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(undefined4 *)(pbVar11 + 8) = uVar13;
              uVar7 = puVar19[1];
              pbVar11 = (byte *)puVar19[2];
              *(undefined4 *)pbVar28 = *puVar19;
              *(undefined4 *)(pbVar28 + 4) = uVar7;
              *(byte **)(pbVar28 + 8) = pbVar11;
              if ((bVar2 & 1) == 0) {
                pbVar11 = pbVar28 + 1;
              }
              iVar3 = FUN_0c4de168(pbVar29,pbVar11,uVar18);
              if (iVar3 < 0) {
                uVar7 = *(undefined4 *)(pbVar28 + 4);
                uVar13 = *(undefined4 *)(pbVar28 + 8);
                puVar19 = (undefined4 *)unaff_r7[7];
                *puVar19 = *(undefined4 *)pbVar28;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = *(undefined4 *)(pbVar29 + 4);
                uVar13 = *(undefined4 *)(pbVar29 + 8);
                *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
                *(undefined4 *)(pbVar28 + 4) = uVar7;
                *(undefined4 *)(pbVar28 + 8) = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *(undefined4 *)pbVar29 = *puVar19;
                *(undefined4 *)(pbVar29 + 4) = uVar7;
                *(undefined4 *)(pbVar29 + 8) = uVar13;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
              pbVar23 = pbVar28 + 1;
            }
            else {
              uVar18 = *(uint *)(pbVar28 + 4);
              pbVar23 = *(byte **)(pbVar28 + 8);
            }
            iVar3 = FUN_0c4de168(pbVar29,pbVar23,uVar18);
            if (iVar3 < 0) {
              puVar19 = (undefined4 *)unaff_r7[7];
              uVar7 = *(undefined4 *)(pbVar28 + 4);
              uVar13 = *(undefined4 *)(pbVar28 + 8);
              *puVar19 = *(undefined4 *)pbVar28;
              puVar19[1] = uVar7;
              puVar19[2] = uVar13;
              uVar7 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
              *(undefined4 *)(pbVar28 + 4) = uVar7;
              *(undefined4 *)(pbVar28 + 8) = uVar13;
              uVar7 = puVar19[1];
              uVar13 = puVar19[2];
              *(undefined4 *)pbVar29 = *puVar19;
              *(undefined4 *)(pbVar29 + 4) = uVar7;
              *(undefined4 *)(pbVar29 + 8) = uVar13;
              if ((int)((uint)*pbVar11 << 0x1f) < 0) {
                uVar18 = *(uint *)(pbVar11 + 4);
                pbVar29 = *(byte **)(pbVar11 + 8);
              }
              else {
                uVar18 = (uint)(*pbVar11 >> 1);
                pbVar29 = pbVar11 + 1;
              }
              iVar3 = FUN_0c4de168(pbVar28,pbVar29,uVar18);
              if (iVar3 < 0) {
                uVar7 = *(undefined4 *)(pbVar11 + 4);
                uVar13 = *(undefined4 *)(pbVar11 + 8);
                puVar19 = (undefined4 *)unaff_r7[7];
                *puVar19 = *(undefined4 *)pbVar11;
                puVar19[1] = uVar7;
                puVar19[2] = uVar13;
                uVar7 = *(undefined4 *)(pbVar28 + 4);
                uVar13 = *(undefined4 *)(pbVar28 + 8);
                *(undefined4 *)pbVar11 = *(undefined4 *)pbVar28;
                *(undefined4 *)(pbVar11 + 4) = uVar7;
                *(undefined4 *)(pbVar11 + 8) = uVar13;
                uVar7 = puVar19[1];
                uVar13 = puVar19[2];
                *(undefined4 *)pbVar28 = *puVar19;
                *(undefined4 *)(pbVar28 + 4) = uVar7;
                *(undefined4 *)(pbVar28 + 8) = uVar13;
              }
            }
          }
          puVar19 = (undefined4 *)unaff_r7[0xb];
          puVar21 = (undefined4 *)unaff_r7[7];
          uVar7 = puVar19[1];
          uVar13 = puVar19[2];
          *puVar21 = *puVar19;
          puVar21[1] = uVar7;
          puVar21[2] = uVar13;
          uVar7 = *(undefined4 *)(pbVar28 + 4);
          uVar13 = *(undefined4 *)(pbVar28 + 8);
          *puVar19 = *(undefined4 *)pbVar28;
          puVar19[1] = uVar7;
          puVar19[2] = uVar13;
          uVar7 = puVar21[1];
          uVar13 = puVar21[2];
          *(undefined4 *)pbVar28 = *puVar21;
          *(undefined4 *)(pbVar28 + 4) = uVar7;
          *(undefined4 *)(pbVar28 + 8) = uVar13;
        }
        if (unaff_r7[9] == 0) {
          pbVar11 = (byte *)unaff_r7[0xb];
          if ((int)((uint)*pbVar11 << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar11 + 4);
            iVar3 = *(int *)(pbVar11 + 8);
          }
          else {
            uVar18 = (uint)(*pbVar11 >> 1);
            iVar3 = unaff_r7[0xb] + 1;
          }
          iVar3 = FUN_0c4de168(pbVar11 + -0xc,iVar3,uVar18);
          if (iVar3 < 0) goto LAB_0c4df54e;
          piVar20 = (int *)unaff_r7[0xb];
          iVar3 = *piVar20;
          iVar6 = piVar20[1];
          iVar4 = piVar20[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[2] = 0;
          unaff_r7[0xc] = iVar3;
          unaff_r7[0xd] = iVar6;
          unaff_r7[0xe] = iVar4;
          bVar2 = *(byte *)(unaff_r7[10] + -0xc);
          unaff_r7[2] = (int)(unaff_r7 + 0xc);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            uVar18 = *(uint *)(unaff_r7[10] + -8);
            iVar3 = *(int *)(unaff_r7[10] + -4);
          }
          else {
            uVar18 = (uint)(bVar2 >> 1);
            iVar3 = unaff_r7[10] + -0xb;
          }
          iVar3 = FUN_0c4de168(unaff_r7[2],iVar3,uVar18);
          if (iVar3 < 0) {
            bVar2 = *(byte *)(unaff_r7 + 0xc);
            bVar31 = (bVar2 & 1) != 0;
            piVar20 = (int *)(uint)(bVar2 >> 1);
            piVar14 = (int *)unaff_r7[0xd];
            iVar3 = (int)unaff_r7 + 0x31;
            if (bVar31) {
              iVar3 = unaff_r7[0xe];
              piVar20 = piVar8;
            }
            iVar6 = unaff_r7[5];
            if (bVar31) {
              piVar20 = piVar14;
            }
            unaff_r7[5] = unaff_r7[0xe];
            unaff_r7[6] = (int)unaff_r7 + 0x31;
            unaff_r7[7] = unaff_r11;
            unaff_r7[8] = iVar3;
            unaff_r7[4] = (uint)bVar2;
            pbVar11 = (byte *)unaff_r7[0xb];
            do {
              pbVar28 = pbVar11 + 0xc;
              if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
                piVar8 = *(int **)(iVar6 + 3);
                iVar3 = *(int *)(iVar6 + 7);
              }
              else {
                piVar8 = (int *)(uint)(pbVar11[0xc] >> 1);
                iVar3 = iVar6;
              }
              piVar16 = piVar8;
              if (piVar20 <= piVar8) {
                piVar16 = piVar20;
              }
              iVar3 = FUN_0ca4ed90(unaff_r7[8],iVar3,piVar16);
              if (iVar3 == 0) {
                if (piVar20 < piVar8) goto LAB_0c4dffc4;
              }
              else if (iVar3 < 0) goto LAB_0c4dffc4;
              iVar6 = iVar6 + 0xc;
              pbVar11 = pbVar28;
            } while( true );
          }
          pbVar23 = (byte *)unaff_r7[5];
          pbVar28 = (byte *)unaff_r7[0xb];
          do {
            pbVar11 = pbVar28;
            pbVar28 = pbVar11 + 0xc;
            if ((byte *)unaff_r7[10] <= pbVar28) goto LAB_0c4dffd6;
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              uVar18 = *(uint *)(pbVar23 + 3);
              pbVar29 = *(byte **)(pbVar23 + 7);
            }
            else {
              uVar18 = (uint)(*pbVar28 >> 1);
              pbVar29 = pbVar23;
            }
            iVar3 = FUN_0c4de168(unaff_r7[2],pbVar29,uVar18);
            pbVar23 = pbVar23 + 0xc;
          } while (-1 < iVar3);
          uVar18 = (uint)*(byte *)(unaff_r7 + 0xc);
          pbVar29 = (byte *)((int)unaff_r7 + 0x31);
          piVar14 = (int *)unaff_r7[0xd];
          pbVar23 = (byte *)unaff_r7[0xe];
          goto LAB_0c4e1172;
        }
LAB_0c4df54e:
        pbVar11 = (byte *)unaff_r7[0xb];
        iVar3 = *(int *)(pbVar11 + 4);
        iVar6 = *(int *)(pbVar11 + 8);
        unaff_r7[0xc] = *(int *)pbVar11;
        unaff_r7[0xd] = iVar3;
        unaff_r7[0xe] = iVar6;
        bVar2 = *(byte *)(unaff_r7 + 0xc);
        uVar12 = unaff_r7[0xd];
        iVar3 = (int)unaff_r7 + 0x31;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbVar11[4] = 0;
        pbVar11[5] = 0;
        pbVar11[6] = 0;
        pbVar11[7] = 0;
        pbVar11[8] = 0;
        pbVar11[9] = 0;
        pbVar11[10] = 0;
        pbVar11[0xb] = 0;
        uVar18 = (uint)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar18 = uVar12;
          iVar3 = unaff_r7[0xe];
        }
        pbVar23 = (byte *)unaff_r7[5];
        unaff_r7[2] = (int)(unaff_r7 + 0xc);
        unaff_r7[3] = (int)pbVar23;
        unaff_r7[8] = iVar3;
        do {
          while( true ) {
            pbVar28 = pbVar11;
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar23 + 3);
              pbVar11 = *(byte **)(pbVar23 + 7);
            }
            else {
              uVar12 = (uint)(pbVar28[0xc] >> 1);
              pbVar11 = pbVar23;
            }
            uVar10 = uVar18;
            if (uVar12 <= uVar18) {
              uVar10 = uVar12;
            }
            iVar3 = FUN_0ca4ed90(pbVar11,unaff_r7[8],uVar10);
            pbVar11 = pbVar28 + 0xc;
            if (iVar3 != 0) break;
            if (uVar18 <= uVar12) goto LAB_0c4df5c6;
            pbVar23 = pbVar23 + 0xc;
          }
          pbVar23 = pbVar23 + 0xc;
        } while (iVar3 < 0);
LAB_0c4df5c6:
        unaff_r7[4] = (int)pbVar28;
        if ((byte *)unaff_r7[0xb] != pbVar28) {
          iVar3 = unaff_r7[10] + -0xb;
          do {
            if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
              uVar12 = *(uint *)(iVar3 + 3);
              iVar6 = *(int *)(iVar3 + 7);
            }
            else {
              uVar12 = (uint)(*(byte *)(iVar3 + -1) >> 1);
              iVar6 = iVar3;
            }
            uVar10 = uVar18;
            if (uVar12 <= uVar18) {
              uVar10 = uVar12;
            }
            iVar6 = FUN_0ca4ed90(iVar6,unaff_r7[8],uVar10);
            pbVar28 = (byte *)(iVar3 + -1);
            if (iVar6 == 0) {
              if (uVar12 < uVar18) goto LAB_0c4e0106;
            }
            else if (iVar6 < 0) goto LAB_0c4e0106;
            iVar3 = iVar3 + -0xc;
          } while( true );
        }
        pbVar28 = (byte *)unaff_r7[10];
        do {
          if (pbVar28 <= pbVar11) {
            unaff_r7[8] = (int)pbVar11;
            goto LAB_0c4e00ae;
          }
          pbVar28 = pbVar28 + -0xc;
          iVar3 = FUN_0c4de168(pbVar28,unaff_r7[8],uVar18);
        } while (-1 < iVar3);
        if (pbVar11 < pbVar28) goto LAB_0c4e0110;
        unaff_r7[8] = (int)pbVar11;
        goto LAB_0c4e01d0;
      }
      if (unaff_r7[10] == unaff_r7[0xb]) {
        return;
      }
      uVar12 = uVar18 - 2;
      unaff_r7[9] = (int)uVar12 >> 1;
      unaff_r7[6] = uVar12;
      pbVar11 = (byte *)(unaff_r7[0xb] + ((uVar12 & 0xfffffffe) + ((int)uVar12 >> 1)) * 4);
      goto LAB_0c4df6de;
    }
    piVar8 = (int *)unaff_r7[10];
    if (unaff_r7[9] == 0) {
      piVar20 = (int *)unaff_r7[0xb];
      if (piVar8 == piVar20) {
        return;
      }
      piVar14 = piVar20 + 3;
      if (piVar8 == piVar14) {
        return;
      }
      iVar3 = unaff_r7[9];
      puVar27 = (undefined1 *)((int)piVar20 + 1);
      piVar8 = unaff_r7 + 0xf;
      do {
        if ((int)((uint)(byte)puVar27[-1] << 0x1f) < 0) {
          uVar18 = *(uint *)(puVar27 + 3);
          puVar22 = *(undefined1 **)(puVar27 + 7);
        }
        else {
          uVar18 = (uint)(*(byte *)(piVar14 + -3) >> 1);
          puVar22 = puVar27;
        }
        iVar6 = FUN_0c4de168(piVar14,puVar22,uVar18);
        if (iVar6 < 0) {
          iVar6 = *(int *)(puVar27 + 0xf);
          iVar4 = *(int *)(puVar27 + 0x13);
          *piVar8 = *(int *)(puVar27 + 0xb);
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar4;
          *piVar14 = iVar3;
          piVar14[1] = iVar3;
          piVar14[2] = iVar3;
          puVar22 = (undefined1 *)((int)piVar14 + -0x17);
          piVar20 = piVar14;
          do {
            piVar16 = piVar20;
            piVar20 = piVar16 + -3;
            *(undefined4 *)(puVar22 + 0x17) = *(undefined4 *)(puVar22 + 0xb);
            *(undefined4 *)(puVar22 + 0x1b) = *(undefined4 *)(puVar22 + 0xf);
            *(undefined4 *)(puVar22 + 0x1f) = *(undefined4 *)(puVar22 + 0x13);
            *(char *)piVar20 = (char)iVar3;
            puVar22[0xc] = (char)iVar3;
            if ((int)((uint)(byte)puVar22[-1] << 0x1f) < 0) {
              uVar18 = *(uint *)(puVar22 + 3);
              puVar5 = *(undefined1 **)(puVar22 + 7);
            }
            else {
              uVar18 = (uint)(*(byte *)(piVar16 + -6) >> 1);
              puVar5 = puVar22;
            }
            iVar6 = FUN_0c4de168(piVar8,puVar5,uVar18);
            puVar22 = puVar22 + -0xc;
          } while (iVar6 < 0);
          iVar6 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          *piVar20 = *piVar8;
          piVar16[-2] = iVar6;
          piVar16[-1] = iVar4;
        }
        piVar14 = piVar14 + 3;
        puVar27 = puVar27 + 0xc;
      } while ((int *)unaff_r7[10] != piVar14);
      return;
    }
    piVar20 = (int *)unaff_r7[0xb];
    if (piVar8 == piVar20) {
      return;
    }
    piVar14 = piVar20 + 3;
    if (piVar8 == piVar14) {
      return;
    }
    puVar27 = (undefined1 *)((int)piVar20 + 1);
    piVar8 = unaff_r7 + 0xf;
    goto LAB_0c4df636;
  }
  uVar18 = *(uint *)(pbVar11 + 4);
  pbVar28 = *(byte **)(pbVar11 + 8);
LAB_0c4def34:
  iVar3 = FUN_0c4de168(pbVar24,pbVar28,uVar18);
  if (-1 < iVar3) {
    return;
  }
  piVar8 = (int *)unaff_r7[0xb];
  iVar3 = piVar8[1];
  iVar6 = piVar8[2];
  unaff_r7[0xf] = *piVar8;
  unaff_r7[0x10] = iVar3;
  unaff_r7[0x11] = iVar6;
  iVar3 = *(int *)(pbVar24 + 4);
  iVar6 = *(int *)(pbVar24 + 8);
  *piVar8 = *(int *)pbVar24;
  piVar8[1] = iVar3;
  piVar8[2] = iVar6;
  iVar3 = unaff_r7[0x10];
  iVar6 = unaff_r7[0x11];
  *(int *)pbVar24 = unaff_r7[0xf];
  *(int *)(pbVar24 + 4) = iVar3;
  *(int *)(pbVar24 + 8) = iVar6;
  return;
LAB_0c4dffc4:
  pbVar29 = (byte *)unaff_r7[6];
  unaff_r11 = unaff_r7[7];
  uVar18 = unaff_r7[4];
  pbVar23 = (byte *)unaff_r7[5];
  if (pbVar28 < (byte *)unaff_r7[10]) {
LAB_0c4e1172:
    if ((uVar18 & 1) == 0) {
      pbVar23 = pbVar29;
      piVar14 = (int *)(uVar18 >> 1);
    }
    unaff_r7[7] = unaff_r11;
    unaff_r7[8] = (int)pbVar23;
    pbVar23 = (byte *)(unaff_r7[10] + -0xb);
    do {
      while( true ) {
        pbVar29 = pbVar23 + -1;
        if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
          piVar8 = *(int **)(pbVar23 + 3);
          pbVar24 = *(byte **)(pbVar23 + 7);
        }
        else {
          piVar8 = (int *)(uint)(pbVar23[-1] >> 1);
          pbVar24 = pbVar23;
        }
        piVar20 = piVar8;
        if (piVar14 <= piVar8) {
          piVar20 = piVar14;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[8],pbVar24,piVar20);
        if (iVar3 != 0) break;
        if (piVar8 <= piVar14) goto LAB_0c4e11be;
        pbVar23 = pbVar23 + -0xc;
      }
      pbVar23 = pbVar23 + -0xc;
    } while (iVar3 < 0);
LAB_0c4e11be:
    unaff_r11 = unaff_r7[7];
    if (pbVar28 < pbVar29) {
      unaff_r7[7] = (int)(unaff_r7 + 0xf);
      do {
        uVar7 = *(undefined4 *)(pbVar28 + 4);
        uVar13 = *(undefined4 *)(pbVar28 + 8);
        puVar19 = (undefined4 *)unaff_r7[7];
        *puVar19 = *(undefined4 *)pbVar28;
        puVar19[1] = uVar7;
        puVar19[2] = uVar13;
        uVar7 = *(undefined4 *)(pbVar29 + 4);
        uVar13 = *(undefined4 *)(pbVar29 + 8);
        *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar28 + 4) = uVar7;
        *(undefined4 *)(pbVar28 + 8) = uVar13;
        uVar7 = puVar19[1];
        uVar13 = puVar19[2];
        *(undefined4 *)pbVar29 = *puVar19;
        *(undefined4 *)(pbVar29 + 4) = uVar7;
        *(undefined4 *)(pbVar29 + 8) = uVar13;
        do {
          while( true ) {
            pbVar11 = pbVar28;
            pbVar28 = pbVar11 + 0xc;
            pbVar23 = pbVar11 + 0xd;
            if ((int)((uint)*pbVar28 << 0x1f) < 0) {
              piVar8 = *(int **)(pbVar11 + 0x10);
              pbVar23 = *(byte **)(pbVar11 + 0x14);
            }
            else {
              piVar8 = (int *)(uint)(*pbVar28 >> 1);
            }
            piVar20 = piVar8;
            if (piVar14 <= piVar8) {
              piVar20 = piVar14;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[8],pbVar23,piVar20);
            if (iVar3 != 0) break;
            if (piVar14 < piVar8) goto LAB_0c4e1300;
          }
        } while (-1 < iVar3);
LAB_0c4e1300:
        unaff_r7[6] = unaff_r11;
        pbVar23 = pbVar29 + -0xb;
        do {
          while( true ) {
            pbVar29 = pbVar23 + -1;
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              piVar8 = *(int **)(pbVar23 + 3);
              pbVar24 = *(byte **)(pbVar23 + 7);
            }
            else {
              piVar8 = (int *)(uint)(pbVar23[-1] >> 1);
              pbVar24 = pbVar23;
            }
            piVar20 = piVar8;
            if (piVar14 <= piVar8) {
              piVar20 = piVar14;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[8],pbVar24,piVar20);
            if (iVar3 != 0) break;
            if (piVar8 <= piVar14) goto LAB_0c4e1332;
            pbVar23 = pbVar23 + -0xc;
          }
          pbVar23 = pbVar23 + -0xc;
        } while (iVar3 < 0);
LAB_0c4e1332:
        unaff_r11 = unaff_r7[6];
      } while (pbVar28 < pbVar29);
    }
  }
LAB_0c4dffd6:
  if ((byte *)unaff_r7[0xb] == pbVar11) {
    if ((int)((uint)pbVar28[-0xc] << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(pbVar28 + -4),*(uint *)(pbVar28 + -0xc) & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
      FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
    }
    pbVar23 = (byte *)unaff_r7[0xb];
    uVar7 = *(undefined4 *)(pbVar28 + -8);
    uVar13 = *(undefined4 *)(pbVar28 + -4);
    *(undefined4 *)pbVar23 = *(undefined4 *)(pbVar28 + -0xc);
    *(undefined4 *)(pbVar23 + 4) = uVar7;
    *(undefined4 *)(pbVar23 + 8) = uVar13;
  }
  puVar19 = (undefined4 *)unaff_r7[2];
  unaff_r7[0xb] = (int)pbVar28;
  uVar7 = puVar19[1];
  uVar13 = puVar19[2];
  *(undefined4 *)(pbVar28 + -0xc) = *puVar19;
  *(undefined4 *)(pbVar28 + -8) = uVar7;
  *(undefined4 *)(pbVar28 + -4) = uVar13;
  goto LAB_0c4ded70;
LAB_0c4e0106:
  if (pbVar11 < pbVar28) {
LAB_0c4e0110:
    unaff_r7[1] = (int)pbVar28;
    unaff_r7[7] = (int)(unaff_r7 + 0xf);
    pbVar23 = pbVar11;
LAB_0c4e0122:
    puVar19 = (undefined4 *)unaff_r7[7];
    uVar7 = *(undefined4 *)(pbVar23 + 4);
    uVar13 = *(undefined4 *)(pbVar23 + 8);
    *puVar19 = *(undefined4 *)pbVar23;
    puVar19[1] = uVar7;
    puVar19[2] = uVar13;
    uVar7 = *(undefined4 *)(pbVar28 + 4);
    uVar13 = *(undefined4 *)(pbVar28 + 8);
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
    *(undefined4 *)(pbVar23 + 4) = uVar7;
    *(undefined4 *)(pbVar23 + 8) = uVar13;
    uVar7 = puVar19[1];
    uVar13 = puVar19[2];
    *(undefined4 *)pbVar28 = *puVar19;
    *(undefined4 *)(pbVar28 + 4) = uVar7;
    *(undefined4 *)(pbVar28 + 8) = uVar13;
    unaff_r7[4] = (int)pbVar23;
    pbVar29 = pbVar23;
    do {
      pbVar23 = pbVar29 + 0xc;
      uVar12 = (uint)*pbVar23;
      bVar31 = -1 < (int)(uVar12 << 0x1f);
      if (bVar31) {
        uVar12 = (uint)(*pbVar23 >> 1);
      }
      iVar3 = unaff_r7[4] + 0xd;
      if (!bVar31) {
        uVar12 = *(uint *)(pbVar29 + 0x10);
        iVar3 = *(int *)(pbVar29 + 0x14);
      }
      uVar10 = uVar18;
      if (uVar12 <= uVar18) {
        uVar10 = uVar12;
      }
      iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[8],uVar10);
      if (iVar3 == 0) {
        if (uVar18 <= uVar12) goto LAB_0c4e016e;
      }
      else if (-1 < iVar3) goto LAB_0c4e016e;
      unaff_r7[4] = (int)pbVar23;
      pbVar29 = pbVar23;
    } while( true );
  }
  unaff_r7[8] = (int)pbVar11;
LAB_0c4e00b8:
  if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
    FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
  }
  iVar3 = unaff_r7[8];
  pbVar23 = (byte *)unaff_r7[0xb];
  uVar7 = *(undefined4 *)(iVar3 + -8);
  uVar13 = *(undefined4 *)(iVar3 + -4);
  *(undefined4 *)pbVar23 = *(undefined4 *)(iVar3 + -0xc);
  *(undefined4 *)(pbVar23 + 4) = uVar7;
  *(undefined4 *)(pbVar23 + 8) = uVar13;
  puVar19 = (undefined4 *)unaff_r7[2];
  uVar7 = puVar19[1];
  uVar13 = puVar19[2];
  *(undefined4 *)(iVar3 + -0xc) = *puVar19;
  *(undefined4 *)(iVar3 + -8) = uVar7;
  *(undefined4 *)(iVar3 + -4) = uVar13;
  if (pbVar28 <= pbVar11) {
    iVar3 = unaff_r7[4] - unaff_r7[0xb] >> 2;
    if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e00f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar3 * 0x55555556 + 0xc4e00f6) * 2 + 0xc4e00f6))();
      return;
    }
    pbVar11 = (byte *)unaff_r7[0xb];
    pbVar28 = pbVar11 + 0xc;
    bVar2 = *pbVar11;
    pbVar29 = pbVar11 + 0x18;
    unaff_r7[2] = bVar2 & 1;
    if ((bVar2 & 1) == 0) {
      uVar18 = (uint)(bVar2 >> 1);
      iVar3 = unaff_r7[0xb] + 1;
    }
    else {
      iVar3 = *(int *)(pbVar11 + 8);
      uVar18 = *(uint *)(pbVar11 + 4);
    }
    iVar6 = FUN_0c4de168(pbVar28,iVar3,uVar18);
    iVar4 = unaff_r7[0xb];
    bVar2 = *(byte *)(iVar4 + 0xc);
    if (iVar6 < 0) {
      if ((bVar2 & 1) == 0) {
        iVar3 = unaff_r7[5];
        uVar12 = (uint)(bVar2 >> 1);
      }
      else {
        uVar12 = *(uint *)(unaff_r7[0xb] + 0x10);
        iVar3 = *(int *)(unaff_r7[0xb] + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar12);
      piVar8 = unaff_r7 + 0xf;
      if (iVar3 < 0) {
        piVar20 = (int *)unaff_r7[0xb];
        iVar3 = piVar20[1];
        iVar6 = piVar20[2];
        *piVar8 = *piVar20;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x1c);
        iVar6 = *(int *)(pbVar11 + 0x20);
        *piVar20 = *(int *)pbVar29;
        piVar20[1] = iVar3;
        piVar20[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
      }
      else {
        piVar20 = (int *)unaff_r7[0xb];
        unaff_r7[7] = (int)piVar8;
        iVar3 = piVar20[1];
        iVar6 = piVar20[2];
        *piVar8 = *piVar20;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar20 = *(int *)pbVar28;
        piVar20[1] = iVar3;
        piVar20[2] = iVar6;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        iVar4 = unaff_r7[2];
        *(int *)pbVar28 = *piVar8;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar6;
        if (iVar4 != 0) {
          unaff_r7[3] = piVar20[5];
        }
        iVar3 = FUN_0c4de168(pbVar29,unaff_r7[3],uVar18);
        if (iVar3 < 0) {
          uVar7 = *(undefined4 *)(pbVar11 + 0x10);
          uVar13 = *(undefined4 *)(pbVar11 + 0x14);
          puVar19 = (undefined4 *)unaff_r7[7];
          *puVar19 = *(undefined4 *)pbVar28;
          puVar19[1] = uVar7;
          puVar19[2] = uVar13;
          *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
          *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
          *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
          uVar7 = puVar19[1];
          uVar13 = puVar19[2];
          *(undefined4 *)pbVar29 = *puVar19;
          *(undefined4 *)(pbVar11 + 0x1c) = uVar7;
          *(undefined4 *)(pbVar11 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar12 = (uint)(bVar2 >> 1);
      }
      else {
        unaff_r7[3] = *(int *)(iVar4 + 0x14);
        uVar12 = *(uint *)(iVar4 + 0x10);
      }
      iVar6 = FUN_0c4de168(pbVar29,unaff_r7[3],uVar12);
      if (iVar6 < 0) {
        piVar8 = unaff_r7 + 0xf;
        iVar6 = *(int *)(pbVar11 + 0x10);
        iVar4 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar28;
        unaff_r7[0x10] = iVar6;
        unaff_r7[0x11] = iVar4;
        *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        iVar6 = unaff_r7[0x10];
        iVar4 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar6;
        *(int *)(pbVar11 + 0x20) = iVar4;
        iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
        if (iVar3 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar3 = piVar20[1];
          iVar6 = piVar20[2];
          *piVar8 = *piVar20;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar28;
          piVar20[1] = iVar3;
          piVar20[2] = iVar6;
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar28 = *piVar8;
          *(int *)(pbVar11 + 0x10) = iVar3;
          *(int *)(pbVar11 + 0x14) = iVar6;
        }
      }
    }
    if (unaff_r7[4] != unaff_r7[0xb] + 0x24) {
      unaff_r7[7] = 0;
      iVar3 = unaff_r7[0xb] + 0x25;
      do {
        pbVar11 = (byte *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -0xd) << 0x1f) < 0) {
          iVar6 = *(int *)(iVar3 + -5);
          uVar18 = *(uint *)(iVar3 + -9);
        }
        else {
          iVar6 = iVar3 + -0xc;
          uVar18 = (uint)(*(byte *)(iVar3 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar3 + 3);
          iVar4 = *(int *)(iVar3 + 7);
        }
        else {
          uVar12 = (uint)(*pbVar11 >> 1);
          iVar4 = iVar3;
        }
        uVar10 = uVar18;
        if (uVar12 <= uVar18) {
          uVar10 = uVar12;
        }
        iVar6 = FUN_0ca4ed90(iVar4,iVar6,uVar10);
        if (iVar6 == 0) {
          if (uVar12 < uVar18) {
LAB_0c4e1250:
            iVar6 = *(int *)(iVar3 + 3);
            iVar4 = *(int *)(iVar3 + 7);
            unaff_r7[0xf] = *(int *)pbVar11;
            unaff_r7[0x10] = iVar6;
            unaff_r7[0x11] = iVar4;
            bVar2 = *(byte *)(unaff_r7 + 0xf);
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            *(undefined4 *)(iVar3 + 3) = 0;
            bVar31 = (bVar2 & 1) == 0;
            *(undefined4 *)(iVar3 + 7) = 0;
            iVar6 = unaff_r7[0x11];
            uVar18 = unaff_r7[0x10];
            if (bVar31) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            unaff_r7[5] = (int)pbVar11;
            pbVar28 = (byte *)(iVar3 + -0xd);
            if (bVar31) {
              iVar6 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar29 = pbVar28;
              uVar7 = *(undefined4 *)(pbVar29 + 4);
              uVar13 = *(undefined4 *)(pbVar29 + 8);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar29;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(undefined4 *)(pbVar11 + 8) = uVar13;
              *pbVar29 = 0;
              pbVar29[1] = 0;
              if ((byte *)unaff_r7[0xb] == pbVar29) break;
              pbVar11 = pbVar29 + -0xb;
              if ((int)((uint)pbVar29[-0xc] << 0x1f) < 0) {
                uVar12 = *(uint *)(pbVar29 + -8);
                pbVar11 = *(byte **)(pbVar29 + -4);
              }
              else {
                uVar12 = (uint)(pbVar29[-0xc] >> 1);
              }
              uVar10 = uVar12;
              if (uVar18 <= uVar12) {
                uVar10 = uVar18;
              }
              iVar4 = FUN_0ca4ed90(iVar6,pbVar11,uVar10);
              if (iVar4 == 0) {
                if (uVar12 <= uVar18) break;
              }
              else if (-1 < iVar4) break;
              pbVar28 = pbVar29 + -0xc;
              pbVar11 = pbVar29;
            }
            iVar17 = unaff_r7[7];
            iVar6 = unaff_r7[0x10];
            iVar4 = unaff_r7[0x11];
            iVar25 = unaff_r7[5];
            *(int *)pbVar29 = unaff_r7[0xf];
            *(int *)(pbVar29 + 4) = iVar6;
            *(int *)(pbVar29 + 8) = iVar4;
            unaff_r7[7] = iVar17 + 1;
            if (iVar17 + 1 == 8) {
              unaff_r7[5] = (uint)(unaff_r7[4] == iVar25 + 0xc);
              goto LAB_0c4e0200;
            }
          }
        }
        else if (iVar6 < 0) goto LAB_0c4e1250;
        iVar6 = iVar3 + 0xb;
        iVar3 = iVar3 + 0xc;
      } while (unaff_r7[4] != iVar6);
    }
    iVar3 = unaff_r7[10] - unaff_r7[8] >> 2;
    if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 * -0x55555554 + 0xc4e0378))();
      return;
    }
    unaff_r7[5] = 1;
LAB_0c4e09d8:
    pbVar11 = (byte *)unaff_r7[8];
    pbVar29 = pbVar11 + 0xc;
    bVar2 = *pbVar11;
    pbVar28 = pbVar11 + 0x18;
    if ((bVar2 & 1) == 0) {
      uVar18 = (uint)(bVar2 >> 1);
      pbVar23 = (byte *)(unaff_r7[8] + 1);
    }
    else {
      uVar18 = *(uint *)(pbVar11 + 4);
      pbVar23 = *(byte **)(pbVar11 + 8);
    }
    iVar3 = FUN_0c4de168(pbVar29,pbVar23,uVar18);
    iVar6 = unaff_r7[8];
    bVar1 = *(byte *)(iVar6 + 0xc);
    if (iVar3 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar3 = unaff_r7[8] + 0xd;
      }
      else {
        uVar12 = *(uint *)(unaff_r7[8] + 0x10);
        iVar3 = *(int *)(unaff_r7[8] + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar12);
      piVar8 = unaff_r7 + 0xf;
      if (iVar3 < 0) {
        pbVar23 = (byte *)unaff_r7[8];
        iVar3 = *(int *)(pbVar23 + 4);
        iVar6 = *(int *)(pbVar23 + 8);
        *piVar8 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        uVar7 = *(undefined4 *)(pbVar11 + 0x1c);
        uVar13 = *(undefined4 *)(pbVar11 + 0x20);
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar28;
        *(undefined4 *)(pbVar23 + 4) = uVar7;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar28 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
      }
      else {
        pbVar23 = (byte *)unaff_r7[8];
        unaff_r7[7] = (int)piVar8;
        iVar3 = *(int *)(pbVar23 + 4);
        iVar6 = *(int *)(pbVar23 + 8);
        *piVar8 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        uVar7 = *(undefined4 *)(pbVar11 + 0x10);
        uVar13 = *(undefined4 *)(pbVar11 + 0x14);
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar23 + 4) = uVar7;
        *(undefined4 *)(pbVar23 + 8) = uVar13;
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar8;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar6;
        if ((bVar2 & 1) == 0) {
          iVar3 = unaff_r7[8] + 0xd;
        }
        else {
          iVar3 = *(int *)(pbVar23 + 0x14);
        }
        iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar18);
        if (iVar3 < 0) {
          uVar7 = *(undefined4 *)(pbVar11 + 0x10);
          uVar13 = *(undefined4 *)(pbVar11 + 0x14);
          puVar19 = (undefined4 *)unaff_r7[7];
          *puVar19 = *(undefined4 *)pbVar29;
          puVar19[1] = uVar7;
          puVar19[2] = uVar13;
          *(undefined4 *)pbVar29 = *(undefined4 *)pbVar28;
          *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
          *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
          uVar7 = puVar19[1];
          uVar13 = puVar19[2];
          *(undefined4 *)pbVar28 = *puVar19;
          *(undefined4 *)(pbVar11 + 0x1c) = uVar7;
          *(undefined4 *)(pbVar11 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar3 = unaff_r7[8] + 0xd;
      }
      else {
        uVar12 = *(uint *)(iVar6 + 0x10);
        iVar3 = *(int *)(iVar6 + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar28,iVar3,uVar12);
      if (iVar3 < 0) {
        piVar8 = unaff_r7 + 0xf;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar6 = *(int *)(pbVar11 + 0x14);
        *piVar8 = *(int *)pbVar29;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar6;
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar28;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar28 = *piVar8;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar6;
        iVar3 = FUN_0c4de168(pbVar29,pbVar23,uVar18);
        if (iVar3 < 0) {
          piVar20 = (int *)unaff_r7[8];
          iVar3 = piVar20[1];
          iVar6 = piVar20[2];
          *piVar8 = *piVar20;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar6;
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar6 = *(int *)(pbVar11 + 0x14);
          *piVar20 = *(int *)pbVar29;
          piVar20[1] = iVar3;
          piVar20[2] = iVar6;
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar29 = *piVar8;
          *(int *)(pbVar11 + 0x10) = iVar3;
          *(int *)(pbVar11 + 0x14) = iVar6;
        }
      }
    }
    if (unaff_r7[10] != unaff_r7[8] + 0x24) {
      iVar3 = unaff_r7[8] + 0x25;
      unaff_r7[7] = 0;
      do {
        pbVar23 = (byte *)(iVar3 + -0xd);
        pbVar11 = (byte *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -0xd) << 0x1f) < 0) {
          iVar6 = *(int *)(iVar3 + -5);
          uVar18 = *(uint *)(iVar3 + -9);
        }
        else {
          iVar6 = iVar3 + -0xc;
          uVar18 = (uint)(*(byte *)(iVar3 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar3 + 3);
          iVar4 = *(int *)(iVar3 + 7);
        }
        else {
          uVar12 = (uint)(*pbVar11 >> 1);
          iVar4 = iVar3;
        }
        uVar10 = uVar18;
        if (uVar12 <= uVar18) {
          uVar10 = uVar12;
        }
        iVar6 = FUN_0ca4ed90(iVar4,iVar6,uVar10);
        if (iVar6 == 0) {
          if (uVar12 < uVar18) {
LAB_0c4e1372:
            iVar6 = *(int *)(iVar3 + 3);
            iVar4 = *(int *)(iVar3 + 7);
            unaff_r7[0xf] = *(int *)pbVar11;
            unaff_r7[0x10] = iVar6;
            unaff_r7[0x11] = iVar4;
            bVar2 = *(byte *)(unaff_r7 + 0xf);
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            *(undefined4 *)(iVar3 + 3) = 0;
            bVar31 = (bVar2 & 1) == 0;
            *(undefined4 *)(iVar3 + 7) = 0;
            iVar6 = unaff_r7[0x11];
            uVar18 = unaff_r7[0x10];
            if (bVar31) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            unaff_r7[6] = (int)pbVar11;
            pbVar28 = pbVar23;
            if (bVar31) {
              iVar6 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar23 = pbVar28;
              uVar7 = *(undefined4 *)(pbVar23 + 4);
              uVar13 = *(undefined4 *)(pbVar23 + 8);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar23;
              *(undefined4 *)(pbVar11 + 4) = uVar7;
              *(undefined4 *)(pbVar11 + 8) = uVar13;
              *pbVar23 = 0;
              pbVar23[1] = 0;
              if (pbVar23 == (byte *)unaff_r7[8]) break;
              bVar2 = pbVar23[-0xc];
              pbVar11 = pbVar23 + -0xb;
              bVar31 = (bVar2 & 1) == 0;
              if (bVar31) {
                bVar2 = bVar2 >> 1;
              }
              uVar12 = (uint)bVar2;
              if (!bVar31) {
                uVar12 = *(uint *)(pbVar23 + -8);
                pbVar11 = *(byte **)(pbVar23 + -4);
              }
              uVar10 = uVar12;
              if (uVar18 <= uVar12) {
                uVar10 = uVar18;
              }
              iVar4 = FUN_0ca4ed90(iVar6,pbVar11,uVar10);
              if (iVar4 == 0) {
                if (uVar12 <= uVar18) break;
              }
              else if (-1 < iVar4) break;
              pbVar28 = pbVar23 + -0xc;
              pbVar11 = pbVar23;
            }
            iVar25 = unaff_r7[6];
            iVar17 = unaff_r7[7];
            iVar6 = unaff_r7[0x10];
            iVar4 = unaff_r7[0x11];
            unaff_r7[7] = iVar17 + 1;
            *(int *)pbVar23 = unaff_r7[0xf];
            *(int *)(pbVar23 + 4) = iVar6;
            *(int *)(pbVar23 + 8) = iVar4;
            if (iVar17 + 1 == 8) goto code_r0x0c4e0294;
          }
        }
        else if (iVar6 < 0) goto LAB_0c4e1372;
        iVar6 = iVar3 + 0xb;
        iVar3 = iVar3 + 0xc;
        if (unaff_r7[10] == iVar6) break;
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
  pbVar29 = pbVar28 + -0xb;
  do {
    if ((int)((uint)pbVar29[-1] << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar29 + 3);
      pbVar28 = *(byte **)(pbVar29 + 7);
    }
    else {
      uVar12 = (uint)(pbVar29[-1] >> 1);
      pbVar28 = pbVar29;
    }
    uVar10 = uVar18;
    if (uVar12 <= uVar18) {
      uVar10 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(pbVar28,unaff_r7[8],uVar10);
    pbVar28 = pbVar29 + -1;
    if (iVar3 == 0) {
      if (uVar12 < uVar18) break;
    }
    else if (iVar3 < 0) break;
    pbVar29 = pbVar29 + -0xc;
  } while( true );
  unaff_r11 = *unaff_r7;
  if (pbVar28 <= pbVar23) goto code_r0x0c4e0ccc;
  goto LAB_0c4e0122;
code_r0x0c4e0ccc:
  pbVar28 = (byte *)unaff_r7[1];
  unaff_r7[8] = (int)pbVar23;
LAB_0c4e00ae:
  if (unaff_r7[0xb] == unaff_r7[4]) {
LAB_0c4e01d0:
    if ((int)((uint)*(byte *)(unaff_r7[8] + -0xc) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7[8] + -4),*(uint *)(unaff_r7[8] + -0xc) & 0xfffffffe);
    }
    puVar19 = (undefined4 *)unaff_r7[2];
    uVar7 = *puVar19;
    uVar13 = puVar19[1];
    iVar3 = unaff_r7[8];
    *(undefined4 *)(iVar3 + -4) = puVar19[2];
    *(undefined4 *)(iVar3 + -8) = uVar13;
    *(undefined4 *)(iVar3 + -0xc) = uVar7;
    if (pbVar11 < pbVar28) goto LAB_0c4e02a8;
    unaff_r7[5] = 1;
LAB_0c4e0200:
    iVar3 = unaff_r7[10] - unaff_r7[8] >> 2;
    if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar3 * 0x55555556 + 0xc4e0218) * 2 + 0xc4e0218))();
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
    iVar3 = (int)pbVar11 - unaff_r7[0xb] >> 2;
    if (unaff_r7[9] + iVar3 * 0x55555555 < 0 == SBORROW4(unaff_r7[9],iVar3 * -0x55555555)) {
      iVar6 = iVar3 * 0x55555556 + 1;
      iVar3 = iVar3 * 0x55555556 + 2;
      pbVar28 = (byte *)(unaff_r7[0xb] + iVar6 * 0xc);
      if (uVar18 - iVar3 != 0 && iVar3 <= (int)uVar18) {
        if ((int)((uint)pbVar28[0xc] << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar28 + 0x10);
          pbVar29 = *(byte **)(pbVar28 + 0x14);
        }
        else {
          pbVar29 = pbVar28 + 0xd;
          uVar12 = (uint)(pbVar28[0xc] >> 1);
        }
        iVar4 = FUN_0c4de168(pbVar28,pbVar29,uVar12);
        if (iVar4 < 0) {
          pbVar28 = pbVar28 + 0xc;
          iVar6 = iVar3;
        }
      }
      if ((int)((uint)*pbVar11 << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar11 + 4);
        pbVar29 = *(byte **)(pbVar11 + 8);
      }
      else {
        uVar12 = (uint)(*pbVar11 >> 1);
        pbVar29 = pbVar11 + 1;
      }
      iVar3 = FUN_0c4de168(pbVar28,pbVar29,uVar12);
      if (-1 < iVar3) {
        iVar3 = *(int *)(pbVar11 + 4);
        iVar4 = *(int *)(pbVar11 + 8);
        unaff_r7[0xf] = *(int *)pbVar11;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar4;
        iVar3 = unaff_r7[0x11];
        bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
        uVar12 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
        if (bVar31) {
          uVar12 = unaff_r7[0x10];
        }
        unaff_r7[7] = uVar12;
        if (!bVar31) {
          iVar3 = (int)unaff_r7 + 0x3d;
        }
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbVar11[4] = 0;
        pbVar11[5] = 0;
        pbVar11[6] = 0;
        pbVar11[7] = 0;
        pbVar11[8] = 0;
        pbVar11[9] = 0;
        pbVar11[10] = 0;
        pbVar11[0xb] = 0;
        unaff_r7[8] = iVar3;
        pbVar29 = pbVar11;
        do {
          pbVar23 = pbVar28;
          uVar7 = *(undefined4 *)(pbVar23 + 4);
          uVar13 = *(undefined4 *)(pbVar23 + 8);
          *(undefined4 *)pbVar29 = *(undefined4 *)pbVar23;
          *(undefined4 *)(pbVar29 + 4) = uVar7;
          *(undefined4 *)(pbVar29 + 8) = uVar13;
          iVar3 = unaff_r7[9];
          iVar4 = iVar6 * 2 + 2;
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          iVar17 = iVar6 * 2 + 1;
          if (iVar3 < iVar6) break;
          pbVar28 = (byte *)(unaff_r7[0xb] + iVar17 * 0xc);
          if (uVar18 - iVar4 != 0 && iVar4 <= (int)uVar18) {
            bVar2 = pbVar28[0xc];
            unaff_r7[5] = iVar4;
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar28 + 0x10);
              pbVar29 = *(byte **)(pbVar28 + 0x14);
            }
            else {
              uVar12 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar28 + 0xd;
            }
            iVar3 = FUN_0c4de168(pbVar28,pbVar29,uVar12);
            if (iVar3 < 0) {
              iVar17 = unaff_r7[5];
              pbVar28 = pbVar28 + 0xc;
            }
          }
          iVar3 = FUN_0c4de168(pbVar28,unaff_r7[8],unaff_r7[7]);
          iVar6 = iVar17;
          pbVar29 = pbVar23;
        } while (-1 < iVar3);
        iVar3 = unaff_r7[0x10];
        iVar6 = unaff_r7[0x11];
        *(int *)pbVar23 = unaff_r7[0xf];
        *(int *)(pbVar23 + 4) = iVar3;
        *(int *)(pbVar23 + 8) = iVar6;
      }
    }
    pbVar28 = (byte *)unaff_r7[0xb];
    bVar31 = pbVar11 != pbVar28;
    pbVar11 = pbVar11 + -0xc;
  } while (bVar31);
  pbVar11 = (byte *)unaff_r7[10];
  unaff_r7[10] = (int)(unaff_r7 + 0xc);
  iVar3 = unaff_r7[6];
  do {
    uVar7 = *(undefined4 *)pbVar28;
    uVar13 = *(undefined4 *)(pbVar28 + 4);
    uVar9 = *(undefined4 *)(pbVar28 + 8);
    pbVar28[0] = 0;
    pbVar28[1] = 0;
    pbVar28[2] = 0;
    pbVar28[3] = 0;
    pbVar28[4] = 0;
    pbVar28[5] = 0;
    pbVar28[6] = 0;
    pbVar28[7] = 0;
    pbVar28[8] = 0;
    pbVar28[9] = 0;
    pbVar28[10] = 0;
    pbVar28[0xb] = 0;
    unaff_r7[9] = (int)pbVar28;
    iVar6 = 0;
    unaff_r7[0xb] = iVar3 >> 1;
    puVar19 = (undefined4 *)unaff_r7[10];
    *puVar19 = uVar7;
    puVar19[1] = uVar13;
    puVar19[2] = uVar9;
    do {
      iVar4 = iVar6 * 2 + 1;
      iVar3 = iVar6 * 2 + 2;
      pbVar29 = pbVar28 + (iVar6 + 1) * 0xc;
      iVar6 = iVar4;
      if (iVar3 < (int)uVar18) {
        if ((int)((uint)pbVar29[0xc] << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar29 + 0x10);
          pbVar23 = *(byte **)(pbVar29 + 0x14);
        }
        else {
          pbVar23 = pbVar29 + 0xd;
          uVar12 = (uint)(pbVar29[0xc] >> 1);
        }
        iVar4 = FUN_0c4de168(pbVar29,pbVar23,uVar12);
        if (iVar4 < 0) {
          pbVar29 = pbVar29 + 0xc;
          iVar6 = iVar3;
        }
      }
      iVar3 = unaff_r7[0xb];
      uVar7 = *(undefined4 *)(pbVar29 + 4);
      uVar13 = *(undefined4 *)(pbVar29 + 8);
      *(undefined4 *)pbVar28 = *(undefined4 *)pbVar29;
      *(undefined4 *)(pbVar28 + 4) = uVar7;
      *(undefined4 *)(pbVar28 + 8) = uVar13;
      pbVar29[0] = 0;
      pbVar29[1] = 0;
      pbVar28 = pbVar29;
    } while (iVar6 <= iVar3);
    pbVar23 = pbVar11 + -0xc;
    pbVar28 = (byte *)unaff_r7[9];
    if (pbVar29 == pbVar23) {
      puVar19 = (undefined4 *)unaff_r7[10];
      uVar7 = puVar19[1];
      uVar13 = puVar19[2];
      *(undefined4 *)pbVar23 = *puVar19;
      *(undefined4 *)(pbVar11 + -8) = uVar7;
      *(undefined4 *)(pbVar11 + -4) = uVar13;
    }
    else {
      uVar7 = *(undefined4 *)(pbVar11 + -8);
      uVar13 = *(undefined4 *)(pbVar11 + -4);
      puVar19 = (undefined4 *)unaff_r7[10];
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar23;
      *(undefined4 *)(pbVar29 + 4) = uVar7;
      *(undefined4 *)(pbVar29 + 8) = uVar13;
      uVar7 = puVar19[1];
      uVar13 = puVar19[2];
      *(undefined4 *)pbVar23 = *puVar19;
      *(undefined4 *)(pbVar11 + -8) = uVar7;
      *(undefined4 *)(pbVar11 + -4) = uVar13;
      if (0xc < (int)(pbVar29 + (0xc - (int)pbVar28))) {
        uVar12 = ((int)(pbVar29 + (0xc - (int)pbVar28)) >> 2) * -0x55555555 - 2;
        iVar3 = (int)uVar12 >> 1;
        if ((int)((uint)*pbVar29 << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar29 + 4);
          pbVar11 = *(byte **)(pbVar29 + 8);
        }
        else {
          uVar10 = (uint)(*pbVar29 >> 1);
          pbVar11 = pbVar29 + 1;
        }
        iVar6 = FUN_0c4de168(pbVar28 + ((uVar12 & 0xfffffffe) + iVar3) * 4,pbVar11,uVar10);
        if (iVar6 < 0) {
          iVar6 = *(int *)(pbVar29 + 4);
          iVar4 = *(int *)(pbVar29 + 8);
          unaff_r7[0xf] = *(int *)pbVar29;
          unaff_r7[0x10] = iVar6;
          unaff_r7[0x11] = iVar4;
          uVar10 = unaff_r7[0x10];
          bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
          if (!bVar31) {
            uVar10 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
          }
          unaff_r7[9] = uVar10;
          iVar6 = (int)unaff_r7 + 0x3d;
          if (bVar31) {
            iVar6 = unaff_r7[0x11];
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
          unaff_r7[0xb] = iVar6;
          pbVar11 = pbVar28 + ((uVar12 & 0xfffffffe) + iVar3) * 4;
          do {
            pbVar24 = pbVar11;
            iVar6 = iVar3 + -1;
            uVar7 = *(undefined4 *)(pbVar24 + 4);
            uVar13 = *(undefined4 *)(pbVar24 + 8);
            *(undefined4 *)pbVar29 = *(undefined4 *)pbVar24;
            *(undefined4 *)(pbVar29 + 4) = uVar7;
            *(undefined4 *)(pbVar29 + 8) = uVar13;
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            if (iVar3 == 0) break;
            iVar4 = FUN_0c4de168(pbVar28 + ((iVar6 - (iVar6 >> 0x1f) & 0xfffffffeU) + iVar6 / 2) * 4
                                 ,unaff_r7[0xb],unaff_r7[9]);
            iVar3 = iVar6 / 2;
            pbVar11 = pbVar28 + ((iVar6 - (iVar6 >> 0x1f) & 0xfffffffeU) + iVar6 / 2) * 4;
            pbVar29 = pbVar24;
          } while (iVar4 < 0);
          iVar3 = unaff_r7[0x10];
          iVar6 = unaff_r7[0x11];
          *(int *)pbVar24 = unaff_r7[0xf];
          *(int *)(pbVar24 + 4) = iVar3;
          *(int *)(pbVar24 + 8) = iVar6;
        }
      }
    }
    if (uVar18 - 1 == 1) {
      return;
    }
    iVar3 = uVar18 - 3;
    pbVar11 = pbVar23;
    uVar18 = uVar18 - 1;
  } while( true );
LAB_0c4df636:
  if ((int)((uint)(byte)puVar27[-1] << 0x1f) < 0) {
    uVar18 = *(uint *)(puVar27 + 3);
    puVar22 = *(undefined1 **)(puVar27 + 7);
  }
  else {
    uVar18 = (uint)(*(byte *)(piVar14 + -3) >> 1);
    puVar22 = puVar27;
  }
  iVar3 = FUN_0c4de168(piVar14,puVar22,uVar18);
  if (iVar3 < 0) {
    iVar3 = *(int *)(puVar27 + 0xf);
    iVar6 = *(int *)(puVar27 + 0x13);
    *piVar8 = *(int *)(puVar27 + 0xb);
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar6;
    *piVar14 = 0;
    piVar14[1] = 0;
    piVar14[2] = 0;
    puVar22 = (undefined1 *)((int)piVar14 + -0x17);
    piVar20 = piVar14;
    while( true ) {
      piVar26 = piVar20 + -3;
      *(undefined4 *)(puVar22 + 0x17) = *(undefined4 *)(puVar22 + 0xb);
      *(undefined4 *)(puVar22 + 0x1b) = *(undefined4 *)(puVar22 + 0xf);
      *(undefined4 *)(puVar22 + 0x1f) = *(undefined4 *)(puVar22 + 0x13);
      piVar16 = (int *)unaff_r7[0xb];
      *(undefined1 *)piVar26 = 0;
      puVar22[0xc] = 0;
      if (piVar16 == piVar26) break;
      if ((int)((uint)(byte)puVar22[-1] << 0x1f) < 0) {
        iVar3 = FUN_0c4de168(piVar8,*(undefined4 *)(puVar22 + 7),*(undefined4 *)(puVar22 + 3));
      }
      else {
        iVar3 = FUN_0c4de168(piVar8,puVar22,*(byte *)(piVar20 + -6) >> 1);
      }
      if (-1 < iVar3) break;
      puVar22 = puVar22 + -0xc;
      piVar20 = piVar26;
    }
    iVar3 = unaff_r7[0x10];
    iVar6 = unaff_r7[0x11];
    *piVar26 = *piVar8;
    piVar20[-2] = iVar3;
    piVar20[-1] = iVar6;
  }
  piVar14 = piVar14 + 3;
  puVar27 = puVar27 + 0xc;
  if ((int *)unaff_r7[10] == piVar14) {
    return;
  }
  goto LAB_0c4df636;
}


