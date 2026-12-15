// FUN_0c4e0394 @ 0xc4e0394  (thumb)

void FUN_0c4e0394(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int *unaff_r7;
  int unaff_r8;
  undefined1 *puVar26;
  byte *pbVar27;
  undefined4 *puVar28;
  byte *pbVar29;
  int unaff_r11;
  undefined4 *puVar30;
  bool bVar31;
  
  unaff_r7[5] = 1;
  pbVar11 = (byte *)unaff_r7[8];
  pbVar22 = pbVar11 + 0x24;
  bVar1 = *pbVar11;
  pbVar29 = pbVar11 + 0xc;
  pbVar27 = pbVar11 + 0x18;
  unaff_r7[3] = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar17 = (uint)(bVar1 >> 1);
    unaff_r7[10] = unaff_r7[8] + 1;
  }
  else {
    unaff_r7[10] = *(int *)(pbVar11 + 8);
    uVar17 = *(uint *)(pbVar11 + 4);
  }
  iVar3 = FUN_0c4de168(pbVar29,unaff_r7[10],uVar17);
  iVar7 = unaff_r7[8];
  bVar1 = *(byte *)(iVar7 + 0xc);
  if (iVar3 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      iVar3 = unaff_r7[8] + 0xd;
    }
    else {
      uVar12 = *(uint *)(unaff_r7[8] + 0x10);
      iVar3 = *(int *)(unaff_r7[8] + 0x14);
    }
    iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar12);
    piVar24 = unaff_r7 + 0xf;
    if (iVar3 < 0) {
      piVar19 = (int *)unaff_r7[8];
      iVar3 = piVar19[1];
      iVar7 = piVar19[2];
      *piVar24 = *piVar19;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar7;
      iVar3 = *(int *)(pbVar11 + 0x1c);
      iVar7 = *(int *)(pbVar11 + 0x20);
      *piVar19 = *(int *)pbVar27;
      piVar19[1] = iVar3;
      piVar19[2] = iVar7;
      iVar3 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *(int *)pbVar27 = *piVar24;
      *(int *)(pbVar11 + 0x1c) = iVar3;
      *(int *)(pbVar11 + 0x20) = iVar7;
    }
    else {
      piVar19 = (int *)unaff_r7[8];
      unaff_r7[7] = (int)piVar24;
      iVar3 = piVar19[1];
      iVar7 = piVar19[2];
      *piVar24 = *piVar19;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar7;
      iVar3 = *(int *)(pbVar11 + 0x10);
      iVar7 = *(int *)(pbVar11 + 0x14);
      *piVar19 = *(int *)pbVar29;
      piVar19[1] = iVar3;
      piVar19[2] = iVar7;
      iVar3 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      iVar4 = unaff_r7[3];
      *(int *)pbVar29 = *piVar24;
      *(int *)(pbVar11 + 0x10) = iVar3;
      *(int *)(pbVar11 + 0x14) = iVar7;
      if (iVar4 == 0) {
        iVar3 = unaff_r7[8] + 0xd;
      }
      else {
        iVar3 = piVar19[5];
      }
      iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar17);
      if (iVar3 < 0) {
        uVar5 = *(undefined4 *)(pbVar11 + 0x10);
        uVar8 = *(undefined4 *)(pbVar11 + 0x14);
        puVar28 = (undefined4 *)unaff_r7[7];
        *puVar28 = *(undefined4 *)pbVar29;
        puVar28[1] = uVar5;
        puVar28[2] = uVar8;
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar27;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        uVar5 = puVar28[1];
        uVar8 = puVar28[2];
        *(undefined4 *)pbVar27 = *puVar28;
        *(undefined4 *)(pbVar11 + 0x1c) = uVar5;
        *(undefined4 *)(pbVar11 + 0x20) = uVar8;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      iVar3 = unaff_r7[8] + 0xd;
    }
    else {
      uVar12 = *(uint *)(iVar7 + 0x10);
      iVar3 = *(int *)(iVar7 + 0x14);
    }
    iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar12);
    if (iVar3 < 0) {
      piVar24 = unaff_r7 + 0xf;
      iVar3 = *(int *)(pbVar11 + 0x10);
      iVar7 = *(int *)(pbVar11 + 0x14);
      *piVar24 = *(int *)pbVar29;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar7;
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar27;
      *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
      *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
      iVar3 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *(int *)pbVar27 = *piVar24;
      *(int *)(pbVar11 + 0x1c) = iVar3;
      *(int *)(pbVar11 + 0x20) = iVar7;
      iVar3 = FUN_0c4de168(pbVar29,unaff_r7[10],uVar17);
      if (iVar3 < 0) {
        piVar19 = (int *)unaff_r7[8];
        iVar3 = piVar19[1];
        iVar7 = piVar19[2];
        *piVar24 = *piVar19;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar7 = *(int *)(pbVar11 + 0x14);
        *piVar19 = *(int *)pbVar29;
        piVar19[1] = iVar3;
        piVar19[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar24;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar7;
      }
    }
  }
  iVar3 = unaff_r7[8];
  if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
    uVar17 = *(uint *)(iVar3 + 0x1c);
    iVar3 = *(int *)(iVar3 + 0x20);
  }
  else {
    uVar17 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
    iVar3 = unaff_r7[8] + 0x19;
  }
  iVar3 = FUN_0c4de168(pbVar22,iVar3,uVar17);
  if (iVar3 < 0) {
    piVar24 = unaff_r7 + 0xf;
    iVar3 = *(int *)(pbVar11 + 0x1c);
    iVar7 = *(int *)(pbVar11 + 0x20);
    *piVar24 = *(int *)pbVar27;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar27 = *(undefined4 *)pbVar22;
    *(undefined4 *)(pbVar11 + 0x1c) = *(undefined4 *)(pbVar11 + 0x28);
    *(undefined4 *)(pbVar11 + 0x20) = *(undefined4 *)(pbVar11 + 0x2c);
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar22 = *piVar24;
    *(int *)(pbVar11 + 0x28) = iVar3;
    *(int *)(pbVar11 + 0x2c) = iVar7;
    unaff_r7[7] = (int)piVar24;
    iVar3 = unaff_r7[8];
    if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar3 + 0x10);
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    else {
      uVar17 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
      iVar3 = unaff_r7[8] + 0xd;
    }
    iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar17);
    if (iVar3 < 0) {
      uVar5 = *(undefined4 *)(pbVar11 + 0x10);
      uVar8 = *(undefined4 *)(pbVar11 + 0x14);
      puVar28 = (undefined4 *)unaff_r7[7];
      *puVar28 = *(undefined4 *)pbVar29;
      puVar28[1] = uVar5;
      puVar28[2] = uVar8;
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar27;
      *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
      *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
      uVar5 = puVar28[1];
      uVar8 = puVar28[2];
      *(undefined4 *)pbVar27 = *puVar28;
      *(undefined4 *)(pbVar11 + 0x1c) = uVar5;
      *(undefined4 *)(pbVar11 + 0x20) = uVar8;
      pbVar18 = (byte *)unaff_r7[8];
      if ((int)((uint)*pbVar18 << 0x1f) < 0) {
        uVar17 = *(uint *)(pbVar18 + 4);
        iVar3 = *(int *)(pbVar18 + 8);
      }
      else {
        uVar17 = (uint)(*pbVar18 >> 1);
        iVar3 = unaff_r7[8] + 1;
      }
      iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar17);
      if (iVar3 < 0) {
        puVar28 = (undefined4 *)unaff_r7[8];
        puVar20 = (undefined4 *)unaff_r7[7];
        uVar5 = puVar28[1];
        uVar8 = puVar28[2];
        *puVar20 = *puVar28;
        puVar20[1] = uVar5;
        puVar20[2] = uVar8;
        uVar5 = *(undefined4 *)(pbVar11 + 0x10);
        uVar8 = *(undefined4 *)(pbVar11 + 0x14);
        *puVar28 = *(undefined4 *)pbVar29;
        puVar28[1] = uVar5;
        puVar28[2] = uVar8;
        uVar5 = puVar20[1];
        uVar8 = puVar20[2];
        *(undefined4 *)pbVar29 = *puVar20;
        *(undefined4 *)(pbVar11 + 0x10) = uVar5;
        *(undefined4 *)(pbVar11 + 0x14) = uVar8;
      }
    }
  }
  iVar3 = unaff_r7[8];
  piVar24 = (int *)unaff_r7[6];
  if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f) < 0) {
    uVar17 = *(uint *)(iVar3 + 0x28);
    iVar3 = *(int *)(iVar3 + 0x2c);
  }
  else {
    uVar17 = (uint)(*(byte *)(iVar3 + 0x24) >> 1);
    iVar3 = unaff_r7[8] + 0x25;
  }
  iVar3 = FUN_0c4de168(piVar24,iVar3,uVar17);
  if (iVar3 < 0) {
    piVar19 = unaff_r7 + 0xf;
    iVar3 = *(int *)(pbVar11 + 0x28);
    iVar7 = *(int *)(pbVar11 + 0x2c);
    *piVar19 = *(int *)pbVar22;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    iVar3 = piVar24[1];
    iVar7 = piVar24[2];
    *(int *)pbVar22 = *piVar24;
    *(int *)(pbVar11 + 0x28) = iVar3;
    *(int *)(pbVar11 + 0x2c) = iVar7;
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *piVar24 = *piVar19;
    piVar24[1] = iVar3;
    piVar24[2] = iVar7;
    unaff_r7[7] = (int)piVar19;
    iVar3 = unaff_r7[8];
    if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      uVar17 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
      iVar3 = unaff_r7[8] + 0x19;
    }
    iVar3 = FUN_0c4de168(pbVar22,iVar3,uVar17);
    if (iVar3 < 0) {
      uVar5 = *(undefined4 *)(pbVar11 + 0x1c);
      uVar8 = *(undefined4 *)(pbVar11 + 0x20);
      puVar28 = (undefined4 *)unaff_r7[7];
      *puVar28 = *(undefined4 *)pbVar27;
      puVar28[1] = uVar5;
      puVar28[2] = uVar8;
      *(undefined4 *)pbVar27 = *(undefined4 *)pbVar22;
      *(undefined4 *)(pbVar11 + 0x1c) = *(undefined4 *)(pbVar11 + 0x28);
      *(undefined4 *)(pbVar11 + 0x20) = *(undefined4 *)(pbVar11 + 0x2c);
      uVar5 = puVar28[1];
      uVar8 = puVar28[2];
      *(undefined4 *)pbVar22 = *puVar28;
      *(undefined4 *)(pbVar11 + 0x28) = uVar5;
      *(undefined4 *)(pbVar11 + 0x2c) = uVar8;
      iVar3 = unaff_r7[8];
      if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
        uVar17 = *(uint *)(iVar3 + 0x10);
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      else {
        uVar17 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
        iVar3 = unaff_r7[8] + 0xd;
      }
      iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar17);
      if (iVar3 < 0) {
        uVar5 = *(undefined4 *)(pbVar11 + 0x10);
        uVar8 = *(undefined4 *)(pbVar11 + 0x14);
        puVar28 = (undefined4 *)unaff_r7[7];
        *puVar28 = *(undefined4 *)pbVar29;
        puVar28[1] = uVar5;
        puVar28[2] = uVar8;
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar27;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        uVar5 = puVar28[1];
        uVar8 = puVar28[2];
        *(undefined4 *)pbVar27 = *puVar28;
        *(undefined4 *)(pbVar11 + 0x1c) = uVar5;
        *(undefined4 *)(pbVar11 + 0x20) = uVar8;
        pbVar27 = (byte *)unaff_r7[8];
        if ((int)((uint)*pbVar27 << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar27 + 4);
          iVar3 = *(int *)(pbVar27 + 8);
        }
        else {
          uVar17 = (uint)(*pbVar27 >> 1);
          iVar3 = unaff_r7[8] + 1;
        }
        iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar17);
        if (iVar3 < 0) {
          pbVar22 = (byte *)unaff_r7[7];
          puVar28 = (undefined4 *)unaff_r7[8];
          uVar5 = puVar28[1];
          uVar8 = puVar28[2];
          *(undefined4 *)pbVar22 = *puVar28;
          *(undefined4 *)(pbVar22 + 4) = uVar5;
          *(undefined4 *)(pbVar22 + 8) = uVar8;
          uVar5 = *(undefined4 *)(pbVar11 + 0x10);
          uVar8 = *(undefined4 *)(pbVar11 + 0x14);
          *puVar28 = *(undefined4 *)pbVar29;
          puVar28[1] = uVar5;
          puVar28[2] = uVar8;
          uVar5 = *(undefined4 *)(pbVar22 + 4);
          uVar8 = *(undefined4 *)(pbVar22 + 8);
          *(undefined4 *)pbVar29 = *(undefined4 *)pbVar22;
          *(undefined4 *)(pbVar11 + 0x10) = uVar5;
          *(undefined4 *)(pbVar11 + 0x14) = uVar8;
        }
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
  uVar17 = unaff_r8 * (iVar3 >> 2);
  switch(uVar17) {
  case 0:
  case 1:
    return;
  case 2:
    pbVar22 = (byte *)unaff_r7[0xb];
    piVar24 = (int *)(unaff_r7[10] + -0xc);
    if ((int)((uint)*pbVar22 << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar22 + 4);
      pbVar11 = *(byte **)(pbVar22 + 8);
    }
    else {
      pbVar11 = pbVar22 + 1;
      uVar17 = (uint)(*pbVar22 >> 1);
    }
    iVar3 = FUN_0c4de168(piVar24,pbVar11,uVar17);
    if (-1 < iVar3) {
      return;
    }
    goto LAB_0c4dee90;
  case 3:
    pbVar11 = (byte *)unaff_r7[0xb];
    iVar3 = unaff_r7[10];
    bVar1 = *pbVar11;
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      pbVar22 = (byte *)(uint)(bVar1 >> 1);
    }
    piVar24 = (int *)(iVar3 + -0xc);
    if (bVar31) {
      pbVar27 = pbVar11 + 1;
    }
    else {
      pbVar22 = *(byte **)(pbVar11 + 4);
      pbVar27 = *(byte **)(pbVar11 + 8);
    }
    if ((int)((uint)pbVar11[0xc] << 0x1f) < 0) {
      pbVar29 = *(byte **)(pbVar11 + 0x10);
      pbVar11 = *(byte **)(pbVar11 + 0x14);
    }
    else {
      pbVar29 = (byte *)(uint)(pbVar11[0xc] >> 1);
      pbVar11 = pbVar11 + 0xd;
    }
    pbVar18 = pbVar22;
    if (pbVar29 <= pbVar22) {
      pbVar18 = pbVar29;
    }
    iVar7 = FUN_0ca4ed90(pbVar11,pbVar27,pbVar18);
    if (iVar7 == 0) {
      if (pbVar29 < pbVar22) {
LAB_0c4df172:
        iVar7 = FUN_0c4de168(piVar24,pbVar11,pbVar29);
        if (-1 < iVar7) {
          piVar19 = (int *)unaff_r7[0xb];
          piVar15 = unaff_r7 + 0xf;
          iVar7 = piVar19[1];
          iVar4 = piVar19[2];
          *piVar15 = *piVar19;
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar4;
          piVar13 = piVar19 + 3;
          *piVar19 = *piVar13;
          piVar19[1] = piVar19[4];
          piVar19[2] = piVar19[5];
          iVar7 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          *piVar13 = *piVar15;
          piVar19[4] = iVar7;
          piVar19[5] = iVar4;
          if ((bVar1 & 1) == 0) {
            iVar7 = (int)piVar19 + 0xd;
          }
          else {
            iVar7 = piVar19[5];
          }
          iVar7 = FUN_0c4de168(piVar24,iVar7,pbVar22);
          if (-1 < iVar7) {
            return;
          }
          iVar7 = piVar19[4];
          iVar4 = piVar19[5];
          *piVar15 = *piVar13;
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar4;
          iVar7 = *(int *)(iVar3 + -8);
          iVar4 = *(int *)(iVar3 + -4);
          *piVar13 = *piVar24;
          piVar19[4] = iVar7;
          piVar19[5] = iVar4;
          iVar7 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          *piVar24 = *piVar15;
          *(int *)(iVar3 + -8) = iVar7;
          *(int *)(iVar3 + -4) = iVar4;
          return;
        }
LAB_0c4dee90:
        piVar19 = (int *)unaff_r7[0xb];
        iVar3 = piVar19[1];
        iVar7 = piVar19[2];
        unaff_r7[0xf] = *piVar19;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = piVar24[1];
        iVar7 = piVar24[2];
        *piVar19 = *piVar24;
        piVar19[1] = iVar3;
        piVar19[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *piVar24 = unaff_r7[0xf];
        piVar24[1] = iVar3;
        piVar24[2] = iVar7;
        return;
      }
    }
    else if (iVar7 < 0) goto LAB_0c4df172;
    iVar7 = FUN_0c4de168(piVar24,pbVar11,pbVar29);
    if (-1 < iVar7) {
      return;
    }
    pbVar22 = (byte *)unaff_r7[0xb];
    pbVar18 = pbVar22 + 0xc;
    iVar7 = *(int *)(pbVar22 + 0x10);
    iVar4 = *(int *)(pbVar22 + 0x14);
    unaff_r7[0xf] = *(int *)pbVar18;
    unaff_r7[0x10] = iVar7;
    unaff_r7[0x11] = iVar4;
    uVar5 = *(undefined4 *)(iVar3 + -8);
    uVar8 = *(undefined4 *)(iVar3 + -4);
    *(int *)pbVar18 = *piVar24;
    *(undefined4 *)(pbVar22 + 0x10) = uVar5;
    *(undefined4 *)(pbVar22 + 0x14) = uVar8;
    iVar7 = unaff_r7[0x10];
    iVar4 = unaff_r7[0x11];
    *piVar24 = unaff_r7[0xf];
    *(int *)(iVar3 + -8) = iVar7;
    *(int *)(iVar3 + -4) = iVar4;
    if (-1 < (int)((uint)*pbVar22 << 0x1f)) {
      pbVar11 = (byte *)(unaff_r7[0xb] + 1);
      uVar17 = (uint)(*pbVar22 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 4:
    pbVar22 = (byte *)unaff_r7[0xb];
    pbVar11 = pbVar22 + 0x18;
    bVar2 = *pbVar22;
    bVar1 = pbVar22[0xc];
    if ((bVar2 & 1) == 0) {
      uVar17 = (uint)(bVar2 >> 1);
      pbVar27 = pbVar22 + 1;
    }
    else {
      uVar17 = *(uint *)(pbVar22 + 4);
      pbVar27 = *(byte **)(pbVar22 + 8);
    }
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      bVar1 = bVar1 >> 1;
    }
    uVar12 = (uint)bVar1;
    if (bVar31) {
      pbVar29 = pbVar22 + 0xd;
    }
    else {
      uVar12 = *(uint *)(pbVar22 + 0x10);
      pbVar29 = *(byte **)(pbVar22 + 0x14);
    }
    uVar10 = uVar17;
    if (uVar12 <= uVar17) {
      uVar10 = uVar12;
    }
    pbVar18 = pbVar22 + 0xc;
    iVar3 = FUN_0ca4ed90(pbVar29,pbVar27,uVar10);
    if (iVar3 == 0) {
      if (uVar17 <= uVar12) goto LAB_0c4defa8;
LAB_0c4df10c:
      iVar3 = FUN_0c4de168(pbVar11,pbVar29,uVar12);
      if (iVar3 < 0) {
        piVar24 = (int *)unaff_r7[0xb];
        iVar3 = piVar24[1];
        iVar7 = piVar24[2];
        unaff_r7[0xf] = *piVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar22 + 0x1c);
        iVar7 = *(int *)(pbVar22 + 0x20);
        *piVar24 = *(int *)pbVar11;
        piVar24[1] = iVar3;
        piVar24[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar11 = unaff_r7[0xf];
        *(int *)(pbVar22 + 0x1c) = iVar3;
        *(int *)(pbVar22 + 0x20) = iVar7;
      }
      else {
        piVar24 = (int *)unaff_r7[0xb];
        piVar19 = unaff_r7 + 0xf;
        iVar3 = piVar24[1];
        iVar7 = piVar24[2];
        *piVar19 = *piVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar22 + 0x10);
        iVar7 = *(int *)(pbVar22 + 0x14);
        *piVar24 = *(int *)pbVar18;
        piVar24[1] = iVar3;
        piVar24[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar18 = *piVar19;
        *(int *)(pbVar22 + 0x10) = iVar3;
        *(int *)(pbVar22 + 0x14) = iVar7;
        if ((bVar2 & 1) == 0) {
          iVar3 = (int)piVar24 + 0xd;
        }
        else {
          iVar3 = piVar24[5];
        }
        iVar3 = FUN_0c4de168(pbVar11,iVar3,uVar17);
        if (iVar3 < 0) {
          iVar3 = *(int *)(pbVar22 + 0x10);
          iVar7 = *(int *)(pbVar22 + 0x14);
          *piVar19 = *(int *)pbVar18;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          *(undefined4 *)pbVar18 = *(undefined4 *)pbVar11;
          *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
          *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar11 = *piVar19;
          *(int *)(pbVar22 + 0x1c) = iVar3;
          *(int *)(pbVar22 + 0x20) = iVar7;
        }
      }
    }
    else {
      if (iVar3 < 0) goto LAB_0c4df10c;
LAB_0c4defa8:
      iVar3 = FUN_0c4de168(pbVar11,pbVar29,uVar12);
      if (iVar3 < 0) {
        piVar24 = unaff_r7 + 0xf;
        iVar3 = *(int *)(pbVar22 + 0x10);
        iVar7 = *(int *)(pbVar22 + 0x14);
        *piVar24 = *(int *)pbVar18;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar18 = *(undefined4 *)pbVar11;
        *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
        *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar11 = *piVar24;
        *(int *)(pbVar22 + 0x1c) = iVar3;
        *(int *)(pbVar22 + 0x20) = iVar7;
        iVar3 = FUN_0c4de168(pbVar18,pbVar27,uVar17);
        if (iVar3 < 0) {
          piVar19 = (int *)unaff_r7[0xb];
          iVar3 = piVar19[1];
          iVar7 = piVar19[2];
          *piVar24 = *piVar19;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          iVar3 = *(int *)(pbVar22 + 0x10);
          iVar7 = *(int *)(pbVar22 + 0x14);
          *piVar19 = *(int *)pbVar18;
          piVar19[1] = iVar3;
          piVar19[2] = iVar7;
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar18 = *piVar24;
          *(int *)(pbVar22 + 0x10) = iVar3;
          *(int *)(pbVar22 + 0x14) = iVar7;
        }
      }
    }
    iVar3 = unaff_r7[0xb];
    uVar17 = (uint)*(byte *)(iVar3 + 0x18);
    bVar31 = (*(byte *)(iVar3 + 0x18) & 1) != 0;
    if (bVar31) {
      uVar17 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      iVar3 = iVar3 + 0x19;
    }
    iVar7 = unaff_r7[10];
    if (!bVar31) {
      uVar17 = uVar17 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar7 + -8);
      iVar7 = *(int *)(iVar7 + -4);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar7 + -0xc) >> 1);
      iVar7 = iVar7 + -0xb;
    }
    uVar10 = uVar17;
    if (uVar12 <= uVar17) {
      uVar10 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(iVar7,iVar3,uVar10);
    if (iVar3 == 0) {
      if (uVar17 <= uVar12) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    piVar24 = unaff_r7 + 0xf;
    iVar3 = *(int *)(pbVar22 + 0x1c);
    iVar7 = *(int *)(pbVar22 + 0x20);
    *piVar24 = *(int *)pbVar11;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    iVar4 = unaff_r7[10];
    uVar5 = *(undefined4 *)(iVar4 + -8);
    uVar8 = *(undefined4 *)(iVar4 + -4);
    *(int *)pbVar11 = *(int *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar22 + 0x1c) = uVar5;
    *(undefined4 *)(pbVar22 + 0x20) = uVar8;
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)(iVar4 + -0xc) = *piVar24;
    *(int *)(iVar4 + -8) = iVar3;
    *(int *)(iVar4 + -4) = iVar7;
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar3 + 0x10);
      iVar7 = *(int *)(iVar3 + 0x14);
    }
    else {
      iVar7 = iVar3 + 0xd;
      uVar17 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
    }
    iVar3 = FUN_0c4de168(pbVar11,iVar7,uVar17);
    if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar22 + 0x10);
    iVar7 = *(int *)(pbVar22 + 0x14);
    *piVar24 = *(int *)pbVar18;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar18 = *(undefined4 *)pbVar11;
    *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
    *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar11 = *piVar24;
    *(int *)(pbVar22 + 0x1c) = iVar3;
    *(int *)(pbVar22 + 0x20) = iVar7;
    pbVar22 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)*pbVar22 << 0x1f)) {
      pbVar11 = pbVar22 + 1;
      uVar17 = (uint)(*pbVar22 >> 1);
      goto LAB_0c4def34;
    }
    break;
  case 5:
    pbVar22 = (byte *)unaff_r7[0xb];
    pbVar11 = pbVar22 + 0x24;
    bVar2 = *pbVar22;
    bVar1 = pbVar22[0xc];
    if ((bVar2 & 1) == 0) {
      pbVar27 = pbVar22 + 1;
      uVar17 = (uint)(bVar2 >> 1);
    }
    else {
      uVar17 = *(uint *)(pbVar22 + 4);
      pbVar27 = *(byte **)(pbVar22 + 8);
    }
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      bVar1 = bVar1 >> 1;
    }
    uVar12 = (uint)bVar1;
    pbVar18 = pbVar22 + 0xc;
    pbVar29 = pbVar22 + 0x18;
    if (bVar31) {
      pbVar14 = pbVar22 + 0xd;
    }
    else {
      uVar12 = *(uint *)(pbVar22 + 0x10);
      pbVar14 = *(byte **)(pbVar22 + 0x14);
    }
    uVar10 = uVar17;
    if (uVar12 <= uVar17) {
      uVar10 = uVar12;
    }
    unaff_r7[9] = (int)pbVar14;
    iVar3 = FUN_0ca4ed90(pbVar14,pbVar27,uVar10);
    if (iVar3 == 0) {
      if (uVar17 <= uVar12) goto LAB_0c4dedee;
LAB_0c4df268:
      iVar3 = FUN_0c4de168(pbVar29,unaff_r7[9],uVar12);
      if (iVar3 < 0) {
        piVar24 = (int *)unaff_r7[0xb];
        iVar3 = piVar24[1];
        iVar7 = piVar24[2];
        unaff_r7[0xf] = *piVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar22 + 0x1c);
        iVar7 = *(int *)(pbVar22 + 0x20);
        *piVar24 = *(int *)pbVar29;
        piVar24[1] = iVar3;
        piVar24[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = unaff_r7[0xf];
        *(int *)(pbVar22 + 0x1c) = iVar3;
        *(int *)(pbVar22 + 0x20) = iVar7;
      }
      else {
        piVar24 = (int *)unaff_r7[0xb];
        piVar19 = unaff_r7 + 0xf;
        iVar3 = piVar24[1];
        iVar7 = piVar24[2];
        *piVar19 = *piVar24;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar22 + 0x10);
        iVar7 = *(int *)(pbVar22 + 0x14);
        *piVar24 = *(int *)pbVar18;
        piVar24[1] = iVar3;
        piVar24[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar18 = *piVar19;
        *(int *)(pbVar22 + 0x10) = iVar3;
        *(int *)(pbVar22 + 0x14) = iVar7;
        if ((bVar2 & 1) == 0) {
          iVar3 = (int)piVar24 + 0xd;
        }
        else {
          iVar3 = piVar24[5];
        }
        iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar17);
        if (iVar3 < 0) {
          iVar3 = *(int *)(pbVar22 + 0x10);
          iVar7 = *(int *)(pbVar22 + 0x14);
          *piVar19 = *(int *)pbVar18;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          *(undefined4 *)pbVar18 = *(undefined4 *)pbVar29;
          *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
          *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar29 = *piVar19;
          *(int *)(pbVar22 + 0x1c) = iVar3;
          *(int *)(pbVar22 + 0x20) = iVar7;
        }
      }
    }
    else {
      if (iVar3 < 0) goto LAB_0c4df268;
LAB_0c4dedee:
      iVar3 = FUN_0c4de168(pbVar29,unaff_r7[9],uVar12);
      if (iVar3 < 0) {
        piVar24 = unaff_r7 + 0xf;
        iVar3 = *(int *)(pbVar22 + 0x10);
        iVar7 = *(int *)(pbVar22 + 0x14);
        *piVar24 = *(int *)pbVar18;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar18 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
        *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar24;
        *(int *)(pbVar22 + 0x1c) = iVar3;
        *(int *)(pbVar22 + 0x20) = iVar7;
        iVar3 = FUN_0c4de168(pbVar18,pbVar27,uVar17);
        if (iVar3 < 0) {
          piVar19 = (int *)unaff_r7[0xb];
          iVar3 = piVar19[1];
          iVar7 = piVar19[2];
          *piVar24 = *piVar19;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          iVar3 = *(int *)(pbVar22 + 0x10);
          iVar7 = *(int *)(pbVar22 + 0x14);
          *piVar19 = *(int *)pbVar18;
          piVar19[1] = iVar3;
          piVar19[2] = iVar7;
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar18 = *piVar24;
          *(int *)(pbVar22 + 0x10) = iVar3;
          *(int *)(pbVar22 + 0x14) = iVar7;
        }
      }
    }
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      uVar17 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
      iVar3 = unaff_r7[0xb] + 0x19;
    }
    iVar3 = FUN_0c4de168(pbVar11,iVar3,uVar17);
    if (iVar3 < 0) {
      piVar24 = unaff_r7 + 0xf;
      iVar3 = *(int *)(pbVar22 + 0x1c);
      iVar7 = *(int *)(pbVar22 + 0x20);
      *piVar24 = *(int *)pbVar29;
      unaff_r7[0x10] = iVar3;
      unaff_r7[0x11] = iVar7;
      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar11;
      *(undefined4 *)(pbVar22 + 0x1c) = *(undefined4 *)(pbVar22 + 0x28);
      *(undefined4 *)(pbVar22 + 0x20) = *(undefined4 *)(pbVar22 + 0x2c);
      iVar3 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x11];
      *(int *)pbVar11 = *piVar24;
      *(int *)(pbVar22 + 0x28) = iVar3;
      *(int *)(pbVar22 + 0x2c) = iVar7;
      iVar3 = unaff_r7[0xb];
      if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
        uVar17 = *(uint *)(iVar3 + 0x10);
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      else {
        uVar17 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
        iVar3 = unaff_r7[0xb] + 0xd;
      }
      iVar3 = FUN_0c4de168(pbVar29,iVar3,uVar17);
      if (iVar3 < 0) {
        iVar3 = *(int *)(pbVar22 + 0x10);
        iVar7 = *(int *)(pbVar22 + 0x14);
        *piVar24 = *(int *)pbVar18;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar18 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
        *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar24;
        *(int *)(pbVar22 + 0x1c) = iVar3;
        *(int *)(pbVar22 + 0x20) = iVar7;
        pbVar27 = (byte *)unaff_r7[0xb];
        if ((int)((uint)*pbVar27 << 0x1f) < 0) {
          uVar17 = *(uint *)(pbVar27 + 4);
          iVar3 = *(int *)(pbVar27 + 8);
        }
        else {
          uVar17 = (uint)(*pbVar27 >> 1);
          iVar3 = unaff_r7[0xb] + 1;
        }
        iVar3 = FUN_0c4de168(pbVar18,iVar3,uVar17);
        if (iVar3 < 0) {
          piVar19 = (int *)unaff_r7[0xb];
          iVar3 = piVar19[1];
          iVar7 = piVar19[2];
          *piVar24 = *piVar19;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          iVar3 = *(int *)(pbVar22 + 0x10);
          iVar7 = *(int *)(pbVar22 + 0x14);
          *piVar19 = *(int *)pbVar18;
          piVar19[1] = iVar3;
          piVar19[2] = iVar7;
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar18 = *piVar24;
          *(int *)(pbVar22 + 0x10) = iVar3;
          *(int *)(pbVar22 + 0x14) = iVar7;
        }
      }
    }
    iVar3 = unaff_r7[0xb];
    uVar17 = (uint)*(byte *)(iVar3 + 0x24);
    bVar31 = (*(byte *)(iVar3 + 0x24) & 1) != 0;
    if (bVar31) {
      uVar17 = *(uint *)(iVar3 + 0x28);
      iVar3 = *(int *)(iVar3 + 0x2c);
    }
    else {
      iVar3 = iVar3 + 0x25;
    }
    iVar7 = unaff_r7[10];
    if (!bVar31) {
      uVar17 = uVar17 >> 1;
    }
    bVar1 = *(byte *)(iVar7 + -0xc);
    bVar31 = (bVar1 & 1) == 0;
    if (bVar31) {
      bVar1 = bVar1 >> 1;
    }
    uVar12 = (uint)bVar1;
    if (bVar31) {
      iVar7 = iVar7 + -0xb;
    }
    else {
      uVar12 = *(uint *)(iVar7 + -8);
      iVar7 = *(int *)(iVar7 + -4);
    }
    uVar10 = uVar17;
    if (uVar12 <= uVar17) {
      uVar10 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(iVar7,iVar3,uVar10);
    if (iVar3 == 0) {
      if (uVar17 <= uVar12) {
        return;
      }
    }
    else if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar22 + 0x28);
    iVar7 = *(int *)(pbVar22 + 0x2c);
    piVar24 = unaff_r7 + 0xf;
    *piVar24 = *(int *)pbVar11;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    iVar4 = unaff_r7[10];
    uVar5 = *(undefined4 *)(iVar4 + -8);
    uVar8 = *(undefined4 *)(iVar4 + -4);
    *(int *)pbVar11 = *(int *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar22 + 0x28) = uVar5;
    *(undefined4 *)(pbVar22 + 0x2c) = uVar8;
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)(iVar4 + -0xc) = *piVar24;
    *(int *)(iVar4 + -8) = iVar3;
    *(int *)(iVar4 + -4) = iVar7;
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    else {
      uVar17 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
      iVar3 = unaff_r7[0xb] + 0x19;
    }
    iVar3 = FUN_0c4de168(pbVar11,iVar3,uVar17);
    if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar22 + 0x1c);
    iVar7 = *(int *)(pbVar22 + 0x20);
    *piVar24 = *(int *)pbVar29;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar29 = *(undefined4 *)pbVar11;
    *(undefined4 *)(pbVar22 + 0x1c) = *(undefined4 *)(pbVar22 + 0x28);
    *(undefined4 *)(pbVar22 + 0x20) = *(undefined4 *)(pbVar22 + 0x2c);
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar11 = *piVar24;
    *(int *)(pbVar22 + 0x28) = iVar3;
    *(int *)(pbVar22 + 0x2c) = iVar7;
    iVar3 = unaff_r7[0xb];
    if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar3 + 0x10);
      iVar7 = *(int *)(iVar3 + 0x14);
    }
    else {
      iVar7 = iVar3 + 0xd;
      uVar17 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
    }
    iVar3 = FUN_0c4de168(pbVar29,iVar7,uVar17);
    if (-1 < iVar3) {
      return;
    }
    iVar3 = *(int *)(pbVar22 + 0x10);
    iVar7 = *(int *)(pbVar22 + 0x14);
    *piVar24 = *(int *)pbVar18;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    *(undefined4 *)pbVar18 = *(undefined4 *)pbVar29;
    *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
    *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *(int *)pbVar29 = *piVar24;
    *(int *)(pbVar22 + 0x1c) = iVar3;
    *(int *)(pbVar22 + 0x20) = iVar7;
    pbVar22 = (byte *)unaff_r7[0xb];
    if ((int)((uint)*pbVar22 << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar22 + 4);
      pbVar11 = *(byte **)(pbVar22 + 8);
    }
    else {
      pbVar11 = pbVar22 + 1;
      uVar17 = (uint)(*pbVar22 >> 1);
    }
    goto LAB_0c4def34;
  default:
    if (0x114 < iVar3) {
      if (unaff_r11 != 0) {
        iVar7 = (uVar17 & 0xfffffffe) + ((int)uVar17 >> 1);
        pbVar22 = (byte *)unaff_r7[0xb];
        unaff_r7[8] = iVar7 * 4;
        bVar2 = pbVar22[iVar7 * 4];
        bVar1 = *pbVar22;
        unaff_r11 = unaff_r11 + -1;
        pbVar11 = pbVar22 + iVar7 * 4;
        unaff_r7[6] = unaff_r7[10] + -0xc;
        if (iVar3 < 0x601) {
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
            pbVar22 = pbVar11 + 1;
          }
          else {
            uVar17 = *(uint *)(pbVar11 + 4);
            pbVar22 = *(byte **)(pbVar11 + 8);
          }
          piVar24 = (int *)unaff_r7[0xb];
          iVar3 = FUN_0c4de168(piVar24,pbVar22,uVar17);
          if (iVar3 < 0) {
            if ((bVar1 & 1) == 0) {
              pbVar22 = (byte *)unaff_r7[0xb] + 1;
              uVar12 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar12 = *(uint *)(unaff_r7[0xb] + 4);
              pbVar22 = *(byte **)(unaff_r7[0xb] + 8);
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar22,uVar12);
            piVar19 = unaff_r7 + 0xf;
            if (iVar3 < 0) {
              piVar13 = (int *)unaff_r7[6];
              unaff_r7[5] = unaff_r7[0xb] + 0xd;
              iVar3 = *(int *)(pbVar11 + 4);
              iVar7 = *(int *)(pbVar11 + 8);
              *piVar19 = *(int *)pbVar11;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar7;
              iVar3 = piVar13[1];
              iVar7 = piVar13[2];
              *(int *)pbVar11 = *piVar13;
              *(int *)(pbVar11 + 4) = iVar3;
              *(int *)(pbVar11 + 8) = iVar7;
              iVar3 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar13 = *piVar19;
              piVar13[1] = iVar3;
              piVar13[2] = iVar7;
            }
            else {
              iVar3 = *(int *)(pbVar11 + 4);
              iVar7 = *(int *)(pbVar11 + 8);
              *piVar19 = *(int *)pbVar11;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar7;
              piVar24 = (int *)unaff_r7[0xb];
              unaff_r7[7] = (int)piVar19;
              iVar3 = piVar24[1];
              iVar7 = piVar24[2];
              *(int *)pbVar11 = *piVar24;
              *(int *)(pbVar11 + 4) = iVar3;
              *(int *)(pbVar11 + 8) = iVar7;
              iVar3 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar24 = *piVar19;
              piVar24[1] = iVar3;
              piVar24[2] = iVar7;
              if ((bVar2 & 1) == 0) {
                iVar7 = unaff_r7[0xb] + 1;
              }
              iVar3 = FUN_0c4de168(unaff_r7[6],iVar7,uVar17);
              puVar28 = (undefined4 *)unaff_r7[0xb];
              if (iVar3 < 0) {
                puVar20 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar28 + 0xd;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *puVar20 = *puVar28;
                puVar20[1] = uVar5;
                puVar20[2] = uVar8;
                puVar30 = (undefined4 *)unaff_r7[6];
                uVar5 = puVar30[1];
                uVar8 = puVar30[2];
                *puVar28 = *puVar30;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = puVar20[1];
                uVar8 = puVar20[2];
                *puVar30 = *puVar20;
                puVar30[1] = uVar5;
                puVar30[2] = uVar8;
              }
              else {
                unaff_r7[5] = (int)puVar28 + 0xd;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              pbVar22 = (byte *)unaff_r7[0xb] + 1;
              uVar17 = (uint)(*(byte *)unaff_r7[0xb] >> 1);
            }
            else {
              uVar17 = piVar24[1];
              pbVar22 = (byte *)piVar24[2];
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar22,uVar17);
            if (iVar3 < 0) {
              piVar13 = (int *)unaff_r7[0xb];
              piVar19 = unaff_r7 + 0xf;
              iVar3 = piVar13[1];
              iVar7 = piVar13[2];
              *piVar19 = *piVar13;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar7;
              piVar24 = (int *)unaff_r7[6];
              unaff_r7[7] = (int)piVar19;
              iVar3 = piVar24[1];
              iVar7 = piVar24[2];
              *piVar13 = *piVar24;
              piVar13[1] = iVar3;
              piVar13[2] = iVar7;
              iVar3 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar24 = *piVar19;
              piVar24[1] = iVar3;
              piVar24[2] = iVar7;
              iVar3 = unaff_r7[0xb];
              if ((int)((uint)*pbVar11 << 0x1f) < 0) {
                uVar17 = *(uint *)(pbVar11 + 4);
                pbVar22 = *(byte **)(pbVar11 + 8);
              }
              else {
                uVar17 = (uint)(*pbVar11 >> 1);
                pbVar22 = pbVar11 + 1;
              }
              iVar7 = FUN_0c4de168(iVar3,pbVar22,uVar17);
              if (iVar7 < 0) {
                puVar28 = (undefined4 *)unaff_r7[0xb];
                puVar20 = (undefined4 *)unaff_r7[7];
                unaff_r7[5] = (int)puVar28 + 0xd;
                uVar5 = *(undefined4 *)(pbVar11 + 4);
                uVar8 = *(undefined4 *)(pbVar11 + 8);
                *puVar20 = *(undefined4 *)pbVar11;
                puVar20[1] = uVar5;
                puVar20[2] = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *(undefined4 *)pbVar11 = *puVar28;
                *(undefined4 *)(pbVar11 + 4) = uVar5;
                *(undefined4 *)(pbVar11 + 8) = uVar8;
                uVar5 = puVar20[1];
                uVar8 = puVar20[2];
                *puVar28 = *puVar20;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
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
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            iVar3 = unaff_r7[0xb] + 1;
          }
          else {
            uVar17 = *(uint *)(pbVar22 + 4);
            iVar3 = *(int *)(pbVar22 + 8);
          }
          iVar3 = FUN_0c4de168(pbVar11,iVar3,uVar17);
          if (iVar3 < 0) {
            if ((bVar2 & 1) == 0) {
              pbVar22 = pbVar11 + 1;
              uVar12 = (uint)(*pbVar11 >> 1);
            }
            else {
              uVar12 = *(uint *)(pbVar11 + 4);
              pbVar22 = *(byte **)(pbVar11 + 8);
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar22,uVar12);
            piVar24 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar24;
            if (iVar3 < 0) {
              piVar19 = (int *)unaff_r7[0xb];
              piVar13 = (int *)unaff_r7[6];
              iVar3 = piVar19[1];
              iVar7 = piVar19[2];
              *piVar24 = *piVar19;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar7;
              iVar3 = piVar13[1];
              iVar7 = piVar13[2];
              *piVar19 = *piVar13;
              piVar19[1] = iVar3;
              piVar19[2] = iVar7;
              iVar3 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar13 = *piVar24;
              piVar13[1] = iVar3;
              piVar13[2] = iVar7;
            }
            else {
              piVar19 = (int *)unaff_r7[0xb];
              iVar3 = piVar19[1];
              iVar7 = piVar19[2];
              *piVar24 = *piVar19;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar7;
              iVar3 = *(int *)(pbVar11 + 4);
              iVar7 = *(int *)(pbVar11 + 8);
              *piVar19 = *(int *)pbVar11;
              piVar19[1] = iVar3;
              piVar19[2] = iVar7;
              iVar3 = unaff_r7[0x10];
              pbVar22 = (byte *)unaff_r7[0x11];
              *(int *)pbVar11 = *piVar24;
              *(int *)(pbVar11 + 4) = iVar3;
              *(byte **)(pbVar11 + 8) = pbVar22;
              if ((bVar1 & 1) == 0) {
                pbVar22 = pbVar11 + 1;
              }
              iVar3 = FUN_0c4de168(unaff_r7[6],pbVar22,uVar17);
              if (iVar3 < 0) {
                uVar5 = *(undefined4 *)(pbVar11 + 4);
                uVar8 = *(undefined4 *)(pbVar11 + 8);
                puVar28 = (undefined4 *)unaff_r7[7];
                puVar20 = (undefined4 *)unaff_r7[6];
                *puVar28 = *(undefined4 *)pbVar11;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = puVar20[1];
                uVar8 = puVar20[2];
                *(undefined4 *)pbVar11 = *puVar20;
                *(undefined4 *)(pbVar11 + 4) = uVar5;
                *(undefined4 *)(pbVar11 + 8) = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *puVar20 = *puVar28;
                puVar20[1] = uVar5;
                puVar20[2] = uVar8;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              pbVar22 = pbVar11 + 1;
              uVar17 = (uint)(*pbVar11 >> 1);
            }
            else {
              uVar17 = *(uint *)(pbVar11 + 4);
              pbVar22 = *(byte **)(pbVar11 + 8);
            }
            iVar3 = FUN_0c4de168(unaff_r7[6],pbVar22,uVar17);
            piVar24 = unaff_r7 + 0xf;
            unaff_r7[7] = (int)piVar24;
            if (iVar3 < 0) {
              iVar3 = *(int *)(pbVar11 + 4);
              iVar7 = *(int *)(pbVar11 + 8);
              *piVar24 = *(int *)pbVar11;
              unaff_r7[0x10] = iVar3;
              unaff_r7[0x11] = iVar7;
              piVar19 = (int *)unaff_r7[6];
              iVar3 = piVar19[1];
              iVar7 = piVar19[2];
              *(int *)pbVar11 = *piVar19;
              *(int *)(pbVar11 + 4) = iVar3;
              *(int *)(pbVar11 + 8) = iVar7;
              iVar3 = unaff_r7[0x10];
              iVar7 = unaff_r7[0x11];
              *piVar19 = *piVar24;
              piVar19[1] = iVar3;
              piVar19[2] = iVar7;
              pbVar22 = (byte *)unaff_r7[0xb];
              if ((int)((uint)*pbVar22 << 0x1f) < 0) {
                uVar17 = *(uint *)(pbVar22 + 4);
                iVar3 = *(int *)(pbVar22 + 8);
              }
              else {
                uVar17 = (uint)(*pbVar22 >> 1);
                iVar3 = unaff_r7[0xb] + 1;
              }
              iVar3 = FUN_0c4de168(pbVar11,iVar3,uVar17);
              if (iVar3 < 0) {
                puVar28 = (undefined4 *)unaff_r7[0xb];
                puVar20 = (undefined4 *)unaff_r7[7];
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *puVar20 = *puVar28;
                puVar20[1] = uVar5;
                puVar20[2] = uVar8;
                uVar5 = *(undefined4 *)(pbVar11 + 4);
                uVar8 = *(undefined4 *)(pbVar11 + 8);
                *puVar28 = *(undefined4 *)pbVar11;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = puVar20[1];
                uVar8 = puVar20[2];
                *(undefined4 *)pbVar11 = *puVar20;
                *(undefined4 *)(pbVar11 + 4) = uVar5;
                *(undefined4 *)(pbVar11 + 8) = uVar8;
              }
            }
          }
          iVar7 = unaff_r7[0xb];
          bVar1 = *(byte *)(iVar7 + 0xc);
          iVar3 = unaff_r7[10];
          pbVar22 = (byte *)(unaff_r7[8] + -0xc + iVar7);
          puVar28 = (undefined4 *)(iVar3 + -0x18);
          unaff_r7[4] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            iVar4 = unaff_r7[0xb] + 0xd;
            unaff_r7[5] = iVar4;
          }
          else {
            uVar17 = *(uint *)(iVar7 + 0x10);
            iVar4 = *(int *)(iVar7 + 0x14);
            unaff_r7[5] = iVar7 + 0xd;
          }
          iVar7 = FUN_0c4de168(pbVar22,iVar4,uVar17);
          bVar1 = *pbVar22;
          if (iVar7 < 0) {
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
              pbVar27 = pbVar22 + 1;
            }
            else {
              uVar12 = *(uint *)(pbVar22 + 4);
              pbVar27 = *(byte **)(pbVar22 + 8);
            }
            iVar7 = FUN_0c4de168(puVar28,pbVar27,uVar12);
            iVar4 = unaff_r7[0xb];
            puVar30 = (undefined4 *)unaff_r7[7];
            puVar20 = (undefined4 *)(iVar4 + 0xc);
            uVar5 = *(undefined4 *)(iVar4 + 0x10);
            uVar8 = *(undefined4 *)(iVar4 + 0x14);
            *puVar30 = *puVar20;
            puVar30[1] = uVar5;
            puVar30[2] = uVar8;
            if (iVar7 < 0) {
              uVar5 = *(undefined4 *)(iVar3 + -0x14);
              uVar8 = *(undefined4 *)(iVar3 + -0x10);
              *puVar20 = *puVar28;
              *(undefined4 *)(iVar4 + 0x10) = uVar5;
              *(undefined4 *)(iVar4 + 0x14) = uVar8;
              uVar5 = puVar30[1];
              uVar8 = puVar30[2];
              *puVar28 = *puVar30;
              *(undefined4 *)(iVar3 + -0x14) = uVar5;
              *(undefined4 *)(iVar3 + -0x10) = uVar8;
            }
            else {
              uVar5 = *(undefined4 *)(pbVar22 + 4);
              uVar8 = *(undefined4 *)(pbVar22 + 8);
              *puVar20 = *(undefined4 *)pbVar22;
              *(undefined4 *)(iVar4 + 0x10) = uVar5;
              *(undefined4 *)(iVar4 + 0x14) = uVar8;
              uVar5 = puVar30[1];
              pbVar27 = (byte *)puVar30[2];
              iVar7 = unaff_r7[4];
              *(undefined4 *)pbVar22 = *puVar30;
              *(undefined4 *)(pbVar22 + 4) = uVar5;
              *(byte **)(pbVar22 + 8) = pbVar27;
              if (iVar7 == 0) {
                pbVar27 = pbVar22 + 1;
              }
              iVar7 = FUN_0c4de168(puVar28,pbVar27,uVar17);
              if (iVar7 < 0) {
                uVar5 = *(undefined4 *)(pbVar22 + 4);
                uVar8 = *(undefined4 *)(pbVar22 + 8);
                puVar20 = (undefined4 *)unaff_r7[7];
                *puVar20 = *(undefined4 *)pbVar22;
                puVar20[1] = uVar5;
                puVar20[2] = uVar8;
                uVar5 = *(undefined4 *)(iVar3 + -0x14);
                uVar8 = *(undefined4 *)(iVar3 + -0x10);
                *(undefined4 *)pbVar22 = *puVar28;
                *(undefined4 *)(pbVar22 + 4) = uVar5;
                *(undefined4 *)(pbVar22 + 8) = uVar8;
                uVar5 = puVar20[1];
                uVar8 = puVar20[2];
                *puVar28 = *puVar20;
                *(undefined4 *)(iVar3 + -0x14) = uVar5;
                *(undefined4 *)(iVar3 + -0x10) = uVar8;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
              pbVar27 = pbVar22 + 1;
            }
            else {
              uVar17 = *(uint *)(pbVar22 + 4);
              pbVar27 = *(byte **)(pbVar22 + 8);
            }
            iVar7 = FUN_0c4de168(puVar28,pbVar27,uVar17);
            if (iVar7 < 0) {
              puVar20 = (undefined4 *)unaff_r7[7];
              uVar5 = *(undefined4 *)(pbVar22 + 4);
              uVar8 = *(undefined4 *)(pbVar22 + 8);
              *puVar20 = *(undefined4 *)pbVar22;
              puVar20[1] = uVar5;
              puVar20[2] = uVar8;
              uVar5 = *(undefined4 *)(iVar3 + -0x14);
              uVar8 = *(undefined4 *)(iVar3 + -0x10);
              *(undefined4 *)pbVar22 = *puVar28;
              *(undefined4 *)(pbVar22 + 4) = uVar5;
              *(undefined4 *)(pbVar22 + 8) = uVar8;
              uVar5 = puVar20[1];
              uVar8 = puVar20[2];
              *puVar28 = *puVar20;
              *(undefined4 *)(iVar3 + -0x14) = uVar5;
              *(undefined4 *)(iVar3 + -0x10) = uVar8;
              iVar3 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
                uVar17 = *(uint *)(iVar3 + 0x10);
                iVar7 = *(int *)(iVar3 + 0x14);
              }
              else {
                iVar7 = unaff_r7[5];
                uVar17 = (uint)(*(byte *)(iVar3 + 0xc) >> 1);
              }
              iVar3 = FUN_0c4de168(pbVar22,iVar7,uVar17);
              if (iVar3 < 0) {
                iVar3 = unaff_r7[0xb];
                puVar28 = (undefined4 *)unaff_r7[7];
                uVar5 = *(undefined4 *)(iVar3 + 0x10);
                uVar8 = *(undefined4 *)(iVar3 + 0x14);
                *puVar28 = *(undefined4 *)(iVar3 + 0xc);
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = *(undefined4 *)(pbVar22 + 4);
                uVar8 = *(undefined4 *)(pbVar22 + 8);
                *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)pbVar22;
                *(undefined4 *)(iVar3 + 0x10) = uVar5;
                *(undefined4 *)(iVar3 + 0x14) = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *(undefined4 *)pbVar22 = *puVar28;
                *(undefined4 *)(pbVar22 + 4) = uVar5;
                *(undefined4 *)(pbVar22 + 8) = uVar8;
              }
            }
          }
          iVar3 = unaff_r7[0xb];
          bVar1 = *(byte *)(iVar3 + 0x18);
          pbVar27 = (byte *)(unaff_r7[8] + 0xc + iVar3);
          unaff_r7[8] = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            iVar3 = unaff_r7[0xb] + 0x19;
          }
          else {
            uVar17 = *(uint *)(iVar3 + 0x1c);
            iVar3 = *(int *)(iVar3 + 0x20);
          }
          unaff_r7[4] = unaff_r7[10] + -0x24;
          iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar17);
          bVar1 = *pbVar27;
          iVar7 = unaff_r7[4];
          if (iVar3 < 0) {
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
              pbVar29 = pbVar27 + 1;
            }
            else {
              uVar12 = *(uint *)(pbVar27 + 4);
              pbVar29 = *(byte **)(pbVar27 + 8);
            }
            unaff_r7[4] = iVar7;
            iVar3 = FUN_0c4de168(iVar7,pbVar29,uVar12);
            iVar7 = unaff_r7[0xb];
            puVar20 = (undefined4 *)unaff_r7[7];
            puVar30 = (undefined4 *)(iVar7 + 0x18);
            puVar28 = (undefined4 *)unaff_r7[4];
            uVar5 = *(undefined4 *)(iVar7 + 0x1c);
            uVar8 = *(undefined4 *)(iVar7 + 0x20);
            *puVar20 = *puVar30;
            puVar20[1] = uVar5;
            puVar20[2] = uVar8;
            if (iVar3 < 0) {
              uVar5 = puVar28[1];
              uVar8 = puVar28[2];
              *puVar30 = *puVar28;
              *(undefined4 *)(iVar7 + 0x1c) = uVar5;
              *(undefined4 *)(iVar7 + 0x20) = uVar8;
              uVar5 = puVar20[1];
              uVar8 = puVar20[2];
              *puVar28 = *puVar20;
              puVar28[1] = uVar5;
              puVar28[2] = uVar8;
            }
            else {
              uVar5 = *(undefined4 *)(pbVar27 + 4);
              uVar8 = *(undefined4 *)(pbVar27 + 8);
              *puVar30 = *(undefined4 *)pbVar27;
              *(undefined4 *)(iVar7 + 0x1c) = uVar5;
              *(undefined4 *)(iVar7 + 0x20) = uVar8;
              uVar5 = puVar20[1];
              pbVar29 = (byte *)puVar20[2];
              *(undefined4 *)pbVar27 = *puVar20;
              *(undefined4 *)(pbVar27 + 4) = uVar5;
              *(byte **)(pbVar27 + 8) = pbVar29;
              if (unaff_r7[8] == 0) {
                pbVar29 = pbVar27 + 1;
              }
              unaff_r7[8] = (int)puVar28;
              iVar3 = FUN_0c4de168(puVar28,pbVar29,uVar17);
              puVar28 = (undefined4 *)unaff_r7[8];
              if (iVar3 < 0) {
                uVar5 = *(undefined4 *)(pbVar27 + 4);
                uVar8 = *(undefined4 *)(pbVar27 + 8);
                puVar20 = (undefined4 *)unaff_r7[7];
                *puVar20 = *(undefined4 *)pbVar27;
                puVar20[1] = uVar5;
                puVar20[2] = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *(undefined4 *)pbVar27 = *puVar28;
                *(undefined4 *)(pbVar27 + 4) = uVar5;
                *(undefined4 *)(pbVar27 + 8) = uVar8;
                uVar5 = puVar20[1];
                uVar8 = puVar20[2];
                *puVar28 = *puVar20;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
              }
            }
          }
          else {
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
              pbVar29 = pbVar27 + 1;
            }
            else {
              uVar17 = *(uint *)(pbVar27 + 4);
              pbVar29 = *(byte **)(pbVar27 + 8);
            }
            unaff_r7[8] = iVar7;
            iVar3 = FUN_0c4de168(iVar7,pbVar29,uVar17);
            if (iVar3 < 0) {
              puVar20 = (undefined4 *)unaff_r7[7];
              uVar5 = *(undefined4 *)(pbVar27 + 4);
              uVar8 = *(undefined4 *)(pbVar27 + 8);
              puVar28 = (undefined4 *)unaff_r7[8];
              *puVar20 = *(undefined4 *)pbVar27;
              puVar20[1] = uVar5;
              puVar20[2] = uVar8;
              uVar5 = puVar28[1];
              uVar8 = puVar28[2];
              *(undefined4 *)pbVar27 = *puVar28;
              *(undefined4 *)(pbVar27 + 4) = uVar5;
              *(undefined4 *)(pbVar27 + 8) = uVar8;
              uVar5 = puVar20[1];
              uVar8 = puVar20[2];
              *puVar28 = *puVar20;
              puVar28[1] = uVar5;
              puVar28[2] = uVar8;
              iVar3 = unaff_r7[0xb];
              if ((int)((uint)*(byte *)(iVar3 + 0x18) << 0x1f) < 0) {
                uVar17 = *(uint *)(iVar3 + 0x1c);
                iVar3 = *(int *)(iVar3 + 0x20);
              }
              else {
                uVar17 = (uint)(*(byte *)(iVar3 + 0x18) >> 1);
                iVar3 = unaff_r7[0xb] + 0x19;
              }
              iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar17);
              if (iVar3 < 0) {
                iVar3 = unaff_r7[0xb];
                puVar28 = (undefined4 *)unaff_r7[7];
                uVar5 = *(undefined4 *)(iVar3 + 0x1c);
                uVar8 = *(undefined4 *)(iVar3 + 0x20);
                *puVar28 = *(undefined4 *)(iVar3 + 0x18);
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = *(undefined4 *)(pbVar27 + 4);
                uVar8 = *(undefined4 *)(pbVar27 + 8);
                *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)pbVar27;
                *(undefined4 *)(iVar3 + 0x1c) = uVar5;
                *(undefined4 *)(iVar3 + 0x20) = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *(undefined4 *)pbVar27 = *puVar28;
                *(undefined4 *)(pbVar27 + 4) = uVar5;
                *(undefined4 *)(pbVar27 + 8) = uVar8;
              }
            }
          }
          bVar1 = *pbVar22;
          piVar24 = (int *)(bVar1 & 1);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            pbVar29 = pbVar22 + 1;
          }
          else {
            uVar17 = *(uint *)(pbVar22 + 4);
            pbVar29 = *(byte **)(pbVar22 + 8);
          }
          iVar3 = FUN_0c4de168(pbVar11,pbVar29,uVar17);
          bVar2 = *pbVar11;
          if (iVar3 < 0) {
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar11 + 1;
            }
            else {
              uVar12 = *(uint *)(pbVar11 + 4);
              pbVar29 = *(byte **)(pbVar11 + 8);
            }
            iVar3 = FUN_0c4de168(pbVar27,pbVar29,uVar12);
            puVar28 = (undefined4 *)unaff_r7[7];
            uVar5 = *(undefined4 *)(pbVar22 + 4);
            uVar8 = *(undefined4 *)(pbVar22 + 8);
            *puVar28 = *(undefined4 *)pbVar22;
            puVar28[1] = uVar5;
            puVar28[2] = uVar8;
            if (iVar3 < 0) {
              uVar5 = *(undefined4 *)(pbVar27 + 4);
              uVar8 = *(undefined4 *)(pbVar27 + 8);
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar27;
              *(undefined4 *)(pbVar22 + 4) = uVar5;
              *(undefined4 *)(pbVar22 + 8) = uVar8;
              uVar5 = puVar28[1];
              uVar8 = puVar28[2];
              *(undefined4 *)pbVar27 = *puVar28;
              *(undefined4 *)(pbVar27 + 4) = uVar5;
              *(undefined4 *)(pbVar27 + 8) = uVar8;
            }
            else {
              uVar5 = *(undefined4 *)(pbVar11 + 4);
              uVar8 = *(undefined4 *)(pbVar11 + 8);
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar11;
              *(undefined4 *)(pbVar22 + 4) = uVar5;
              *(undefined4 *)(pbVar22 + 8) = uVar8;
              uVar5 = puVar28[1];
              pbVar22 = (byte *)puVar28[2];
              *(undefined4 *)pbVar11 = *puVar28;
              *(undefined4 *)(pbVar11 + 4) = uVar5;
              *(byte **)(pbVar11 + 8) = pbVar22;
              if ((bVar1 & 1) == 0) {
                pbVar22 = pbVar11 + 1;
              }
              iVar3 = FUN_0c4de168(pbVar27,pbVar22,uVar17);
              if (iVar3 < 0) {
                uVar5 = *(undefined4 *)(pbVar11 + 4);
                uVar8 = *(undefined4 *)(pbVar11 + 8);
                puVar28 = (undefined4 *)unaff_r7[7];
                *puVar28 = *(undefined4 *)pbVar11;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = *(undefined4 *)(pbVar27 + 4);
                uVar8 = *(undefined4 *)(pbVar27 + 8);
                *(undefined4 *)pbVar11 = *(undefined4 *)pbVar27;
                *(undefined4 *)(pbVar11 + 4) = uVar5;
                *(undefined4 *)(pbVar11 + 8) = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *(undefined4 *)pbVar27 = *puVar28;
                *(undefined4 *)(pbVar27 + 4) = uVar5;
                *(undefined4 *)(pbVar27 + 8) = uVar8;
              }
            }
          }
          else {
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
              pbVar29 = pbVar11 + 1;
            }
            else {
              uVar17 = *(uint *)(pbVar11 + 4);
              pbVar29 = *(byte **)(pbVar11 + 8);
            }
            iVar3 = FUN_0c4de168(pbVar27,pbVar29,uVar17);
            if (iVar3 < 0) {
              puVar28 = (undefined4 *)unaff_r7[7];
              uVar5 = *(undefined4 *)(pbVar11 + 4);
              uVar8 = *(undefined4 *)(pbVar11 + 8);
              *puVar28 = *(undefined4 *)pbVar11;
              puVar28[1] = uVar5;
              puVar28[2] = uVar8;
              uVar5 = *(undefined4 *)(pbVar27 + 4);
              uVar8 = *(undefined4 *)(pbVar27 + 8);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar27;
              *(undefined4 *)(pbVar11 + 4) = uVar5;
              *(undefined4 *)(pbVar11 + 8) = uVar8;
              uVar5 = puVar28[1];
              uVar8 = puVar28[2];
              *(undefined4 *)pbVar27 = *puVar28;
              *(undefined4 *)(pbVar27 + 4) = uVar5;
              *(undefined4 *)(pbVar27 + 8) = uVar8;
              if ((int)((uint)*pbVar22 << 0x1f) < 0) {
                uVar17 = *(uint *)(pbVar22 + 4);
                pbVar27 = *(byte **)(pbVar22 + 8);
              }
              else {
                uVar17 = (uint)(*pbVar22 >> 1);
                pbVar27 = pbVar22 + 1;
              }
              iVar3 = FUN_0c4de168(pbVar11,pbVar27,uVar17);
              if (iVar3 < 0) {
                uVar5 = *(undefined4 *)(pbVar22 + 4);
                uVar8 = *(undefined4 *)(pbVar22 + 8);
                puVar28 = (undefined4 *)unaff_r7[7];
                *puVar28 = *(undefined4 *)pbVar22;
                puVar28[1] = uVar5;
                puVar28[2] = uVar8;
                uVar5 = *(undefined4 *)(pbVar11 + 4);
                uVar8 = *(undefined4 *)(pbVar11 + 8);
                *(undefined4 *)pbVar22 = *(undefined4 *)pbVar11;
                *(undefined4 *)(pbVar22 + 4) = uVar5;
                *(undefined4 *)(pbVar22 + 8) = uVar8;
                uVar5 = puVar28[1];
                uVar8 = puVar28[2];
                *(undefined4 *)pbVar11 = *puVar28;
                *(undefined4 *)(pbVar11 + 4) = uVar5;
                *(undefined4 *)(pbVar11 + 8) = uVar8;
              }
            }
          }
          puVar28 = (undefined4 *)unaff_r7[0xb];
          puVar20 = (undefined4 *)unaff_r7[7];
          uVar5 = puVar28[1];
          uVar8 = puVar28[2];
          *puVar20 = *puVar28;
          puVar20[1] = uVar5;
          puVar20[2] = uVar8;
          uVar5 = *(undefined4 *)(pbVar11 + 4);
          uVar8 = *(undefined4 *)(pbVar11 + 8);
          *puVar28 = *(undefined4 *)pbVar11;
          puVar28[1] = uVar5;
          puVar28[2] = uVar8;
          uVar5 = puVar20[1];
          uVar8 = puVar20[2];
          *(undefined4 *)pbVar11 = *puVar20;
          *(undefined4 *)(pbVar11 + 4) = uVar5;
          *(undefined4 *)(pbVar11 + 8) = uVar8;
        }
        if (unaff_r7[9] == 0) {
          pbVar22 = (byte *)unaff_r7[0xb];
          if ((int)((uint)*pbVar22 << 0x1f) < 0) {
            uVar17 = *(uint *)(pbVar22 + 4);
            iVar3 = *(int *)(pbVar22 + 8);
          }
          else {
            uVar17 = (uint)(*pbVar22 >> 1);
            iVar3 = unaff_r7[0xb] + 1;
          }
          iVar3 = FUN_0c4de168(pbVar22 + -0xc,iVar3,uVar17);
          if (iVar3 < 0) goto LAB_0c4df54e;
          piVar19 = (int *)unaff_r7[0xb];
          iVar3 = *piVar19;
          iVar7 = piVar19[1];
          iVar4 = piVar19[2];
          *piVar19 = 0;
          piVar19[1] = 0;
          piVar19[2] = 0;
          unaff_r7[0xc] = iVar3;
          unaff_r7[0xd] = iVar7;
          unaff_r7[0xe] = iVar4;
          bVar1 = *(byte *)(unaff_r7[10] + -0xc);
          unaff_r7[2] = (int)(unaff_r7 + 0xc);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            uVar17 = *(uint *)(unaff_r7[10] + -8);
            iVar3 = *(int *)(unaff_r7[10] + -4);
          }
          else {
            uVar17 = (uint)(bVar1 >> 1);
            iVar3 = unaff_r7[10] + -0xb;
          }
          iVar3 = FUN_0c4de168(unaff_r7[2],iVar3,uVar17);
          if (iVar3 < 0) {
            bVar1 = *(byte *)(unaff_r7 + 0xc);
            bVar31 = (bVar1 & 1) != 0;
            piVar19 = (int *)(uint)(bVar1 >> 1);
            piVar13 = (int *)unaff_r7[0xd];
            iVar3 = (int)unaff_r7 + 0x31;
            if (bVar31) {
              iVar3 = unaff_r7[0xe];
              piVar19 = piVar24;
            }
            iVar7 = unaff_r7[5];
            if (bVar31) {
              piVar19 = piVar13;
            }
            unaff_r7[5] = unaff_r7[0xe];
            unaff_r7[6] = (int)unaff_r7 + 0x31;
            unaff_r7[7] = unaff_r11;
            unaff_r7[8] = iVar3;
            unaff_r7[4] = (uint)bVar1;
            pbVar11 = (byte *)unaff_r7[0xb];
            do {
              pbVar27 = pbVar11 + 0xc;
              if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
                piVar24 = *(int **)(iVar7 + 3);
                iVar3 = *(int *)(iVar7 + 7);
              }
              else {
                piVar24 = (int *)(uint)(pbVar11[0xc] >> 1);
                iVar3 = iVar7;
              }
              piVar15 = piVar24;
              if (piVar19 <= piVar24) {
                piVar15 = piVar19;
              }
              iVar3 = FUN_0ca4ed90(unaff_r7[8],iVar3,piVar15);
              if (iVar3 == 0) {
                if (piVar19 < piVar24) goto LAB_0c4dffc4;
              }
              else if (iVar3 < 0) goto LAB_0c4dffc4;
              iVar7 = iVar7 + 0xc;
              pbVar11 = pbVar27;
            } while( true );
          }
          pbVar22 = (byte *)unaff_r7[5];
          pbVar27 = (byte *)unaff_r7[0xb];
          do {
            pbVar11 = pbVar27;
            pbVar27 = pbVar11 + 0xc;
            if ((byte *)unaff_r7[10] <= pbVar27) goto LAB_0c4dffd6;
            if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(pbVar22 + 3);
              pbVar29 = *(byte **)(pbVar22 + 7);
            }
            else {
              uVar17 = (uint)(*pbVar27 >> 1);
              pbVar29 = pbVar22;
            }
            iVar3 = FUN_0c4de168(unaff_r7[2],pbVar29,uVar17);
            pbVar22 = pbVar22 + 0xc;
          } while (-1 < iVar3);
          uVar17 = (uint)*(byte *)(unaff_r7 + 0xc);
          pbVar29 = (byte *)((int)unaff_r7 + 0x31);
          piVar13 = (int *)unaff_r7[0xd];
          pbVar22 = (byte *)unaff_r7[0xe];
          goto LAB_0c4e1172;
        }
LAB_0c4df54e:
        pbVar11 = (byte *)unaff_r7[0xb];
        iVar3 = *(int *)(pbVar11 + 4);
        iVar7 = *(int *)(pbVar11 + 8);
        unaff_r7[0xc] = *(int *)pbVar11;
        unaff_r7[0xd] = iVar3;
        unaff_r7[0xe] = iVar7;
        bVar1 = *(byte *)(unaff_r7 + 0xc);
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
        uVar17 = (uint)(bVar1 >> 1);
        if ((bVar1 & 1) != 0) {
          uVar17 = uVar12;
          iVar3 = unaff_r7[0xe];
        }
        pbVar22 = (byte *)unaff_r7[5];
        unaff_r7[2] = (int)(unaff_r7 + 0xc);
        unaff_r7[3] = (int)pbVar22;
        unaff_r7[8] = iVar3;
        do {
          while( true ) {
            pbVar27 = pbVar11;
            if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar22 + 3);
              pbVar11 = *(byte **)(pbVar22 + 7);
            }
            else {
              uVar12 = (uint)(pbVar27[0xc] >> 1);
              pbVar11 = pbVar22;
            }
            uVar10 = uVar17;
            if (uVar12 <= uVar17) {
              uVar10 = uVar12;
            }
            iVar3 = FUN_0ca4ed90(pbVar11,unaff_r7[8],uVar10);
            pbVar11 = pbVar27 + 0xc;
            if (iVar3 != 0) break;
            if (uVar17 <= uVar12) goto LAB_0c4df5c6;
            pbVar22 = pbVar22 + 0xc;
          }
          pbVar22 = pbVar22 + 0xc;
        } while (iVar3 < 0);
LAB_0c4df5c6:
        unaff_r7[4] = (int)pbVar27;
        if ((byte *)unaff_r7[0xb] != pbVar27) {
          iVar3 = unaff_r7[10] + -0xb;
          do {
            if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
              uVar12 = *(uint *)(iVar3 + 3);
              iVar7 = *(int *)(iVar3 + 7);
            }
            else {
              uVar12 = (uint)(*(byte *)(iVar3 + -1) >> 1);
              iVar7 = iVar3;
            }
            uVar10 = uVar17;
            if (uVar12 <= uVar17) {
              uVar10 = uVar12;
            }
            iVar7 = FUN_0ca4ed90(iVar7,unaff_r7[8],uVar10);
            pbVar27 = (byte *)(iVar3 + -1);
            if (iVar7 == 0) {
              if (uVar12 < uVar17) goto LAB_0c4e0106;
            }
            else if (iVar7 < 0) goto LAB_0c4e0106;
            iVar3 = iVar3 + -0xc;
          } while( true );
        }
        pbVar27 = (byte *)unaff_r7[10];
        do {
          if (pbVar27 <= pbVar11) {
            unaff_r7[8] = (int)pbVar11;
            goto LAB_0c4e00ae;
          }
          pbVar27 = pbVar27 + -0xc;
          iVar3 = FUN_0c4de168(pbVar27,unaff_r7[8],uVar17);
        } while (-1 < iVar3);
        if (pbVar11 < pbVar27) goto LAB_0c4e0110;
        unaff_r7[8] = (int)pbVar11;
        goto LAB_0c4e01d0;
      }
      if (unaff_r7[10] == unaff_r7[0xb]) {
        return;
      }
      uVar12 = uVar17 - 2;
      unaff_r7[9] = (int)uVar12 >> 1;
      unaff_r7[6] = uVar12;
      pbVar22 = (byte *)(unaff_r7[0xb] + ((uVar12 & 0xfffffffe) + ((int)uVar12 >> 1)) * 4);
      goto LAB_0c4df6de;
    }
    piVar24 = (int *)unaff_r7[10];
    if (unaff_r7[9] == 0) {
      piVar19 = (int *)unaff_r7[0xb];
      if (piVar24 == piVar19) {
        return;
      }
      piVar13 = piVar19 + 3;
      if (piVar24 == piVar13) {
        return;
      }
      iVar3 = unaff_r7[9];
      puVar26 = (undefined1 *)((int)piVar19 + 1);
      piVar24 = unaff_r7 + 0xf;
      do {
        if ((int)((uint)(byte)puVar26[-1] << 0x1f) < 0) {
          uVar17 = *(uint *)(puVar26 + 3);
          puVar21 = *(undefined1 **)(puVar26 + 7);
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar13 + -3) >> 1);
          puVar21 = puVar26;
        }
        iVar7 = FUN_0c4de168(piVar13,puVar21,uVar17);
        if (iVar7 < 0) {
          iVar7 = *(int *)(puVar26 + 0xf);
          iVar4 = *(int *)(puVar26 + 0x13);
          *piVar24 = *(int *)(puVar26 + 0xb);
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar4;
          *piVar13 = iVar3;
          piVar13[1] = iVar3;
          piVar13[2] = iVar3;
          puVar21 = (undefined1 *)((int)piVar13 + -0x17);
          piVar19 = piVar13;
          do {
            piVar15 = piVar19;
            piVar19 = piVar15 + -3;
            *(undefined4 *)(puVar21 + 0x17) = *(undefined4 *)(puVar21 + 0xb);
            *(undefined4 *)(puVar21 + 0x1b) = *(undefined4 *)(puVar21 + 0xf);
            *(undefined4 *)(puVar21 + 0x1f) = *(undefined4 *)(puVar21 + 0x13);
            *(char *)piVar19 = (char)iVar3;
            puVar21[0xc] = (char)iVar3;
            if ((int)((uint)(byte)puVar21[-1] << 0x1f) < 0) {
              uVar17 = *(uint *)(puVar21 + 3);
              puVar6 = *(undefined1 **)(puVar21 + 7);
            }
            else {
              uVar17 = (uint)(*(byte *)(piVar15 + -6) >> 1);
              puVar6 = puVar21;
            }
            iVar7 = FUN_0c4de168(piVar24,puVar6,uVar17);
            puVar21 = puVar21 + -0xc;
          } while (iVar7 < 0);
          iVar7 = unaff_r7[0x10];
          iVar4 = unaff_r7[0x11];
          *piVar19 = *piVar24;
          piVar15[-2] = iVar7;
          piVar15[-1] = iVar4;
        }
        piVar13 = piVar13 + 3;
        puVar26 = puVar26 + 0xc;
      } while ((int *)unaff_r7[10] != piVar13);
      return;
    }
    piVar19 = (int *)unaff_r7[0xb];
    if (piVar24 == piVar19) {
      return;
    }
    piVar13 = piVar19 + 3;
    if (piVar24 == piVar13) {
      return;
    }
    puVar26 = (undefined1 *)((int)piVar19 + 1);
    piVar24 = unaff_r7 + 0xf;
    goto LAB_0c4df636;
  }
  uVar17 = *(uint *)(pbVar22 + 4);
  pbVar11 = *(byte **)(pbVar22 + 8);
LAB_0c4def34:
  iVar3 = FUN_0c4de168(pbVar18,pbVar11,uVar17);
  if (-1 < iVar3) {
    return;
  }
  piVar24 = (int *)unaff_r7[0xb];
  iVar3 = piVar24[1];
  iVar7 = piVar24[2];
  unaff_r7[0xf] = *piVar24;
  unaff_r7[0x10] = iVar3;
  unaff_r7[0x11] = iVar7;
  iVar3 = *(int *)(pbVar18 + 4);
  iVar7 = *(int *)(pbVar18 + 8);
  *piVar24 = *(int *)pbVar18;
  piVar24[1] = iVar3;
  piVar24[2] = iVar7;
  iVar3 = unaff_r7[0x10];
  iVar7 = unaff_r7[0x11];
  *(int *)pbVar18 = unaff_r7[0xf];
  *(int *)(pbVar18 + 4) = iVar3;
  *(int *)(pbVar18 + 8) = iVar7;
  return;
LAB_0c4dffc4:
  pbVar29 = (byte *)unaff_r7[6];
  unaff_r11 = unaff_r7[7];
  uVar17 = unaff_r7[4];
  pbVar22 = (byte *)unaff_r7[5];
  if (pbVar27 < (byte *)unaff_r7[10]) {
LAB_0c4e1172:
    if ((uVar17 & 1) == 0) {
      pbVar22 = pbVar29;
      piVar13 = (int *)(uVar17 >> 1);
    }
    unaff_r7[7] = unaff_r11;
    unaff_r7[8] = (int)pbVar22;
    pbVar22 = (byte *)(unaff_r7[10] + -0xb);
    do {
      while( true ) {
        pbVar29 = pbVar22 + -1;
        if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
          piVar24 = *(int **)(pbVar22 + 3);
          pbVar18 = *(byte **)(pbVar22 + 7);
        }
        else {
          piVar24 = (int *)(uint)(pbVar22[-1] >> 1);
          pbVar18 = pbVar22;
        }
        piVar19 = piVar24;
        if (piVar13 <= piVar24) {
          piVar19 = piVar13;
        }
        iVar3 = FUN_0ca4ed90(unaff_r7[8],pbVar18,piVar19);
        if (iVar3 != 0) break;
        if (piVar24 <= piVar13) goto LAB_0c4e11be;
        pbVar22 = pbVar22 + -0xc;
      }
      pbVar22 = pbVar22 + -0xc;
    } while (iVar3 < 0);
LAB_0c4e11be:
    unaff_r11 = unaff_r7[7];
    if (pbVar27 < pbVar29) {
      unaff_r7[7] = (int)(unaff_r7 + 0xf);
      do {
        uVar5 = *(undefined4 *)(pbVar27 + 4);
        uVar8 = *(undefined4 *)(pbVar27 + 8);
        puVar28 = (undefined4 *)unaff_r7[7];
        *puVar28 = *(undefined4 *)pbVar27;
        puVar28[1] = uVar5;
        puVar28[2] = uVar8;
        uVar5 = *(undefined4 *)(pbVar29 + 4);
        uVar8 = *(undefined4 *)(pbVar29 + 8);
        *(undefined4 *)pbVar27 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar27 + 4) = uVar5;
        *(undefined4 *)(pbVar27 + 8) = uVar8;
        uVar5 = puVar28[1];
        uVar8 = puVar28[2];
        *(undefined4 *)pbVar29 = *puVar28;
        *(undefined4 *)(pbVar29 + 4) = uVar5;
        *(undefined4 *)(pbVar29 + 8) = uVar8;
        do {
          while( true ) {
            pbVar11 = pbVar27;
            pbVar27 = pbVar11 + 0xc;
            pbVar22 = pbVar11 + 0xd;
            if ((int)((uint)*pbVar27 << 0x1f) < 0) {
              piVar24 = *(int **)(pbVar11 + 0x10);
              pbVar22 = *(byte **)(pbVar11 + 0x14);
            }
            else {
              piVar24 = (int *)(uint)(*pbVar27 >> 1);
            }
            piVar19 = piVar24;
            if (piVar13 <= piVar24) {
              piVar19 = piVar13;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[8],pbVar22,piVar19);
            if (iVar3 != 0) break;
            if (piVar13 < piVar24) goto LAB_0c4e1300;
          }
        } while (-1 < iVar3);
LAB_0c4e1300:
        unaff_r7[6] = unaff_r11;
        pbVar22 = pbVar29 + -0xb;
        do {
          while( true ) {
            pbVar29 = pbVar22 + -1;
            if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
              piVar24 = *(int **)(pbVar22 + 3);
              pbVar18 = *(byte **)(pbVar22 + 7);
            }
            else {
              piVar24 = (int *)(uint)(pbVar22[-1] >> 1);
              pbVar18 = pbVar22;
            }
            piVar19 = piVar24;
            if (piVar13 <= piVar24) {
              piVar19 = piVar13;
            }
            iVar3 = FUN_0ca4ed90(unaff_r7[8],pbVar18,piVar19);
            if (iVar3 != 0) break;
            if (piVar24 <= piVar13) goto LAB_0c4e1332;
            pbVar22 = pbVar22 + -0xc;
          }
          pbVar22 = pbVar22 + -0xc;
        } while (iVar3 < 0);
LAB_0c4e1332:
        unaff_r11 = unaff_r7[6];
      } while (pbVar27 < pbVar29);
    }
  }
LAB_0c4dffd6:
  if ((byte *)unaff_r7[0xb] == pbVar11) {
    if ((int)((uint)pbVar27[-0xc] << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(pbVar27 + -4),*(uint *)(pbVar27 + -0xc) & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
      FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
    }
    pbVar22 = (byte *)unaff_r7[0xb];
    uVar5 = *(undefined4 *)(pbVar27 + -8);
    uVar8 = *(undefined4 *)(pbVar27 + -4);
    *(undefined4 *)pbVar22 = *(undefined4 *)(pbVar27 + -0xc);
    *(undefined4 *)(pbVar22 + 4) = uVar5;
    *(undefined4 *)(pbVar22 + 8) = uVar8;
  }
  puVar28 = (undefined4 *)unaff_r7[2];
  unaff_r7[0xb] = (int)pbVar27;
  uVar5 = puVar28[1];
  uVar8 = puVar28[2];
  *(undefined4 *)(pbVar27 + -0xc) = *puVar28;
  *(undefined4 *)(pbVar27 + -8) = uVar5;
  *(undefined4 *)(pbVar27 + -4) = uVar8;
  goto LAB_0c4ded70;
LAB_0c4e0106:
  if (pbVar11 < pbVar27) {
LAB_0c4e0110:
    unaff_r7[1] = (int)pbVar27;
    unaff_r7[7] = (int)(unaff_r7 + 0xf);
    pbVar22 = pbVar11;
LAB_0c4e0122:
    puVar28 = (undefined4 *)unaff_r7[7];
    uVar5 = *(undefined4 *)(pbVar22 + 4);
    uVar8 = *(undefined4 *)(pbVar22 + 8);
    *puVar28 = *(undefined4 *)pbVar22;
    puVar28[1] = uVar5;
    puVar28[2] = uVar8;
    uVar5 = *(undefined4 *)(pbVar27 + 4);
    uVar8 = *(undefined4 *)(pbVar27 + 8);
    *(undefined4 *)pbVar22 = *(undefined4 *)pbVar27;
    *(undefined4 *)(pbVar22 + 4) = uVar5;
    *(undefined4 *)(pbVar22 + 8) = uVar8;
    uVar5 = puVar28[1];
    uVar8 = puVar28[2];
    *(undefined4 *)pbVar27 = *puVar28;
    *(undefined4 *)(pbVar27 + 4) = uVar5;
    *(undefined4 *)(pbVar27 + 8) = uVar8;
    unaff_r7[4] = (int)pbVar22;
    pbVar29 = pbVar22;
    do {
      pbVar22 = pbVar29 + 0xc;
      uVar12 = (uint)*pbVar22;
      bVar31 = -1 < (int)(uVar12 << 0x1f);
      if (bVar31) {
        uVar12 = (uint)(*pbVar22 >> 1);
      }
      iVar3 = unaff_r7[4] + 0xd;
      if (!bVar31) {
        uVar12 = *(uint *)(pbVar29 + 0x10);
        iVar3 = *(int *)(pbVar29 + 0x14);
      }
      uVar10 = uVar17;
      if (uVar12 <= uVar17) {
        uVar10 = uVar12;
      }
      iVar3 = FUN_0ca4ed90(iVar3,unaff_r7[8],uVar10);
      if (iVar3 == 0) {
        if (uVar17 <= uVar12) goto LAB_0c4e016e;
      }
      else if (-1 < iVar3) goto LAB_0c4e016e;
      unaff_r7[4] = (int)pbVar22;
      pbVar29 = pbVar22;
    } while( true );
  }
  unaff_r7[8] = (int)pbVar11;
LAB_0c4e00b8:
  if ((int)((uint)*(byte *)unaff_r7[0xb] << 0x1f) < 0) {
    FUN_0c9c1eac(((uint *)unaff_r7[0xb])[2],*(uint *)unaff_r7[0xb] & 0xfffffffe);
  }
  iVar3 = unaff_r7[8];
  pbVar22 = (byte *)unaff_r7[0xb];
  uVar5 = *(undefined4 *)(iVar3 + -8);
  uVar8 = *(undefined4 *)(iVar3 + -4);
  *(undefined4 *)pbVar22 = *(undefined4 *)(iVar3 + -0xc);
  *(undefined4 *)(pbVar22 + 4) = uVar5;
  *(undefined4 *)(pbVar22 + 8) = uVar8;
  puVar28 = (undefined4 *)unaff_r7[2];
  uVar5 = puVar28[1];
  uVar8 = puVar28[2];
  *(undefined4 *)(iVar3 + -0xc) = *puVar28;
  *(undefined4 *)(iVar3 + -8) = uVar5;
  *(undefined4 *)(iVar3 + -4) = uVar8;
  if (pbVar27 <= pbVar11) {
    iVar3 = unaff_r7[4] - unaff_r7[0xb] >> 2;
    if ((uint)(iVar3 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c4e00f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar3 * 0x55555556 + 0xc4e00f6) * 2 + 0xc4e00f6))();
      return;
    }
    pbVar22 = (byte *)unaff_r7[0xb];
    pbVar11 = pbVar22 + 0xc;
    bVar1 = *pbVar22;
    pbVar27 = pbVar22 + 0x18;
    unaff_r7[2] = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar17 = (uint)(bVar1 >> 1);
      iVar3 = unaff_r7[0xb] + 1;
    }
    else {
      iVar3 = *(int *)(pbVar22 + 8);
      uVar17 = *(uint *)(pbVar22 + 4);
    }
    iVar7 = FUN_0c4de168(pbVar11,iVar3,uVar17);
    iVar4 = unaff_r7[0xb];
    bVar1 = *(byte *)(iVar4 + 0xc);
    if (iVar7 < 0) {
      if ((bVar1 & 1) == 0) {
        iVar3 = unaff_r7[5];
        uVar12 = (uint)(bVar1 >> 1);
      }
      else {
        uVar12 = *(uint *)(unaff_r7[0xb] + 0x10);
        iVar3 = *(int *)(unaff_r7[0xb] + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar12);
      piVar24 = unaff_r7 + 0xf;
      if (iVar3 < 0) {
        piVar19 = (int *)unaff_r7[0xb];
        iVar3 = piVar19[1];
        iVar7 = piVar19[2];
        *piVar24 = *piVar19;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar22 + 0x1c);
        iVar7 = *(int *)(pbVar22 + 0x20);
        *piVar19 = *(int *)pbVar27;
        piVar19[1] = iVar3;
        piVar19[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar27 = *piVar24;
        *(int *)(pbVar22 + 0x1c) = iVar3;
        *(int *)(pbVar22 + 0x20) = iVar7;
      }
      else {
        piVar19 = (int *)unaff_r7[0xb];
        unaff_r7[7] = (int)piVar24;
        iVar3 = piVar19[1];
        iVar7 = piVar19[2];
        *piVar24 = *piVar19;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        iVar3 = *(int *)(pbVar22 + 0x10);
        iVar7 = *(int *)(pbVar22 + 0x14);
        *piVar19 = *(int *)pbVar11;
        piVar19[1] = iVar3;
        piVar19[2] = iVar7;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        iVar4 = unaff_r7[2];
        *(int *)pbVar11 = *piVar24;
        *(int *)(pbVar22 + 0x10) = iVar3;
        *(int *)(pbVar22 + 0x14) = iVar7;
        if (iVar4 != 0) {
          unaff_r7[3] = piVar19[5];
        }
        iVar3 = FUN_0c4de168(pbVar27,unaff_r7[3],uVar17);
        if (iVar3 < 0) {
          uVar5 = *(undefined4 *)(pbVar22 + 0x10);
          uVar8 = *(undefined4 *)(pbVar22 + 0x14);
          puVar28 = (undefined4 *)unaff_r7[7];
          *puVar28 = *(undefined4 *)pbVar11;
          puVar28[1] = uVar5;
          puVar28[2] = uVar8;
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar27;
          *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
          *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
          uVar5 = puVar28[1];
          uVar8 = puVar28[2];
          *(undefined4 *)pbVar27 = *puVar28;
          *(undefined4 *)(pbVar22 + 0x1c) = uVar5;
          *(undefined4 *)(pbVar22 + 0x20) = uVar8;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
      }
      else {
        unaff_r7[3] = *(int *)(iVar4 + 0x14);
        uVar12 = *(uint *)(iVar4 + 0x10);
      }
      iVar7 = FUN_0c4de168(pbVar27,unaff_r7[3],uVar12);
      if (iVar7 < 0) {
        piVar24 = unaff_r7 + 0xf;
        iVar7 = *(int *)(pbVar22 + 0x10);
        iVar4 = *(int *)(pbVar22 + 0x14);
        *piVar24 = *(int *)pbVar11;
        unaff_r7[0x10] = iVar7;
        unaff_r7[0x11] = iVar4;
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar27;
        *(undefined4 *)(pbVar22 + 0x10) = *(undefined4 *)(pbVar22 + 0x1c);
        *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(pbVar22 + 0x20);
        iVar7 = unaff_r7[0x10];
        iVar4 = unaff_r7[0x11];
        *(int *)pbVar27 = *piVar24;
        *(int *)(pbVar22 + 0x1c) = iVar7;
        *(int *)(pbVar22 + 0x20) = iVar4;
        iVar3 = FUN_0c4de168(pbVar11,iVar3,uVar17);
        if (iVar3 < 0) {
          piVar19 = (int *)unaff_r7[0xb];
          iVar3 = piVar19[1];
          iVar7 = piVar19[2];
          *piVar24 = *piVar19;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          iVar3 = *(int *)(pbVar22 + 0x10);
          iVar7 = *(int *)(pbVar22 + 0x14);
          *piVar19 = *(int *)pbVar11;
          piVar19[1] = iVar3;
          piVar19[2] = iVar7;
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar11 = *piVar24;
          *(int *)(pbVar22 + 0x10) = iVar3;
          *(int *)(pbVar22 + 0x14) = iVar7;
        }
      }
    }
    if (unaff_r7[4] != unaff_r7[0xb] + 0x24) {
      unaff_r7[7] = 0;
      iVar3 = unaff_r7[0xb] + 0x25;
      do {
        pbVar22 = (byte *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -0xd) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar3 + -5);
          uVar17 = *(uint *)(iVar3 + -9);
        }
        else {
          iVar7 = iVar3 + -0xc;
          uVar17 = (uint)(*(byte *)(iVar3 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar3 + 3);
          iVar4 = *(int *)(iVar3 + 7);
        }
        else {
          uVar12 = (uint)(*pbVar22 >> 1);
          iVar4 = iVar3;
        }
        uVar10 = uVar17;
        if (uVar12 <= uVar17) {
          uVar10 = uVar12;
        }
        iVar7 = FUN_0ca4ed90(iVar4,iVar7,uVar10);
        if (iVar7 == 0) {
          if (uVar12 < uVar17) {
LAB_0c4e1250:
            iVar7 = *(int *)(iVar3 + 3);
            iVar4 = *(int *)(iVar3 + 7);
            unaff_r7[0xf] = *(int *)pbVar22;
            unaff_r7[0x10] = iVar7;
            unaff_r7[0x11] = iVar4;
            bVar1 = *(byte *)(unaff_r7 + 0xf);
            pbVar22[0] = 0;
            pbVar22[1] = 0;
            pbVar22[2] = 0;
            pbVar22[3] = 0;
            *(undefined4 *)(iVar3 + 3) = 0;
            bVar31 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar3 + 7) = 0;
            iVar7 = unaff_r7[0x11];
            uVar17 = unaff_r7[0x10];
            if (bVar31) {
              uVar17 = (uint)(bVar1 >> 1);
            }
            unaff_r7[5] = (int)pbVar22;
            pbVar11 = (byte *)(iVar3 + -0xd);
            if (bVar31) {
              iVar7 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar27 = pbVar11;
              uVar5 = *(undefined4 *)(pbVar27 + 4);
              uVar8 = *(undefined4 *)(pbVar27 + 8);
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar27;
              *(undefined4 *)(pbVar22 + 4) = uVar5;
              *(undefined4 *)(pbVar22 + 8) = uVar8;
              *pbVar27 = 0;
              pbVar27[1] = 0;
              if ((byte *)unaff_r7[0xb] == pbVar27) break;
              pbVar22 = pbVar27 + -0xb;
              if ((int)((uint)pbVar27[-0xc] << 0x1f) < 0) {
                uVar12 = *(uint *)(pbVar27 + -8);
                pbVar22 = *(byte **)(pbVar27 + -4);
              }
              else {
                uVar12 = (uint)(pbVar27[-0xc] >> 1);
              }
              uVar10 = uVar12;
              if (uVar17 <= uVar12) {
                uVar10 = uVar17;
              }
              iVar4 = FUN_0ca4ed90(iVar7,pbVar22,uVar10);
              if (iVar4 == 0) {
                if (uVar12 <= uVar17) break;
              }
              else if (-1 < iVar4) break;
              pbVar11 = pbVar27 + -0xc;
              pbVar22 = pbVar27;
            }
            iVar16 = unaff_r7[7];
            iVar7 = unaff_r7[0x10];
            iVar4 = unaff_r7[0x11];
            iVar23 = unaff_r7[5];
            *(int *)pbVar27 = unaff_r7[0xf];
            *(int *)(pbVar27 + 4) = iVar7;
            *(int *)(pbVar27 + 8) = iVar4;
            unaff_r7[7] = iVar16 + 1;
            if (iVar16 + 1 == 8) {
              unaff_r7[5] = (uint)(unaff_r7[4] == iVar23 + 0xc);
              goto LAB_0c4e0200;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c4e1250;
        iVar7 = iVar3 + 0xb;
        iVar3 = iVar3 + 0xc;
      } while (unaff_r7[4] != iVar7);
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
    bVar1 = *pbVar11;
    pbVar27 = pbVar11 + 0x18;
    if ((bVar1 & 1) == 0) {
      uVar17 = (uint)(bVar1 >> 1);
      pbVar22 = (byte *)(unaff_r7[8] + 1);
    }
    else {
      uVar17 = *(uint *)(pbVar11 + 4);
      pbVar22 = *(byte **)(pbVar11 + 8);
    }
    iVar3 = FUN_0c4de168(pbVar29,pbVar22,uVar17);
    iVar7 = unaff_r7[8];
    bVar2 = *(byte *)(iVar7 + 0xc);
    if (iVar3 < 0) {
      if ((bVar2 & 1) == 0) {
        uVar12 = (uint)(bVar2 >> 1);
        iVar3 = unaff_r7[8] + 0xd;
      }
      else {
        uVar12 = *(uint *)(unaff_r7[8] + 0x10);
        iVar3 = *(int *)(unaff_r7[8] + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar12);
      piVar24 = unaff_r7 + 0xf;
      if (iVar3 < 0) {
        pbVar22 = (byte *)unaff_r7[8];
        iVar3 = *(int *)(pbVar22 + 4);
        iVar7 = *(int *)(pbVar22 + 8);
        *piVar24 = *(int *)pbVar22;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        uVar5 = *(undefined4 *)(pbVar11 + 0x1c);
        uVar8 = *(undefined4 *)(pbVar11 + 0x20);
        *(undefined4 *)pbVar22 = *(undefined4 *)pbVar27;
        *(undefined4 *)(pbVar22 + 4) = uVar5;
        *(undefined4 *)(pbVar22 + 8) = uVar8;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar27 = *piVar24;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar7;
      }
      else {
        pbVar22 = (byte *)unaff_r7[8];
        unaff_r7[7] = (int)piVar24;
        iVar3 = *(int *)(pbVar22 + 4);
        iVar7 = *(int *)(pbVar22 + 8);
        *piVar24 = *(int *)pbVar22;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        uVar5 = *(undefined4 *)(pbVar11 + 0x10);
        uVar8 = *(undefined4 *)(pbVar11 + 0x14);
        *(undefined4 *)pbVar22 = *(undefined4 *)pbVar29;
        *(undefined4 *)(pbVar22 + 4) = uVar5;
        *(undefined4 *)(pbVar22 + 8) = uVar8;
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = *piVar24;
        *(int *)(pbVar11 + 0x10) = iVar3;
        *(int *)(pbVar11 + 0x14) = iVar7;
        if ((bVar1 & 1) == 0) {
          iVar3 = unaff_r7[8] + 0xd;
        }
        else {
          iVar3 = *(int *)(pbVar22 + 0x14);
        }
        iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar17);
        if (iVar3 < 0) {
          uVar5 = *(undefined4 *)(pbVar11 + 0x10);
          uVar8 = *(undefined4 *)(pbVar11 + 0x14);
          puVar28 = (undefined4 *)unaff_r7[7];
          *puVar28 = *(undefined4 *)pbVar29;
          puVar28[1] = uVar5;
          puVar28[2] = uVar8;
          *(undefined4 *)pbVar29 = *(undefined4 *)pbVar27;
          *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
          *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
          uVar5 = puVar28[1];
          uVar8 = puVar28[2];
          *(undefined4 *)pbVar27 = *puVar28;
          *(undefined4 *)(pbVar11 + 0x1c) = uVar5;
          *(undefined4 *)(pbVar11 + 0x20) = uVar8;
        }
      }
    }
    else {
      if ((bVar2 & 1) == 0) {
        uVar12 = (uint)(bVar2 >> 1);
        iVar3 = unaff_r7[8] + 0xd;
      }
      else {
        uVar12 = *(uint *)(iVar7 + 0x10);
        iVar3 = *(int *)(iVar7 + 0x14);
      }
      iVar3 = FUN_0c4de168(pbVar27,iVar3,uVar12);
      if (iVar3 < 0) {
        piVar24 = unaff_r7 + 0xf;
        iVar3 = *(int *)(pbVar11 + 0x10);
        iVar7 = *(int *)(pbVar11 + 0x14);
        *piVar24 = *(int *)pbVar29;
        unaff_r7[0x10] = iVar3;
        unaff_r7[0x11] = iVar7;
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar27;
        *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0x1c);
        *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)(pbVar11 + 0x20);
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar27 = *piVar24;
        *(int *)(pbVar11 + 0x1c) = iVar3;
        *(int *)(pbVar11 + 0x20) = iVar7;
        iVar3 = FUN_0c4de168(pbVar29,pbVar22,uVar17);
        if (iVar3 < 0) {
          piVar19 = (int *)unaff_r7[8];
          iVar3 = piVar19[1];
          iVar7 = piVar19[2];
          *piVar24 = *piVar19;
          unaff_r7[0x10] = iVar3;
          unaff_r7[0x11] = iVar7;
          iVar3 = *(int *)(pbVar11 + 0x10);
          iVar7 = *(int *)(pbVar11 + 0x14);
          *piVar19 = *(int *)pbVar29;
          piVar19[1] = iVar3;
          piVar19[2] = iVar7;
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar29 = *piVar24;
          *(int *)(pbVar11 + 0x10) = iVar3;
          *(int *)(pbVar11 + 0x14) = iVar7;
        }
      }
    }
    if (unaff_r7[10] != unaff_r7[8] + 0x24) {
      iVar3 = unaff_r7[8] + 0x25;
      unaff_r7[7] = 0;
      do {
        pbVar22 = (byte *)(iVar3 + -0xd);
        pbVar11 = (byte *)(iVar3 + -1);
        if ((int)((uint)*(byte *)(iVar3 + -0xd) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar3 + -5);
          uVar17 = *(uint *)(iVar3 + -9);
        }
        else {
          iVar7 = iVar3 + -0xc;
          uVar17 = (uint)(*(byte *)(iVar3 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar3 + 3);
          iVar4 = *(int *)(iVar3 + 7);
        }
        else {
          uVar12 = (uint)(*pbVar11 >> 1);
          iVar4 = iVar3;
        }
        uVar10 = uVar17;
        if (uVar12 <= uVar17) {
          uVar10 = uVar12;
        }
        iVar7 = FUN_0ca4ed90(iVar4,iVar7,uVar10);
        if (iVar7 == 0) {
          if (uVar12 < uVar17) {
LAB_0c4e1372:
            iVar7 = *(int *)(iVar3 + 3);
            iVar4 = *(int *)(iVar3 + 7);
            unaff_r7[0xf] = *(int *)pbVar11;
            unaff_r7[0x10] = iVar7;
            unaff_r7[0x11] = iVar4;
            bVar1 = *(byte *)(unaff_r7 + 0xf);
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            *(undefined4 *)(iVar3 + 3) = 0;
            bVar31 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar3 + 7) = 0;
            iVar7 = unaff_r7[0x11];
            uVar17 = unaff_r7[0x10];
            if (bVar31) {
              uVar17 = (uint)(bVar1 >> 1);
            }
            unaff_r7[6] = (int)pbVar11;
            pbVar27 = pbVar22;
            if (bVar31) {
              iVar7 = (int)unaff_r7 + 0x3d;
            }
            while( true ) {
              pbVar22 = pbVar27;
              uVar5 = *(undefined4 *)(pbVar22 + 4);
              uVar8 = *(undefined4 *)(pbVar22 + 8);
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar22;
              *(undefined4 *)(pbVar11 + 4) = uVar5;
              *(undefined4 *)(pbVar11 + 8) = uVar8;
              *pbVar22 = 0;
              pbVar22[1] = 0;
              if (pbVar22 == (byte *)unaff_r7[8]) break;
              bVar1 = pbVar22[-0xc];
              pbVar11 = pbVar22 + -0xb;
              bVar31 = (bVar1 & 1) == 0;
              if (bVar31) {
                bVar1 = bVar1 >> 1;
              }
              uVar12 = (uint)bVar1;
              if (!bVar31) {
                uVar12 = *(uint *)(pbVar22 + -8);
                pbVar11 = *(byte **)(pbVar22 + -4);
              }
              uVar10 = uVar12;
              if (uVar17 <= uVar12) {
                uVar10 = uVar17;
              }
              iVar4 = FUN_0ca4ed90(iVar7,pbVar11,uVar10);
              if (iVar4 == 0) {
                if (uVar12 <= uVar17) break;
              }
              else if (-1 < iVar4) break;
              pbVar27 = pbVar22 + -0xc;
              pbVar11 = pbVar22;
            }
            iVar23 = unaff_r7[6];
            iVar16 = unaff_r7[7];
            iVar7 = unaff_r7[0x10];
            iVar4 = unaff_r7[0x11];
            unaff_r7[7] = iVar16 + 1;
            *(int *)pbVar22 = unaff_r7[0xf];
            *(int *)(pbVar22 + 4) = iVar7;
            *(int *)(pbVar22 + 8) = iVar4;
            if (iVar16 + 1 == 8) goto code_r0x0c4e0294;
          }
        }
        else if (iVar7 < 0) goto LAB_0c4e1372;
        iVar7 = iVar3 + 0xb;
        iVar3 = iVar3 + 0xc;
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
  pbVar29 = pbVar27 + -0xb;
  do {
    if ((int)((uint)pbVar29[-1] << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar29 + 3);
      pbVar27 = *(byte **)(pbVar29 + 7);
    }
    else {
      uVar12 = (uint)(pbVar29[-1] >> 1);
      pbVar27 = pbVar29;
    }
    uVar10 = uVar17;
    if (uVar12 <= uVar17) {
      uVar10 = uVar12;
    }
    iVar3 = FUN_0ca4ed90(pbVar27,unaff_r7[8],uVar10);
    pbVar27 = pbVar29 + -1;
    if (iVar3 == 0) {
      if (uVar12 < uVar17) break;
    }
    else if (iVar3 < 0) break;
    pbVar29 = pbVar29 + -0xc;
  } while( true );
  unaff_r11 = *unaff_r7;
  if (pbVar27 <= pbVar22) goto code_r0x0c4e0ccc;
  goto LAB_0c4e0122;
code_r0x0c4e0ccc:
  pbVar27 = (byte *)unaff_r7[1];
  unaff_r7[8] = (int)pbVar22;
LAB_0c4e00ae:
  if (unaff_r7[0xb] == unaff_r7[4]) {
LAB_0c4e01d0:
    if ((int)((uint)*(byte *)(unaff_r7[8] + -0xc) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7[8] + -4),*(uint *)(unaff_r7[8] + -0xc) & 0xfffffffe);
    }
    puVar28 = (undefined4 *)unaff_r7[2];
    uVar5 = *puVar28;
    uVar8 = puVar28[1];
    iVar3 = unaff_r7[8];
    *(undefined4 *)(iVar3 + -4) = puVar28[2];
    *(undefined4 *)(iVar3 + -8) = uVar8;
    *(undefined4 *)(iVar3 + -0xc) = uVar5;
    if (pbVar11 < pbVar27) goto LAB_0c4e02a8;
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
  if (unaff_r7[10] == iVar23 + 0xc) goto LAB_0c4e042c;
  if (unaff_r7[5] != 0) {
    unaff_r7[0xb] = unaff_r7[8];
    goto LAB_0c4ded70;
  }
  goto LAB_0c4e02a8;
LAB_0c4df6de:
  do {
    iVar3 = (int)pbVar22 - unaff_r7[0xb] >> 2;
    if (unaff_r7[9] + iVar3 * 0x55555555 < 0 == SBORROW4(unaff_r7[9],iVar3 * -0x55555555)) {
      iVar7 = iVar3 * 0x55555556 + 1;
      iVar3 = iVar3 * 0x55555556 + 2;
      pbVar11 = (byte *)(unaff_r7[0xb] + iVar7 * 0xc);
      if (uVar17 - iVar3 != 0 && iVar3 <= (int)uVar17) {
        if ((int)((uint)pbVar11[0xc] << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar11 + 0x10);
          pbVar27 = *(byte **)(pbVar11 + 0x14);
        }
        else {
          pbVar27 = pbVar11 + 0xd;
          uVar12 = (uint)(pbVar11[0xc] >> 1);
        }
        iVar4 = FUN_0c4de168(pbVar11,pbVar27,uVar12);
        if (iVar4 < 0) {
          pbVar11 = pbVar11 + 0xc;
          iVar7 = iVar3;
        }
      }
      if ((int)((uint)*pbVar22 << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar22 + 4);
        pbVar27 = *(byte **)(pbVar22 + 8);
      }
      else {
        uVar12 = (uint)(*pbVar22 >> 1);
        pbVar27 = pbVar22 + 1;
      }
      iVar3 = FUN_0c4de168(pbVar11,pbVar27,uVar12);
      if (-1 < iVar3) {
        iVar3 = *(int *)(pbVar22 + 4);
        iVar4 = *(int *)(pbVar22 + 8);
        unaff_r7[0xf] = *(int *)pbVar22;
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
        pbVar22[0] = 0;
        pbVar22[1] = 0;
        pbVar22[2] = 0;
        pbVar22[3] = 0;
        pbVar22[4] = 0;
        pbVar22[5] = 0;
        pbVar22[6] = 0;
        pbVar22[7] = 0;
        pbVar22[8] = 0;
        pbVar22[9] = 0;
        pbVar22[10] = 0;
        pbVar22[0xb] = 0;
        unaff_r7[8] = iVar3;
        pbVar27 = pbVar22;
        do {
          pbVar29 = pbVar11;
          uVar5 = *(undefined4 *)(pbVar29 + 4);
          uVar8 = *(undefined4 *)(pbVar29 + 8);
          *(undefined4 *)pbVar27 = *(undefined4 *)pbVar29;
          *(undefined4 *)(pbVar27 + 4) = uVar5;
          *(undefined4 *)(pbVar27 + 8) = uVar8;
          iVar3 = unaff_r7[9];
          iVar4 = iVar7 * 2 + 2;
          pbVar29[0] = 0;
          pbVar29[1] = 0;
          iVar16 = iVar7 * 2 + 1;
          if (iVar3 < iVar7) break;
          pbVar11 = (byte *)(unaff_r7[0xb] + iVar16 * 0xc);
          if (uVar17 - iVar4 != 0 && iVar4 <= (int)uVar17) {
            bVar1 = pbVar11[0xc];
            unaff_r7[5] = iVar4;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar11 + 0x10);
              pbVar27 = *(byte **)(pbVar11 + 0x14);
            }
            else {
              uVar12 = (uint)(bVar1 >> 1);
              pbVar27 = pbVar11 + 0xd;
            }
            iVar3 = FUN_0c4de168(pbVar11,pbVar27,uVar12);
            if (iVar3 < 0) {
              iVar16 = unaff_r7[5];
              pbVar11 = pbVar11 + 0xc;
            }
          }
          iVar3 = FUN_0c4de168(pbVar11,unaff_r7[8],unaff_r7[7]);
          iVar7 = iVar16;
          pbVar27 = pbVar29;
        } while (-1 < iVar3);
        iVar3 = unaff_r7[0x10];
        iVar7 = unaff_r7[0x11];
        *(int *)pbVar29 = unaff_r7[0xf];
        *(int *)(pbVar29 + 4) = iVar3;
        *(int *)(pbVar29 + 8) = iVar7;
      }
    }
    pbVar11 = (byte *)unaff_r7[0xb];
    bVar31 = pbVar22 != pbVar11;
    pbVar22 = pbVar22 + -0xc;
  } while (bVar31);
  pbVar22 = (byte *)unaff_r7[10];
  unaff_r7[10] = (int)(unaff_r7 + 0xc);
  iVar3 = unaff_r7[6];
  do {
    uVar5 = *(undefined4 *)pbVar11;
    uVar8 = *(undefined4 *)(pbVar11 + 4);
    uVar9 = *(undefined4 *)(pbVar11 + 8);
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
    unaff_r7[9] = (int)pbVar11;
    iVar7 = 0;
    unaff_r7[0xb] = iVar3 >> 1;
    puVar28 = (undefined4 *)unaff_r7[10];
    *puVar28 = uVar5;
    puVar28[1] = uVar8;
    puVar28[2] = uVar9;
    do {
      iVar4 = iVar7 * 2 + 1;
      iVar3 = iVar7 * 2 + 2;
      pbVar27 = pbVar11 + (iVar7 + 1) * 0xc;
      iVar7 = iVar4;
      if (iVar3 < (int)uVar17) {
        if ((int)((uint)pbVar27[0xc] << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar27 + 0x10);
          pbVar29 = *(byte **)(pbVar27 + 0x14);
        }
        else {
          pbVar29 = pbVar27 + 0xd;
          uVar12 = (uint)(pbVar27[0xc] >> 1);
        }
        iVar4 = FUN_0c4de168(pbVar27,pbVar29,uVar12);
        if (iVar4 < 0) {
          pbVar27 = pbVar27 + 0xc;
          iVar7 = iVar3;
        }
      }
      iVar3 = unaff_r7[0xb];
      uVar5 = *(undefined4 *)(pbVar27 + 4);
      uVar8 = *(undefined4 *)(pbVar27 + 8);
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar27;
      *(undefined4 *)(pbVar11 + 4) = uVar5;
      *(undefined4 *)(pbVar11 + 8) = uVar8;
      pbVar27[0] = 0;
      pbVar27[1] = 0;
      pbVar11 = pbVar27;
    } while (iVar7 <= iVar3);
    pbVar29 = pbVar22 + -0xc;
    pbVar11 = (byte *)unaff_r7[9];
    if (pbVar27 == pbVar29) {
      puVar28 = (undefined4 *)unaff_r7[10];
      uVar5 = puVar28[1];
      uVar8 = puVar28[2];
      *(undefined4 *)pbVar29 = *puVar28;
      *(undefined4 *)(pbVar22 + -8) = uVar5;
      *(undefined4 *)(pbVar22 + -4) = uVar8;
    }
    else {
      uVar5 = *(undefined4 *)(pbVar22 + -8);
      uVar8 = *(undefined4 *)(pbVar22 + -4);
      puVar28 = (undefined4 *)unaff_r7[10];
      *(undefined4 *)pbVar27 = *(undefined4 *)pbVar29;
      *(undefined4 *)(pbVar27 + 4) = uVar5;
      *(undefined4 *)(pbVar27 + 8) = uVar8;
      uVar5 = puVar28[1];
      uVar8 = puVar28[2];
      *(undefined4 *)pbVar29 = *puVar28;
      *(undefined4 *)(pbVar22 + -8) = uVar5;
      *(undefined4 *)(pbVar22 + -4) = uVar8;
      if (0xc < (int)(pbVar27 + (0xc - (int)pbVar11))) {
        uVar12 = ((int)(pbVar27 + (0xc - (int)pbVar11)) >> 2) * -0x55555555 - 2;
        iVar3 = (int)uVar12 >> 1;
        if ((int)((uint)*pbVar27 << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar27 + 4);
          pbVar22 = *(byte **)(pbVar27 + 8);
        }
        else {
          uVar10 = (uint)(*pbVar27 >> 1);
          pbVar22 = pbVar27 + 1;
        }
        iVar7 = FUN_0c4de168(pbVar11 + ((uVar12 & 0xfffffffe) + iVar3) * 4,pbVar22,uVar10);
        if (iVar7 < 0) {
          iVar7 = *(int *)(pbVar27 + 4);
          iVar4 = *(int *)(pbVar27 + 8);
          unaff_r7[0xf] = *(int *)pbVar27;
          unaff_r7[0x10] = iVar7;
          unaff_r7[0x11] = iVar4;
          uVar10 = unaff_r7[0x10];
          bVar31 = (*(byte *)(unaff_r7 + 0xf) & 1) != 0;
          if (!bVar31) {
            uVar10 = (uint)(*(byte *)(unaff_r7 + 0xf) >> 1);
          }
          unaff_r7[9] = uVar10;
          iVar7 = (int)unaff_r7 + 0x3d;
          if (bVar31) {
            iVar7 = unaff_r7[0x11];
          }
          pbVar27[0] = 0;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          pbVar27[4] = 0;
          pbVar27[5] = 0;
          pbVar27[6] = 0;
          pbVar27[7] = 0;
          pbVar27[8] = 0;
          pbVar27[9] = 0;
          pbVar27[10] = 0;
          pbVar27[0xb] = 0;
          unaff_r7[0xb] = iVar7;
          pbVar22 = pbVar11 + ((uVar12 & 0xfffffffe) + iVar3) * 4;
          do {
            pbVar18 = pbVar22;
            iVar7 = iVar3 + -1;
            uVar5 = *(undefined4 *)(pbVar18 + 4);
            uVar8 = *(undefined4 *)(pbVar18 + 8);
            *(undefined4 *)pbVar27 = *(undefined4 *)pbVar18;
            *(undefined4 *)(pbVar27 + 4) = uVar5;
            *(undefined4 *)(pbVar27 + 8) = uVar8;
            pbVar18[0] = 0;
            pbVar18[1] = 0;
            if (iVar3 == 0) break;
            iVar4 = FUN_0c4de168(pbVar11 + ((iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar7 / 2) * 4
                                 ,unaff_r7[0xb],unaff_r7[9]);
            iVar3 = iVar7 / 2;
            pbVar22 = pbVar11 + ((iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar7 / 2) * 4;
            pbVar27 = pbVar18;
          } while (iVar4 < 0);
          iVar3 = unaff_r7[0x10];
          iVar7 = unaff_r7[0x11];
          *(int *)pbVar18 = unaff_r7[0xf];
          *(int *)(pbVar18 + 4) = iVar3;
          *(int *)(pbVar18 + 8) = iVar7;
        }
      }
    }
    if (uVar17 - 1 == 1) {
      return;
    }
    iVar3 = uVar17 - 3;
    pbVar22 = pbVar29;
    uVar17 = uVar17 - 1;
  } while( true );
LAB_0c4df636:
  if ((int)((uint)(byte)puVar26[-1] << 0x1f) < 0) {
    uVar17 = *(uint *)(puVar26 + 3);
    puVar21 = *(undefined1 **)(puVar26 + 7);
  }
  else {
    uVar17 = (uint)(*(byte *)(piVar13 + -3) >> 1);
    puVar21 = puVar26;
  }
  iVar3 = FUN_0c4de168(piVar13,puVar21,uVar17);
  if (iVar3 < 0) {
    iVar3 = *(int *)(puVar26 + 0xf);
    iVar7 = *(int *)(puVar26 + 0x13);
    *piVar24 = *(int *)(puVar26 + 0xb);
    unaff_r7[0x10] = iVar3;
    unaff_r7[0x11] = iVar7;
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[2] = 0;
    puVar21 = (undefined1 *)((int)piVar13 + -0x17);
    piVar19 = piVar13;
    while( true ) {
      piVar25 = piVar19 + -3;
      *(undefined4 *)(puVar21 + 0x17) = *(undefined4 *)(puVar21 + 0xb);
      *(undefined4 *)(puVar21 + 0x1b) = *(undefined4 *)(puVar21 + 0xf);
      *(undefined4 *)(puVar21 + 0x1f) = *(undefined4 *)(puVar21 + 0x13);
      piVar15 = (int *)unaff_r7[0xb];
      *(undefined1 *)piVar25 = 0;
      puVar21[0xc] = 0;
      if (piVar15 == piVar25) break;
      if ((int)((uint)(byte)puVar21[-1] << 0x1f) < 0) {
        iVar3 = FUN_0c4de168(piVar24,*(undefined4 *)(puVar21 + 7),*(undefined4 *)(puVar21 + 3));
      }
      else {
        iVar3 = FUN_0c4de168(piVar24,puVar21,*(byte *)(piVar19 + -6) >> 1);
      }
      if (-1 < iVar3) break;
      puVar21 = puVar21 + -0xc;
      piVar19 = piVar25;
    }
    iVar3 = unaff_r7[0x10];
    iVar7 = unaff_r7[0x11];
    *piVar25 = *piVar24;
    piVar19[-2] = iVar3;
    piVar19[-1] = iVar7;
  }
  piVar13 = piVar13 + 3;
  puVar26 = puVar26 + 0xc;
  if ((int *)unaff_r7[10] == piVar13) {
    return;
  }
  goto LAB_0c4df636;
}


