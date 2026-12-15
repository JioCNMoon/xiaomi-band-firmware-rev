// FUN_0c4e062c @ 0xc4e062c  (thumb)

void FUN_0c4e062c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  byte *pbVar16;
  int *piVar17;
  int iVar18;
  byte *pbVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  byte *unaff_r4;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  int *unaff_r7;
  int unaff_r8;
  undefined1 *puVar28;
  undefined4 *puVar29;
  int unaff_r11;
  undefined4 *puVar30;
  bool bVar31;
  
  unaff_r7[5] = 1;
  pbVar19 = (byte *)unaff_r7[8];
  if ((int)((uint)*pbVar19 << 0x1f) < 0) {
    uVar13 = *(uint *)(pbVar19 + 4);
    iVar9 = *(int *)(pbVar19 + 8);
  }
  else {
    uVar13 = (uint)(*pbVar19 >> 1);
    iVar9 = unaff_r7[8] + 1;
  }
  iVar9 = FUN_0c4de168(unaff_r7[6],iVar9,uVar13);
  if (iVar9 < 0) {
    piVar26 = (int *)unaff_r7[6];
    unaff_r4 = (byte *)unaff_r7[8];
    iVar9 = *(int *)(unaff_r4 + 4);
    iVar14 = *(int *)(unaff_r4 + 8);
    unaff_r7[0xf] = *(int *)unaff_r4;
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    iVar9 = piVar26[1];
    iVar14 = piVar26[2];
    *(int *)unaff_r4 = *piVar26;
    *(int *)(unaff_r4 + 4) = iVar9;
    *(int *)(unaff_r4 + 8) = iVar14;
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *piVar26 = unaff_r7[0xf];
    piVar26[1] = iVar9;
    piVar26[2] = iVar14;
  }
LAB_0c4e042c:
  unaff_r7[10] = unaff_r7[4];
  if (unaff_r7[5] != 0) {
    return;
  }
LAB_0c4ded70:
  iVar9 = unaff_r7[10] - unaff_r7[0xb];
  uVar13 = unaff_r8 * (iVar9 >> 2);
  switch(uVar13) {
  case 0:
  case 1:
    return;
  case 2:
    pbVar19 = (byte *)unaff_r7[0xb];
    piVar26 = (int *)(unaff_r7[10] + -0xc);
    if ((int)((uint)*pbVar19 << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar19 + 4);
      pbVar24 = *(byte **)(pbVar19 + 8);
    }
    else {
      pbVar24 = pbVar19 + 1;
      uVar13 = (uint)(*pbVar19 >> 1);
    }
    iVar9 = FUN_0c4de168(piVar26,pbVar24,uVar13);
    if (-1 < iVar9) {
      return;
    }
    goto LAB_0c4dee90;
  case 3:
    pbVar19 = (byte *)unaff_r7[0xb];
    iVar9 = unaff_r7[10];
    bVar1 = *pbVar19;
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      unaff_r4 = (byte *)(uint)(bVar1 >> 1);
    }
    piVar26 = (int *)(iVar9 + -0xc);
    if (bVar31) {
      pbVar24 = pbVar19 + 1;
    }
    else {
      unaff_r4 = *(byte **)(pbVar19 + 4);
      pbVar24 = *(byte **)(pbVar19 + 8);
    }
    if ((int)((uint)pbVar19[0xc] << 0x1f) < 0) {
      pbVar4 = *(byte **)(pbVar19 + 0x10);
      pbVar19 = *(byte **)(pbVar19 + 0x14);
    }
    else {
      pbVar4 = (byte *)(uint)(pbVar19[0xc] >> 1);
      pbVar19 = pbVar19 + 0xd;
    }
    pbVar5 = unaff_r4;
    if (pbVar4 <= unaff_r4) {
      pbVar5 = pbVar4;
    }
    iVar14 = FUN_0ca4ed90(pbVar19,pbVar24,pbVar5);
    if (iVar14 == 0) {
      if (pbVar4 < unaff_r4) {
LAB_0c4df172:
        iVar14 = FUN_0c4de168(piVar26,pbVar19,pbVar4);
        if (-1 < iVar14) {
          piVar20 = (int *)unaff_r7[0xb];
          piVar17 = unaff_r7 + 0xf;
          iVar14 = piVar20[1];
          iVar3 = piVar20[2];
          *piVar17 = *piVar20;
          unaff_r7[0x10] = iVar14;
          unaff_r7[0x11] = iVar3;
          piVar15 = piVar20 + 3;
          *piVar20 = *piVar15;
          piVar20[1] = piVar20[4];
          piVar20[2] = piVar20[5];
          iVar14 = unaff_r7[0x10];
          iVar3 = unaff_r7[0x11];
          *piVar15 = *piVar17;
          piVar20[4] = iVar14;
          piVar20[5] = iVar3;
          if ((bVar1 & 1) == 0) {
            iVar14 = (int)piVar20 + 0xd;
          }
          else {
            iVar14 = piVar20[5];
          }
          iVar14 = FUN_0c4de168(piVar26,iVar14,unaff_r4);
          if (-1 < iVar14) {
            return;
          }
          iVar14 = piVar20[4];
          iVar3 = piVar20[5];
          *piVar17 = *piVar15;
          unaff_r7[0x10] = iVar14;
          unaff_r7[0x11] = iVar3;
          iVar14 = *(int *)(iVar9 + -8);
          iVar3 = *(int *)(iVar9 + -4);
          *piVar15 = *piVar26;
          piVar20[4] = iVar14;
          piVar20[5] = iVar3;
          iVar14 = unaff_r7[0x10];
          iVar3 = unaff_r7[0x11];
          *piVar26 = *piVar17;
          *(int *)(iVar9 + -8) = iVar14;
          *(int *)(iVar9 + -4) = iVar3;
          return;
        }
LAB_0c4dee90:
        piVar20 = (int *)unaff_r7[0xb];
        iVar9 = piVar20[1];
        iVar14 = piVar20[2];
        unaff_r7[0xf] = *piVar20;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = piVar26[1];
        iVar14 = piVar26[2];
        *piVar20 = *piVar26;
        piVar20[1] = iVar9;
        piVar20[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *piVar26 = unaff_r7[0xf];
        piVar26[1] = iVar9;
        piVar26[2] = iVar14;
        return;
      }
    }
    else if (iVar14 < 0) goto LAB_0c4df172;
    iVar14 = FUN_0c4de168(piVar26,pbVar19,pbVar4);
    if (-1 < iVar14) {
      return;
    }
    pbVar19 = (byte *)unaff_r7[0xb];
    pbVar23 = pbVar19 + 0xc;
    iVar14 = *(int *)(pbVar19 + 0x10);
    iVar3 = *(int *)(pbVar19 + 0x14);
    unaff_r7[0xf] = *(int *)pbVar23;
    unaff_r7[0x10] = iVar14;
    unaff_r7[0x11] = iVar3;
    uVar6 = *(undefined4 *)(iVar9 + -8);
    uVar10 = *(undefined4 *)(iVar9 + -4);
    *(int *)pbVar23 = *piVar26;
    *(undefined4 *)(pbVar19 + 0x10) = uVar6;
    *(undefined4 *)(pbVar19 + 0x14) = uVar10;
    iVar14 = unaff_r7[0x10];
    iVar3 = unaff_r7[0x11];
    *piVar26 = unaff_r7[0xf];
    *(int *)(iVar9 + -8) = iVar14;
    *(int *)(iVar9 + -4) = iVar3;
    if (-1 < (int)((uint)*pbVar19 << 0x1f)) {
      pbVar24 = (byte *)(unaff_r7[0xb] + 1);
      uVar13 = (uint)(*pbVar19 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 4:
    pbVar19 = (byte *)unaff_r7[0xb];
    pbVar24 = pbVar19 + 0x18;
    bVar2 = *pbVar19;
    bVar1 = pbVar19[0xc];
    if ((bVar2 & 1) == 0) {
      uVar13 = (uint)(bVar2 >> 1);
      pbVar4 = pbVar19 + 1;
    }
    else {
      uVar13 = *(uint *)(pbVar19 + 4);
      pbVar4 = *(byte **)(pbVar19 + 8);
    }
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      bVar1 = bVar1 >> 1;
    }
    uVar7 = (uint)bVar1;
    if (bVar31) {
      pbVar5 = pbVar19 + 0xd;
    }
    else {
      uVar7 = *(uint *)(pbVar19 + 0x10);
      pbVar5 = *(byte **)(pbVar19 + 0x14);
    }
    uVar12 = uVar13;
    if (uVar7 <= uVar13) {
      uVar12 = uVar7;
    }
    pbVar23 = pbVar19 + 0xc;
    iVar9 = FUN_0ca4ed90(pbVar5,pbVar4,uVar12);
    if (iVar9 == 0) {
      if (uVar13 <= uVar7) goto LAB_0c4defa8;
LAB_0c4df10c:
      iVar9 = FUN_0c4de168(pbVar24,pbVar5,uVar7);
      if (iVar9 < 0) {
        piVar26 = (int *)unaff_r7[0xb];
        iVar9 = piVar26[1];
        iVar14 = piVar26[2];
        unaff_r7[0xf] = *piVar26;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = *(int *)(pbVar19 + 0x1c);
        iVar14 = *(int *)(pbVar19 + 0x20);
        *piVar26 = *(int *)pbVar24;
        piVar26[1] = iVar9;
        piVar26[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar24 = unaff_r7[0xf];
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
      }
      else {
        piVar26 = (int *)unaff_r7[0xb];
        piVar20 = unaff_r7 + 0xf;
        iVar9 = piVar26[1];
        iVar14 = piVar26[2];
        *piVar20 = *piVar26;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar23;
        piVar26[1] = iVar9;
        piVar26[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar23 = *piVar20;
        *(int *)(pbVar19 + 0x10) = iVar9;
        *(int *)(pbVar19 + 0x14) = iVar14;
        if ((bVar2 & 1) == 0) {
          iVar9 = (int)piVar26 + 0xd;
        }
        else {
          iVar9 = piVar26[5];
        }
        iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
        if (iVar9 < 0) {
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar23;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          *(undefined4 *)pbVar23 = *(undefined4 *)pbVar24;
          *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
          *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar20;
          *(int *)(pbVar19 + 0x1c) = iVar9;
          *(int *)(pbVar19 + 0x20) = iVar14;
        }
      }
    }
    else {
      if (iVar9 < 0) goto LAB_0c4df10c;
LAB_0c4defa8:
      iVar9 = FUN_0c4de168(pbVar24,pbVar5,uVar7);
      if (iVar9 < 0) {
        piVar26 = unaff_r7 + 0xf;
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar24;
        *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
        *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
        iVar9 = FUN_0c4de168(pbVar23,pbVar4,uVar13);
        if (iVar9 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar9 = piVar20[1];
          iVar14 = piVar20[2];
          *piVar26 = *piVar20;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar23;
          piVar20[1] = iVar9;
          piVar20[2] = iVar14;
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar23 = *piVar26;
          *(int *)(pbVar19 + 0x10) = iVar9;
          *(int *)(pbVar19 + 0x14) = iVar14;
        }
      }
    }
    iVar9 = unaff_r7[0xb];
    uVar13 = (uint)*(byte *)(iVar9 + 0x18);
    bVar31 = (*(byte *)(iVar9 + 0x18) & 1) != 0;
    if (bVar31) {
      uVar13 = *(uint *)(iVar9 + 0x1c);
      iVar9 = *(int *)(iVar9 + 0x20);
    }
    else {
      iVar9 = iVar9 + 0x19;
    }
    iVar14 = unaff_r7[10];
    if (!bVar31) {
      uVar13 = uVar13 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar14 + -0xc) << 0x1f) < 0) {
      uVar7 = *(uint *)(iVar14 + -8);
      iVar14 = *(int *)(iVar14 + -4);
    }
    else {
      uVar7 = (uint)(*(byte *)(iVar14 + -0xc) >> 1);
      iVar14 = iVar14 + -0xb;
    }
    uVar12 = uVar13;
    if (uVar7 <= uVar13) {
      uVar12 = uVar7;
    }
    iVar9 = FUN_0ca4ed90(iVar14,iVar9,uVar12);
    if (iVar9 == 0) {
      if (uVar13 <= uVar7) {
        return;
      }
    }
    else if (-1 < iVar9) {
      return;
    }
    piVar26 = unaff_r7 + 0xf;
    iVar9 = *(int *)(pbVar19 + 0x1c);
    iVar14 = *(int *)(pbVar19 + 0x20);
    *piVar26 = *(int *)pbVar24;
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    iVar3 = unaff_r7[10];
    uVar6 = *(undefined4 *)(iVar3 + -8);
    uVar10 = *(undefined4 *)(iVar3 + -4);
    *(int *)pbVar24 = *(int *)(iVar3 + -0xc);
    *(undefined4 *)(pbVar19 + 0x1c) = uVar6;
    *(undefined4 *)(pbVar19 + 0x20) = uVar10;
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *(int *)(iVar3 + -0xc) = *piVar26;
    *(int *)(iVar3 + -8) = iVar9;
    *(int *)(iVar3 + -4) = iVar14;
    iVar9 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar9 + 0x10);
      iVar14 = *(int *)(iVar9 + 0x14);
    }
    else {
      iVar14 = iVar9 + 0xd;
      uVar13 = (uint)(*(byte *)(iVar9 + 0xc) >> 1);
    }
    iVar9 = FUN_0c4de168(pbVar24,iVar14,uVar13);
    if (-1 < iVar9) {
      return;
    }
    iVar9 = *(int *)(pbVar19 + 0x10);
    iVar14 = *(int *)(pbVar19 + 0x14);
    *piVar26 = *(int *)pbVar23;
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar24;
    *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
    *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *(int *)pbVar24 = *piVar26;
    *(int *)(pbVar19 + 0x1c) = iVar9;
    *(int *)(pbVar19 + 0x20) = iVar14;
    pbVar19 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)*pbVar19 << 0x1f)) {
      pbVar24 = pbVar19 + 1;
      uVar13 = (uint)(*pbVar19 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 5:
    pbVar19 = (byte *)unaff_r7[0xb];
    pbVar24 = pbVar19 + 0x24;
    bVar2 = *pbVar19;
    bVar1 = pbVar19[0xc];
    if ((bVar2 & 1) == 0) {
      pbVar4 = pbVar19 + 1;
      uVar13 = (uint)(bVar2 >> 1);
    }
    else {
      uVar13 = *(uint *)(pbVar19 + 4);
      pbVar4 = *(byte **)(pbVar19 + 8);
    }
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      bVar1 = bVar1 >> 1;
    }
    uVar7 = (uint)bVar1;
    pbVar23 = pbVar19 + 0xc;
    pbVar5 = pbVar19 + 0x18;
    if (bVar31) {
      pbVar16 = pbVar19 + 0xd;
    }
    else {
      uVar7 = *(uint *)(pbVar19 + 0x10);
      pbVar16 = *(byte **)(pbVar19 + 0x14);
    }
    uVar12 = uVar13;
    if (uVar7 <= uVar13) {
      uVar12 = uVar7;
    }
    unaff_r7[9] = (int)pbVar16;
    iVar9 = FUN_0ca4ed90(pbVar16,pbVar4,uVar12);
    if (iVar9 == 0) {
      if (uVar13 <= uVar7) goto LAB_0c4dedee;
LAB_0c4df268:
      iVar9 = FUN_0c4de168(pbVar5,unaff_r7[9],uVar7);
      if (iVar9 < 0) {
        piVar26 = (int *)unaff_r7[0xb];
        iVar9 = piVar26[1];
        iVar14 = piVar26[2];
        unaff_r7[0xf] = *piVar26;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = *(int *)(pbVar19 + 0x1c);
        iVar14 = *(int *)(pbVar19 + 0x20);
        *piVar26 = *(int *)pbVar5;
        piVar26[1] = iVar9;
        piVar26[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar5 = unaff_r7[0xf];
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
      }
      else {
        piVar26 = (int *)unaff_r7[0xb];
        piVar20 = unaff_r7 + 0xf;
        iVar9 = piVar26[1];
        iVar14 = piVar26[2];
        *piVar20 = *piVar26;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar23;
        piVar26[1] = iVar9;
        piVar26[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar23 = *piVar20;
        *(int *)(pbVar19 + 0x10) = iVar9;
        *(int *)(pbVar19 + 0x14) = iVar14;
        if ((bVar2 & 1) == 0) {
          iVar9 = (int)piVar26 + 0xd;
        }
        else {
          iVar9 = piVar26[5];
        }
        iVar9 = FUN_0c4de168(pbVar5,iVar9,uVar13);
        if (iVar9 < 0) {
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar23;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          *(undefined4 *)pbVar23 = *(undefined4 *)pbVar5;
          *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
          *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar5 = *piVar20;
          *(int *)(pbVar19 + 0x1c) = iVar9;
          *(int *)(pbVar19 + 0x20) = iVar14;
        }
      }
    }
    else {
      if (iVar9 < 0) goto LAB_0c4df268;
LAB_0c4dedee:
      iVar9 = FUN_0c4de168(pbVar5,unaff_r7[9],uVar7);
      if (iVar9 < 0) {
        piVar26 = unaff_r7 + 0xf;
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar5;
        *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
        *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar5 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
        iVar9 = FUN_0c4de168(pbVar23,pbVar4,uVar13);
        if (iVar9 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar9 = piVar20[1];
          iVar14 = piVar20[2];
          *piVar26 = *piVar20;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar23;
          piVar20[1] = iVar9;
          piVar20[2] = iVar14;
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar23 = *piVar26;
          *(int *)(pbVar19 + 0x10) = iVar9;
          *(int *)(pbVar19 + 0x14) = iVar14;
        }
      }
    }
    iVar9 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar9 + 0x18) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar9 + 0x1c);
      iVar9 = *(int *)(iVar9 + 0x20);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar9 + 0x18) >> 1);
      iVar9 = unaff_r7[0xb] + 0x19;
    }
    iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
    if (iVar9 < 0) {
      piVar26 = unaff_r7 + 0xf;
      iVar9 = *(int *)(pbVar19 + 0x1c);
      iVar14 = *(int *)(pbVar19 + 0x20);
      *piVar26 = *(int *)pbVar5;
      unaff_r7[0x10] = iVar9;
      unaff_r7[0x11] = iVar14;
      *(undefined4 *)pbVar5 = *(undefined4 *)pbVar24;
      *(undefined4 *)(pbVar19 + 0x1c) = *(undefined4 *)(pbVar19 + 0x28);
      *(undefined4 *)(pbVar19 + 0x20) = *(undefined4 *)(pbVar19 + 0x2c);
      iVar9 = unaff_r7[0x10];
      iVar14 = unaff_r7[0x11];
      *(int *)pbVar24 = *piVar26;
      *(int *)(pbVar19 + 0x28) = iVar9;
      *(int *)(pbVar19 + 0x2c) = iVar14;
      iVar9 = unaff_r7[0xb];
      if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
        uVar13 = *(uint *)(iVar9 + 0x10);
        iVar9 = *(int *)(iVar9 + 0x14);
      }
      else {
        uVar13 = (uint)(*(byte *)(iVar9 + 0xc) >> 1);
        iVar9 = unaff_r7[0xb] + 0xd;
      }
      iVar9 = FUN_0c4de168(pbVar5,iVar9,uVar13);
      if (iVar9 < 0) {
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar23;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar5;
        *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
        *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar5 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
        pbVar4 = (byte *)unaff_r7[0xb];
        if ((int)((uint)*pbVar4 << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar4 + 4);
          iVar9 = *(int *)(pbVar4 + 8);
        }
        else {
          uVar13 = (uint)(*pbVar4 >> 1);
          iVar9 = unaff_r7[0xb] + 1;
        }
        iVar9 = FUN_0c4de168(pbVar23,iVar9,uVar13);
        if (iVar9 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar9 = piVar20[1];
          iVar14 = piVar20[2];
          *piVar26 = *piVar20;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar23;
          piVar20[1] = iVar9;
          piVar20[2] = iVar14;
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar23 = *piVar26;
          *(int *)(pbVar19 + 0x10) = iVar9;
          *(int *)(pbVar19 + 0x14) = iVar14;
        }
      }
    }
    iVar9 = unaff_r7[0xb];
    uVar13 = (uint)*(byte *)(iVar9 + 0x24);
    bVar31 = (*(byte *)(iVar9 + 0x24) & 1) != 0;
    if (bVar31) {
      uVar13 = *(uint *)(iVar9 + 0x28);
      iVar9 = *(int *)(iVar9 + 0x2c);
    }
    else {
      iVar9 = iVar9 + 0x25;
    }
    iVar14 = unaff_r7[10];
    if (!bVar31) {
      uVar13 = uVar13 >> 1;
    }
    bVar1 = *(byte *)(iVar14 + -0xc);
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      bVar1 = bVar1 >> 1;
    }
    uVar7 = (uint)bVar1;
    if (bVar31) {
      iVar14 = iVar14 + -0xb;
    }
    else {
      uVar7 = *(uint *)(iVar14 + -8);
      iVar14 = *(int *)(iVar14 + -4);
    }
    uVar12 = uVar13;
    if (uVar7 <= uVar13) {
      uVar12 = uVar7;
    }
    iVar9 = FUN_0ca4ed90(iVar14,iVar9,uVar12);
    if (iVar9 == 0) {
      if (uVar13 <= uVar7) {
        return;
      }
    }
    else if (-1 < iVar9) {
      return;
    }
    iVar9 = *(int *)(pbVar19 + 0x28);
    iVar14 = *(int *)(pbVar19 + 0x2c);
    piVar26 = unaff_r7 + 0xf;
    *piVar26 = *(int *)pbVar24;
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    iVar3 = unaff_r7[10];
    uVar6 = *(undefined4 *)(iVar3 + -8);
    uVar10 = *(undefined4 *)(iVar3 + -4);
    *(int *)pbVar24 = *(int *)(iVar3 + -0xc);
    *(undefined4 *)(pbVar19 + 0x28) = uVar6;
    *(undefined4 *)(pbVar19 + 0x2c) = uVar10;
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *(int *)(iVar3 + -0xc) = *piVar26;
    *(int *)(iVar3 + -8) = iVar9;
    *(int *)(iVar3 + -4) = iVar14;
    iVar9 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar9 + 0x18) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar9 + 0x1c);
      iVar9 = *(int *)(iVar9 + 0x20);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar9 + 0x18) >> 1);
      iVar9 = unaff_r7[0xb] + 0x19;
    }
    iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
    if (-1 < iVar9) {
      return;
    }
    iVar9 = *(int *)(pbVar19 + 0x1c);
    iVar14 = *(int *)(pbVar19 + 0x20);
    *piVar26 = *(int *)pbVar5;
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    *(undefined4 *)pbVar5 = *(undefined4 *)pbVar24;
    *(undefined4 *)(pbVar19 + 0x1c) = *(undefined4 *)(pbVar19 + 0x28);
    *(undefined4 *)(pbVar19 + 0x20) = *(undefined4 *)(pbVar19 + 0x2c);
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *(int *)pbVar24 = *piVar26;
    *(int *)(pbVar19 + 0x28) = iVar9;
    *(int *)(pbVar19 + 0x2c) = iVar14;
    iVar9 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar9 + 0x10);
      iVar14 = *(int *)(iVar9 + 0x14);
    }
    else {
      iVar14 = iVar9 + 0xd;
      uVar13 = (uint)(*(byte *)(iVar9 + 0xc) >> 1);
    }
    iVar9 = FUN_0c4de168(pbVar5,iVar14,uVar13);
    if (-1 < iVar9) {
      return;
    }
    iVar9 = *(int *)(pbVar19 + 0x10);
    iVar14 = *(int *)(pbVar19 + 0x14);
    *piVar26 = *(int *)pbVar23;
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar5;
    *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
    *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *(int *)pbVar5 = *piVar26;
    *(int *)(pbVar19 + 0x1c) = iVar9;
    *(int *)(pbVar19 + 0x20) = iVar14;
    pbVar19 = (byte *)unaff_r7[0xb];
    if ((int)((uint)*pbVar19 << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar19 + 4);
      pbVar24 = *(byte **)(pbVar19 + 8);
    }
    else {
      pbVar24 = pbVar19 + 1;
      uVar13 = (uint)(*pbVar19 >> 1);
    }
    goto LAB_0c4def34;
  default:
    if (0x114 < iVar9) {
      if (unaff_r11 != 0) {
        iVar14 = (uVar13 & 0xfffffffe) + ((int)uVar13 >> 1);
        pbVar19 = (byte *)unaff_r7[0xb];
        unaff_r7[8] = iVar14 * 4;
        bVar2 = pbVar19[iVar14 * 4];
        bVar1 = *pbVar19;
        unaff_r11 = unaff_r11 + -1;
        pbVar24 = pbVar19 + iVar14 * 4;
        unaff_r7[6] = unaff_r7[10] + -0xc;
        if (iVar9 < 0x601) {
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
            pbVar19 = pbVar24 + 1;
          }
          else {
            uVar13 = *(uint *)(pbVar24 + 4);
            pbVar19 = *(byte **)(pbVar24 + 8);
          }
          piVar26 = (int *)unaff_r7[0xb];
          iVar9 = FUN_0c4de168(piVar26,pbVar19,uVar13);
          if (iVar9 < 0) {
            if ((bVar1 & 1) == 0) {
              pbVar19 = (byte *)unaff_r7[0xb] + 1;
              uVar7 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar7 = *(uint *)(unaff_r7[0xb] + 4);
              pbVar19 = *(byte **)(unaff_r7[0xb] + 8);
            }
            iVar9 = FUN_0c4de168(unaff_r7[6],pbVar19,uVar7);
            piVar20 = unaff_r7 + 0xf;
            if (iVar9 < 0) {
              piVar15 = (int *)unaff_r7[6];
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
              iVar9 = *(int *)(pbVar24 + 4);
              iVar14 = *(int *)(pbVar24 + 8);
              *piVar20 = *(int *)pbVar24;
              unaff_r7[0x10] = iVar9;
              unaff_r7[0x11] = iVar14;
              iVar9 = piVar15[1];
              iVar14 = piVar15[2];
              *(int *)pbVar24 = *piVar15;
              *(int *)(pbVar24 + 4) = iVar9;
              *(int *)(pbVar24 + 8) = iVar14;
              iVar9 = unaff_r7[0x10];
              iVar14 = unaff_r7[0x11];
              *piVar15 = *piVar20;
              piVar15[1] = iVar9;
              piVar15[2] = iVar14;
            }
            else {
              iVar9 = *(int *)(pbVar24 + 4);
              iVar14 = *(int *)(pbVar24 + 8);
              *piVar20 = *(int *)pbVar24;
              unaff_r7[0x10] = iVar9;
              unaff_r7[0x11] = iVar14;
              piVar26 = (int *)unaff_r7[0xb];
              unaff_r7[7] = (int)piVar20;
              iVar9 = piVar26[1];
              iVar14 = piVar26[2];
              *(int *)pbVar24 = *piVar26;
              *(int *)(pbVar24 + 4) = iVar9;
              *(int *)(pbVar24 + 8) = iVar14;
              iVar9 = unaff_r7[0x10];
              iVar14 = unaff_r7[0x11];
              *piVar26 = *piVar20;
              piVar26[1] = iVar9;
              piVar26[2] = iVar14;
              if ((bVar2 & 1) == 0) {
                iVar14 = unaff_r7[0xb] + 1;
              }
              iVar9 = FUN_0c4de168(unaff_r7[6],iVar14,uVar13);
              puVar29 = (undefined4 *)unaff_r7[0xb];
              if (iVar9 < 0) {
                puVar21 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar29 + 0xd;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *puVar21 = *puVar29;
                puVar21[1] = uVar6;
                puVar21[2] = uVar10;
                puVar30 = (undefined4 *)unaff_r7[6];
                uVar6 = puVar30[1];
                uVar10 = puVar30[2];
                *puVar29 = *puVar30;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = puVar21[1];
                uVar10 = puVar21[2];
                *puVar30 = *puVar21;
                puVar30[1] = uVar6;
                puVar30[2] = uVar10;
              }
              else {
                unaff_r7[5] = (int)puVar29 + 0xd;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              pbVar19 = (byte *)unaff_r7[0xb] + 1;
              uVar13 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar13 = piVar26[1];
              pbVar19 = (byte *)piVar26[2];
            }
            iVar9 = FUN_0c4de168(unaff_r7[6],pbVar19,uVar13);
            if (iVar9 < 0) {
              piVar15 = (int *)unaff_r7[0xb];
              piVar20 = unaff_r7 + 0xf;
              iVar9 = piVar15[1];
              iVar14 = piVar15[2];
              *piVar20 = *piVar15;
              unaff_r7[0x10] = iVar9;
              unaff_r7[0x11] = iVar14;
              piVar26 = (int *)unaff_r7[6];
              unaff_r7[7] = (int)piVar20;
              iVar9 = piVar26[1];
              iVar14 = piVar26[2];
              *piVar15 = *piVar26;
              piVar15[1] = iVar9;
              piVar15[2] = iVar14;
              iVar9 = unaff_r7[0x10];
              iVar14 = unaff_r7[0x11];
              *piVar26 = *piVar20;
              piVar26[1] = iVar9;
              piVar26[2] = iVar14;
              iVar9 = unaff_r7[0xb];
              if ((int)((uint)*pbVar24 << 0x1f) < 0) {
                uVar13 = *(uint *)(pbVar24 + 4);
                pbVar19 = *(byte **)(pbVar24 + 8);
              }
              else {
                uVar13 = (uint)(*pbVar24 >> 1);
                pbVar19 = pbVar24 + 1;
              }
              iVar14 = FUN_0c4de168(iVar9,pbVar19,uVar13);
              if (iVar14 < 0) {
                puVar29 = (undefined4 *)unaff_r7[0xb];
                puVar21 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar29 + 0xd;
                uVar6 = *(undefined4 *)(pbVar24 + 4);
                uVar10 = *(undefined4 *)(pbVar24 + 8);
                *puVar21 = *(undefined4 *)pbVar24;
                puVar21[1] = uVar6;
                puVar21[2] = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *(undefined4 *)pbVar24 = *puVar29;
                *(undefined4 *)(pbVar24 + 4) = uVar6;
                *(undefined4 *)(pbVar24 + 8) = uVar10;
                uVar6 = puVar21[1];
                uVar10 = puVar21[2];
                *puVar29 = *puVar21;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
              }
              else {
                unaff_r7[5] = iVar9 + 0xd;
              }
            }
            else {
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
            }
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            iVar9 = unaff_r7[0xb] + 1;
          }
          else {
            uVar13 = *(uint *)(pbVar19 + 4);
            iVar9 = *(int *)(pbVar19 + 8);
          }
          iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
          if (iVar9 < 0) {
            if ((bVar2 & 1) == 0) {
              pbVar19 = pbVar24 + 1;
              uVar7 = (uint)(*pbVar24 >> 1);
            }
            else {
              uVar7 = *(uint *)(pbVar24 + 4);
              pbVar19 = *(byte **)(pbVar24 + 8);
            }
            iVar9 = FUN_0c4de168(unaff_r7[6],pbVar19,uVar7);
            piVar26 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar26;
            if (iVar9 < 0) {
              piVar20 = (int *)unaff_r7[0xb];
              piVar15 = (int *)unaff_r7[6];
              iVar9 = piVar20[1];
              iVar14 = piVar20[2];
              *piVar26 = *piVar20;
              unaff_r7[0x10] = iVar9;
              unaff_r7[0x11] = iVar14;
              iVar9 = piVar15[1];
              iVar14 = piVar15[2];
              *piVar20 = *piVar15;
              piVar20[1] = iVar9;
              piVar20[2] = iVar14;
              iVar9 = unaff_r7[0x10];
              iVar14 = unaff_r7[0x11];
              *piVar15 = *piVar26;
              piVar15[1] = iVar9;
              piVar15[2] = iVar14;
            }
            else {
              piVar20 = (int *)unaff_r7[0xb];
              iVar9 = piVar20[1];
              iVar14 = piVar20[2];
              *piVar26 = *piVar20;
              unaff_r7[0x10] = iVar9;
              unaff_r7[0x11] = iVar14;
              iVar9 = *(int *)(pbVar24 + 4);
              iVar14 = *(int *)(pbVar24 + 8);
              *piVar20 = *(int *)pbVar24;
              piVar20[1] = iVar9;
              piVar20[2] = iVar14;
              iVar9 = unaff_r7[0x10];
              pbVar19 = (byte *)unaff_r7[0x11];
              *(int *)pbVar24 = *piVar26;
              *(int *)(pbVar24 + 4) = iVar9;
              *(byte **)(pbVar24 + 8) = pbVar19;
              if ((bVar1 & 1) == 0) {
                pbVar19 = pbVar24 + 1;
              }
              iVar9 = FUN_0c4de168(unaff_r7[6],pbVar19,uVar13);
              if (iVar9 < 0) {
                uVar6 = *(undefined4 *)(pbVar24 + 4);
                uVar10 = *(undefined4 *)(pbVar24 + 8);
                puVar29 = (undefined4 *)unaff_r7[7];
                puVar21 = (undefined4 *)unaff_r7[6];
                *puVar29 = *(undefined4 *)pbVar24;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = puVar21[1];
                uVar10 = puVar21[2];
                *(undefined4 *)pbVar24 = *puVar21;
                *(undefined4 *)(pbVar24 + 4) = uVar6;
                *(undefined4 *)(pbVar24 + 8) = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *puVar21 = *puVar29;
                puVar21[1] = uVar6;
                puVar21[2] = uVar10;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              pbVar19 = pbVar24 + 1;
              uVar13 = (uint)(*pbVar24 >> 1);
            }
            else {
              uVar13 = *(uint *)(pbVar24 + 4);
              pbVar19 = *(byte **)(pbVar24 + 8);
            }
            iVar9 = FUN_0c4de168(unaff_r7[6],pbVar19,uVar13);
            piVar26 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar26;
            if (iVar9 < 0) {
              iVar9 = *(int *)(pbVar24 + 4);
              iVar14 = *(int *)(pbVar24 + 8);
              *piVar26 = *(int *)pbVar24;
              unaff_r7[0x10] = iVar9;
              unaff_r7[0x11] = iVar14;
              piVar20 = (int *)unaff_r7[6];
              iVar9 = piVar20[1];
              iVar14 = piVar20[2];
              *(int *)pbVar24 = *piVar20;
              *(int *)(pbVar24 + 4) = iVar9;
              *(int *)(pbVar24 + 8) = iVar14;
              iVar9 = unaff_r7[0x10];
              iVar14 = unaff_r7[0x11];
              *piVar20 = *piVar26;
              piVar20[1] = iVar9;
              piVar20[2] = iVar14;
              pbVar19 = (byte *)unaff_r7[0xb];
              if ((int)((uint)*pbVar19 << 0x1f) < 0) {
                uVar13 = *(uint *)(pbVar19 + 4);
                iVar9 = *(int *)(pbVar19 + 8);
              }
              else {
                uVar13 = (uint)(*pbVar19 >> 1);
                iVar9 = unaff_r7[0xb] + 1;
              }
              iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
              if (iVar9 < 0) {
                puVar29 = (undefined4 *)unaff_r7[0xb];
                puVar21 = (undefined4 *)unaff_r7[7];
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *puVar21 = *puVar29;
                puVar21[1] = uVar6;
                puVar21[2] = uVar10;
                uVar6 = *(undefined4 *)(pbVar24 + 4);
                uVar10 = *(undefined4 *)(pbVar24 + 8);
                *puVar29 = *(undefined4 *)pbVar24;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = puVar21[1];
                uVar10 = puVar21[2];
                *(undefined4 *)pbVar24 = *puVar21;
                *(undefined4 *)(pbVar24 + 4) = uVar6;
                *(undefined4 *)(pbVar24 + 8) = uVar10;
              }
            }
          }
          iVar14 = unaff_r7[0xb];
          bVar1 = *(byte *)(iVar14 + 0xc);
          iVar9 = unaff_r7[10];
          pbVar19 = (byte *)(unaff_r7[8] + -0xc + iVar14);
          puVar29 = (undefined4 *)(iVar9 + -0x18);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            iVar3 = unaff_r7[0xb] + 0xd;
            unaff_r7[5] = iVar3;
          }
          else {
            uVar13 = *(uint *)(iVar14 + 0x10);
            iVar3 = *(int *)(iVar14 + 0x14);
            unaff_r7[5] = iVar14 + 0xd;
          }
          iVar14 = FUN_0c4de168(pbVar19,iVar3,uVar13);
          bVar1 = *pbVar19;
          if (iVar14 < 0) {
            if ((bVar1 & 1) == 0) {
              uVar7 = (uint)(bVar1 >> 1);
              pbVar4 = pbVar19 + 1;
            }
            else {
              uVar7 = *(uint *)(pbVar19 + 4);
              pbVar4 = *(byte **)(pbVar19 + 8);
            }
            iVar14 = FUN_0c4de168(puVar29,pbVar4,uVar7);
            iVar3 = unaff_r7[0xb];
            puVar30 = (undefined4 *)unaff_r7[7];
            puVar21 = (undefined4 *)(iVar3 + 0xc);
            uVar6 = *(undefined4 *)(iVar3 + 0x10);
            uVar10 = *(undefined4 *)(iVar3 + 0x14);
            *puVar30 = *puVar21;
            puVar30[1] = uVar6;
            puVar30[2] = uVar10;
            if (iVar14 < 0) {
              uVar6 = *(undefined4 *)(iVar9 + -0x14);
              uVar10 = *(undefined4 *)(iVar9 + -0x10);
              *puVar21 = *puVar29;
              *(undefined4 *)(iVar3 + 0x10) = uVar6;
              *(undefined4 *)(iVar3 + 0x14) = uVar10;
              uVar6 = puVar30[1];
              uVar10 = puVar30[2];
              *puVar29 = *puVar30;
              *(undefined4 *)(iVar9 + -0x14) = uVar6;
              *(undefined4 *)(iVar9 + -0x10) = uVar10;
            }
            else {
              uVar6 = *(undefined4 *)(pbVar19 + 4);
              uVar10 = *(undefined4 *)(pbVar19 + 8);
              *puVar21 = *(undefined4 *)pbVar19;
              *(undefined4 *)(iVar3 + 0x10) = uVar6;
              *(undefined4 *)(iVar3 + 0x14) = uVar10;
              uVar6 = puVar30[1];
              pbVar4 = (byte *)puVar30[2];
              iVar14 = unaff_r7[4];
              *(undefined4 *)pbVar19 = *puVar30;
              *(undefined4 *)(pbVar19 + 4) = uVar6;
              *(byte **)(pbVar19 + 8) = pbVar4;
              if (iVar14 == 0) {
                pbVar4 = pbVar19 + 1;
              }
              iVar14 = FUN_0c4de168(puVar29,pbVar4,uVar13);
              if (iVar14 < 0) {
                uVar6 = *(undefined4 *)(pbVar19 + 4);
                uVar10 = *(undefined4 *)(pbVar19 + 8);
                puVar21 = (undefined4 *)unaff_r7[7];
                *puVar21 = *(undefined4 *)pbVar19;
                puVar21[1] = uVar6;
                puVar21[2] = uVar10;
                uVar6 = *(undefined4 *)(iVar9 + -0x14);
                uVar10 = *(undefined4 *)(iVar9 + -0x10);
                *(undefined4 *)pbVar19 = *puVar29;
                *(undefined4 *)(pbVar19 + 4) = uVar6;
                *(undefined4 *)(pbVar19 + 8) = uVar10;
                uVar6 = puVar21[1];
                uVar10 = puVar21[2];
                *puVar29 = *puVar21;
                *(undefined4 *)(iVar9 + -0x14) = uVar6;
                *(undefined4 *)(iVar9 + -0x10) = uVar10;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
              pbVar4 = pbVar19 + 1;
            }
            else {
              uVar13 = *(uint *)(pbVar19 + 4);
              pbVar4 = *(byte **)(pbVar19 + 8);
            }
            iVar14 = FUN_0c4de168(puVar29,pbVar4,uVar13);
            if (iVar14 < 0) {
              puVar21 = (undefined4 *)unaff_r7[7];
              uVar6 = *(undefined4 *)(pbVar19 + 4);
              uVar10 = *(undefined4 *)(pbVar19 + 8);
              *puVar21 = *(undefined4 *)pbVar19;
              puVar21[1] = uVar6;
              puVar21[2] = uVar10;
              uVar6 = *(undefined4 *)(iVar9 + -0x14);
              uVar10 = *(undefined4 *)(iVar9 + -0x10);
              *(undefined4 *)pbVar19 = *puVar29;
              *(undefined4 *)(pbVar19 + 4) = uVar6;
              *(undefined4 *)(pbVar19 + 8) = uVar10;
              uVar6 = puVar21[1];
              uVar10 = puVar21[2];
              *puVar29 = *puVar21;
              *(undefined4 *)(iVar9 + -0x14) = uVar6;
              *(undefined4 *)(iVar9 + -0x10) = uVar10;
              iVar9 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
                uVar13 = *(uint *)(iVar9 + 0x10);
                iVar14 = *(int *)(iVar9 + 0x14);
              }
              else {
                iVar14 = unaff_r7[5];
                uVar13 = (uint)(*(byte *)(iVar9 + 0xc) >> 1);
              }
              iVar9 = FUN_0c4de168(pbVar19,iVar14,uVar13);
              if (iVar9 < 0) {
                iVar9 = unaff_r7[0xb];
                puVar29 = (undefined4 *)unaff_r7[7];
                uVar6 = *(undefined4 *)(iVar9 + 0x10);
                uVar10 = *(undefined4 *)(iVar9 + 0x14);
                *puVar29 = *(undefined4 *)(iVar9 + 0xc);
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = *(undefined4 *)(pbVar19 + 4);
                uVar10 = *(undefined4 *)(pbVar19 + 8);
                *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)pbVar19;
                *(undefined4 *)(iVar9 + 0x10) = uVar6;
                *(undefined4 *)(iVar9 + 0x14) = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *(undefined4 *)pbVar19 = *puVar29;
                *(undefined4 *)(pbVar19 + 4) = uVar6;
                *(undefined4 *)(pbVar19 + 8) = uVar10;
              }
            }
          }
          iVar9 = unaff_r7[0xb];
          bVar1 = *(byte *)(iVar9 + 0x18);
          pbVar4 = (byte *)(unaff_r7[8] + 0xc + iVar9);
          unaff_r7[8] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            iVar9 = unaff_r7[0xb] + 0x19;
          }
          else {
            uVar13 = *(uint *)(iVar9 + 0x1c);
            iVar9 = *(int *)(iVar9 + 0x20);
          }
          unaff_r7[4] = unaff_r7[10] + -0x24;
          iVar9 = FUN_0c4de168(pbVar4,iVar9,uVar13);
          bVar1 = *pbVar4;
          iVar14 = unaff_r7[4];
          if (iVar9 < 0) {
            if ((bVar1 & 1) == 0) {
              uVar7 = (uint)(bVar1 >> 1);
              pbVar5 = pbVar4 + 1;
            }
            else {
              uVar7 = *(uint *)(pbVar4 + 4);
              pbVar5 = *(byte **)(pbVar4 + 8);
            }
            unaff_r7[4] = iVar14;
            iVar9 = FUN_0c4de168(iVar14,pbVar5,uVar7);
            iVar14 = unaff_r7[0xb];
            puVar21 = (undefined4 *)unaff_r7[7];
            puVar30 = (undefined4 *)(iVar14 + 0x18);
            puVar29 = (undefined4 *)unaff_r7[4];
            uVar6 = *(undefined4 *)(iVar14 + 0x1c);
            uVar10 = *(undefined4 *)(iVar14 + 0x20);
            *puVar21 = *puVar30;
            puVar21[1] = uVar6;
            puVar21[2] = uVar10;
            if (iVar9 < 0) {
              uVar6 = puVar29[1];
              uVar10 = puVar29[2];
              *puVar30 = *puVar29;
              *(undefined4 *)(iVar14 + 0x1c) = uVar6;
              *(undefined4 *)(iVar14 + 0x20) = uVar10;
              uVar6 = puVar21[1];
              uVar10 = puVar21[2];
              *puVar29 = *puVar21;
              puVar29[1] = uVar6;
              puVar29[2] = uVar10;
            }
            else {
              uVar6 = *(undefined4 *)(pbVar4 + 4);
              uVar10 = *(undefined4 *)(pbVar4 + 8);
              *puVar30 = *(undefined4 *)pbVar4;
              *(undefined4 *)(iVar14 + 0x1c) = uVar6;
              *(undefined4 *)(iVar14 + 0x20) = uVar10;
              uVar6 = puVar21[1];
              pbVar5 = (byte *)puVar21[2];
              *(undefined4 *)pbVar4 = *puVar21;
              *(undefined4 *)(pbVar4 + 4) = uVar6;
              *(byte **)(pbVar4 + 8) = pbVar5;
              if (unaff_r7[8] == 0) {
                pbVar5 = pbVar4 + 1;
              }
              unaff_r7[8] = (int)puVar29;
              iVar9 = FUN_0c4de168(puVar29,pbVar5,uVar13);
              puVar29 = (undefined4 *)unaff_r7[8];
              if (iVar9 < 0) {
                uVar6 = *(undefined4 *)(pbVar4 + 4);
                uVar10 = *(undefined4 *)(pbVar4 + 8);
                puVar21 = (undefined4 *)unaff_r7[7];
                *puVar21 = *(undefined4 *)pbVar4;
                puVar21[1] = uVar6;
                puVar21[2] = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *(undefined4 *)pbVar4 = *puVar29;
                *(undefined4 *)(pbVar4 + 4) = uVar6;
                *(undefined4 *)(pbVar4 + 8) = uVar10;
                uVar6 = puVar21[1];
                uVar10 = puVar21[2];
                *puVar29 = *puVar21;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
              pbVar5 = pbVar4 + 1;
            }
            else {
              uVar13 = *(uint *)(pbVar4 + 4);
              pbVar5 = *(byte **)(pbVar4 + 8);
            }
            unaff_r7[8] = iVar14;
            iVar9 = FUN_0c4de168(iVar14,pbVar5,uVar13);
            if (iVar9 < 0) {
              puVar21 = (undefined4 *)unaff_r7[7];
              uVar6 = *(undefined4 *)(pbVar4 + 4);
              uVar10 = *(undefined4 *)(pbVar4 + 8);
              puVar29 = (undefined4 *)unaff_r7[8];
              *puVar21 = *(undefined4 *)pbVar4;
              puVar21[1] = uVar6;
              puVar21[2] = uVar10;
              uVar6 = puVar29[1];
              uVar10 = puVar29[2];
              *(undefined4 *)pbVar4 = *puVar29;
              *(undefined4 *)(pbVar4 + 4) = uVar6;
              *(undefined4 *)(pbVar4 + 8) = uVar10;
              uVar6 = puVar21[1];
              uVar10 = puVar21[2];
              *puVar29 = *puVar21;
              puVar29[1] = uVar6;
              puVar29[2] = uVar10;
              iVar9 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar9 + 0x18) << 0x1f) < 0) {
                uVar13 = *(uint *)(iVar9 + 0x1c);
                iVar9 = *(int *)(iVar9 + 0x20);
              }
              else {
                uVar13 = (uint)(*(byte *)(iVar9 + 0x18) >> 1);
                iVar9 = unaff_r7[0xb] + 0x19;
              }
              iVar9 = FUN_0c4de168(pbVar4,iVar9,uVar13);
              if (iVar9 < 0) {
                iVar9 = unaff_r7[0xb];
                puVar29 = (undefined4 *)unaff_r7[7];
                uVar6 = *(undefined4 *)(iVar9 + 0x1c);
                uVar10 = *(undefined4 *)(iVar9 + 0x20);
                *puVar29 = *(undefined4 *)(iVar9 + 0x18);
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = *(undefined4 *)(pbVar4 + 4);
                uVar10 = *(undefined4 *)(pbVar4 + 8);
                *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)pbVar4;
                *(undefined4 *)(iVar9 + 0x1c) = uVar6;
                *(undefined4 *)(iVar9 + 0x20) = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *(undefined4 *)pbVar4 = *puVar29;
                *(undefined4 *)(pbVar4 + 4) = uVar6;
                *(undefined4 *)(pbVar4 + 8) = uVar10;
              }
            }
          }
          bVar1 = *pbVar19;
          piVar26 = (int *)(bVar1 & 1);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
            pbVar5 = pbVar19 + 1;
          }
          else {
            uVar13 = *(uint *)(pbVar19 + 4);
            pbVar5 = *(byte **)(pbVar19 + 8);
          }
          iVar9 = FUN_0c4de168(pbVar24,pbVar5,uVar13);
          bVar2 = *pbVar24;
          if (iVar9 < 0) {
            if ((bVar2 & 1) == 0) {
              uVar7 = (uint)(bVar2 >> 1);
              pbVar5 = pbVar24 + 1;
            }
            else {
              uVar7 = *(uint *)(pbVar24 + 4);
              pbVar5 = *(byte **)(pbVar24 + 8);
            }
            iVar9 = FUN_0c4de168(pbVar4,pbVar5,uVar7);
            puVar29 = (undefined4 *)unaff_r7[7];
            uVar6 = *(undefined4 *)(pbVar19 + 4);
            uVar10 = *(undefined4 *)(pbVar19 + 8);
            *puVar29 = *(undefined4 *)pbVar19;
            puVar29[1] = uVar6;
            puVar29[2] = uVar10;
            if (iVar9 < 0) {
              uVar6 = *(undefined4 *)(pbVar4 + 4);
              uVar10 = *(undefined4 *)(pbVar4 + 8);
              *(undefined4 *)pbVar19 = *(undefined4 *)pbVar4;
              *(undefined4 *)(pbVar19 + 4) = uVar6;
              *(undefined4 *)(pbVar19 + 8) = uVar10;
              uVar6 = puVar29[1];
              uVar10 = puVar29[2];
              *(undefined4 *)pbVar4 = *puVar29;
              *(undefined4 *)(pbVar4 + 4) = uVar6;
              *(undefined4 *)(pbVar4 + 8) = uVar10;
            }
            else {
              uVar6 = *(undefined4 *)(pbVar24 + 4);
              uVar10 = *(undefined4 *)(pbVar24 + 8);
              *(undefined4 *)pbVar19 = *(undefined4 *)pbVar24;
              *(undefined4 *)(pbVar19 + 4) = uVar6;
              *(undefined4 *)(pbVar19 + 8) = uVar10;
              uVar6 = puVar29[1];
              pbVar19 = (byte *)puVar29[2];
              *(undefined4 *)pbVar24 = *puVar29;
              *(undefined4 *)(pbVar24 + 4) = uVar6;
              *(byte **)(pbVar24 + 8) = pbVar19;
              if ((bVar1 & 1) == 0) {
                pbVar19 = pbVar24 + 1;
              }
              iVar9 = FUN_0c4de168(pbVar4,pbVar19,uVar13);
              if (iVar9 < 0) {
                uVar6 = *(undefined4 *)(pbVar24 + 4);
                uVar10 = *(undefined4 *)(pbVar24 + 8);
                puVar29 = (undefined4 *)unaff_r7[7];
                *puVar29 = *(undefined4 *)pbVar24;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = *(undefined4 *)(pbVar4 + 4);
                uVar10 = *(undefined4 *)(pbVar4 + 8);
                *(undefined4 *)pbVar24 = *(undefined4 *)pbVar4;
                *(undefined4 *)(pbVar24 + 4) = uVar6;
                *(undefined4 *)(pbVar24 + 8) = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *(undefined4 *)pbVar4 = *puVar29;
                *(undefined4 *)(pbVar4 + 4) = uVar6;
                *(undefined4 *)(pbVar4 + 8) = uVar10;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
              pbVar5 = pbVar24 + 1;
            }
            else {
              uVar13 = *(uint *)(pbVar24 + 4);
              pbVar5 = *(byte **)(pbVar24 + 8);
            }
            iVar9 = FUN_0c4de168(pbVar4,pbVar5,uVar13);
            if (iVar9 < 0) {
              puVar29 = (undefined4 *)unaff_r7[7];
              uVar6 = *(undefined4 *)(pbVar24 + 4);
              uVar10 = *(undefined4 *)(pbVar24 + 8);
              *puVar29 = *(undefined4 *)pbVar24;
              puVar29[1] = uVar6;
              puVar29[2] = uVar10;
              uVar6 = *(undefined4 *)(pbVar4 + 4);
              uVar10 = *(undefined4 *)(pbVar4 + 8);
              *(undefined4 *)pbVar24 = *(undefined4 *)pbVar4;
              *(undefined4 *)(pbVar24 + 4) = uVar6;
              *(undefined4 *)(pbVar24 + 8) = uVar10;
              uVar6 = puVar29[1];
              uVar10 = puVar29[2];
              *(undefined4 *)pbVar4 = *puVar29;
              *(undefined4 *)(pbVar4 + 4) = uVar6;
              *(undefined4 *)(pbVar4 + 8) = uVar10;
              if ((int)((uint)*pbVar19 << 0x1f) < 0) {
                uVar13 = *(uint *)(pbVar19 + 4);
                pbVar4 = *(byte **)(pbVar19 + 8);
              }
              else {
                uVar13 = (uint)(*pbVar19 >> 1);
                pbVar4 = pbVar19 + 1;
              }
              iVar9 = FUN_0c4de168(pbVar24,pbVar4,uVar13);
              if (iVar9 < 0) {
                uVar6 = *(undefined4 *)(pbVar19 + 4);
                uVar10 = *(undefined4 *)(pbVar19 + 8);
                puVar29 = (undefined4 *)unaff_r7[7];
                *puVar29 = *(undefined4 *)pbVar19;
                puVar29[1] = uVar6;
                puVar29[2] = uVar10;
                uVar6 = *(undefined4 *)(pbVar24 + 4);
                uVar10 = *(undefined4 *)(pbVar24 + 8);
                *(undefined4 *)pbVar19 = *(undefined4 *)pbVar24;
                *(undefined4 *)(pbVar19 + 4) = uVar6;
                *(undefined4 *)(pbVar19 + 8) = uVar10;
                uVar6 = puVar29[1];
                uVar10 = puVar29[2];
                *(undefined4 *)pbVar24 = *puVar29;
                *(undefined4 *)(pbVar24 + 4) = uVar6;
                *(undefined4 *)(pbVar24 + 8) = uVar10;
              }
            }
          }
          puVar29 = (undefined4 *)unaff_r7[0xb];
          puVar21 = (undefined4 *)unaff_r7[7];
          uVar6 = puVar29[1];
          uVar10 = puVar29[2];
          *puVar21 = *puVar29;
          puVar21[1] = uVar6;
          puVar21[2] = uVar10;
          uVar6 = *(undefined4 *)(pbVar24 + 4);
          uVar10 = *(undefined4 *)(pbVar24 + 8);
          *puVar29 = *(undefined4 *)pbVar24;
          puVar29[1] = uVar6;
          puVar29[2] = uVar10;
          uVar6 = puVar21[1];
          uVar10 = puVar21[2];
          *(undefined4 *)pbVar24 = *puVar21;
          *(undefined4 *)(pbVar24 + 4) = uVar6;
          *(undefined4 *)(pbVar24 + 8) = uVar10;
        }
        if (unaff_r7[9] == 0) {
          pbVar19 = (byte *)unaff_r7[0xb];
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            uVar13 = *(uint *)(pbVar19 + 4);
            iVar9 = *(int *)(pbVar19 + 8);
          }
          else {
            uVar13 = (uint)(*pbVar19 >> 1);
            iVar9 = unaff_r7[0xb] + 1;
          }
          iVar9 = FUN_0c4de168(pbVar19 + -0xc,iVar9,uVar13);
          if (iVar9 < 0) goto LAB_0c4df54e;
          piVar20 = (int *)unaff_r7[0xb];
          iVar9 = *piVar20;
          iVar14 = piVar20[1];
          iVar3 = piVar20[2];
          *piVar20 = 0;
          piVar20[1] = 0;
          piVar20[2] = 0;
          unaff_r7[0xc] = iVar9;
          unaff_r7[0xd] = iVar14;
          unaff_r7[0xe] = iVar3;
          bVar1 = *(byte *)(unaff_r7[10] + -0xc);
          unaff_r7[2] = (int)(unaff_r7 + 0xc);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            uVar13 = *(uint *)(unaff_r7[10] + -8);
            iVar9 = *(int *)(unaff_r7[10] + -4);
          }
          else {
            uVar13 = (uint)(bVar1 >> 1);
            iVar9 = unaff_r7[10] + -0xb;
          }
          iVar9 = FUN_0c4de168(unaff_r7[2],iVar9,uVar13);
          if (iVar9 < 0) {
            bVar1 = *(byte *)(unaff_r7 + 0xc);
            bVar31 = (bVar1 & 1) != 0;
            piVar20 = (int *)(uint)(bVar1 >> 1);
            piVar15 = (int *)unaff_r7[0xd];
            iVar9 = (int)unaff_r7 + 0x31;
            if (bVar31) {
              iVar9 = unaff_r7[0xe];
              piVar20 = piVar26;
            }
            iVar14 = unaff_r7[5];
            if (bVar31) {
              piVar20 = piVar15;
            }
            unaff_r7[5] = unaff_r7[0xe];
            unaff_r7[6] = (int)unaff_r7 + 0x31;
            unaff_r7[7] = unaff_r11;
            unaff_r7[8] = iVar9;
            unaff_r7[4] = (uint)bVar1;
            pbVar19 = (byte *)unaff_r7[0xb];
            do {
              pbVar24 = pbVar19 + 0xc;
              if ((int)((uint)*(byte *)(iVar14 + -1) << 0x1f) < 0) {
                piVar26 = *(int **)(iVar14 + 3);
                iVar9 = *(int *)(iVar14 + 7);
              }
              else {
                piVar26 = (int *)(uint)(pbVar19[0xc] >> 1);
                iVar9 = iVar14;
              }
              piVar17 = piVar26;
              if (piVar20 <= piVar26) {
                piVar17 = piVar20;
              }
              iVar9 = FUN_0ca4ed90(unaff_r7[8],iVar9,piVar17);
              if (iVar9 == 0) {
                if (piVar20 < piVar26) goto LAB_0c4dffc4;
              }
              else if (iVar9 < 0) goto LAB_0c4dffc4;
              iVar14 = iVar14 + 0xc;
              pbVar19 = pbVar24;
            } while( true );
          }
          unaff_r4 = (byte *)unaff_r7[5];
          pbVar24 = (byte *)unaff_r7[0xb];
          do {
            pbVar19 = pbVar24;
            pbVar24 = pbVar19 + 0xc;
            if ((byte *)unaff_r7[10] <= pbVar24) goto LAB_0c4dffd6;
            if ((int)((uint)unaff_r4[-1] << 0x1f) < 0) {
              uVar13 = *(uint *)(unaff_r4 + 3);
              pbVar4 = *(byte **)(unaff_r4 + 7);
            }
            else {
              uVar13 = (uint)(*pbVar24 >> 1);
              pbVar4 = unaff_r4;
            }
            iVar9 = FUN_0c4de168(unaff_r7[2],pbVar4,uVar13);
            unaff_r4 = unaff_r4 + 0xc;
          } while (-1 < iVar9);
          uVar13 = (uint)*(byte *)(unaff_r7 + 0xc);
          pbVar4 = (byte *)((int)unaff_r7 + 0x31);
          piVar15 = (int *)unaff_r7[0xd];
          unaff_r4 = (byte *)unaff_r7[0xe];
          goto LAB_0c4e1172;
        }
LAB_0c4df54e:
        pbVar19 = (byte *)unaff_r7[0xb];
        iVar9 = *(int *)(pbVar19 + 4);
        iVar14 = *(int *)(pbVar19 + 8);
        unaff_r7[0xc] = *(int *)pbVar19;
        unaff_r7[0xd] = iVar9;
        unaff_r7[0xe] = iVar14;
        bVar1 = *(byte *)(unaff_r7 + 0xc);
        uVar7 = unaff_r7[0xd];
        iVar9 = (int)unaff_r7 + 0x31;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        pbVar19[4] = 0;
        pbVar19[5] = 0;
        pbVar19[6] = 0;
        pbVar19[7] = 0;
        pbVar19[8] = 0;
        pbVar19[9] = 0;
        pbVar19[10] = 0;
        pbVar19[0xb] = 0;
        uVar13 = (uint)(bVar1 >> 1);
        if ((bVar1 & 1) != 0) {
          uVar13 = uVar7;
          iVar9 = unaff_r7[0xe];
        }
        unaff_r4 = (byte *)unaff_r7[5];
        unaff_r7[2] = (int)(unaff_r7 + 0xc);
        unaff_r7[3] = (int)unaff_r4;
        unaff_r7[8] = iVar9;
        do {
          while( true ) {
            pbVar24 = pbVar19;
            if ((int)((uint)unaff_r4[-1] << 0x1f) < 0) {
              uVar7 = *(uint *)(unaff_r4 + 3);
              pbVar19 = *(byte **)(unaff_r4 + 7);
            }
            else {
              uVar7 = (uint)(pbVar24[0xc] >> 1);
              pbVar19 = unaff_r4;
            }
            uVar12 = uVar13;
            if (uVar7 <= uVar13) {
              uVar12 = uVar7;
            }
            iVar9 = FUN_0ca4ed90(pbVar19,unaff_r7[8],uVar12);
            pbVar19 = pbVar24 + 0xc;
            if (iVar9 != 0) break;
            if (uVar13 <= uVar7) goto LAB_0c4df5c6;
            unaff_r4 = unaff_r4 + 0xc;
          }
          unaff_r4 = unaff_r4 + 0xc;
        } while (iVar9 < 0);
LAB_0c4df5c6:
        unaff_r7[4] = (int)pbVar24;
        if ((byte *)unaff_r7[0xb] != pbVar24) {
          iVar9 = unaff_r7[10] + -0xb;
          do {
            if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
              uVar7 = *(uint *)(iVar9 + 3);
              iVar14 = *(int *)(iVar9 + 7);
            }
            else {
              uVar7 = (uint)(*(byte *)(iVar9 + -1) >> 1);
              iVar14 = iVar9;
            }
            uVar12 = uVar13;
            if (uVar7 <= uVar13) {
              uVar12 = uVar7;
            }
            iVar14 = FUN_0ca4ed90(iVar14,unaff_r7[8],uVar12);
            pbVar24 = (byte *)(iVar9 + -1);
            if (iVar14 == 0) {
              if (uVar7 < uVar13) goto LAB_0c4e0106;
            }
            else if (iVar14 < 0) goto LAB_0c4e0106;
            iVar9 = iVar9 + -0xc;
          } while( true );
        }
        pbVar24 = (byte *)unaff_r7[10];
        do {
          if (pbVar24 <= pbVar19) {
            unaff_r7[8] = (int)pbVar19;
            goto LAB_0c4e00ae;
          }
          pbVar24 = pbVar24 + -0xc;
          iVar9 = FUN_0c4de168(pbVar24,unaff_r7[8],uVar13);
        } while (-1 < iVar9);
        if (pbVar19 < pbVar24) goto LAB_0c4e0110;
        unaff_r7[8] = (int)pbVar19;
        goto LAB_0c4e01d0;
      }
      if (unaff_r7[10] == unaff_r7[0xb]) {
        return;
      }
      uVar7 = uVar13 - 2;
      unaff_r7[9] = (int)uVar7 >> 1;
      unaff_r7[6] = uVar7;
      pbVar19 = (byte *)(unaff_r7[0xb] + ((uVar7 & 0xfffffffe) + ((int)uVar7 >> 1)) * 4);
      goto LAB_0c4df6de;
    }
    piVar26 = (int *)unaff_r7[10];
    if (unaff_r7[9] == 0) {
      piVar20 = (int *)unaff_r7[0xb];
      if (piVar26 == piVar20) {
        return;
      }
      piVar15 = piVar20 + 3;
      if (piVar26 == piVar15) {
        return;
      }
      iVar9 = unaff_r7[9];
      puVar28 = (undefined1 *)((int)piVar20 + 1);
      piVar26 = unaff_r7 + 0xf;
      do {
        if ((int)((uint)(byte)puVar28[-1] << 0x1f) < 0) {
          uVar13 = *(uint *)(puVar28 + 3);
          puVar22 = *(undefined1 **)(puVar28 + 7);
        }
        else {
          uVar13 = (uint)(*(byte *)(piVar15 + -3) >> 1);
          puVar22 = puVar28;
        }
        iVar14 = FUN_0c4de168(piVar15,puVar22,uVar13);
        if (iVar14 < 0) {
          iVar14 = *(int *)(puVar28 + 0xf);
          iVar3 = *(int *)(puVar28 + 0x13);
          *piVar26 = *(int *)(puVar28 + 0xb);
          unaff_r7[0x10] = iVar14;
          unaff_r7[0x11] = iVar3;
          *piVar15 = iVar9;
          piVar15[1] = iVar9;
          piVar15[2] = iVar9;
          puVar22 = (undefined1 *)((int)piVar15 + -0x17);
          piVar20 = piVar15;
          do {
            piVar17 = piVar20;
            piVar20 = piVar17 + -3;
            *(undefined4 *)(puVar22 + 0x17) = *(undefined4 *)(puVar22 + 0xb);
            *(undefined4 *)(puVar22 + 0x1b) = *(undefined4 *)(puVar22 + 0xf);
            *(undefined4 *)(puVar22 + 0x1f) = *(undefined4 *)(puVar22 + 0x13);
            *(char *)piVar20 = (char)iVar9;
            puVar22[0xc] = (char)iVar9;
            if ((int)((uint)(byte)puVar22[-1] << 0x1f) < 0) {
              uVar13 = *(uint *)(puVar22 + 3);
              puVar8 = *(undefined1 **)(puVar22 + 7);
            }
            else {
              uVar13 = (uint)(*(byte *)(piVar17 + -6) >> 1);
              puVar8 = puVar22;
            }
            iVar14 = FUN_0c4de168(piVar26,puVar8,uVar13);
            puVar22 = puVar22 + -0xc;
          } while (iVar14 < 0);
          iVar14 = unaff_r7[0x10];
          iVar3 = unaff_r7[0x11];
          *piVar20 = *piVar26;
          piVar17[-2] = iVar14;
          piVar17[-1] = iVar3;
        }
        piVar15 = piVar15 + 3;
        puVar28 = puVar28 + 0xc;
      } while ((int *)unaff_r7[10] != piVar15);
      return;
    }
    piVar20 = (int *)unaff_r7[0xb];
    if (piVar26 == piVar20) {
      return;
    }
    piVar15 = piVar20 + 3;
    if (piVar26 == piVar15) {
      return;
    }
    puVar28 = (undefined1 *)((int)piVar20 + 1);
    piVar26 = unaff_r7 + 0xf;
    goto LAB_0c4df636;
  }
  uVar13 = *(uint *)(pbVar19 + 4);
  pbVar24 = *(byte **)(pbVar19 + 8);
LAB_0c4def34:
  iVar9 = FUN_0c4de168(pbVar23,pbVar24,uVar13);
  if (-1 < iVar9) {
    return;
  }
  piVar26 = (int *)unaff_r7[0xb];
  iVar9 = piVar26[1];
  iVar14 = piVar26[2];
  unaff_r7[0xf] = *piVar26;
  unaff_r7[0x10] = iVar9;
  unaff_r7[0x11] = iVar14;
  iVar9 = *(int *)(pbVar23 + 4);
  iVar14 = *(int *)(pbVar23 + 8);
  *piVar26 = *(int *)pbVar23;
  piVar26[1] = iVar9;
  piVar26[2] = iVar14;
  iVar9 = unaff_r7[0x10];
  iVar14 = unaff_r7[0x11];
  *(int *)pbVar23 = unaff_r7[0xf];
  *(int *)(pbVar23 + 4) = iVar9;
  *(int *)(pbVar23 + 8) = iVar14;
  return;
LAB_0c4dffc4:
  pbVar4 = (byte *)unaff_r7[6];
  unaff_r11 = unaff_r7[7];
  uVar13 = unaff_r7[4];
  unaff_r4 = (byte *)unaff_r7[5];
  if (pbVar24 < (byte *)unaff_r7[10]) {
LAB_0c4e1172:
    if ((uVar13 & 1) == 0) {
      unaff_r4 = pbVar4;
      piVar15 = (int *)(uVar13 >> 1);
    }
    unaff_r7[7] = unaff_r11;
    unaff_r7[8] = (int)unaff_r4;
    unaff_r4 = (byte *)(unaff_r7[10] + -0xb);
    do {
      while( true ) {
        pbVar4 = unaff_r4 + -1;
        if ((int)((uint)unaff_r4[-1] << 0x1f) < 0) {
          piVar26 = *(int **)(unaff_r4 + 3);
          pbVar5 = *(byte **)(unaff_r4 + 7);
        }
        else {
          piVar26 = (int *)(uint)(unaff_r4[-1] >> 1);
          pbVar5 = unaff_r4;
        }
        piVar20 = piVar26;
        if (piVar15 <= piVar26) {
          piVar20 = piVar15;
        }
        iVar9 = FUN_0ca4ed90(unaff_r7[8],pbVar5,piVar20);
        if (iVar9 != 0) break;
        if (piVar26 <= piVar15) goto LAB_0c4e11be;
        unaff_r4 = unaff_r4 + -0xc;
      }
      unaff_r4 = unaff_r4 + -0xc;
    } while (iVar9 < 0);
LAB_0c4e11be:
    unaff_r11 = unaff_r7[7];
    if (pbVar24 < pbVar4) {
      unaff_r7[7] = (int)(unaff_r7 + 0xf);
      do {
        uVar6 = *(undefined4 *)(pbVar24 + 4);
        uVar10 = *(undefined4 *)(pbVar24 + 8);
        puVar29 = (undefined4 *)unaff_r7[7];
        *puVar29 = *(undefined4 *)pbVar24;
        puVar29[1] = uVar6;
        puVar29[2] = uVar10;
        uVar6 = *(undefined4 *)(pbVar4 + 4);
        uVar10 = *(undefined4 *)(pbVar4 + 8);
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar4;
        *(undefined4 *)(pbVar24 + 4) = uVar6;
        *(undefined4 *)(pbVar24 + 8) = uVar10;
        uVar6 = puVar29[1];
        uVar10 = puVar29[2];
        *(undefined4 *)pbVar4 = *puVar29;
        *(undefined4 *)(pbVar4 + 4) = uVar6;
        *(undefined4 *)(pbVar4 + 8) = uVar10;
        do {
          while( true ) {
            pbVar19 = pbVar24;
            pbVar24 = pbVar19 + 0xc;
            pbVar5 = pbVar19 + 0xd;
            if ((int)((uint)*pbVar24 << 0x1f) < 0) {
              piVar26 = *(int **)(pbVar19 + 0x10);
              pbVar5 = *(byte **)(pbVar19 + 0x14);
            }
            else {
              piVar26 = (int *)(uint)(*pbVar24 >> 1);
            }
            piVar20 = piVar26;
            if (piVar15 <= piVar26) {
              piVar20 = piVar15;
            }
            iVar9 = FUN_0ca4ed90(unaff_r7[8],pbVar5,piVar20);
            if (iVar9 != 0) break;
            if (piVar15 < piVar26) goto LAB_0c4e1300;
          }
        } while (-1 < iVar9);
LAB_0c4e1300:
        unaff_r7[6] = unaff_r11;
        unaff_r4 = pbVar4 + -0xb;
        do {
          while( true ) {
            pbVar4 = unaff_r4 + -1;
            if ((int)((uint)unaff_r4[-1] << 0x1f) < 0) {
              piVar26 = *(int **)(unaff_r4 + 3);
              pbVar5 = *(byte **)(unaff_r4 + 7);
            }
            else {
              piVar26 = (int *)(uint)(unaff_r4[-1] >> 1);
              pbVar5 = unaff_r4;
            }
            piVar20 = piVar26;
            if (piVar15 <= piVar26) {
              piVar20 = piVar15;
            }
            iVar9 = FUN_0ca4ed90(unaff_r7[8],pbVar5,piVar20);
            if (iVar9 != 0) break;
            if (piVar26 <= piVar15) goto LAB_0c4e1332;
            unaff_r4 = unaff_r4 + -0xc;
          }
          unaff_r4 = unaff_r4 + -0xc;
        } while (iVar9 < 0);
LAB_0c4e1332:
        unaff_r11 = unaff_r7[6];
      } while (pbVar24 < pbVar4);
    }
  }
LAB_0c4dffd6:
  if ((byte *)unaff_r7[0xb] == pbVar19) {
    if ((int)((uint)pbVar24[-0xc] << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(pbVar24 + -4),*(uint *)(pbVar24 + -0xc) & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
      FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
    }
    unaff_r4 = (byte *)unaff_r7[0xb];
    uVar6 = *(undefined4 *)(pbVar24 + -8);
    uVar10 = *(undefined4 *)(pbVar24 + -4);
    *(undefined4 *)unaff_r4 = *(undefined4 *)(pbVar24 + -0xc);
    *(undefined4 *)(unaff_r4 + 4) = uVar6;
    *(undefined4 *)(unaff_r4 + 8) = uVar10;
  }
  puVar29 = (undefined4 *)unaff_r7[2];
  unaff_r7[0xb] = (int)pbVar24;
  uVar6 = puVar29[1];
  uVar10 = puVar29[2];
  *(undefined4 *)(pbVar24 + -0xc) = *puVar29;
  *(undefined4 *)(pbVar24 + -8) = uVar6;
  *(undefined4 *)(pbVar24 + -4) = uVar10;
  goto LAB_0c4ded70;
LAB_0c4e0106:
  if (pbVar19 < pbVar24) {
LAB_0c4e0110:
    unaff_r7[1] = (int)pbVar24;
    unaff_r7[7] = (int)(unaff_r7 + 0xf);
    unaff_r4 = pbVar19;
LAB_0c4e0122:
    puVar29 = (undefined4 *)unaff_r7[7];
    uVar6 = *(undefined4 *)(unaff_r4 + 4);
    uVar10 = *(undefined4 *)(unaff_r4 + 8);
    *puVar29 = *(undefined4 *)unaff_r4;
    puVar29[1] = uVar6;
    puVar29[2] = uVar10;
    uVar6 = *(undefined4 *)(pbVar24 + 4);
    uVar10 = *(undefined4 *)(pbVar24 + 8);
    *(undefined4 *)unaff_r4 = *(undefined4 *)pbVar24;
    *(undefined4 *)(unaff_r4 + 4) = uVar6;
    *(undefined4 *)(unaff_r4 + 8) = uVar10;
    uVar6 = puVar29[1];
    uVar10 = puVar29[2];
    *(undefined4 *)pbVar24 = *puVar29;
    *(undefined4 *)(pbVar24 + 4) = uVar6;
    *(undefined4 *)(pbVar24 + 8) = uVar10;
    unaff_r7[4] = (int)unaff_r4;
    pbVar4 = unaff_r4;
    do {
      unaff_r4 = pbVar4 + 0xc;
      uVar7 = (uint)*unaff_r4;
      bVar31 = -1 < (int)(uVar7 << 0x1f);
      if (bVar31) {
        uVar7 = (uint)(*unaff_r4 >> 1);
      }
      iVar9 = unaff_r7[4] + 0xd;
      if (!bVar31) {
        uVar7 = *(uint *)(pbVar4 + 0x10);
        iVar9 = *(int *)(pbVar4 + 0x14);
      }
      uVar12 = uVar13;
      if (uVar7 <= uVar13) {
        uVar12 = uVar7;
      }
      iVar9 = FUN_0ca4ed90(iVar9,unaff_r7[8],uVar12);
      if (iVar9 == 0) {
        if (uVar13 <= uVar7) goto LAB_0c4e016e;
      }
      else if (-1 < iVar9) goto LAB_0c4e016e;
      unaff_r7[4] = (int)unaff_r4;
      pbVar4 = unaff_r4;
    } while( true );
  }
  unaff_r7[8] = (int)pbVar19;
LAB_0c4e00b8:
  if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
    FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
  }
  iVar9 = unaff_r7[8];
  unaff_r4 = (byte *)unaff_r7[0xb];
  uVar6 = *(undefined4 *)(iVar9 + -8);
  uVar10 = *(undefined4 *)(iVar9 + -4);
  *(undefined4 *)unaff_r4 = *(undefined4 *)(iVar9 + -0xc);
  *(undefined4 *)(unaff_r4 + 4) = uVar6;
  *(undefined4 *)(unaff_r4 + 8) = uVar10;
  puVar29 = (undefined4 *)unaff_r7[2];
  uVar6 = puVar29[1];
  uVar10 = puVar29[2];
  *(undefined4 *)(iVar9 + -0xc) = *puVar29;
  *(undefined4 *)(iVar9 + -8) = uVar6;
  *(undefined4 *)(iVar9 + -4) = uVar10;
  if (pbVar24 <= pbVar19) {
    iVar9 = unaff_r7[4] - unaff_r7[0xb] >> 2;
    if ((uint)(iVar9 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e00f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar9 * 0x55555556 + 0xc4e00f6) * 2 + 0xc4e00f6))();
      return;
    }
    pbVar19 = (byte *)unaff_r7[0xb];
    pbVar24 = pbVar19 + 0xc;
    bVar1 = *pbVar19;
    pbVar4 = pbVar19 + 0x18;
    unaff_r7[2] = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar9 = unaff_r7[0xb] + 1;
    }
    else {
      iVar9 = *(int *)(pbVar19 + 8);
      uVar13 = *(uint *)(pbVar19 + 4);
    }
    iVar14 = FUN_0c4de168(pbVar24,iVar9,uVar13);
    iVar3 = unaff_r7[0xb];
    bVar1 = *(byte *)(iVar3 + 0xc);
    if (iVar14 < 0) {
      if ((bVar1 & 1) == 0) {
        iVar9 = unaff_r7[5];
        uVar7 = (uint)(bVar1 >> 1);
      }
      else {
        uVar7 = *(uint *)(unaff_r7[0xb] + 0x10);
        iVar9 = *(int *)(unaff_r7[0xb] + 0x14);
      }
      iVar9 = FUN_0c4de168(pbVar4,iVar9,uVar7);
      piVar26 = unaff_r7 + 0xf;
      if (iVar9 < 0) {
        piVar20 = (int *)unaff_r7[0xb];
        iVar9 = piVar20[1];
        iVar14 = piVar20[2];
        *piVar26 = *piVar20;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = *(int *)(pbVar19 + 0x1c);
        iVar14 = *(int *)(pbVar19 + 0x20);
        *piVar20 = *(int *)pbVar4;
        piVar20[1] = iVar9;
        piVar20[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar4 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
      }
      else {
        piVar20 = (int *)unaff_r7[0xb];
        unaff_r7[7] = (int)piVar26;
        iVar9 = piVar20[1];
        iVar14 = piVar20[2];
        *piVar26 = *piVar20;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar20 = *(int *)pbVar24;
        piVar20[1] = iVar9;
        piVar20[2] = iVar14;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        iVar3 = unaff_r7[2];
        *(int *)pbVar24 = *piVar26;
        *(int *)(pbVar19 + 0x10) = iVar9;
        *(int *)(pbVar19 + 0x14) = iVar14;
        if (iVar3 != 0) {
          unaff_r7[3] = piVar20[5];
        }
        iVar9 = FUN_0c4de168(pbVar4,unaff_r7[3],uVar13);
        if (iVar9 < 0) {
          uVar6 = *(undefined4 *)(pbVar19 + 0x10);
          uVar10 = *(undefined4 *)(pbVar19 + 0x14);
          puVar29 = (undefined4 *)unaff_r7[7];
          *puVar29 = *(undefined4 *)pbVar24;
          puVar29[1] = uVar6;
          puVar29[2] = uVar10;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar4;
          *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
          *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
          uVar6 = puVar29[1];
          uVar10 = puVar29[2];
          *(undefined4 *)pbVar4 = *puVar29;
          *(undefined4 *)(pbVar19 + 0x1c) = uVar6;
          *(undefined4 *)(pbVar19 + 0x20) = uVar10;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
      }
      else {
        unaff_r7[3] = *(int *)(iVar3 + 0x14);
        uVar7 = *(uint *)(iVar3 + 0x10);
      }
      iVar14 = FUN_0c4de168(pbVar4,unaff_r7[3],uVar7);
      if (iVar14 < 0) {
        piVar26 = unaff_r7 + 0xf;
        iVar14 = *(int *)(pbVar19 + 0x10);
        iVar3 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar24;
        unaff_r7[0x10] = iVar14;
        unaff_r7[0x11] = iVar3;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar4;
        *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
        *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
        iVar14 = unaff_r7[0x10];
        iVar3 = unaff_r7[0x11];
        *(int *)pbVar4 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar14;
        *(int *)(pbVar19 + 0x20) = iVar3;
        iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
        if (iVar9 < 0) {
          piVar20 = (int *)unaff_r7[0xb];
          iVar9 = piVar20[1];
          iVar14 = piVar20[2];
          *piVar26 = *piVar20;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar24;
          piVar20[1] = iVar9;
          piVar20[2] = iVar14;
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar24 = *piVar26;
          *(int *)(pbVar19 + 0x10) = iVar9;
          *(int *)(pbVar19 + 0x14) = iVar14;
        }
      }
    }
    if (unaff_r7[4] != unaff_r7[0xb] + 0x24) {
      unaff_r7[7] = 0;
      iVar9 = unaff_r7[0xb] + 0x25;
      do {
        pbVar19 = (byte *)(iVar9 + -1);
        if ((int)((uint)*(byte *)(iVar9 + -0xd) << 0x1f) < 0) {
          iVar14 = *(int *)(iVar9 + -5);
          uVar13 = *(uint *)(iVar9 + -9);
        }
        else {
          iVar14 = iVar9 + -0xc;
          uVar13 = (uint)(*(byte *)(iVar9 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
          uVar7 = *(uint *)(iVar9 + 3);
          iVar3 = *(int *)(iVar9 + 7);
        }
        else {
          uVar7 = (uint)(*pbVar19 >> 1);
          iVar3 = iVar9;
        }
        uVar12 = uVar13;
        if (uVar7 <= uVar13) {
          uVar12 = uVar7;
        }
        iVar14 = FUN_0ca4ed90(iVar3,iVar14,uVar12);
        if (iVar14 == 0) {
          if (uVar7 < uVar13) {
LAB_0c4e1250:
            iVar14 = *(int *)(iVar9 + 3);
            iVar3 = *(int *)(iVar9 + 7);
            unaff_r7[0xf] = *(int *)pbVar19;
            unaff_r7[0x10] = iVar14;
            unaff_r7[0x11] = iVar3;
            bVar1 = *(byte *)(unaff_r7 + 0xf);
            pbVar19[0] = 0;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            *(undefined4 *)(iVar9 + 3) = 0;
            bVar31 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar9 + 7) = 0;
            iVar14 = unaff_r7[0x11];
            uVar13 = unaff_r7[0x10];
            if (bVar31) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            unaff_r7[5] = (int)pbVar19;
            pbVar24 = (byte *)(iVar9 + -0xd);
            if (bVar31) {
              iVar14 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar4 = pbVar24;
              uVar6 = *(undefined4 *)(pbVar4 + 4);
              uVar10 = *(undefined4 *)(pbVar4 + 8);
              *(undefined4 *)pbVar19 = *(undefined4 *)pbVar4;
              *(undefined4 *)(pbVar19 + 4) = uVar6;
              *(undefined4 *)(pbVar19 + 8) = uVar10;
              *pbVar4 = 0;
              pbVar4[1] = 0;
              if ((byte *)unaff_r7[0xb] == pbVar4) break;
              pbVar19 = pbVar4 + -0xb;
              if ((int)((uint)pbVar4[-0xc] << 0x1f) < 0) {
                uVar7 = *(uint *)(pbVar4 + -8);
                pbVar19 = *(byte **)(pbVar4 + -4);
              }
              else {
                uVar7 = (uint)(pbVar4[-0xc] >> 1);
              }
              uVar12 = uVar7;
              if (uVar13 <= uVar7) {
                uVar12 = uVar13;
              }
              iVar3 = FUN_0ca4ed90(iVar14,pbVar19,uVar12);
              if (iVar3 == 0) {
                if (uVar7 <= uVar13) break;
              }
              else if (-1 < iVar3) break;
              pbVar24 = pbVar4 + -0xc;
              pbVar19 = pbVar4;
            }
            iVar18 = unaff_r7[7];
            iVar14 = unaff_r7[0x10];
            iVar3 = unaff_r7[0x11];
            iVar25 = unaff_r7[5];
            *(int *)pbVar4 = unaff_r7[0xf];
            *(int *)(pbVar4 + 4) = iVar14;
            *(int *)(pbVar4 + 8) = iVar3;
            unaff_r7[7] = iVar18 + 1;
            if (iVar18 + 1 == 8) {
              unaff_r7[5] = (uint)(unaff_r7[4] == iVar25 + 0xc);
              goto LAB_0c4e0200;
            }
          }
        }
        else if (iVar14 < 0) goto LAB_0c4e1250;
        iVar14 = iVar9 + 0xb;
        iVar9 = iVar9 + 0xc;
      } while (unaff_r7[4] != iVar14);
    }
    iVar9 = unaff_r7[10] - unaff_r7[8] >> 2;
    if ((uint)(iVar9 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar9 * -0x55555554 + 0xc4e0378))();
      return;
    }
    unaff_r7[5] = 1;
LAB_0c4e09d8:
    pbVar19 = (byte *)unaff_r7[8];
    pbVar4 = pbVar19 + 0xc;
    bVar1 = *pbVar19;
    pbVar24 = pbVar19 + 0x18;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      unaff_r4 = (byte *)(unaff_r7[8] + 1);
    }
    else {
      uVar13 = *(uint *)(pbVar19 + 4);
      unaff_r4 = *(byte **)(pbVar19 + 8);
    }
    iVar9 = FUN_0c4de168(pbVar4,unaff_r4,uVar13);
    iVar14 = unaff_r7[8];
    bVar2 = *(byte *)(iVar14 + 0xc);
    if (iVar9 < 0) {
      if ((bVar2 & 1) == 0) {
        uVar7 = (uint)(bVar2 >> 1);
        iVar9 = unaff_r7[8] + 0xd;
      }
      else {
        uVar7 = *(uint *)(unaff_r7[8] + 0x10);
        iVar9 = *(int *)(unaff_r7[8] + 0x14);
      }
      iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar7);
      piVar26 = unaff_r7 + 0xf;
      if (iVar9 < 0) {
        unaff_r4 = (byte *)unaff_r7[8];
        iVar9 = *(int *)(unaff_r4 + 4);
        iVar14 = *(int *)(unaff_r4 + 8);
        *piVar26 = *(int *)unaff_r4;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        uVar6 = *(undefined4 *)(pbVar19 + 0x1c);
        uVar10 = *(undefined4 *)(pbVar19 + 0x20);
        *(undefined4 *)unaff_r4 = *(undefined4 *)pbVar24;
        *(undefined4 *)(unaff_r4 + 4) = uVar6;
        *(undefined4 *)(unaff_r4 + 8) = uVar10;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
      }
      else {
        unaff_r4 = (byte *)unaff_r7[8];
        unaff_r7[7] = (int)piVar26;
        iVar9 = *(int *)(unaff_r4 + 4);
        iVar14 = *(int *)(unaff_r4 + 8);
        *piVar26 = *(int *)unaff_r4;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        uVar6 = *(undefined4 *)(pbVar19 + 0x10);
        uVar10 = *(undefined4 *)(pbVar19 + 0x14);
        *(undefined4 *)unaff_r4 = *(undefined4 *)pbVar4;
        *(undefined4 *)(unaff_r4 + 4) = uVar6;
        *(undefined4 *)(unaff_r4 + 8) = uVar10;
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar4 = *piVar26;
        *(int *)(pbVar19 + 0x10) = iVar9;
        *(int *)(pbVar19 + 0x14) = iVar14;
        if ((bVar1 & 1) == 0) {
          iVar9 = unaff_r7[8] + 0xd;
        }
        else {
          iVar9 = *(int *)(unaff_r4 + 0x14);
        }
        iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar13);
        if (iVar9 < 0) {
          uVar6 = *(undefined4 *)(pbVar19 + 0x10);
          uVar10 = *(undefined4 *)(pbVar19 + 0x14);
          puVar29 = (undefined4 *)unaff_r7[7];
          *puVar29 = *(undefined4 *)pbVar4;
          puVar29[1] = uVar6;
          puVar29[2] = uVar10;
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar24;
          *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
          *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
          uVar6 = puVar29[1];
          uVar10 = puVar29[2];
          *(undefined4 *)pbVar24 = *puVar29;
          *(undefined4 *)(pbVar19 + 0x1c) = uVar6;
          *(undefined4 *)(pbVar19 + 0x20) = uVar10;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar7 = (uint)(bVar2 >> 1);
        iVar9 = unaff_r7[8] + 0xd;
      }
      else {
        uVar7 = *(uint *)(iVar14 + 0x10);
        iVar9 = *(int *)(iVar14 + 0x14);
      }
      iVar9 = FUN_0c4de168(pbVar24,iVar9,uVar7);
      if (iVar9 < 0) {
        piVar26 = unaff_r7 + 0xf;
        iVar9 = *(int *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
        *piVar26 = *(int *)pbVar4;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar14;
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar24;
        *(undefined4 *)(pbVar19 + 0x10) = *(undefined4 *)(pbVar19 + 0x1c);
        *(undefined4 *)(pbVar19 + 0x14) = *(undefined4 *)(pbVar19 + 0x20);
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar24 = *piVar26;
        *(int *)(pbVar19 + 0x1c) = iVar9;
        *(int *)(pbVar19 + 0x20) = iVar14;
        iVar9 = FUN_0c4de168(pbVar4,unaff_r4,uVar13);
        if (iVar9 < 0) {
          piVar20 = (int *)unaff_r7[8];
          iVar9 = piVar20[1];
          iVar14 = piVar20[2];
          *piVar26 = *piVar20;
          unaff_r7[0x10] = iVar9;
          unaff_r7[0x11] = iVar14;
          iVar9 = *(int *)(pbVar19 + 0x10);
          iVar14 = *(int *)(pbVar19 + 0x14);
          *piVar20 = *(int *)pbVar4;
          piVar20[1] = iVar9;
          piVar20[2] = iVar14;
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar4 = *piVar26;
          *(int *)(pbVar19 + 0x10) = iVar9;
          *(int *)(pbVar19 + 0x14) = iVar14;
        }
      }
    }
    if (unaff_r7[10] != unaff_r7[8] + 0x24) {
      iVar9 = unaff_r7[8] + 0x25;
      unaff_r7[7] = 0;
      do {
        unaff_r4 = (byte *)(iVar9 + -0xd);
        pbVar19 = (byte *)(iVar9 + -1);
        if ((int)((uint)*(byte *)(iVar9 + -0xd) << 0x1f) < 0) {
          iVar14 = *(int *)(iVar9 + -5);
          uVar13 = *(uint *)(iVar9 + -9);
        }
        else {
          iVar14 = iVar9 + -0xc;
          uVar13 = (uint)(*(byte *)(iVar9 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
          uVar7 = *(uint *)(iVar9 + 3);
          iVar3 = *(int *)(iVar9 + 7);
        }
        else {
          uVar7 = (uint)(*pbVar19 >> 1);
          iVar3 = iVar9;
        }
        uVar12 = uVar13;
        if (uVar7 <= uVar13) {
          uVar12 = uVar7;
        }
        iVar14 = FUN_0ca4ed90(iVar3,iVar14,uVar12);
        if (iVar14 == 0) {
          if (uVar7 < uVar13) {
LAB_0c4e1372:
            iVar14 = *(int *)(iVar9 + 3);
            iVar3 = *(int *)(iVar9 + 7);
            unaff_r7[0xf] = *(int *)pbVar19;
            unaff_r7[0x10] = iVar14;
            unaff_r7[0x11] = iVar3;
            bVar1 = *(byte *)(unaff_r7 + 0xf);
            pbVar19[0] = 0;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            *(undefined4 *)(iVar9 + 3) = 0;
            bVar31 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar9 + 7) = 0;
            iVar14 = unaff_r7[0x11];
            uVar13 = unaff_r7[0x10];
            if (bVar31) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            unaff_r7[6] = (int)pbVar19;
            pbVar24 = unaff_r4;
            if (bVar31) {
              iVar14 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              unaff_r4 = pbVar24;
              uVar6 = *(undefined4 *)(unaff_r4 + 4);
              uVar10 = *(undefined4 *)(unaff_r4 + 8);
              *(undefined4 *)pbVar19 = *(undefined4 *)unaff_r4;
              *(undefined4 *)(pbVar19 + 4) = uVar6;
              *(undefined4 *)(pbVar19 + 8) = uVar10;
              *unaff_r4 = 0;
              unaff_r4[1] = 0;
              if (unaff_r4 == (byte *)unaff_r7[8]) break;
              bVar1 = unaff_r4[-0xc];
              pbVar19 = unaff_r4 + -0xb;
              bVar31 = (bVar1 & 1) == 0;
              if (bVar31) {
                bVar1 = bVar1 >> 1;
              }
              uVar7 = (uint)bVar1;
              if (!bVar31) {
                uVar7 = *(uint *)(unaff_r4 + -8);
                pbVar19 = *(byte **)(unaff_r4 + -4);
              }
              uVar12 = uVar7;
              if (uVar13 <= uVar7) {
                uVar12 = uVar13;
              }
              iVar3 = FUN_0ca4ed90(iVar14,pbVar19,uVar12);
              if (iVar3 == 0) {
                if (uVar7 <= uVar13) break;
              }
              else if (-1 < iVar3) break;
              pbVar24 = unaff_r4 + -0xc;
              pbVar19 = unaff_r4;
            }
            iVar25 = unaff_r7[6];
            iVar18 = unaff_r7[7];
            iVar14 = unaff_r7[0x10];
            iVar3 = unaff_r7[0x11];
            unaff_r7[7] = iVar18 + 1;
            *(int *)unaff_r4 = unaff_r7[0xf];
            *(int *)(unaff_r4 + 4) = iVar14;
            *(int *)(unaff_r4 + 8) = iVar3;
            if (iVar18 + 1 == 8) goto code_r0x0c4e0294;
          }
        }
        else if (iVar14 < 0) goto LAB_0c4e1372;
        iVar14 = iVar9 + 0xb;
        iVar9 = iVar9 + 0xc;
        if (unaff_r7[10] == iVar14) break;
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
  pbVar4 = pbVar24 + -0xb;
  do {
    if ((int)((uint)pbVar4[-1] << 0x1f) < 0) {
      uVar7 = *(uint *)(pbVar4 + 3);
      pbVar24 = *(byte **)(pbVar4 + 7);
    }
    else {
      uVar7 = (uint)(pbVar4[-1] >> 1);
      pbVar24 = pbVar4;
    }
    uVar12 = uVar13;
    if (uVar7 <= uVar13) {
      uVar12 = uVar7;
    }
    iVar9 = FUN_0ca4ed90(pbVar24,unaff_r7[8],uVar12);
    pbVar24 = pbVar4 + -1;
    if (iVar9 == 0) {
      if (uVar7 < uVar13) break;
    }
    else if (iVar9 < 0) break;
    pbVar4 = pbVar4 + -0xc;
  } while( true );
  unaff_r11 = *unaff_r7;
  if (pbVar24 <= unaff_r4) goto code_r0x0c4e0ccc;
  goto LAB_0c4e0122;
code_r0x0c4e0ccc:
  pbVar24 = (byte *)unaff_r7[1];
  unaff_r7[8] = (int)unaff_r4;
LAB_0c4e00ae:
  if (unaff_r7[0xb] == unaff_r7[4]) {
LAB_0c4e01d0:
    if ((int)((uint)*(byte *)(unaff_r7[8] + -0xc) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7[8] + -4),*(uint *)(unaff_r7[8] + -0xc) & 0xfffffffe);
    }
    puVar29 = (undefined4 *)unaff_r7[2];
    uVar6 = *puVar29;
    uVar10 = puVar29[1];
    iVar9 = unaff_r7[8];
    *(undefined4 *)(iVar9 + -4) = puVar29[2];
    *(undefined4 *)(iVar9 + -8) = uVar10;
    *(undefined4 *)(iVar9 + -0xc) = uVar6;
    if (pbVar19 < pbVar24) goto LAB_0c4e02a8;
    unaff_r7[5] = 1;
LAB_0c4e0200:
    iVar9 = unaff_r7[10] - unaff_r7[8] >> 2;
    if ((uint)(iVar9 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e0214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar9 * 0x55555556 + 0xc4e0218) * 2 + 0xc4e0218))();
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
    iVar9 = (int)pbVar19 - unaff_r7[0xb] >> 2;
    if (unaff_r7[9] + iVar9 * 0x55555555 < 0 == SBORROW4(unaff_r7[9],iVar9 * -0x55555555)) {
      iVar14 = iVar9 * 0x55555556 + 1;
      iVar9 = iVar9 * 0x55555556 + 2;
      pbVar24 = (byte *)(unaff_r7[0xb] + iVar14 * 0xc);
      if (uVar13 - iVar9 != 0 && iVar9 <= (int)uVar13) {
        if ((int)((uint)pbVar24[0xc] << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar24 + 0x10);
          pbVar4 = *(byte **)(pbVar24 + 0x14);
        }
        else {
          pbVar4 = pbVar24 + 0xd;
          uVar7 = (uint)(pbVar24[0xc] >> 1);
        }
        iVar3 = FUN_0c4de168(pbVar24,pbVar4,uVar7);
        if (iVar3 < 0) {
          pbVar24 = pbVar24 + 0xc;
          iVar14 = iVar9;
        }
      }
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        uVar7 = *(uint *)(pbVar19 + 4);
        pbVar4 = *(byte **)(pbVar19 + 8);
      }
      else {
        uVar7 = (uint)(*pbVar19 >> 1);
        pbVar4 = pbVar19 + 1;
      }
      iVar9 = FUN_0c4de168(pbVar24,pbVar4,uVar7);
      if (-1 < iVar9) {
        iVar9 = *(int *)(pbVar19 + 4);
        iVar3 = *(int *)(pbVar19 + 8);
        unaff_r7[0xf] = *(int *)pbVar19;
        unaff_r7[0x10] = iVar9;
        unaff_r7[0x11] = iVar3;
        iVar9 = unaff_r7[0x11];
        bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
        uVar7 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
        if (bVar31) {
          uVar7 = unaff_r7[0x10];
        }
        unaff_r7[7] = uVar7;
        if (!bVar31) {
          iVar9 = (int)unaff_r7 + 0x3d;
        }
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        pbVar19[4] = 0;
        pbVar19[5] = 0;
        pbVar19[6] = 0;
        pbVar19[7] = 0;
        pbVar19[8] = 0;
        pbVar19[9] = 0;
        pbVar19[10] = 0;
        pbVar19[0xb] = 0;
        unaff_r7[8] = iVar9;
        pbVar4 = pbVar19;
        do {
          pbVar5 = pbVar24;
          uVar6 = *(undefined4 *)(pbVar5 + 4);
          uVar10 = *(undefined4 *)(pbVar5 + 8);
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar5;
          *(undefined4 *)(pbVar4 + 4) = uVar6;
          *(undefined4 *)(pbVar4 + 8) = uVar10;
          iVar9 = unaff_r7[9];
          iVar3 = iVar14 * 2 + 2;
          pbVar5[0] = 0;
          pbVar5[1] = 0;
          iVar18 = iVar14 * 2 + 1;
          if (iVar9 < iVar14) break;
          pbVar24 = (byte *)(unaff_r7[0xb] + iVar18 * 0xc);
          if (uVar13 - iVar3 != 0 && iVar3 <= (int)uVar13) {
            bVar1 = pbVar24[0xc];
            unaff_r7[5] = iVar3;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              uVar7 = *(uint *)(pbVar24 + 0x10);
              pbVar4 = *(byte **)(pbVar24 + 0x14);
            }
            else {
              uVar7 = (uint)(bVar1 >> 1);
              pbVar4 = pbVar24 + 0xd;
            }
            iVar9 = FUN_0c4de168(pbVar24,pbVar4,uVar7);
            if (iVar9 < 0) {
              iVar18 = unaff_r7[5];
              pbVar24 = pbVar24 + 0xc;
            }
          }
          iVar9 = FUN_0c4de168(pbVar24,unaff_r7[8],unaff_r7[7]);
          iVar14 = iVar18;
          pbVar4 = pbVar5;
        } while (-1 < iVar9);
        iVar9 = unaff_r7[0x10];
        iVar14 = unaff_r7[0x11];
        *(int *)pbVar5 = unaff_r7[0xf];
        *(int *)(pbVar5 + 4) = iVar9;
        *(int *)(pbVar5 + 8) = iVar14;
      }
    }
    pbVar24 = (byte *)unaff_r7[0xb];
    bVar31 = pbVar19 != pbVar24;
    pbVar19 = pbVar19 + -0xc;
  } while (bVar31);
  pbVar19 = (byte *)unaff_r7[10];
  unaff_r7[10] = (int)(unaff_r7 + 0xc);
  iVar9 = unaff_r7[6];
  do {
    uVar6 = *(undefined4 *)pbVar24;
    uVar10 = *(undefined4 *)(pbVar24 + 4);
    uVar11 = *(undefined4 *)(pbVar24 + 8);
    pbVar24[0] = 0;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar24[4] = 0;
    pbVar24[5] = 0;
    pbVar24[6] = 0;
    pbVar24[7] = 0;
    pbVar24[8] = 0;
    pbVar24[9] = 0;
    pbVar24[10] = 0;
    pbVar24[0xb] = 0;
    unaff_r7[9] = (int)pbVar24;
    iVar14 = 0;
    unaff_r7[0xb] = iVar9 >> 1;
    puVar29 = (undefined4 *)unaff_r7[10];
    *puVar29 = uVar6;
    puVar29[1] = uVar10;
    puVar29[2] = uVar11;
    do {
      iVar3 = iVar14 * 2 + 1;
      iVar9 = iVar14 * 2 + 2;
      pbVar4 = pbVar24 + (iVar14 + 1) * 0xc;
      iVar14 = iVar3;
      if (iVar9 < (int)uVar13) {
        if ((int)((uint)pbVar4[0xc] << 0x1f) < 0) {
          uVar7 = *(uint *)(pbVar4 + 0x10);
          pbVar5 = *(byte **)(pbVar4 + 0x14);
        }
        else {
          pbVar5 = pbVar4 + 0xd;
          uVar7 = (uint)(pbVar4[0xc] >> 1);
        }
        iVar3 = FUN_0c4de168(pbVar4,pbVar5,uVar7);
        if (iVar3 < 0) {
          pbVar4 = pbVar4 + 0xc;
          iVar14 = iVar9;
        }
      }
      iVar9 = unaff_r7[0xb];
      uVar6 = *(undefined4 *)(pbVar4 + 4);
      uVar10 = *(undefined4 *)(pbVar4 + 8);
      *(undefined4 *)pbVar24 = *(undefined4 *)pbVar4;
      *(undefined4 *)(pbVar24 + 4) = uVar6;
      *(undefined4 *)(pbVar24 + 8) = uVar10;
      pbVar4[0] = 0;
      pbVar4[1] = 0;
      pbVar24 = pbVar4;
    } while (iVar14 <= iVar9);
    pbVar5 = pbVar19 + -0xc;
    pbVar24 = (byte *)unaff_r7[9];
    if (pbVar4 == pbVar5) {
      puVar29 = (undefined4 *)unaff_r7[10];
      uVar6 = puVar29[1];
      uVar10 = puVar29[2];
      *(undefined4 *)pbVar5 = *puVar29;
      *(undefined4 *)(pbVar19 + -8) = uVar6;
      *(undefined4 *)(pbVar19 + -4) = uVar10;
    }
    else {
      uVar6 = *(undefined4 *)(pbVar19 + -8);
      uVar10 = *(undefined4 *)(pbVar19 + -4);
      puVar29 = (undefined4 *)unaff_r7[10];
      *(undefined4 *)pbVar4 = *(undefined4 *)pbVar5;
      *(undefined4 *)(pbVar4 + 4) = uVar6;
      *(undefined4 *)(pbVar4 + 8) = uVar10;
      uVar6 = puVar29[1];
      uVar10 = puVar29[2];
      *(undefined4 *)pbVar5 = *puVar29;
      *(undefined4 *)(pbVar19 + -8) = uVar6;
      *(undefined4 *)(pbVar19 + -4) = uVar10;
      if (0xc < (int)(pbVar4 + (0xc - (int)pbVar24))) {
        uVar7 = ((int)(pbVar4 + (0xc - (int)pbVar24)) >> 2) * -0x55555555 - 2;
        iVar9 = (int)uVar7 >> 1;
        if ((int)((uint)*pbVar4 << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar4 + 4);
          pbVar19 = *(byte **)(pbVar4 + 8);
        }
        else {
          uVar12 = (uint)(*pbVar4 >> 1);
          pbVar19 = pbVar4 + 1;
        }
        iVar14 = FUN_0c4de168(pbVar24 + ((uVar7 & 0xfffffffe) + iVar9) * 4,pbVar19,uVar12);
        if (iVar14 < 0) {
          iVar14 = *(int *)(pbVar4 + 4);
          iVar3 = *(int *)(pbVar4 + 8);
          unaff_r7[0xf] = *(int *)pbVar4;
          unaff_r7[0x10] = iVar14;
          unaff_r7[0x11] = iVar3;
          uVar12 = unaff_r7[0x10];
          bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
          if (!bVar31) {
            uVar12 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
          }
          unaff_r7[9] = uVar12;
          iVar14 = (int)unaff_r7 + 0x3d;
          if (bVar31) {
            iVar14 = unaff_r7[0x11];
          }
          pbVar4[0] = 0;
          pbVar4[1] = 0;
          pbVar4[2] = 0;
          pbVar4[3] = 0;
          pbVar4[4] = 0;
          pbVar4[5] = 0;
          pbVar4[6] = 0;
          pbVar4[7] = 0;
          pbVar4[8] = 0;
          pbVar4[9] = 0;
          pbVar4[10] = 0;
          pbVar4[0xb] = 0;
          unaff_r7[0xb] = iVar14;
          pbVar19 = pbVar24 + ((uVar7 & 0xfffffffe) + iVar9) * 4;
          do {
            pbVar23 = pbVar19;
            iVar14 = iVar9 + -1;
            uVar6 = *(undefined4 *)(pbVar23 + 4);
            uVar10 = *(undefined4 *)(pbVar23 + 8);
            *(undefined4 *)pbVar4 = *(undefined4 *)pbVar23;
            *(undefined4 *)(pbVar4 + 4) = uVar6;
            *(undefined4 *)(pbVar4 + 8) = uVar10;
            pbVar23[0] = 0;
            pbVar23[1] = 0;
            if (iVar9 == 0) break;
            iVar3 = FUN_0c4de168(pbVar24 + ((iVar14 - (iVar14 >> 0x1f) & 0xfffffffeU) + iVar14 / 2)
                                           * 4,unaff_r7[0xb],unaff_r7[9]);
            iVar9 = iVar14 / 2;
            pbVar19 = pbVar24 + ((iVar14 - (iVar14 >> 0x1f) & 0xfffffffeU) + iVar14 / 2) * 4;
            pbVar4 = pbVar23;
          } while (iVar3 < 0);
          iVar9 = unaff_r7[0x10];
          iVar14 = unaff_r7[0x11];
          *(int *)pbVar23 = unaff_r7[0xf];
          *(int *)(pbVar23 + 4) = iVar9;
          *(int *)(pbVar23 + 8) = iVar14;
        }
      }
    }
    if (uVar13 - 1 == 1) {
      return;
    }
    iVar9 = uVar13 - 3;
    pbVar19 = pbVar5;
    uVar13 = uVar13 - 1;
  } while( true );
LAB_0c4df636:
  if ((int)((uint)(byte)puVar28[-1] << 0x1f) < 0) {
    uVar13 = *(uint *)(puVar28 + 3);
    puVar22 = *(undefined1 **)(puVar28 + 7);
  }
  else {
    uVar13 = (uint)(*(byte *)(piVar15 + -3) >> 1);
    puVar22 = puVar28;
  }
  iVar9 = FUN_0c4de168(piVar15,puVar22,uVar13);
  if (iVar9 < 0) {
    iVar9 = *(int *)(puVar28 + 0xf);
    iVar14 = *(int *)(puVar28 + 0x13);
    *piVar26 = *(int *)(puVar28 + 0xb);
    unaff_r7[0x10] = iVar9;
    unaff_r7[0x11] = iVar14;
    *piVar15 = 0;
    piVar15[1] = 0;
    piVar15[2] = 0;
    puVar22 = (undefined1 *)((int)piVar15 + -0x17);
    piVar20 = piVar15;
    while( true ) {
      piVar27 = piVar20 + -3;
      *(undefined4 *)(puVar22 + 0x17) = *(undefined4 *)(puVar22 + 0xb);
      *(undefined4 *)(puVar22 + 0x1b) = *(undefined4 *)(puVar22 + 0xf);
      *(undefined4 *)(puVar22 + 0x1f) = *(undefined4 *)(puVar22 + 0x13);
      piVar17 = (int *)unaff_r7[0xb];
      *(undefined1 *)piVar27 = 0;
      puVar22[0xc] = 0;
      if (piVar17 == piVar27) break;
      if ((int)((uint)(byte)puVar22[-1] << 0x1f) < 0) {
        iVar9 = FUN_0c4de168(piVar26,*(undefined4 *)(puVar22 + 7),*(undefined4 *)(puVar22 + 3));
      }
      else {
        iVar9 = FUN_0c4de168(piVar26,puVar22,*(byte *)(piVar20 + -6) >> 1);
      }
      if (-1 < iVar9) break;
      puVar22 = puVar22 + -0xc;
      piVar20 = piVar27;
    }
    iVar9 = unaff_r7[0x10];
    iVar14 = unaff_r7[0x11];
    *piVar27 = *piVar26;
    piVar20[-2] = iVar9;
    piVar20[-1] = iVar14;
  }
  piVar15 = piVar15 + 3;
  puVar28 = puVar28 + 0xc;
  if ((int *)unaff_r7[10] == piVar15) {
    return;
  }
  goto LAB_0c4df636;
}


