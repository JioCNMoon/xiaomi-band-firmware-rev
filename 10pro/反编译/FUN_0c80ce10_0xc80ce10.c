// FUN_0c80ce10 @ 0xc80ce10  (thumb)

void FUN_0c80ce10(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte in_r3;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *unaff_r4;
  byte *pbVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  int iVar23;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *puVar24;
  byte bVar25;
  byte *pbVar26;
  uint *puVar27;
  int unaff_r10;
  byte bVar28;
  uint *puVar29;
  bool bVar30;
  
code_r0x0c80ce10:
  *(byte *)(unaff_r5 + -3) = in_r3 & 0xfe;
LAB_0c80ce18:
  puVar14 = *(uint **)(unaff_r7 + 0x14);
  uVar6 = puVar14[1];
  uVar11 = puVar14[2];
  *unaff_r4 = *puVar14;
  unaff_r4[1] = uVar6;
  unaff_r4[2] = uVar11;
  puVar14 = unaff_r5;
LAB_0c80c274:
  pbVar5 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)puVar14);
  uVar6 = unaff_r6 * ((int)pbVar5 >> 2);
  switch(uVar6) {
  case 0:
  case 1:
    goto LAB_0c80c38c;
  case 2:
    uVar6 = (uint)(byte)*puVar14;
    *(uint **)(unaff_r7 + 0x2c) = puVar14;
    bVar30 = (int)(uVar6 << 0x1f) < 0;
    if (!bVar30) {
      pbVar5 = (byte *)((int)puVar14 + 1);
    }
    iVar23 = *(int *)(unaff_r7 + 0x28);
    if (bVar30) {
      uVar6 = puVar14[1];
      pbVar5 = (byte *)puVar14[2];
    }
    if (!bVar30) {
      uVar6 = uVar6 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar23 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar23 + -8);
      iVar23 = *(int *)(iVar23 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar23 + -0xc) >> 1);
      iVar23 = iVar23 + -0xb;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar23,pbVar5,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar23) {
      return;
    }
    goto LAB_0c80c3d8;
  case 3:
    bVar1 = (byte)*puVar14;
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 1);
    }
    else {
      uVar6 = puVar14[1];
      pbVar5 = (byte *)puVar14[2];
    }
    if ((int)((uint)(byte)puVar14[3] << 0x1f) < 0) {
      uVar11 = puVar14[4];
      pbVar26 = (byte *)puVar14[5];
    }
    else {
      uVar11 = (uint)(byte)((byte)puVar14[3] >> 1);
      pbVar26 = (byte *)((int)puVar14 + 0xd);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    *(uint **)(unaff_r7 + 0x2c) = puVar14;
    iVar23 = FUN_0c130b48(pbVar26,pbVar5,uVar10);
    if (iVar23 == 0) {
      if (uVar11 < uVar6) {
LAB_0c80c8b8:
        iVar23 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar23 + -0xc) << 0x1f) < 0) {
          uVar10 = *(uint *)(iVar23 + -8);
          iVar23 = *(int *)(iVar23 + -4);
        }
        else {
          uVar10 = (uint)(*(byte *)(iVar23 + -0xc) >> 1);
          iVar23 = iVar23 + -0xb;
        }
        uVar9 = uVar10;
        if (uVar11 <= uVar10) {
          uVar9 = uVar11;
        }
        iVar23 = FUN_0c130b48(iVar23,pbVar26,uVar9);
        if (iVar23 == 0) {
          if (uVar11 <= uVar10) {
LAB_0c80c8e6:
            puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar22 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar8 = puVar20[1];
            uVar13 = puVar20[2];
            *puVar22 = *puVar20;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            puVar16 = puVar20 + 3;
            *puVar20 = *puVar16;
            puVar20[1] = puVar20[4];
            puVar20[2] = puVar20[5];
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar16 = *puVar22;
            puVar20[4] = uVar8;
            puVar20[5] = uVar13;
            if ((bVar1 & 1) == 0) {
              iVar23 = (int)puVar20 + 0xd;
            }
            else {
              iVar23 = puVar20[5];
            }
            iVar2 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
              uVar11 = *(uint *)(iVar2 + -8);
              iVar2 = *(int *)(iVar2 + -4);
            }
            else {
              uVar11 = (uint)(*(byte *)(iVar2 + -0xc) >> 1);
              iVar2 = iVar2 + -0xb;
            }
            uVar10 = uVar6;
            if (uVar11 <= uVar6) {
              uVar10 = uVar11;
            }
            iVar23 = FUN_0c130b48(iVar2,iVar23,uVar10);
            if (iVar23 == 0) {
              if (uVar6 <= uVar11) {
                return;
              }
            }
            else if (-1 < iVar23) {
              return;
            }
            uVar8 = puVar20[4];
            uVar13 = puVar20[5];
            *puVar22 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            iVar23 = *(int *)(unaff_r7 + 0x28);
            uVar8 = *(undefined4 *)(iVar23 + -8);
            uVar13 = *(undefined4 *)(iVar23 + -4);
            *puVar16 = *(undefined4 *)(iVar23 + -0xc);
            puVar20[4] = uVar8;
            puVar20[5] = uVar13;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar23 + -0xc) = *puVar22;
            *(undefined4 *)(iVar23 + -8) = uVar8;
            *(undefined4 *)(iVar23 + -4) = uVar13;
            return;
          }
        }
        else if (-1 < iVar23) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar8 = puVar20[1];
        uVar13 = puVar20[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar20;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        iVar23 = *(int *)(unaff_r7 + 0x28);
        uVar8 = *(undefined4 *)(iVar23 + -8);
        uVar13 = *(undefined4 *)(iVar23 + -4);
        *puVar20 = *(undefined4 *)(iVar23 + -0xc);
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar23 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar23 + -8) = uVar8;
        *(undefined4 *)(iVar23 + -4) = uVar13;
        return;
      }
    }
    else if (iVar23 < 0) goto LAB_0c80c8b8;
    iVar23 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar23 + -0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar23 + -8);
      iVar23 = *(int *)(iVar23 + -4);
    }
    else {
      uVar6 = (uint)(*(byte *)(iVar23 + -0xc) >> 1);
      iVar23 = iVar23 + -0xb;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar23,pbVar26,uVar10);
    if (iVar23 == 0) {
      if (uVar11 <= uVar6) {
        return;
      }
    }
    else if (-1 < iVar23) {
      return;
    }
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    puVar17 = (uint *)(pbVar5 + 0xc);
    uVar8 = *(undefined4 *)(pbVar5 + 0x10);
    uVar13 = *(undefined4 *)(pbVar5 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar17;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar23 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(iVar23 + -8);
    uVar13 = *(undefined4 *)(iVar23 + -4);
    *puVar17 = *(uint *)(iVar23 + -0xc);
    *(undefined4 *)(pbVar5 + 0x10) = uVar8;
    *(undefined4 *)(pbVar5 + 0x14) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar23 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar23 + -8) = uVar8;
    *(undefined4 *)(iVar23 + -4) = uVar13;
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar5 + 4);
      pbVar26 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar26 = pbVar5 + 1;
      uVar6 = (uint)(*pbVar5 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar17 = puVar14 + 3;
    bVar25 = (byte)*puVar14;
    bVar1 = (byte)puVar14[3];
    if ((bVar25 & 1) == 0) {
      uVar6 = (uint)(bVar25 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 1);
    }
    else {
      uVar6 = puVar14[1];
      pbVar5 = (byte *)puVar14[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar14 + 0xd);
    }
    else {
      uVar11 = puVar14[4];
      pbVar26 = (byte *)puVar14[5];
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar26;
    *(uint **)(unaff_r7 + 0x2c) = puVar14;
    iVar23 = FUN_0c130b48(pbVar26,pbVar5,uVar10);
    if (iVar23 != 0) {
      if (iVar23 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar23 = *(int *)(unaff_r7 + 0x2c);
      bVar25 = *(byte *)(iVar23 + 0x18);
      if ((bVar25 & 1) == 0) {
        uVar10 = (uint)(bVar25 >> 1);
        iVar23 = iVar23 + 0x19;
      }
      else {
        uVar10 = *(uint *)(iVar23 + 0x1c);
        iVar23 = *(int *)(iVar23 + 0x20);
      }
      uVar9 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = uVar10;
      }
      iVar23 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
      bVar28 = bVar25 & 1;
      if (iVar23 == 0) {
        if (uVar10 < uVar11) {
LAB_0c80c9d4:
          uVar11 = puVar14[4];
          uVar10 = puVar14[5];
          puVar21 = (uint *)(unaff_r7 + 0x3c);
          *puVar21 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          iVar23 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = *(uint *)(iVar23 + 0x1c);
          uVar10 = *(uint *)(iVar23 + 0x20);
          *puVar17 = *(uint *)(iVar23 + 0x18);
          puVar14[4] = uVar11;
          puVar14[5] = uVar10;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar23 + 0x18) = *puVar21;
          *(undefined4 *)(iVar23 + 0x1c) = uVar8;
          *(undefined4 *)(iVar23 + 0x20) = uVar13;
          iVar23 = FUN_0c80b670(puVar17,pbVar5,uVar6);
          bVar28 = bVar1 & 1;
          if (iVar23 < 0) {
            puVar24 = *(uint **)(unaff_r7 + 0x2c);
            uVar6 = puVar24[1];
            uVar11 = puVar24[2];
            *puVar21 = *puVar24;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = puVar14[4];
            uVar11 = puVar14[5];
            *puVar24 = *puVar17;
            puVar24[1] = uVar6;
            puVar24[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar17 = *puVar21;
            puVar14[4] = uVar6;
            puVar14[5] = uVar11;
          }
        }
      }
      else if (iVar23 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar6 <= uVar11) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar23 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      iVar23 = iVar23 + 0x19;
    }
    else {
      uVar10 = *(uint *)(iVar23 + 0x1c);
      iVar23 = *(int *)(iVar23 + 0x20);
    }
    uVar9 = uVar11;
    if (uVar10 <= uVar11) {
      uVar9 = uVar10;
    }
    iVar2 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
    if (iVar2 == 0) {
      if (uVar10 < uVar11) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar21 = *(uint **)(unaff_r7 + 0x2c);
      puVar24 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar21[1];
      uVar9 = puVar21[2];
      *puVar24 = *puVar21;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      uVar11 = puVar14[4];
      uVar9 = puVar14[5];
      *puVar21 = *puVar17;
      puVar21[1] = uVar11;
      puVar21[2] = uVar9;
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar17 = *puVar24;
      puVar14[4] = uVar11;
      puVar14[5] = uVar9;
      if ((bVar25 & 1) == 0) {
        uVar11 = (int)puVar21 + 0xd;
      }
      else {
        uVar11 = puVar21[5];
      }
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = uVar10;
      }
      iVar23 = FUN_0c130b48(iVar23,uVar11,uVar9);
      bVar28 = bVar1 & 1;
      if (iVar23 == 0) {
        if (uVar10 < uVar6) {
LAB_0c80c894:
          uVar6 = puVar14[4];
          uVar11 = puVar14[5];
          *puVar24 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar23 = *(int *)(unaff_r7 + 0x2c);
          uVar6 = *(uint *)(iVar23 + 0x1c);
          uVar11 = *(uint *)(iVar23 + 0x20);
          *puVar17 = *(uint *)(iVar23 + 0x18);
          puVar14[4] = uVar6;
          puVar14[5] = uVar11;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar23 + 0x18) = *puVar24;
          *(undefined4 *)(iVar23 + 0x1c) = uVar8;
          *(undefined4 *)(iVar23 + 0x20) = uVar13;
          bVar28 = bVar25 & 1;
        }
      }
      else if (iVar23 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar20;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      *puVar20 = puVar20[6];
      puVar20[1] = puVar20[7];
      puVar20[2] = puVar20[8];
      uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar20[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar20[7] = uVar8;
      puVar20[8] = uVar13;
      bVar28 = bVar25 & 1;
    }
LAB_0c80c52c:
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    if (bVar28 == 0) {
      iVar2 = iVar23 + 0x19;
      uVar6 = (uint)(*(byte *)(iVar23 + 0x18) >> 1);
    }
    else {
      uVar6 = *(uint *)(iVar23 + 0x1c);
      iVar2 = *(int *)(iVar23 + 0x20);
    }
    iVar23 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar23 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar23 + -8);
      iVar23 = *(int *)(iVar23 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar23 + -0xc) >> 1);
      iVar23 = iVar23 + -0xb;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar23,iVar2,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar23) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    puVar24 = (uint *)(iVar2 + 0x18);
    uVar8 = *(undefined4 *)(iVar2 + 0x1c);
    uVar13 = *(undefined4 *)(iVar2 + 0x20);
    *puVar21 = *puVar24;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar23 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(iVar23 + -8);
    uVar13 = *(undefined4 *)(iVar23 + -4);
    *puVar24 = *(uint *)(iVar23 + -0xc);
    *(undefined4 *)(iVar2 + 0x1c) = uVar8;
    *(undefined4 *)(iVar2 + 0x20) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar23 + -0xc) = *puVar21;
    *(undefined4 *)(iVar23 + -8) = uVar8;
    *(undefined4 *)(iVar23 + -4) = uVar13;
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar23 + 0x18);
    if ((int)((uint)*(byte *)(iVar23 + 0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar23 + 0x10);
      iVar15 = *(int *)(iVar23 + 0x14);
    }
    else {
      uVar6 = (uint)(*(byte *)(iVar23 + 0xc) >> 1);
      iVar15 = iVar23 + 0xd;
    }
    bVar30 = (bVar1 & 1) == 0;
    if (bVar30) {
      bVar1 = bVar1 >> 1;
    }
    uVar11 = (uint)bVar1;
    if (bVar30) {
      iVar23 = iVar23 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar23 + 0x1c);
      iVar23 = *(int *)(iVar23 + 0x20);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar23,iVar15,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar23) {
      return;
    }
    uVar6 = puVar14[4];
    uVar11 = puVar14[5];
    *puVar21 = *puVar17;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = *(uint *)(iVar2 + 0x1c);
    uVar11 = *(uint *)(iVar2 + 0x20);
    *puVar17 = *puVar24;
    puVar14[4] = uVar6;
    puVar14[5] = uVar11;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar24 = *puVar21;
    *(undefined4 *)(iVar2 + 0x1c) = uVar8;
    *(undefined4 *)(iVar2 + 0x20) = uVar13;
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar5 + 4);
      pbVar26 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar26 = pbVar5 + 1;
      uVar6 = (uint)(*pbVar5 >> 1);
    }
LAB_0c80c6c4:
    iVar23 = FUN_0c80b670(puVar17,pbVar26,uVar6);
    if (-1 < iVar23) {
      return;
    }
    puVar14 = *(uint **)(unaff_r7 + 0x2c);
    uVar6 = puVar14[1];
    uVar11 = puVar14[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar14;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = puVar17[1];
    uVar11 = puVar17[2];
    *puVar14 = *puVar17;
    puVar14[1] = uVar6;
    puVar14[2] = uVar11;
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar17 = *(uint *)(unaff_r7 + 0x3c);
    puVar17[1] = uVar6;
    puVar17[2] = uVar11;
    return;
  case 5:
    puVar17 = puVar14 + 3;
    bVar25 = (byte)*puVar14;
    bVar1 = (byte)puVar14[3];
    if ((bVar25 & 1) == 0) {
      uVar6 = (uint)(bVar25 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 1);
    }
    else {
      uVar6 = puVar14[1];
      pbVar5 = (byte *)puVar14[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar14 + 0xd);
    }
    else {
      uVar11 = puVar14[4];
      pbVar26 = (byte *)puVar14[5];
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar26;
    *(uint **)(unaff_r7 + 0x2c) = puVar14;
    iVar23 = FUN_0c130b48(pbVar26,pbVar5,uVar10);
    if (iVar23 != 0) {
      if (iVar23 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar23 = *(int *)(unaff_r7 + 0x2c);
      bVar25 = *(byte *)(iVar23 + 0x18);
      if ((bVar25 & 1) == 0) {
        uVar10 = (uint)(bVar25 >> 1);
        iVar23 = iVar23 + 0x19;
      }
      else {
        uVar10 = *(uint *)(iVar23 + 0x1c);
        iVar23 = *(int *)(iVar23 + 0x20);
      }
      uVar9 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = uVar10;
      }
      iVar23 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
      bVar28 = bVar25 & 1;
      if (iVar23 == 0) {
        if (uVar10 < uVar11) {
LAB_0c80c980:
          uVar11 = puVar14[4];
          uVar10 = puVar14[5];
          puVar21 = (uint *)(unaff_r7 + 0x3c);
          *puVar21 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          iVar23 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = *(uint *)(iVar23 + 0x1c);
          uVar10 = *(uint *)(iVar23 + 0x20);
          *puVar17 = *(uint *)(iVar23 + 0x18);
          puVar14[4] = uVar11;
          puVar14[5] = uVar10;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar23 + 0x18) = *puVar21;
          *(undefined4 *)(iVar23 + 0x1c) = uVar8;
          *(undefined4 *)(iVar23 + 0x20) = uVar13;
          iVar23 = FUN_0c80b670(puVar17,pbVar5,uVar6);
          bVar28 = bVar1 & 1;
          if (iVar23 < 0) {
            puVar24 = *(uint **)(unaff_r7 + 0x2c);
            uVar6 = puVar24[1];
            uVar11 = puVar24[2];
            *puVar21 = *puVar24;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = puVar14[4];
            uVar11 = puVar14[5];
            *puVar24 = *puVar17;
            puVar24[1] = uVar6;
            puVar24[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar17 = *puVar21;
            puVar14[4] = uVar6;
            puVar14[5] = uVar11;
          }
        }
      }
      else if (iVar23 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar6 <= uVar11) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar23 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      iVar23 = iVar23 + 0x19;
    }
    else {
      uVar10 = *(uint *)(iVar23 + 0x1c);
      iVar23 = *(int *)(iVar23 + 0x20);
    }
    uVar9 = uVar11;
    if (uVar10 <= uVar11) {
      uVar9 = uVar10;
    }
    iVar2 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
    if (iVar2 == 0) {
      if (uVar10 < uVar11) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar21 = *(uint **)(unaff_r7 + 0x2c);
      puVar24 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar21[1];
      uVar9 = puVar21[2];
      *puVar24 = *puVar21;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      uVar11 = puVar14[4];
      uVar9 = puVar14[5];
      *puVar21 = *puVar17;
      puVar21[1] = uVar11;
      puVar21[2] = uVar9;
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar17 = *puVar24;
      puVar14[4] = uVar11;
      puVar14[5] = uVar9;
      if ((bVar25 & 1) == 0) {
        uVar11 = (int)puVar21 + 0xd;
      }
      else {
        uVar11 = puVar21[5];
      }
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = uVar10;
      }
      iVar23 = FUN_0c130b48(iVar23,uVar11,uVar9);
      bVar28 = bVar1 & 1;
      if (iVar23 == 0) {
        if (uVar10 < uVar6) {
LAB_0c80c7fa:
          uVar6 = puVar14[4];
          uVar11 = puVar14[5];
          *puVar24 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar23 = *(int *)(unaff_r7 + 0x2c);
          uVar6 = *(uint *)(iVar23 + 0x1c);
          uVar11 = *(uint *)(iVar23 + 0x20);
          *puVar17 = *(uint *)(iVar23 + 0x18);
          puVar14[4] = uVar6;
          puVar14[5] = uVar11;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar23 + 0x18) = *puVar24;
          *(undefined4 *)(iVar23 + 0x1c) = uVar8;
          *(undefined4 *)(iVar23 + 0x20) = uVar13;
          bVar28 = bVar25 & 1;
        }
      }
      else if (iVar23 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar20;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      *puVar20 = puVar20[6];
      puVar20[1] = puVar20[7];
      puVar20[2] = puVar20[8];
      uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar20[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar20[7] = uVar8;
      puVar20[8] = uVar13;
      bVar28 = bVar25 & 1;
    }
LAB_0c80c316:
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    if (bVar28 == 0) {
      iVar2 = iVar23 + 0x19;
      uVar6 = (uint)(*(byte *)(iVar23 + 0x18) >> 1);
    }
    else {
      uVar6 = *(uint *)(iVar23 + 0x1c);
      iVar2 = *(int *)(iVar23 + 0x20);
    }
    bVar1 = *(byte *)(iVar23 + 0x24);
    bVar25 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar23 = iVar23 + 0x25;
    }
    else {
      uVar11 = *(uint *)(iVar23 + 0x28);
      iVar23 = *(int *)(iVar23 + 0x2c);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar23,iVar2,uVar10);
    if (iVar23 == 0) {
      if (uVar11 < uVar6) {
LAB_0c80c710:
        iVar23 = *(int *)(unaff_r7 + 0x2c);
        puVar21 = (uint *)(unaff_r7 + 0x3c);
        puVar24 = (uint *)(iVar23 + 0x18);
        uVar8 = *(undefined4 *)(iVar23 + 0x1c);
        uVar13 = *(undefined4 *)(iVar23 + 0x20);
        *puVar21 = *puVar24;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar24 = *(uint *)(iVar23 + 0x24);
        *(undefined4 *)(iVar23 + 0x1c) = *(undefined4 *)(iVar23 + 0x28);
        *(undefined4 *)(iVar23 + 0x20) = *(undefined4 *)(iVar23 + 0x2c);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar23 + 0x24) = *puVar21;
        *(undefined4 *)(iVar23 + 0x28) = uVar8;
        *(undefined4 *)(iVar23 + 0x2c) = uVar13;
        iVar2 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
          uVar6 = *(uint *)(iVar2 + 0x10);
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        else {
          uVar6 = (uint)(*(byte *)(iVar2 + 0xc) >> 1);
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar15 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar15 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar10 = uVar6;
        if (uVar11 <= uVar6) {
          uVar10 = uVar11;
        }
        iVar2 = FUN_0c130b48(iVar15,iVar2,uVar10);
        bVar25 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar2 == 0) {
          if (uVar11 < uVar6) {
LAB_0c80ca2e:
            uVar6 = puVar14[4];
            uVar11 = puVar14[5];
            *puVar21 = *puVar17;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = *(uint *)(iVar23 + 0x1c);
            uVar11 = *(uint *)(iVar23 + 0x20);
            *puVar17 = *puVar24;
            puVar14[4] = uVar6;
            puVar14[5] = uVar11;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar24 = *puVar21;
            *(undefined4 *)(iVar23 + 0x1c) = uVar8;
            *(undefined4 *)(iVar23 + 0x20) = uVar13;
            pbVar5 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar5 << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar5 + 4);
              iVar23 = *(int *)(pbVar5 + 8);
            }
            else {
              uVar6 = (uint)(*pbVar5 >> 1);
              iVar23 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar23 = FUN_0c80b670(puVar17,iVar23,uVar6);
            if (iVar23 < 0) {
              puVar24 = *(uint **)(unaff_r7 + 0x2c);
              uVar6 = puVar24[1];
              uVar11 = puVar24[2];
              *puVar21 = *puVar24;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = puVar14[4];
              uVar11 = puVar14[5];
              *puVar24 = *puVar17;
              puVar24[1] = uVar6;
              puVar24[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar17 = *puVar21;
              puVar14[4] = uVar6;
              puVar14[5] = uVar11;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80ca2e;
        bVar25 = bVar25 & 1;
      }
    }
    else if (iVar23 < 0) goto LAB_0c80c710;
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    if (bVar25 == 0) {
      iVar2 = iVar23 + 0x25;
      uVar6 = (uint)(*(byte *)(iVar23 + 0x24) >> 1);
    }
    else {
      uVar6 = *(uint *)(iVar23 + 0x28);
      iVar2 = *(int *)(iVar23 + 0x2c);
    }
    iVar23 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar23 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar23 + -8);
      iVar23 = *(int *)(iVar23 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar23 + -0xc) >> 1);
      iVar23 = iVar23 + -0xb;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar23,iVar2,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar23) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    puVar24 = (uint *)(iVar2 + 0x24);
    uVar8 = *(undefined4 *)(iVar2 + 0x28);
    uVar13 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar21 = *puVar24;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar23 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(iVar23 + -8);
    uVar13 = *(undefined4 *)(iVar23 + -4);
    *puVar24 = *(uint *)(iVar23 + -0xc);
    *(undefined4 *)(iVar2 + 0x28) = uVar8;
    *(undefined4 *)(iVar2 + 0x2c) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar23 + -0xc) = *puVar21;
    *(undefined4 *)(iVar23 + -8) = uVar8;
    *(undefined4 *)(iVar23 + -4) = uVar13;
    if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar2 + 0x1c);
      iVar23 = *(int *)(iVar2 + 0x20);
    }
    else {
      uVar6 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
      iVar23 = iVar2 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar2 + 0x28);
      iVar15 = *(int *)(iVar2 + 0x2c);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar2 + 0x24) >> 1);
      iVar15 = iVar2 + 0x25;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(iVar15,iVar23,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar23) {
      return;
    }
    iVar23 = *(int *)(unaff_r7 + 0x2c);
    puVar27 = (uint *)(iVar23 + 0x18);
    uVar8 = *(undefined4 *)(iVar23 + 0x1c);
    uVar13 = *(undefined4 *)(iVar23 + 0x20);
    *puVar21 = *puVar27;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = *(undefined4 *)(iVar2 + 0x28);
    uVar13 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar27 = *puVar24;
    *(undefined4 *)(iVar23 + 0x1c) = uVar8;
    *(undefined4 *)(iVar23 + 0x20) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar24 = *puVar21;
    *(undefined4 *)(iVar2 + 0x28) = uVar8;
    *(undefined4 *)(iVar2 + 0x2c) = uVar13;
    if ((int)((uint)*(byte *)(iVar23 + 0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar23 + 0x10);
      iVar2 = *(int *)(iVar23 + 0x14);
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar6 = (uint)(*(byte *)(iVar23 + 0xc) >> 1);
    }
    iVar2 = FUN_0c80b670(puVar27,iVar2,uVar6);
    if (-1 < iVar2) {
      return;
    }
    uVar6 = puVar14[4];
    uVar11 = puVar14[5];
    *puVar21 = *puVar17;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = *(uint *)(iVar23 + 0x1c);
    uVar11 = *(uint *)(iVar23 + 0x20);
    *puVar17 = *puVar27;
    puVar14[4] = uVar6;
    puVar14[5] = uVar11;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar27 = *puVar21;
    *(undefined4 *)(iVar23 + 0x1c) = uVar8;
    *(undefined4 *)(iVar23 + 0x20) = uVar13;
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar5 + 4);
      pbVar26 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar26 = pbVar5 + 1;
      uVar6 = (uint)(*pbVar5 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if ((int)pbVar5 < 0x115) {
    *(uint **)(unaff_r7 + 0x2c) = puVar14;
    puVar17 = *(uint **)(unaff_r7 + 0x28);
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      puVar14 = *(uint **)(unaff_r7 + 0x2c);
      if (puVar17 == puVar14) {
        return;
      }
      puVar21 = puVar14 + 3;
      if (puVar17 == puVar21) {
        return;
      }
      pbVar5 = (byte *)((int)puVar14 + 1);
      puVar14 = (uint *)(unaff_r7 + 0x3c);
      do {
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar6 = *(uint *)(pbVar5 + 3);
          pbVar26 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar6 = (uint)(byte)((byte)puVar21[-3] >> 1);
          pbVar26 = pbVar5;
        }
        iVar23 = FUN_0c80b670(puVar21,pbVar26,uVar6);
        if (iVar23 < 0) {
          uVar8 = *(undefined4 *)(pbVar5 + 0xf);
          uVar13 = *(undefined4 *)(pbVar5 + 0x13);
          *puVar14 = *(uint *)(pbVar5 + 0xb);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          *puVar21 = 0;
          puVar21[1] = 0;
          puVar21[2] = 0;
          pbVar26 = (byte *)((int)puVar21 + -0x17);
          puVar17 = puVar21;
          do {
            puVar24 = puVar17;
            puVar17 = puVar24 + -3;
            *(undefined4 *)(pbVar26 + 0x17) = *(undefined4 *)(pbVar26 + 0xb);
            *(undefined4 *)(pbVar26 + 0x1b) = *(undefined4 *)(pbVar26 + 0xf);
            *(undefined4 *)(pbVar26 + 0x1f) = *(undefined4 *)(pbVar26 + 0x13);
            *(byte *)puVar17 = 0;
            pbVar26[0xc] = 0;
            if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar26 + 3);
              pbVar19 = *(byte **)(pbVar26 + 7);
            }
            else {
              uVar6 = (uint)(byte)((byte)puVar24[-6] >> 1);
              pbVar19 = pbVar26;
            }
            iVar23 = FUN_0c80b670(puVar14,pbVar19,uVar6);
            pbVar26 = pbVar26 + -0xc;
          } while (iVar23 < 0);
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar14;
          puVar24[-2] = uVar6;
          puVar24[-1] = uVar11;
        }
        puVar21 = puVar21 + 3;
        pbVar5 = pbVar5 + 0xc;
      } while (*(uint **)(unaff_r7 + 0x28) != puVar21);
      return;
    }
    if (puVar17 == puVar14) {
      return;
    }
    puVar21 = puVar14 + 3;
    if (puVar17 == puVar21) {
      return;
    }
    pbVar5 = (byte *)((int)puVar14 + 1);
    puVar14 = (uint *)(unaff_r7 + 0x3c);
    goto LAB_0c80ce52;
  }
  if (unaff_r10 == 0) {
    *(uint **)(unaff_r7 + 0x2c) = puVar14;
    if (*(uint **)(unaff_r7 + 0x28) == puVar14) {
      return;
    }
    uVar11 = uVar6 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar11 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar6;
    puVar14 = puVar14 + (uVar11 & 0xfffffffe) + ((int)uVar11 >> 1);
    goto LAB_0c80cefc;
  }
  iVar23 = (uVar6 & 0xfffffffe) + ((int)uVar6 >> 1);
  *(int *)(unaff_r7 + 0x18) = iVar23 * 4;
  bVar25 = (byte)puVar14[iVar23];
  bVar1 = (byte)*puVar14;
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
  unaff_r10 = unaff_r10 + -1;
  puVar17 = puVar14 + iVar23;
  if ((int)pbVar5 < 0x601) {
    if ((bVar25 & 1) == 0) {
      uVar6 = (uint)(bVar25 >> 1);
      pbVar5 = (byte *)((int)puVar17 + 1);
      if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
      uVar11 = puVar14[1];
      pbVar26 = (byte *)puVar14[2];
    }
    else {
      uVar6 = puVar17[1];
      pbVar5 = (byte *)puVar17[2];
      if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
      pbVar26 = (byte *)((int)puVar14 + 1);
      uVar11 = (uint)(byte)((byte)*puVar14 >> 1);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x2c) = pbVar26;
    iVar23 = FUN_0c130b48(pbVar26,pbVar5,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) goto LAB_0c80d072;
LAB_0c80d3c0:
      iVar23 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),uVar11
                           );
      puVar21 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar17[1];
      uVar10 = puVar17[2];
      *puVar21 = *puVar17;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar23 < 0) {
        puVar24 = *(uint **)(unaff_r7 + 0x1c);
        uVar6 = puVar24[1];
        uVar11 = puVar24[2];
        *puVar17 = *puVar24;
        puVar17[1] = uVar6;
        puVar17[2] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar24 = *puVar21;
        puVar24[1] = uVar6;
        puVar24[2] = uVar11;
      }
      else {
        uVar11 = puVar14[1];
        uVar10 = puVar14[2];
        *puVar17 = *puVar14;
        puVar17[1] = uVar11;
        puVar17[2] = uVar10;
        uVar11 = *(uint *)(unaff_r7 + 0x40);
        pbVar5 = *(byte **)(unaff_r7 + 0x44);
        *puVar14 = *puVar21;
        puVar14[1] = uVar11;
        puVar14[2] = (uint)pbVar5;
        if ((bVar25 & 1) == 0) {
          pbVar5 = (byte *)((int)puVar14 + 1);
        }
        iVar23 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar5,uVar6);
        if (iVar23 < 0) {
          uVar6 = puVar14[1];
          uVar11 = puVar14[2];
          *puVar21 = *puVar14;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          puVar17 = *(uint **)(unaff_r7 + 0x1c);
          uVar6 = puVar17[1];
          uVar11 = puVar17[2];
          *puVar14 = *puVar17;
          puVar14[1] = uVar6;
          puVar14[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar21;
          puVar17[1] = uVar6;
          puVar17[2] = uVar11;
        }
      }
    }
    else {
      if (iVar23 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
      iVar23 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar23 + -0xc);
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        iVar23 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar6 = (uint)bVar1;
      if (bVar30) {
        iVar23 = iVar23 + -0xb;
      }
      else {
        uVar6 = *(uint *)(iVar23 + -8);
        iVar23 = *(int *)(iVar23 + -4);
      }
      uVar10 = uVar11;
      if (uVar6 <= uVar11) {
        uVar10 = uVar6;
      }
      iVar23 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar23 == 0) {
        if (uVar6 < uVar11) {
LAB_0c80d0a6:
          puVar24 = (uint *)(unaff_r7 + 0x3c);
          uVar6 = puVar14[1];
          uVar11 = puVar14[2];
          *puVar24 = *puVar14;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          puVar21 = *(uint **)(unaff_r7 + 0x1c);
          uVar6 = puVar21[1];
          uVar11 = puVar21[2];
          *puVar14 = *puVar21;
          puVar14[1] = uVar6;
          puVar14[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar21 = *puVar24;
          puVar21[1] = uVar6;
          puVar21[2] = uVar11;
          if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
            uVar6 = puVar17[1];
            pbVar5 = (byte *)puVar17[2];
          }
          else {
            uVar6 = (uint)(byte)((byte)*puVar17 >> 1);
            pbVar5 = (byte *)((int)puVar17 + 1);
          }
          iVar23 = FUN_0c80b670(puVar14,pbVar5,uVar6);
          if (iVar23 < 0) {
            uVar6 = puVar17[1];
            uVar11 = puVar17[2];
            *puVar24 = *puVar17;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = puVar14[1];
            uVar11 = puVar14[2];
            *puVar17 = *puVar14;
            puVar17[1] = uVar6;
            puVar17[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar14 = *puVar24;
            puVar14[1] = uVar6;
            puVar14[2] = uVar11;
          }
        }
      }
      else if (iVar23 < 0) goto LAB_0c80d0a6;
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 1);
      if ((bVar25 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
      uVar11 = puVar17[1];
      pbVar26 = (byte *)puVar17[2];
    }
    else {
      uVar6 = puVar14[1];
      pbVar5 = (byte *)puVar14[2];
      if ((bVar25 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
      pbVar26 = (byte *)((int)puVar17 + 1);
      uVar11 = (uint)(byte)((byte)*puVar17 >> 1);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
    iVar23 = FUN_0c130b48(pbVar26,pbVar5,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) goto LAB_0c80cb6e;
LAB_0c80e5ee:
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar23 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar26,uVar11);
      puVar21 = (uint *)(unaff_r7 + 0x3c);
      iVar2 = *(int *)(unaff_r7 + 0x2c);
      uVar11 = puVar14[1];
      uVar10 = puVar14[2];
      *puVar21 = *puVar14;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar23 < 0) {
        puVar24 = *(uint **)(unaff_r7 + 0x1c);
        uVar6 = puVar24[1];
        uVar11 = puVar24[2];
        *puVar14 = *puVar24;
        puVar14[1] = uVar6;
        puVar14[2] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar24 = *puVar21;
        puVar24[1] = uVar6;
        puVar24[2] = uVar11;
      }
      else {
        uVar11 = puVar17[1];
        uVar10 = puVar17[2];
        *puVar14 = *puVar17;
        puVar14[1] = uVar11;
        puVar14[2] = uVar10;
        uVar11 = *(uint *)(unaff_r7 + 0x40);
        pbVar5 = *(byte **)(unaff_r7 + 0x44);
        *puVar17 = *puVar21;
        puVar17[1] = uVar11;
        puVar17[2] = (uint)pbVar5;
        if (iVar2 == 0) {
          pbVar5 = (byte *)((int)puVar17 + 1);
        }
        iVar23 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar5,uVar6);
        if (iVar23 < 0) {
          uVar6 = puVar17[1];
          uVar11 = puVar17[2];
          *puVar21 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          puVar24 = *(uint **)(unaff_r7 + 0x1c);
          uVar6 = puVar24[1];
          uVar11 = puVar24[2];
          *puVar17 = *puVar24;
          puVar17[1] = uVar6;
          puVar17[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar24 = *puVar21;
          puVar24[1] = uVar6;
          puVar24[2] = uVar11;
        }
      }
    }
    else {
      if (iVar23 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
      iVar23 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar23 + -0xc);
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        iVar23 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar6 = (uint)bVar1;
      if (bVar30) {
        iVar23 = iVar23 + -0xb;
      }
      else {
        uVar6 = *(uint *)(iVar23 + -8);
        iVar23 = *(int *)(iVar23 + -4);
      }
      uVar10 = uVar11;
      if (uVar6 <= uVar11) {
        uVar10 = uVar6;
      }
      iVar23 = FUN_0c130b48(iVar23,pbVar26,uVar10);
      if (iVar23 == 0) {
        if (uVar6 < uVar11) {
LAB_0c80e656:
          uVar6 = puVar17[1];
          uVar11 = puVar17[2];
          puVar24 = (uint *)(unaff_r7 + 0x3c);
          *puVar24 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          puVar21 = *(uint **)(unaff_r7 + 0x1c);
          uVar6 = puVar21[1];
          uVar11 = puVar21[2];
          *puVar17 = *puVar21;
          puVar17[1] = uVar6;
          puVar17[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar21 = *puVar24;
          puVar21[1] = uVar6;
          puVar21[2] = uVar11;
          if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
            uVar6 = puVar14[1];
            pbVar5 = (byte *)puVar14[2];
          }
          else {
            uVar6 = (uint)(byte)((byte)*puVar14 >> 1);
            pbVar5 = (byte *)((int)puVar14 + 1);
          }
          iVar23 = FUN_0c80b670(puVar17,pbVar5,uVar6);
          if (iVar23 < 0) {
            uVar6 = puVar14[1];
            uVar11 = puVar14[2];
            *puVar24 = *puVar14;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = puVar17[1];
            uVar11 = puVar17[2];
            *puVar14 = *puVar17;
            puVar14[1] = uVar6;
            puVar14[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar17 = *puVar24;
            puVar17[1] = uVar6;
            puVar17[2] = uVar11;
          }
        }
      }
      else if (iVar23 < 0) goto LAB_0c80e656;
    }
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    bVar1 = (byte)puVar14[3];
    iVar23 = *(int *)(unaff_r7 + 0x28);
    puVar24 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)puVar14);
    puVar27 = (uint *)(iVar23 + -0x18);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 0xd);
    }
    else {
      pbVar5 = (byte *)puVar14[5];
      *(uint *)(unaff_r7 + 0x2c) = puVar14[4];
    }
    uVar6 = (uint)(byte)*puVar24;
    bVar30 = -1 < (int)(uVar6 << 0x1f);
    if (bVar30) {
      pbVar26 = (byte *)((int)puVar24 + 1);
    }
    else {
      uVar6 = puVar24[1];
      pbVar26 = (byte *)puVar24[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar26;
    if (bVar30) {
      uVar6 = uVar6 >> 1;
    }
    uVar11 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar6 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar11 = uVar6;
    }
    *(uint *)(unaff_r7 + 0x10) = uVar6;
    iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar5,uVar11);
    uVar6 = *(uint *)(unaff_r7 + 0x10);
    if (iVar2 == 0) {
      if (*(uint *)(unaff_r7 + 0x2c) <= uVar6) goto LAB_0c80cbfe;
LAB_0c80e78e:
      iVar2 = FUN_0c80b670(puVar27,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
      puVar18 = puVar14 + 3;
      uVar6 = puVar14[4];
      uVar11 = puVar14[5];
      *puVar21 = *puVar18;
      *(uint *)(unaff_r7 + 0x40) = uVar6;
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      if (iVar2 < 0) {
        uVar6 = *(uint *)(iVar23 + -0x14);
        uVar11 = *(uint *)(iVar23 + -0x10);
        *puVar18 = *puVar27;
        puVar14[4] = uVar6;
        puVar14[5] = uVar11;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar27 = *puVar21;
        *(undefined4 *)(iVar23 + -0x14) = uVar8;
        *(undefined4 *)(iVar23 + -0x10) = uVar13;
      }
      else {
        uVar6 = puVar24[1];
        uVar11 = puVar24[2];
        *puVar18 = *puVar24;
        puVar14[4] = uVar6;
        puVar14[5] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        pbVar5 = *(byte **)(unaff_r7 + 0x44);
        iVar2 = *(int *)(unaff_r7 + 0x14);
        *puVar24 = *puVar21;
        puVar24[1] = uVar6;
        puVar24[2] = (uint)pbVar5;
        if (iVar2 == 0) {
          pbVar5 = (byte *)((int)puVar24 + 1);
        }
        iVar2 = FUN_0c80b670(puVar27,pbVar5,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar2 < 0) {
          uVar6 = puVar24[1];
          uVar11 = puVar24[2];
          *puVar21 = *puVar24;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          uVar6 = *(uint *)(iVar23 + -0x14);
          uVar11 = *(uint *)(iVar23 + -0x10);
          *puVar24 = *puVar27;
          puVar24[1] = uVar6;
          puVar24[2] = uVar11;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar27 = *puVar21;
          *(undefined4 *)(iVar23 + -0x14) = uVar8;
          *(undefined4 *)(iVar23 + -0x10) = uVar13;
        }
      }
    }
    else {
      if (iVar2 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
      iVar2 = FUN_0c80b670(puVar27,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
      if (iVar2 < 0) {
        uVar6 = puVar24[1];
        uVar11 = puVar24[2];
        *puVar21 = *puVar24;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar6 = *(uint *)(iVar23 + -0x14);
        uVar11 = *(uint *)(iVar23 + -0x10);
        *puVar24 = *puVar27;
        puVar24[1] = uVar6;
        puVar24[2] = uVar11;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar27 = *puVar21;
        *(undefined4 *)(iVar23 + -0x14) = uVar8;
        *(undefined4 *)(iVar23 + -0x10) = uVar13;
        if ((int)((uint)(byte)puVar14[3] << 0x1f) < 0) {
          uVar6 = puVar14[4];
          pbVar5 = (byte *)puVar14[5];
        }
        else {
          uVar6 = (uint)(byte)((byte)puVar14[3] >> 1);
          pbVar5 = (byte *)((int)puVar14 + 0xd);
        }
        iVar23 = FUN_0c80b670(puVar24,pbVar5,uVar6);
        if (iVar23 < 0) {
          uVar6 = puVar14[4];
          uVar11 = puVar14[5];
          *puVar21 = puVar14[3];
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          uVar6 = puVar24[1];
          uVar11 = puVar24[2];
          puVar14[3] = *puVar24;
          puVar14[4] = uVar6;
          puVar14[5] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar24 = *puVar21;
          puVar24[1] = uVar6;
          puVar24[2] = uVar11;
        }
      }
    }
    bVar1 = (byte)puVar14[6];
    puVar27 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)puVar14);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 0x19);
    }
    else {
      pbVar5 = (byte *)puVar14[8];
      *(uint *)(unaff_r7 + 0x20) = puVar14[7];
    }
    if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
      *(uint *)(unaff_r7 + 0x2c) = puVar27[1];
      *(uint *)(unaff_r7 + 0x18) = puVar27[2];
    }
    else {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*puVar27 >> 1);
      *(byte **)(unaff_r7 + 0x18) = (byte *)((int)puVar27 + 1);
    }
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
      uVar6 = *(uint *)(unaff_r7 + 0x2c);
    }
    iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar5,uVar6);
    if (iVar23 == 0) {
      if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
      uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar23 = *(int *)(unaff_r7 + 0x28) + -0x24;
      *(int *)(unaff_r7 + 0x2c) = iVar23;
      iVar23 = FUN_0c80b670(iVar23,*(undefined4 *)(unaff_r7 + 0x18),uVar8);
      puVar29 = puVar14 + 6;
      puVar18 = *(uint **)(unaff_r7 + 0x2c);
      uVar6 = puVar14[7];
      uVar11 = puVar14[8];
      *puVar21 = *puVar29;
      *(uint *)(unaff_r7 + 0x40) = uVar6;
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      if (iVar23 < 0) {
        uVar6 = puVar18[1];
        uVar11 = puVar18[2];
        *puVar29 = *puVar18;
        puVar14[7] = uVar6;
        puVar14[8] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar18 = *puVar21;
        puVar18[1] = uVar6;
        puVar18[2] = uVar11;
      }
      else {
        uVar6 = puVar27[1];
        uVar11 = puVar27[2];
        *puVar29 = *puVar27;
        puVar14[7] = uVar6;
        puVar14[8] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        pbVar5 = *(byte **)(unaff_r7 + 0x44);
        *puVar27 = *puVar21;
        puVar27[1] = uVar6;
        puVar27[2] = (uint)pbVar5;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          pbVar5 = (byte *)((int)puVar27 + 1);
        }
        *(uint **)(unaff_r7 + 0x2c) = puVar18;
        iVar23 = FUN_0c80b670(puVar18,pbVar5,*(undefined4 *)(unaff_r7 + 0x20));
        puVar18 = *(uint **)(unaff_r7 + 0x2c);
        if (iVar23 < 0) {
          uVar6 = puVar27[1];
          uVar11 = puVar27[2];
          *puVar21 = *puVar27;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          uVar6 = puVar18[1];
          uVar11 = puVar18[2];
          *puVar27 = *puVar18;
          puVar27[1] = uVar6;
          puVar27[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar18 = *puVar21;
          puVar18[1] = uVar6;
          puVar18[2] = uVar11;
        }
      }
    }
    else {
      if (iVar23 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
      iVar23 = *(int *)(unaff_r7 + 0x28);
      uVar6 = (uint)*(byte *)(iVar23 + -0x24);
      bVar30 = -1 < (int)(uVar6 << 0x1f);
      if (bVar30) {
        iVar23 = *(int *)(unaff_r7 + 0x28) + -0x23;
      }
      else {
        uVar6 = *(uint *)(iVar23 + -0x20);
        iVar23 = *(int *)(iVar23 + -0x1c);
      }
      if (bVar30) {
        uVar6 = uVar6 >> 1;
      }
      uVar11 = *(uint *)(unaff_r7 + 0x2c);
      if (uVar6 <= *(uint *)(unaff_r7 + 0x2c)) {
        uVar11 = uVar6;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar6;
      iVar23 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x18),uVar11);
      if (iVar23 == 0) {
        if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
          uVar6 = puVar27[1];
          uVar11 = puVar27[2];
          *puVar21 = *puVar27;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar23 = *(int *)(unaff_r7 + 0x28);
          uVar6 = *(uint *)(iVar23 + -0x20);
          uVar11 = *(uint *)(iVar23 + -0x1c);
          *puVar27 = *(uint *)(iVar23 + -0x24);
          puVar27[1] = uVar6;
          puVar27[2] = uVar11;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar23 + -0x24) = *puVar21;
          *(undefined4 *)(iVar23 + -0x20) = uVar8;
          *(undefined4 *)(iVar23 + -0x1c) = uVar13;
          if ((int)((uint)(byte)puVar14[6] << 0x1f) < 0) {
            uVar6 = puVar14[7];
            pbVar5 = (byte *)puVar14[8];
          }
          else {
            uVar6 = (uint)(byte)((byte)puVar14[6] >> 1);
            pbVar5 = (byte *)((int)puVar14 + 0x19);
          }
          iVar23 = FUN_0c80b670(puVar27,pbVar5,uVar6);
          if (iVar23 < 0) {
            uVar6 = puVar14[7];
            uVar11 = puVar14[8];
            *puVar21 = puVar14[6];
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = puVar27[1];
            uVar11 = puVar27[2];
            puVar14[6] = *puVar27;
            puVar14[7] = uVar6;
            puVar14[8] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar27 = *puVar21;
            puVar27[1] = uVar6;
            puVar27[2] = uVar11;
          }
        }
      }
      else if (iVar23 < 0) goto LAB_0c80eb42;
    }
    bVar1 = (byte)*puVar24;
    *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)puVar24 + 1);
    }
    else {
      pbVar5 = (byte *)puVar24[2];
      *(uint *)(unaff_r7 + 0x2c) = puVar24[1];
    }
    uVar6 = (uint)(byte)*puVar17;
    bVar30 = -1 < (int)(uVar6 << 0x1f);
    if (bVar30) {
      pbVar26 = (byte *)((int)puVar17 + 1);
    }
    else {
      uVar6 = puVar17[1];
      pbVar26 = (byte *)puVar17[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar26;
    if (bVar30) {
      uVar6 = uVar6 >> 1;
    }
    uVar11 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar6 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar11 = uVar6;
    }
    *(uint *)(unaff_r7 + 0x14) = uVar6;
    iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar5,uVar11);
    uVar6 = *(uint *)(unaff_r7 + 0x14);
    if (iVar23 == 0) {
      if (*(uint *)(unaff_r7 + 0x2c) <= uVar6) goto LAB_0c80ccde;
LAB_0c80ebe0:
      iVar23 = FUN_0c80b670(puVar27,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
      uVar6 = puVar24[1];
      uVar11 = puVar24[2];
      *puVar21 = *puVar24;
      *(uint *)(unaff_r7 + 0x40) = uVar6;
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      if (iVar23 < 0) {
        uVar6 = puVar27[1];
        uVar11 = puVar27[2];
        *puVar24 = *puVar27;
        puVar24[1] = uVar6;
        puVar24[2] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar27 = *puVar21;
        puVar27[1] = uVar6;
        puVar27[2] = uVar11;
      }
      else {
        uVar6 = puVar17[1];
        uVar11 = puVar17[2];
        iVar23 = *(int *)(unaff_r7 + 0x18);
        *puVar24 = *puVar17;
        puVar24[1] = uVar6;
        puVar24[2] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        pbVar5 = *(byte **)(unaff_r7 + 0x44);
        *puVar17 = *puVar21;
        puVar17[1] = uVar6;
        puVar17[2] = (uint)pbVar5;
        if (iVar23 == 0) {
          pbVar5 = (byte *)((int)puVar17 + 1);
        }
        iVar23 = FUN_0c80b670(puVar27,pbVar5,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar23 < 0) {
          uVar6 = puVar17[1];
          uVar11 = puVar17[2];
          *puVar21 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          uVar6 = puVar27[1];
          uVar11 = puVar27[2];
          *puVar17 = *puVar27;
          puVar17[1] = uVar6;
          puVar17[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar27 = *puVar21;
          puVar27[1] = uVar6;
          puVar27[2] = uVar11;
        }
      }
    }
    else {
      if (iVar23 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
      iVar23 = FUN_0c80b670(puVar27,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
      if (iVar23 < 0) {
        uVar6 = puVar17[1];
        uVar11 = puVar17[2];
        *puVar21 = *puVar17;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar6 = puVar27[1];
        uVar11 = puVar27[2];
        *puVar17 = *puVar27;
        puVar17[1] = uVar6;
        puVar17[2] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar27 = *puVar21;
        puVar27[1] = uVar6;
        puVar27[2] = uVar11;
        if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
          uVar6 = puVar24[1];
          pbVar5 = (byte *)puVar24[2];
        }
        else {
          uVar6 = (uint)(byte)((byte)*puVar24 >> 1);
          pbVar5 = (byte *)((int)puVar24 + 1);
        }
        iVar23 = FUN_0c80b670(puVar17,pbVar5,uVar6);
        if (iVar23 < 0) {
          uVar6 = puVar24[1];
          uVar11 = puVar24[2];
          *puVar21 = *puVar24;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          uVar6 = puVar17[1];
          uVar11 = puVar17[2];
          *puVar24 = *puVar17;
          puVar24[1] = uVar6;
          puVar24[2] = uVar11;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar21;
          puVar17[1] = uVar6;
          puVar17[2] = uVar11;
        }
      }
    }
    uVar6 = puVar14[1];
    uVar11 = puVar14[2];
    *puVar21 = *puVar14;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = puVar17[1];
    uVar11 = puVar17[2];
    *puVar14 = *puVar17;
    puVar14[1] = uVar6;
    puVar14[2] = uVar11;
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar17 = *puVar21;
    puVar17[1] = uVar6;
    puVar17[2] = uVar11;
  }
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
      uVar6 = puVar14[1];
      pbVar5 = (byte *)puVar14[2];
    }
    else {
      uVar6 = (uint)(byte)((byte)*puVar14 >> 1);
      pbVar5 = (byte *)((int)puVar14 + 1);
    }
    if ((int)((uint)(byte)puVar14[-3] << 0x1f) < 0) {
      uVar11 = puVar14[-2];
      pbVar26 = (byte *)puVar14[-1];
    }
    else {
      uVar11 = (uint)(byte)((byte)puVar14[-3] >> 1);
      pbVar26 = (byte *)((int)puVar14 + -0xb);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(pbVar26,pbVar5,uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) goto LAB_0c80cd4a;
    }
    else if (-1 < iVar23) goto LAB_0c80cd4a;
  }
  pbVar5 = (byte *)((int)puVar14 + 0xd);
  *(byte **)(unaff_r7 + 0x20) = pbVar5;
  uVar6 = puVar14[1];
  uVar11 = puVar14[2];
  *(uint *)(unaff_r7 + 0x30) = *puVar14;
  *(uint *)(unaff_r7 + 0x34) = uVar6;
  *(uint *)(unaff_r7 + 0x38) = uVar11;
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar30 = (bVar1 & 1) == 0;
  *puVar14 = 0;
  puVar14[1] = 0;
  puVar14[2] = 0;
  iVar23 = *(int *)(unaff_r7 + 0x38);
  if (bVar30) {
    iVar23 = unaff_r7 + 0x31;
  }
  uVar6 = *(uint *)(unaff_r7 + 0x34);
  *(int *)(unaff_r7 + 0x2c) = iVar23;
  if (bVar30) {
    uVar6 = (uint)(bVar1 >> 1);
  }
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  *(uint **)(unaff_r7 + 0x18) = puVar14;
  do {
    pbVar26 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
      uVar11 = *(uint *)(pbVar5 + 3);
      pbVar19 = *(byte **)(pbVar5 + 7);
    }
    else {
      uVar11 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
      pbVar19 = pbVar5;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
    if (iVar23 == 0) {
      if (uVar6 <= uVar11) goto LAB_0c80d4a4;
    }
    else if (-1 < iVar23) goto LAB_0c80d4a4;
    pbVar5 = pbVar5 + 0xc;
    *(byte **)(unaff_r7 + 0x18) = pbVar26;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
    uVar6 = *(uint *)(pbVar5 + 3);
    pbVar26 = *(byte **)(pbVar5 + 7);
  }
  else {
    uVar6 = (uint)(byte)((byte)puVar21[-3] >> 1);
    pbVar26 = pbVar5;
  }
  iVar23 = FUN_0c80b670(puVar21,pbVar26,uVar6);
  if (iVar23 < 0) {
    uVar8 = *(undefined4 *)(pbVar5 + 0xf);
    uVar13 = *(undefined4 *)(pbVar5 + 0x13);
    *puVar14 = *(uint *)(pbVar5 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    *puVar21 = 0;
    puVar21[1] = 0;
    puVar21[2] = 0;
    pbVar26 = (byte *)((int)puVar21 + -0x17);
    puVar17 = puVar21;
    while( true ) {
      puVar27 = puVar17 + -3;
      *(undefined4 *)(pbVar26 + 0x17) = *(undefined4 *)(pbVar26 + 0xb);
      *(undefined4 *)(pbVar26 + 0x1b) = *(undefined4 *)(pbVar26 + 0xf);
      *(undefined4 *)(pbVar26 + 0x1f) = *(undefined4 *)(pbVar26 + 0x13);
      puVar24 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar27 = 0;
      pbVar26[0xc] = 0;
      if (puVar24 == puVar27) break;
      if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
        iVar23 = FUN_0c80b670(puVar14,*(undefined4 *)(pbVar26 + 7),*(undefined4 *)(pbVar26 + 3));
      }
      else {
        iVar23 = FUN_0c80b670(puVar14,pbVar26,(byte)puVar17[-6] >> 1);
      }
      if (-1 < iVar23) break;
      pbVar26 = pbVar26 + -0xc;
      puVar17 = puVar27;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar27 = *puVar14;
    puVar17[-2] = uVar6;
    puVar17[-1] = uVar11;
  }
  puVar21 = puVar21 + 3;
  pbVar5 = pbVar5 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar21) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar23 = (int)puVar14 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar23 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar23 * -0x55555555)) {
      iVar2 = iVar23 * 0x55555556 + 1;
      puVar17 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar2 * 0xc);
      iVar23 = iVar23 * 0x55555556 + 2;
      if (iVar23 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar17[3] << 0x1f) < 0) {
          uVar6 = puVar17[4];
          pbVar5 = (byte *)puVar17[5];
        }
        else {
          pbVar5 = (byte *)((int)puVar17 + 0xd);
          uVar6 = (uint)(byte)((byte)puVar17[3] >> 1);
        }
        iVar15 = FUN_0c80b670(puVar17,pbVar5,uVar6);
        if (iVar15 < 0) {
          puVar17 = puVar17 + 3;
          iVar2 = iVar23;
        }
      }
      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
        uVar6 = puVar14[1];
        pbVar5 = (byte *)puVar14[2];
      }
      else {
        uVar6 = (uint)(byte)((byte)*puVar14 >> 1);
        pbVar5 = (byte *)((int)puVar14 + 1);
      }
      iVar23 = FUN_0c80b670(puVar17,pbVar5,uVar6);
      if (-1 < iVar23) {
        uVar6 = puVar14[1];
        uVar10 = puVar14[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar14;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        uVar6 = *(uint *)(unaff_r7 + 0x14);
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        iVar23 = *(int *)(unaff_r7 + 0x44);
        *puVar14 = uVar6;
        puVar14[1] = uVar6;
        puVar14[2] = uVar6;
        *(uint **)(unaff_r7 + 0x20) = puVar14;
        bVar30 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar30) {
          uVar6 = uVar10;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar6;
        iVar15 = unaff_r7 + 0x3d;
        if (bVar30) {
          iVar15 = iVar23;
        }
        *(int *)(unaff_r7 + 0xc) = iVar15;
LAB_0c80cfa2:
        do {
          puVar21 = puVar17;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar6 = puVar21[1];
          uVar10 = puVar21[2];
          *puVar14 = *puVar21;
          puVar14[1] = uVar6;
          puVar14[2] = uVar10;
          *(short *)puVar21 = (short)uVar8;
          if (*(int *)(unaff_r7 + 0x1c) < iVar2) break;
          iVar23 = iVar2 * 2 + 1;
          iVar2 = iVar2 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar23 * 0xc);
          puVar17 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar23 * 0xc);
          if (iVar2 < *(int *)(unaff_r7 + 0x24)) {
            bVar25 = (byte)puVar17[3];
            *(uint *)(unaff_r7 + 0x10) = bVar25 & 1;
            if ((bVar25 & 1) == 0) {
              uVar6 = (uint)(bVar25 >> 1);
              pbVar5 = (byte *)((int)puVar17 + 0xd);
            }
            else {
              uVar6 = puVar17[4];
              pbVar5 = (byte *)puVar17[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar26 = (byte *)((int)puVar17 + 1);
              uVar10 = (uint)(byte)((byte)*puVar17 >> 1);
            }
            else {
              uVar10 = puVar17[1];
              pbVar26 = (byte *)puVar17[2];
            }
            uVar9 = uVar6;
            if (uVar10 <= uVar6) {
              uVar9 = uVar10;
            }
            *(uint *)(unaff_r7 + 8) = uVar10;
            iVar15 = FUN_0c130b48(pbVar26,pbVar5,uVar9);
            if (iVar15 == 0) {
              if (uVar6 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar15) goto LAB_0c80d016;
            puVar17 = puVar17 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar6 = puVar17[1];
            pbVar5 = (byte *)puVar17[2];
          }
          else {
LAB_0c80d016:
            iVar2 = iVar23;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar5 = (byte *)((int)puVar17 + 1);
            uVar6 = (uint)(byte)((byte)*puVar17 >> 1);
          }
          uVar10 = *(uint *)(unaff_r7 + 0x18);
          if (uVar6 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar10 = uVar6;
          }
          iVar23 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0xc),uVar10);
          puVar14 = puVar21;
          if (iVar23 != 0) {
            if (iVar23 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar6);
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *(uint *)(unaff_r7 + 0x3c);
        puVar21[1] = uVar6;
        puVar21[2] = uVar10;
        puVar14 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar30 = puVar14 != *(uint **)(unaff_r7 + 0x2c);
    puVar14 = puVar14 + -3;
  } while (bVar30);
  pbVar26 = *(byte **)(unaff_r7 + 0x28);
  pbVar5 = *(byte **)(unaff_r7 + 0x2c);
  puVar20 = (undefined4 *)(unaff_r7 + 0x30);
  iVar23 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar2 = 0;
    uVar8 = *(undefined4 *)pbVar5;
    uVar13 = *(undefined4 *)(pbVar5 + 4);
    uVar12 = *(undefined4 *)(pbVar5 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar20;
    *(byte **)(unaff_r7 + 0x28) = pbVar26;
    *puVar20 = uVar8;
    puVar20[1] = uVar13;
    puVar20[2] = uVar12;
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar11 >> 1;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    pbVar26 = pbVar5;
    do {
      iVar15 = iVar2 * 2 + 2;
      pbVar19 = pbVar26 + (iVar2 + 1) * 0xc;
      iVar2 = iVar2 * 2 + 1;
      if (iVar15 < iVar23) {
        bVar1 = *pbVar19;
        if ((int)((uint)pbVar19[0xc] << 0x1f) < 0) {
          uVar6 = *(uint *)(pbVar19 + 0x10);
          pbVar7 = *(byte **)(pbVar19 + 0x14);
        }
        else {
          uVar6 = (uint)(pbVar19[0xc] >> 1);
          pbVar7 = pbVar19 + 0xd;
        }
        bVar30 = (bVar1 & 1) == 0;
        if (bVar30) {
          bVar1 = bVar1 >> 1;
        }
        uVar11 = (uint)bVar1;
        if (bVar30) {
          pbVar3 = pbVar19 + 1;
        }
        else {
          uVar11 = *(uint *)(pbVar19 + 4);
          pbVar3 = *(byte **)(pbVar19 + 8);
        }
        uVar10 = uVar6;
        if (uVar11 <= uVar6) {
          uVar10 = uVar11;
        }
        *(int *)(unaff_r7 + 0x20) = iVar15;
        iVar15 = FUN_0c130b48(pbVar3,pbVar7,uVar10);
        if (iVar15 == 0) {
          if (uVar11 < uVar6) {
LAB_0c80d2ca:
            pbVar19 = pbVar19 + 0xc;
            iVar2 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar15 < 0) goto LAB_0c80d2ca;
      }
      uVar8 = *(undefined4 *)(pbVar19 + 4);
      uVar13 = *(undefined4 *)(pbVar19 + 8);
      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar19;
      *(undefined4 *)(pbVar26 + 4) = uVar8;
      *(undefined4 *)(pbVar26 + 8) = uVar13;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar26 = pbVar19;
    } while (iVar2 <= *(int *)(unaff_r7 + 0x2c));
    iVar2 = *(int *)(unaff_r7 + 0x28);
    pbVar26 = (byte *)(iVar2 + -0xc);
    puVar20 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar19 == pbVar26) {
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *(undefined4 *)pbVar26 = *puVar20;
      *(undefined4 *)(iVar2 + -8) = uVar8;
      *(undefined4 *)(iVar2 + -4) = uVar13;
    }
    else {
      uVar8 = *(undefined4 *)(iVar2 + -8);
      uVar13 = *(undefined4 *)(iVar2 + -4);
      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar26;
      *(undefined4 *)(pbVar19 + 4) = uVar8;
      *(undefined4 *)(pbVar19 + 8) = uVar13;
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *(undefined4 *)pbVar26 = *puVar20;
      *(undefined4 *)(iVar2 + -8) = uVar8;
      *(undefined4 *)(iVar2 + -4) = uVar13;
      if (0xc < (int)(pbVar19 + (0xc - (int)pbVar5))) {
        uVar6 = ((int)(pbVar19 + (0xc - (int)pbVar5)) >> 2) * -0x55555555 - 2;
        iVar2 = (int)uVar6 >> 1;
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
          uVar11 = *(uint *)(pbVar19 + 4);
          pbVar7 = *(byte **)(pbVar19 + 8);
        }
        else {
          uVar11 = (uint)(*pbVar19 >> 1);
          pbVar7 = pbVar19 + 1;
        }
        iVar15 = FUN_0c80b670(pbVar5 + ((uVar6 & 0xfffffffe) + iVar2) * 4,pbVar7,uVar11);
        if (iVar15 < 0) {
          uVar8 = *(undefined4 *)(pbVar19 + 4);
          uVar13 = *(undefined4 *)(pbVar19 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar19;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          iVar15 = *(int *)(unaff_r7 + 0x44);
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
          bVar30 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar30) {
            uVar11 = uVar10;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar11;
          iVar4 = unaff_r7 + 0x3d;
          if (bVar30) {
            iVar4 = iVar15;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          pbVar7 = pbVar5 + ((uVar6 & 0xfffffffe) + iVar2) * 4;
          do {
            pbVar3 = pbVar7;
            uVar8 = *(undefined4 *)(pbVar3 + 4);
            uVar13 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar19 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar19 + 4) = uVar8;
            *(undefined4 *)(pbVar19 + 8) = uVar13;
            iVar15 = iVar2 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar2 == 0) break;
            iVar4 = FUN_0c80b670(pbVar5 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2) *
                                          4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar2 = iVar15 / 2;
            pbVar7 = pbVar5 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2) * 4;
            pbVar19 = pbVar3;
          } while (iVar4 < 0);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar3 + 4) = uVar8;
          *(undefined4 *)(pbVar3 + 8) = uVar13;
        }
      }
    }
    if (iVar23 + -1 == 1) {
      return;
    }
    uVar11 = iVar23 - 3;
    iVar23 = iVar23 + -1;
  } while( true );
LAB_0c80cd4a:
  uVar6 = *puVar14;
  uVar11 = puVar14[1];
  uVar10 = puVar14[2];
  *puVar14 = 0;
  puVar14[1] = 0;
  puVar14[2] = 0;
  *(uint *)(unaff_r7 + 0x30) = uVar6;
  *(uint *)(unaff_r7 + 0x34) = uVar11;
  *(uint *)(unaff_r7 + 0x38) = uVar10;
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar23 = *(int *)(unaff_r7 + 0x28);
    uVar6 = *(uint *)(iVar23 + -8);
    iVar2 = *(int *)(iVar23 + -4);
  }
  else {
    iVar23 = *(int *)(unaff_r7 + 0x28);
    uVar6 = (uint)(bVar1 >> 1);
    iVar2 = iVar23 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar30 = (bVar1 & 1) == 0;
  if (bVar30) {
    iVar23 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  uVar11 = (uint)bVar1;
  if (!bVar30) {
    uVar11 = *(uint *)(unaff_r7 + 0x34);
    iVar23 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar23;
  uVar10 = uVar6;
  if (uVar11 <= uVar6) {
    uVar10 = uVar11;
  }
  iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar10);
  if (iVar23 == 0) {
    if (uVar11 < uVar6) {
LAB_0c80e94a:
      pbVar5 = (byte *)((int)puVar14 + 0xd);
      do {
        unaff_r5 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar6 = *(uint *)(pbVar5 + 3);
          pbVar26 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar6 = (uint)(pbVar5[-1] >> 1);
          pbVar26 = pbVar5;
        }
        uVar10 = uVar6;
        if (uVar11 <= uVar6) {
          uVar10 = uVar11;
        }
        iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar26,uVar10);
        if (iVar23 == 0) {
          if (uVar11 < uVar6) goto LAB_0c80e9aa;
        }
        else if (iVar23 < 0) goto LAB_0c80e9aa;
        pbVar5 = pbVar5 + 0xc;
      } while( true );
    }
  }
  else if (iVar23 < 0) goto LAB_0c80e94a;
  unaff_r5 = puVar14 + 3;
  unaff_r4 = puVar14;
  if (*(uint **)(unaff_r7 + 0x28) <= unaff_r5) goto LAB_0c80e97c;
  do {
    pbVar5 = (byte *)((int)unaff_r5 + 1);
    if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
      uVar6 = unaff_r5[1];
      pbVar5 = (byte *)unaff_r5[2];
    }
    else {
      uVar6 = (uint)(byte)((byte)*unaff_r5 >> 1);
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar5,uVar10);
    if (iVar23 == 0) {
      if (uVar11 < uVar6) goto LAB_0c80e9aa;
    }
    else if (iVar23 < 0) goto LAB_0c80e9aa;
    unaff_r5 = unaff_r5 + 3;
  } while (unaff_r5 < *(uint **)(unaff_r7 + 0x28));
  goto LAB_0c80cde2;
LAB_0c80e9aa:
  if (unaff_r5 < *(uint **)(unaff_r7 + 0x28)) {
    iVar23 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar23 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar23 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar6 = *(uint *)(iVar23 + 3);
          iVar2 = *(int *)(iVar23 + 7);
        }
        else {
          uVar6 = (uint)(*(byte *)(iVar23 + -1) >> 1);
          iVar2 = iVar23;
        }
        uVar10 = uVar6;
        if (uVar11 <= uVar6) {
          uVar10 = uVar11;
        }
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar10);
        if (iVar2 != 0) break;
        if (uVar6 <= uVar11) goto LAB_0c80e9e2;
        iVar23 = iVar23 + -0xc;
      }
      iVar23 = iVar23 + -0xc;
    } while (iVar2 < 0);
LAB_0c80e9e2:
    puVar17 = *(uint **)(unaff_r7 + 0x20);
    if (unaff_r5 < puVar17) {
      puVar21 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar6 = unaff_r5[1];
      uVar10 = unaff_r5[2];
      *puVar21 = *unaff_r5;
      puVar21[1] = uVar6;
      puVar21[2] = uVar10;
      uVar6 = puVar17[1];
      uVar10 = puVar17[2];
      *unaff_r5 = *puVar17;
      unaff_r5[1] = uVar6;
      unaff_r5[2] = uVar10;
      uVar6 = puVar21[1];
      uVar10 = puVar21[2];
      *puVar17 = *puVar21;
      puVar17[1] = uVar6;
      puVar17[2] = uVar10;
      *(uint **)(unaff_r7 + 0x20) = unaff_r5;
      unaff_r4 = unaff_r5;
      do {
        unaff_r5 = unaff_r4 + 3;
        bVar1 = (byte)*unaff_r5;
        bVar30 = (bVar1 & 1) == 0;
        if (bVar30) {
          bVar1 = bVar1 >> 1;
        }
        uVar10 = (uint)bVar1;
        uVar6 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar30) {
          uVar10 = unaff_r4[4];
          uVar6 = unaff_r4[5];
        }
        uVar9 = uVar10;
        if (uVar11 <= uVar10) {
          uVar9 = uVar11;
        }
        iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar6,uVar9);
        if (iVar23 == 0) {
          if (uVar11 < uVar10) goto LAB_0c80ea80;
        }
        else if (iVar23 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = unaff_r5;
        unaff_r4 = unaff_r5;
      } while( true );
    }
  }
LAB_0c80cde2:
  unaff_r4 = unaff_r5 + -3;
  *(uint **)(unaff_r7 + 0x20) = unaff_r4;
LAB_0c80cde8:
  if (puVar14 != *(uint **)(unaff_r7 + 0x20)) goto code_r0x0c80cdf0;
LAB_0c80e97c:
  if ((int)((uint)(byte)unaff_r5[-3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[-1],unaff_r5[-3] & 0xfffffffe);
  }
  goto LAB_0c80ce18;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar21;
  pbVar5 = (byte *)((int)puVar17 + -0xb);
  do {
    while( true ) {
      puVar17 = (uint *)(pbVar5 + -1);
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar6 = *(uint *)(pbVar5 + 3);
        pbVar26 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar6 = (uint)(pbVar5[-1] >> 1);
        pbVar26 = pbVar5;
      }
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = uVar11;
      }
      iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar26,uVar10);
      if (iVar23 != 0) break;
      if (uVar6 <= uVar11) goto LAB_0c80eaba;
      pbVar5 = pbVar5 + -0xc;
    }
    pbVar5 = pbVar5 + -0xc;
  } while (iVar23 < 0);
LAB_0c80eaba:
  puVar21 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar17 <= unaff_r5) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
code_r0x0c80cdf0:
  if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
    FUN_0c688864(puVar14[2],*puVar14 & 0xfffffffe);
  }
  uVar6 = unaff_r4[1];
  uVar11 = unaff_r4[2];
  *puVar14 = *unaff_r4;
  puVar14[1] = uVar6;
  puVar14[2] = uVar11;
  *(byte *)((int)unaff_r5 + -0xb) = 0;
  in_r3 = 0;
  goto code_r0x0c80ce10;
LAB_0c80d4a4:
  pbVar5 = *(byte **)(unaff_r7 + 0x28);
  if (puVar14 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar19 = pbVar5 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar19 + 3);
        pbVar5 = *(byte **)(pbVar19 + 7);
      }
      else {
        uVar11 = (uint)(pbVar19[-1] >> 1);
        pbVar5 = pbVar19;
      }
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = uVar11;
      }
      iVar23 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      pbVar5 = pbVar19 + -1;
      if (iVar23 == 0) {
        if (uVar11 < uVar6) goto LAB_0c80e358;
      }
      else if (iVar23 < 0) goto LAB_0c80e358;
      pbVar19 = pbVar19 + -0xc;
    } while( true );
  }
  if (pbVar26 < pbVar5) {
    pbVar19 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar5 = pbVar19 + -0xc;
      if ((int)((uint)*pbVar5 << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar19 + -8);
        pbVar19 = *(byte **)(pbVar19 + -4);
      }
      else {
        uVar11 = (uint)(pbVar19[-0xc] >> 1);
        pbVar19 = pbVar19 + -0xb;
      }
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = uVar11;
      }
      iVar23 = FUN_0c130b48(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar23 == 0) {
        if (uVar11 < uVar6) {
LAB_0c80d6d6:
          if (pbVar26 < pbVar5) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar26;
          goto LAB_0c80d556;
        }
      }
      else if (iVar23 < 0) goto LAB_0c80d6d6;
      pbVar19 = pbVar5;
    } while (pbVar26 < pbVar5);
    *(byte **)(unaff_r7 + 0x2c) = pbVar26;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar26;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar20 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar8 = *puVar20;
  uVar13 = puVar20[1];
  iVar23 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar23 + -4) = puVar20[2];
  *(undefined4 *)(iVar23 + -8) = uVar13;
  *(undefined4 *)(iVar23 + -0xc) = uVar8;
  if (pbVar5 <= pbVar26) {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
    iVar23 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar23 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar23 * 0x55555556) * 2))();
      return;
    }
LAB_0c80dfa2:
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    pbVar26 = pbVar5 + 0xc;
    bVar1 = *pbVar5;
    pbVar19 = pbVar5 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar23 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar23 = *(int *)(pbVar5 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar5 + 4);
    }
    iVar2 = FUN_0c80b670(pbVar26,iVar23,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar15 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar15 + 0xc);
    if (iVar2 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar6 = (uint)(bVar1 >> 1);
        iVar23 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar6 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar23 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar23 = FUN_0c80b670(pbVar19,iVar23,uVar6);
      puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar16 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *puVar16 = *puVar20;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      if (iVar23 < 0) {
        uVar8 = *(undefined4 *)(pbVar5 + 0x1c);
        uVar13 = *(undefined4 *)(pbVar5 + 0x20);
        *puVar20 = *(undefined4 *)pbVar19;
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar19 = *puVar16;
        *(undefined4 *)(pbVar5 + 0x1c) = uVar8;
        *(undefined4 *)(pbVar5 + 0x20) = uVar13;
      }
      else {
        uVar8 = *(undefined4 *)(pbVar5 + 0x10);
        uVar13 = *(undefined4 *)(pbVar5 + 0x14);
        *puVar20 = *(undefined4 *)pbVar26;
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar26 = *puVar16;
        *(undefined4 *)(pbVar5 + 0x10) = uVar8;
        *(undefined4 *)(pbVar5 + 0x14) = uVar13;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar23 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar23 = puVar20[5];
        }
        iVar23 = FUN_0c80b670(pbVar19,iVar23,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar23 < 0) {
          uVar8 = *(undefined4 *)(pbVar5 + 0x10);
          uVar13 = *(undefined4 *)(pbVar5 + 0x14);
          *puVar16 = *(undefined4 *)pbVar26;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          *(undefined4 *)pbVar26 = *(undefined4 *)pbVar19;
          *(undefined4 *)(pbVar5 + 0x10) = *(undefined4 *)(pbVar5 + 0x1c);
          *(undefined4 *)(pbVar5 + 0x14) = *(undefined4 *)(pbVar5 + 0x20);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar19 = *puVar16;
          *(undefined4 *)(pbVar5 + 0x1c) = uVar8;
          *(undefined4 *)(pbVar5 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar6 = (uint)(bVar1 >> 1);
        iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar6 = *(uint *)(iVar15 + 0x10);
        iVar2 = *(int *)(iVar15 + 0x14);
      }
      iVar2 = FUN_0c80b670(pbVar19,iVar2,uVar6);
      if (iVar2 < 0) {
        puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar8 = *(undefined4 *)(pbVar5 + 0x10);
        uVar13 = *(undefined4 *)(pbVar5 + 0x14);
        *puVar20 = *(undefined4 *)pbVar26;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *(undefined4 *)pbVar26 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar5 + 0x10) = *(undefined4 *)(pbVar5 + 0x1c);
        *(undefined4 *)(pbVar5 + 0x14) = *(undefined4 *)(pbVar5 + 0x20);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar19 = *puVar20;
        *(undefined4 *)(pbVar5 + 0x1c) = uVar8;
        *(undefined4 *)(pbVar5 + 0x20) = uVar13;
        iVar23 = FUN_0c80b670(pbVar26,iVar23,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar23 < 0) {
          puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar8 = puVar16[1];
          uVar13 = puVar16[2];
          *puVar20 = *puVar16;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = *(undefined4 *)(pbVar5 + 0x10);
          uVar13 = *(undefined4 *)(pbVar5 + 0x14);
          *puVar16 = *(undefined4 *)pbVar26;
          puVar16[1] = uVar8;
          puVar16[2] = uVar13;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar26 = *puVar20;
          *(undefined4 *)(pbVar5 + 0x10) = uVar8;
          *(undefined4 *)(pbVar5 + 0x14) = uVar13;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar23 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar5 = (byte *)(iVar23 + -1);
        if ((int)((uint)*(byte *)(iVar23 + -0xd) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar23 + -5);
          uVar6 = *(uint *)(iVar23 + -9);
        }
        else {
          iVar2 = iVar23 + -0xc;
          uVar6 = (uint)(*(byte *)(iVar23 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar23 + -1) << 0x1f) < 0) {
          uVar11 = *(uint *)(iVar23 + 3);
          iVar15 = *(int *)(iVar23 + 7);
        }
        else {
          uVar11 = (uint)(*pbVar5 >> 1);
          iVar15 = iVar23;
        }
        uVar10 = uVar6;
        if (uVar11 <= uVar6) {
          uVar10 = uVar11;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
        iVar2 = FUN_0c130b48(iVar15,iVar2,uVar10);
        if (iVar2 == 0) {
          if (uVar11 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar8 = *(undefined4 *)(iVar23 + 3);
            uVar13 = *(undefined4 *)(iVar23 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar5;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar5[0] = 0;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            *(undefined4 *)(iVar23 + 3) = 0;
            bVar30 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar23 + 7) = 0;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            if (bVar30) {
              uVar6 = (uint)(bVar1 >> 1);
            }
            iVar2 = unaff_r7 + 0x3d;
            if (!bVar30) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            *(int *)(unaff_r7 + 0x14) = iVar2;
            pbVar26 = (byte *)(iVar23 + -0xd);
            while( true ) {
              pbVar19 = pbVar26;
              uVar8 = *(undefined4 *)(pbVar19 + 4);
              uVar13 = *(undefined4 *)(pbVar19 + 8);
              *(undefined4 *)pbVar5 = *(undefined4 *)pbVar19;
              *(undefined4 *)(pbVar5 + 4) = uVar8;
              *(undefined4 *)(pbVar5 + 8) = uVar13;
              *pbVar19 = 0;
              pbVar19[1] = 0;
              if (pbVar19 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar19[-0xc];
              pbVar5 = pbVar19 + -0xb;
              bVar30 = (bVar1 & 1) == 0;
              if (bVar30) {
                bVar1 = bVar1 >> 1;
              }
              uVar11 = (uint)bVar1;
              if (!bVar30) {
                uVar11 = *(uint *)(pbVar19 + -8);
                pbVar5 = *(byte **)(pbVar19 + -4);
              }
              uVar10 = uVar11;
              if (uVar6 <= uVar11) {
                uVar10 = uVar6;
              }
              iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar5,uVar10);
              if (iVar2 == 0) {
                if (uVar11 <= uVar6) break;
              }
              else if (-1 < iVar2) break;
              pbVar26 = pbVar19 + -0xc;
              pbVar5 = pbVar19;
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar15 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar19 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar19 + 4) = uVar8;
            *(undefined4 *)(pbVar19 + 8) = uVar13;
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            if (iVar2 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar15 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                puVar14 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80e1e0;
        iVar2 = iVar23 + 0xb;
        iVar23 = iVar23 + 0xc;
      } while (*(int *)(unaff_r7 + 0x28) != iVar2);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      return;
    }
    goto LAB_0c80c274;
  }
LAB_0c80d6bc:
  FUN_0c80c260(puVar14,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,*(undefined4 *)(unaff_r7 + 0x24));
  puVar14 = *(uint **)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar26 < pbVar5) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar5;
    *(byte **)(unaff_r7 + 0x10) = pbVar26;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar8 = *(undefined4 *)(pbVar26 + 4);
    uVar13 = *(undefined4 *)(pbVar26 + 8);
    *puVar20 = *(undefined4 *)pbVar26;
    puVar20[1] = uVar8;
    puVar20[2] = uVar13;
    uVar8 = *(undefined4 *)(pbVar5 + 4);
    uVar13 = *(undefined4 *)(pbVar5 + 8);
    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar5;
    *(undefined4 *)(pbVar26 + 4) = uVar8;
    *(undefined4 *)(pbVar26 + 8) = uVar13;
    uVar8 = puVar20[1];
    uVar13 = puVar20[2];
    *(undefined4 *)pbVar5 = *puVar20;
    *(undefined4 *)(pbVar5 + 4) = uVar8;
    *(undefined4 *)(pbVar5 + 8) = uVar13;
    *(byte **)(unaff_r7 + 0x18) = pbVar26;
    pbVar19 = pbVar26;
    do {
      pbVar26 = pbVar19 + 0xc;
      bVar1 = *pbVar26;
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        bVar1 = bVar1 >> 1;
      }
      uVar11 = (uint)bVar1;
      iVar23 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar30) {
        uVar11 = *(uint *)(pbVar19 + 0x10);
        iVar23 = *(int *)(pbVar19 + 0x14);
      }
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = uVar11;
      }
      iVar23 = FUN_0c130b48(iVar23,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar23 == 0) {
        if (uVar6 <= uVar11) goto LAB_0c80d742;
      }
      else if (-1 < iVar23) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar26;
      pbVar19 = pbVar26;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar26;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
    FUN_0c688864(puVar14[2],*puVar14 & 0xfffffffe);
  }
  iVar23 = *(int *)(unaff_r7 + 0x2c);
  uVar6 = *(uint *)(iVar23 + -8);
  uVar11 = *(uint *)(iVar23 + -4);
  *puVar14 = *(uint *)(iVar23 + -0xc);
  puVar14[1] = uVar6;
  puVar14[2] = uVar11;
  puVar17 = *(uint **)(unaff_r7 + 0x14);
  uVar6 = puVar17[1];
  uVar11 = puVar17[2];
  *(uint *)(iVar23 + -0xc) = *puVar17;
  *(uint *)(iVar23 + -8) = uVar6;
  *(uint *)(iVar23 + -4) = uVar11;
  if (pbVar5 <= pbVar26) {
    iVar23 = *(int *)(unaff_r7 + 0x18) - (int)puVar14 >> 2;
    if ((uint)(iVar23 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d630 + iVar23 * -0x55555554))();
      return;
    }
    puVar17 = puVar14 + 3;
    bVar1 = (byte)*puVar14;
    puVar21 = puVar14 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)puVar14 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = puVar14[2];
      uVar6 = puVar14[1];
    }
    iVar23 = FUN_0c80b670(puVar17,*(undefined4 *)(unaff_r7 + 0x14),uVar6);
    bVar1 = (byte)puVar14[3];
    if (iVar23 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar11 = *(uint *)(unaff_r7 + 0x20);
        uVar10 = (uint)(bVar1 >> 1);
      }
      else {
        uVar10 = puVar14[4];
        uVar11 = puVar14[5];
      }
      iVar23 = FUN_0c80b670(puVar21,uVar11,uVar10);
      puVar24 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar14[1];
      uVar10 = puVar14[2];
      *puVar24 = *puVar14;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar23 < 0) {
        *puVar14 = *puVar21;
        puVar14[1] = puVar14[7];
        puVar14[2] = puVar14[8];
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar24;
        puVar14[7] = uVar6;
        puVar14[8] = uVar11;
      }
      else {
        iVar23 = *(int *)(unaff_r7 + 0x10);
        *puVar14 = *puVar17;
        puVar14[1] = puVar14[4];
        puVar14[2] = puVar14[5];
        uVar11 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *puVar24;
        puVar14[4] = uVar11;
        puVar14[5] = uVar10;
        if (iVar23 != 0) {
          *(uint *)(unaff_r7 + 0x20) = puVar14[5];
        }
        iVar23 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
        if (iVar23 < 0) {
          uVar6 = puVar14[4];
          uVar11 = puVar14[5];
          *puVar24 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          *puVar17 = *puVar21;
          puVar14[4] = puVar14[7];
          puVar14[5] = puVar14[8];
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar21 = *puVar24;
          puVar14[7] = uVar6;
          puVar14[8] = uVar11;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)(bVar1 >> 1);
      }
      else {
        uVar11 = puVar14[4];
        *(uint *)(unaff_r7 + 0x20) = puVar14[5];
      }
      iVar23 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x20),uVar11);
      if (iVar23 < 0) {
        puVar24 = (uint *)(unaff_r7 + 0x3c);
        uVar11 = puVar14[4];
        uVar10 = puVar14[5];
        *puVar24 = *puVar17;
        *(uint *)(unaff_r7 + 0x40) = uVar11;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        *puVar17 = *puVar21;
        puVar14[4] = puVar14[7];
        puVar14[5] = puVar14[8];
        uVar11 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar24;
        puVar14[7] = uVar11;
        puVar14[8] = uVar10;
        iVar23 = FUN_0c80b670(puVar17,*(undefined4 *)(unaff_r7 + 0x14),uVar6);
        if (iVar23 < 0) {
          uVar6 = puVar14[1];
          uVar11 = puVar14[2];
          *puVar24 = *puVar14;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          *puVar14 = *puVar17;
          puVar14[1] = puVar14[4];
          puVar14[2] = puVar14[5];
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar24;
          puVar14[4] = uVar6;
          puVar14[5] = uVar11;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != puVar14 + 9) {
      pbVar5 = (byte *)((int)puVar14 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar17 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar26 = *(byte **)(pbVar5 + -5);
          uVar6 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar26 = pbVar5 + -0xc;
          uVar6 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar11 = *(uint *)(pbVar5 + 3);
          pbVar19 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar11 = (uint)(byte)((byte)*puVar17 >> 1);
          pbVar19 = pbVar5;
        }
        uVar10 = uVar6;
        if (uVar11 <= uVar6) {
          uVar10 = uVar11;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
        iVar23 = FUN_0c130b48(pbVar19,pbVar26,uVar10);
        if (iVar23 == 0) {
          if (uVar11 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar8 = *(undefined4 *)(pbVar5 + 3);
            uVar13 = *(undefined4 *)(pbVar5 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar17 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar30 = (bVar1 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            if (bVar30) {
              uVar6 = (uint)(bVar1 >> 1);
            }
            iVar23 = unaff_r7 + 0x3d;
            if (!bVar30) {
              iVar23 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar17;
            *(int *)(unaff_r7 + 0x14) = iVar23;
            puVar21 = (uint *)(pbVar5 + -0xd);
            while( true ) {
              puVar24 = puVar21;
              uVar11 = puVar24[1];
              uVar10 = puVar24[2];
              *puVar17 = *puVar24;
              puVar17[1] = uVar11;
              puVar17[2] = uVar10;
              *(byte *)puVar24 = 0;
              *(byte *)((int)puVar24 + 1) = 0;
              if (puVar14 == puVar24) break;
              bVar1 = (byte)puVar24[-3];
              pbVar26 = (byte *)((int)puVar24 + -0xb);
              bVar30 = (bVar1 & 1) == 0;
              if (bVar30) {
                bVar1 = bVar1 >> 1;
              }
              uVar11 = (uint)bVar1;
              if (!bVar30) {
                uVar11 = puVar24[-2];
                pbVar26 = (byte *)puVar24[-1];
              }
              uVar10 = uVar11;
              if (uVar6 <= uVar11) {
                uVar10 = uVar6;
              }
              iVar23 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar26,uVar10);
              if (iVar23 == 0) {
                if (uVar11 <= uVar6) break;
              }
              else if (-1 < iVar23) break;
              puVar21 = puVar24 + -3;
              puVar17 = puVar24;
            }
            iVar23 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *puVar24 = *(uint *)(unaff_r7 + 0x3c);
            puVar24[1] = uVar6;
            puVar24[2] = uVar11;
            *(int *)(unaff_r7 + 0x20) = iVar23;
            if (iVar23 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar2 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar23 < 0) goto LAB_0c80e89e;
        pbVar26 = pbVar5 + 0xb;
        pbVar5 = pbVar5 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar26);
    }
    iVar23 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar23 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d848 + iVar23 * -0x55555554))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar19 = pbVar5 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar20;
  do {
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      uVar11 = *(uint *)(pbVar19 + 3);
      pbVar5 = *(byte **)(pbVar19 + 7);
    }
    else {
      uVar11 = (uint)(pbVar19[-1] >> 1);
      pbVar5 = pbVar19;
    }
    uVar10 = uVar6;
    if (uVar11 <= uVar6) {
      uVar10 = uVar11;
    }
    iVar23 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
    pbVar5 = pbVar19 + -1;
    if (iVar23 == 0) {
      if (uVar11 < uVar6) break;
    }
    else if (iVar23 < 0) break;
    pbVar19 = pbVar19 + -0xc;
  } while( true );
  puVar20 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar5 <= pbVar26) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar5 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar26;
  pbVar26 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (puVar14 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
}


