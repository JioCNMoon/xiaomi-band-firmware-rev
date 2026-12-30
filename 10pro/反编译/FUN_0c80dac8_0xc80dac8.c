// FUN_0c80dac8 @ 0xc80dac8  (thumb)

void FUN_0c80dac8(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  int unaff_r6;
  int unaff_r7;
  uint *puVar23;
  undefined4 *unaff_r8;
  byte bVar24;
  byte *pbVar25;
  uint *puVar26;
  undefined4 *unaff_r9;
  int unaff_r10;
  byte bVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
  iVar5 = FUN_0c80b670();
  if (iVar5 < 0) {
    puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
    uVar8 = unaff_r8[1];
    uVar13 = unaff_r8[2];
    *puVar20 = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = unaff_r9[1];
    uVar13 = unaff_r9[2];
    *unaff_r8 = *unaff_r9;
    unaff_r8[1] = uVar8;
    unaff_r8[2] = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *unaff_r9 = *puVar20;
    unaff_r9[1] = uVar8;
    unaff_r9[2] = uVar13;
    iVar5 = FUN_0c80b670();
    if (iVar5 < 0) {
      puVar15 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar8 = puVar15[1];
      uVar13 = puVar15[2];
      *puVar20 = *puVar15;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      uVar8 = unaff_r8[1];
      uVar13 = unaff_r8[2];
      *puVar15 = *unaff_r8;
      puVar15[1] = uVar8;
      puVar15[2] = uVar13;
      uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r8 = *puVar20;
      unaff_r8[1] = uVar8;
      unaff_r8[2] = uVar13;
    }
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  if ((int)((uint)*(byte *)(iVar5 + 0x18) << 0x1f) < 0) {
    uVar12 = *(uint *)(iVar5 + 0x1c);
    iVar5 = *(int *)(iVar5 + 0x20);
  }
  else {
    uVar12 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    iVar5 = *(int *)(unaff_r7 + 0x2c) + 0x19;
  }
  iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),iVar5,uVar12);
  if (iVar5 < 0) {
    puVar15 = (undefined4 *)(unaff_r7 + 0x3c);
    uVar8 = unaff_r9[1];
    uVar13 = unaff_r9[2];
    puVar20 = *(undefined4 **)(unaff_r7 + 0x1c);
    *puVar15 = *unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = puVar20[1];
    uVar13 = puVar20[2];
    *unaff_r9 = *puVar20;
    unaff_r9[1] = uVar8;
    unaff_r9[2] = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar20 = *puVar15;
    puVar20[1] = uVar8;
    puVar20[2] = uVar13;
    iVar5 = FUN_0c80b670();
    if (iVar5 < 0) {
      uVar8 = unaff_r8[1];
      uVar13 = unaff_r8[2];
      *puVar15 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      uVar8 = unaff_r9[1];
      uVar13 = unaff_r9[2];
      *unaff_r8 = *unaff_r9;
      unaff_r8[1] = uVar8;
      unaff_r8[2] = uVar13;
      uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r9 = *puVar15;
      unaff_r9[1] = uVar8;
      unaff_r9[2] = uVar13;
      iVar5 = FUN_0c80b670();
      if (iVar5 < 0) {
        puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar8 = puVar20[1];
        uVar13 = puVar20[2];
        *puVar15 = *puVar20;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        uVar8 = unaff_r8[1];
        uVar13 = unaff_r8[2];
        *puVar20 = *unaff_r8;
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *unaff_r8 = *puVar15;
        unaff_r8[1] = uVar8;
        unaff_r8[2] = uVar13;
      }
    }
  }
LAB_0c80daf2:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    return;
  }
LAB_0c80c274:
  pbVar6 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar12 = unaff_r6 * ((int)pbVar6 >> 2);
  switch(uVar12) {
  case 0:
  case 1:
    return;
  case 2:
    uVar12 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar12 << 0x1f) < 0;
    if (!bVar29) {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar12 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar12 = uVar12 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar6,uVar10);
    if (iVar5 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    goto LAB_0c80c3d8;
  case 3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar12 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar18 = unaff_r11[4];
      pbVar25 = (byte *)unaff_r11[5];
    }
    else {
      uVar18 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar25 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar25,pbVar6,uVar10);
    if (iVar5 == 0) {
      if (uVar18 < uVar12) {
LAB_0c80c8b8:
        iVar5 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar10 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar10 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar9 = uVar10;
        if (uVar18 <= uVar10) {
          uVar9 = uVar18;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar25,uVar9);
        if (iVar5 == 0) {
          if (uVar18 <= uVar10) {
LAB_0c80c8e6:
            puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar21 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar8 = puVar20[1];
            uVar13 = puVar20[2];
            *puVar21 = *puVar20;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            puVar15 = puVar20 + 3;
            *puVar20 = *puVar15;
            puVar20[1] = puVar20[4];
            puVar20[2] = puVar20[5];
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar15 = *puVar21;
            puVar20[4] = uVar8;
            puVar20[5] = uVar13;
            if ((bVar1 & 1) == 0) {
              iVar5 = (int)puVar20 + 0xd;
            }
            else {
              iVar5 = puVar20[5];
            }
            iVar2 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
              uVar18 = *(uint *)(iVar2 + -8);
              iVar2 = *(int *)(iVar2 + -4);
            }
            else {
              uVar18 = (uint)(*(byte *)(iVar2 + -0xc) >> 1);
              iVar2 = iVar2 + -0xb;
            }
            uVar10 = uVar12;
            if (uVar18 <= uVar12) {
              uVar10 = uVar18;
            }
            iVar5 = FUN_0c130b48(iVar2,iVar5,uVar10);
            if (iVar5 == 0) {
              if (uVar12 <= uVar18) {
                return;
              }
            }
            else if (-1 < iVar5) {
              return;
            }
            uVar8 = puVar20[4];
            uVar13 = puVar20[5];
            *puVar21 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            iVar5 = *(int *)(unaff_r7 + 0x28);
            uVar8 = *(undefined4 *)(iVar5 + -8);
            uVar13 = *(undefined4 *)(iVar5 + -4);
            *puVar15 = *(undefined4 *)(iVar5 + -0xc);
            puVar20[4] = uVar8;
            puVar20[5] = uVar13;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar5 + -0xc) = *puVar21;
            *(undefined4 *)(iVar5 + -8) = uVar8;
            *(undefined4 *)(iVar5 + -4) = uVar13;
            return;
          }
        }
        else if (-1 < iVar5) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar8 = puVar20[1];
        uVar13 = puVar20[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar20;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar8 = *(undefined4 *)(iVar5 + -8);
        uVar13 = *(undefined4 *)(iVar5 + -4);
        *puVar20 = *(undefined4 *)(iVar5 + -0xc);
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar5 + -8) = uVar8;
        *(undefined4 *)(iVar5 + -4) = uVar13;
        return;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c8b8;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar25,uVar10);
    if (iVar5 == 0) {
      if (uVar18 <= uVar12) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    puVar22 = (uint *)(pbVar6 + 0xc);
    uVar8 = *(undefined4 *)(pbVar6 + 0x10);
    uVar13 = *(undefined4 *)(pbVar6 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(iVar5 + -8);
    uVar13 = *(undefined4 *)(iVar5 + -4);
    *puVar22 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(pbVar6 + 0x10) = uVar8;
    *(undefined4 *)(pbVar6 + 0x14) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar5 + -8) = uVar8;
    *(undefined4 *)(iVar5 + -4) = uVar13;
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar6 + 4);
      pbVar25 = *(byte **)(pbVar6 + 8);
    }
    else {
      pbVar25 = pbVar6 + 1;
      uVar12 = (uint)(*pbVar6 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar22 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar12 = (uint)(bVar24 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar12 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      pbVar25 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar18 = unaff_r11[4];
      pbVar25 = (byte *)unaff_r11[5];
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar25;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar25,pbVar6,uVar10);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar5 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar10 = (uint)(bVar24 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar10 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar9 = uVar18;
      if (uVar10 <= uVar18) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
      bVar27 = bVar24 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar18) {
LAB_0c80c9d4:
          uVar18 = unaff_r11[4];
          uVar10 = unaff_r11[5];
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar18 = *(uint *)(iVar5 + 0x1c);
          uVar10 = *(uint *)(iVar5 + 0x20);
          *puVar22 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar18;
          unaff_r11[5] = uVar10;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar16;
          *(undefined4 *)(iVar5 + 0x1c) = uVar8;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          iVar5 = FUN_0c80b670(puVar22,pbVar6,uVar12);
          bVar27 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar23 = *(uint **)(unaff_r7 + 0x2c);
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar16 = *puVar23;
            *(uint *)(unaff_r7 + 0x40) = uVar12;
            *(uint *)(unaff_r7 + 0x44) = uVar18;
            uVar12 = unaff_r11[4];
            uVar18 = unaff_r11[5];
            *puVar23 = *puVar22;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar16;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar12 <= uVar18) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar10 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar9 = uVar18;
    if (uVar10 <= uVar18) {
      uVar9 = uVar10;
    }
    iVar2 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
    if (iVar2 == 0) {
      if (uVar10 < uVar18) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar16 = *(uint **)(unaff_r7 + 0x2c);
      puVar23 = (uint *)(unaff_r7 + 0x3c);
      uVar18 = puVar16[1];
      uVar9 = puVar16[2];
      *puVar23 = *puVar16;
      *(uint *)(unaff_r7 + 0x40) = uVar18;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      uVar18 = unaff_r11[4];
      uVar9 = unaff_r11[5];
      *puVar16 = *puVar22;
      puVar16[1] = uVar18;
      puVar16[2] = uVar9;
      uVar18 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar22 = *puVar23;
      unaff_r11[4] = uVar18;
      unaff_r11[5] = uVar9;
      if ((bVar24 & 1) == 0) {
        uVar18 = (int)puVar16 + 0xd;
      }
      else {
        uVar18 = puVar16[5];
      }
      uVar9 = uVar12;
      if (uVar10 <= uVar12) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar18,uVar9);
      bVar27 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar12) {
LAB_0c80c894:
          uVar12 = unaff_r11[4];
          uVar18 = unaff_r11[5];
          *puVar23 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar12 = *(uint *)(iVar5 + 0x1c);
          uVar18 = *(uint *)(iVar5 + 0x20);
          *puVar22 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar12;
          unaff_r11[5] = uVar18;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar23;
          *(undefined4 *)(iVar5 + 0x1c) = uVar8;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c894;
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
      bVar27 = bVar24 & 1;
    }
LAB_0c80c52c:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar2 = iVar5 + 0x19;
      uVar12 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(iVar5 + 0x1c);
      iVar2 = *(int *)(iVar5 + 0x20);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar2,uVar10);
    if (iVar5 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    puVar23 = (uint *)(iVar2 + 0x18);
    uVar8 = *(undefined4 *)(iVar2 + 0x1c);
    uVar13 = *(undefined4 *)(iVar2 + 0x20);
    *puVar16 = *puVar23;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(iVar5 + -8);
    uVar13 = *(undefined4 *)(iVar5 + -4);
    *puVar23 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar2 + 0x1c) = uVar8;
    *(undefined4 *)(iVar2 + 0x20) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar16;
    *(undefined4 *)(iVar5 + -8) = uVar8;
    *(undefined4 *)(iVar5 + -4) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar5 + 0x10);
      iVar14 = *(int *)(iVar5 + 0x14);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
      iVar14 = iVar5 + 0xd;
    }
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar18 = (uint)bVar1;
    if (bVar29) {
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar18 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar14,uVar10);
    if (iVar5 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    uVar12 = unaff_r11[4];
    uVar18 = unaff_r11[5];
    *puVar16 = *puVar22;
    *(uint *)(unaff_r7 + 0x40) = uVar12;
    *(uint *)(unaff_r7 + 0x44) = uVar18;
    uVar12 = *(uint *)(iVar2 + 0x1c);
    uVar18 = *(uint *)(iVar2 + 0x20);
    *puVar22 = *puVar23;
    unaff_r11[4] = uVar12;
    unaff_r11[5] = uVar18;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar23 = *puVar16;
    *(undefined4 *)(iVar2 + 0x1c) = uVar8;
    *(undefined4 *)(iVar2 + 0x20) = uVar13;
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar6 + 4);
      pbVar25 = *(byte **)(pbVar6 + 8);
    }
    else {
      pbVar25 = pbVar6 + 1;
      uVar12 = (uint)(*pbVar6 >> 1);
    }
LAB_0c80c6c4:
    iVar5 = FUN_0c80b670(puVar22,pbVar25,uVar12);
    if (-1 < iVar5) {
      return;
    }
    puVar16 = *(uint **)(unaff_r7 + 0x2c);
    uVar12 = puVar16[1];
    uVar18 = puVar16[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar16;
    *(uint *)(unaff_r7 + 0x40) = uVar12;
    *(uint *)(unaff_r7 + 0x44) = uVar18;
    uVar12 = puVar22[1];
    uVar18 = puVar22[2];
    *puVar16 = *puVar22;
    puVar16[1] = uVar12;
    puVar16[2] = uVar18;
    uVar12 = *(uint *)(unaff_r7 + 0x40);
    uVar18 = *(uint *)(unaff_r7 + 0x44);
    *puVar22 = *(uint *)(unaff_r7 + 0x3c);
    puVar22[1] = uVar12;
    puVar22[2] = uVar18;
    return;
  case 5:
    puVar22 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar12 = (uint)(bVar24 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar12 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      pbVar25 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar18 = unaff_r11[4];
      pbVar25 = (byte *)unaff_r11[5];
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar25;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar25,pbVar6,uVar10);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar5 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar10 = (uint)(bVar24 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar10 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar9 = uVar18;
      if (uVar10 <= uVar18) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
      bVar27 = bVar24 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar18) {
LAB_0c80c980:
          uVar18 = unaff_r11[4];
          uVar10 = unaff_r11[5];
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar18 = *(uint *)(iVar5 + 0x1c);
          uVar10 = *(uint *)(iVar5 + 0x20);
          *puVar22 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar18;
          unaff_r11[5] = uVar10;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar16;
          *(undefined4 *)(iVar5 + 0x1c) = uVar8;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          iVar5 = FUN_0c80b670(puVar22,pbVar6,uVar12);
          bVar27 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar23 = *(uint **)(unaff_r7 + 0x2c);
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar16 = *puVar23;
            *(uint *)(unaff_r7 + 0x40) = uVar12;
            *(uint *)(unaff_r7 + 0x44) = uVar18;
            uVar12 = unaff_r11[4];
            uVar18 = unaff_r11[5];
            *puVar23 = *puVar22;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar16;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar12 <= uVar18) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar10 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar9 = uVar18;
    if (uVar10 <= uVar18) {
      uVar9 = uVar10;
    }
    iVar2 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
    if (iVar2 == 0) {
      if (uVar10 < uVar18) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar16 = *(uint **)(unaff_r7 + 0x2c);
      puVar23 = (uint *)(unaff_r7 + 0x3c);
      uVar18 = puVar16[1];
      uVar9 = puVar16[2];
      *puVar23 = *puVar16;
      *(uint *)(unaff_r7 + 0x40) = uVar18;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      uVar18 = unaff_r11[4];
      uVar9 = unaff_r11[5];
      *puVar16 = *puVar22;
      puVar16[1] = uVar18;
      puVar16[2] = uVar9;
      uVar18 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar22 = *puVar23;
      unaff_r11[4] = uVar18;
      unaff_r11[5] = uVar9;
      if ((bVar24 & 1) == 0) {
        uVar18 = (int)puVar16 + 0xd;
      }
      else {
        uVar18 = puVar16[5];
      }
      uVar9 = uVar12;
      if (uVar10 <= uVar12) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar18,uVar9);
      bVar27 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar12) {
LAB_0c80c7fa:
          uVar12 = unaff_r11[4];
          uVar18 = unaff_r11[5];
          *puVar23 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar12 = *(uint *)(iVar5 + 0x1c);
          uVar18 = *(uint *)(iVar5 + 0x20);
          *puVar22 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar12;
          unaff_r11[5] = uVar18;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar23;
          *(undefined4 *)(iVar5 + 0x1c) = uVar8;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c7fa;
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
      bVar27 = bVar24 & 1;
    }
LAB_0c80c316:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar2 = iVar5 + 0x19;
      uVar12 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(iVar5 + 0x1c);
      iVar2 = *(int *)(iVar5 + 0x20);
    }
    bVar1 = *(byte *)(iVar5 + 0x24);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x25;
    }
    else {
      uVar18 = *(uint *)(iVar5 + 0x28);
      iVar5 = *(int *)(iVar5 + 0x2c);
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar2,uVar10);
    if (iVar5 == 0) {
      if (uVar18 < uVar12) {
LAB_0c80c710:
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        puVar16 = (uint *)(unaff_r7 + 0x3c);
        puVar23 = (uint *)(iVar5 + 0x18);
        uVar8 = *(undefined4 *)(iVar5 + 0x1c);
        uVar13 = *(undefined4 *)(iVar5 + 0x20);
        *puVar16 = *puVar23;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar23 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x2c);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar5 + 0x24) = *puVar16;
        *(undefined4 *)(iVar5 + 0x28) = uVar8;
        *(undefined4 *)(iVar5 + 0x2c) = uVar13;
        iVar2 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar2 + 0x10);
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        else {
          uVar12 = (uint)(*(byte *)(iVar2 + 0xc) >> 1);
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar14 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        iVar2 = FUN_0c130b48(iVar14,iVar2,uVar10);
        bVar24 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar2 == 0) {
          if (uVar18 < uVar12) {
LAB_0c80ca2e:
            uVar12 = unaff_r11[4];
            uVar18 = unaff_r11[5];
            *puVar16 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar12;
            *(uint *)(unaff_r7 + 0x44) = uVar18;
            uVar12 = *(uint *)(iVar5 + 0x1c);
            uVar18 = *(uint *)(iVar5 + 0x20);
            *puVar22 = *puVar23;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar23 = *puVar16;
            *(undefined4 *)(iVar5 + 0x1c) = uVar8;
            *(undefined4 *)(iVar5 + 0x20) = uVar13;
            pbVar6 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar6 << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar6 + 4);
              iVar5 = *(int *)(pbVar6 + 8);
            }
            else {
              uVar12 = (uint)(*pbVar6 >> 1);
              iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar5 = FUN_0c80b670(puVar22,iVar5,uVar12);
            if (iVar5 < 0) {
              puVar23 = *(uint **)(unaff_r7 + 0x2c);
              uVar12 = puVar23[1];
              uVar18 = puVar23[2];
              *puVar16 = *puVar23;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = unaff_r11[4];
              uVar18 = unaff_r11[5];
              *puVar23 = *puVar22;
              puVar23[1] = uVar12;
              puVar23[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar16;
              unaff_r11[4] = uVar12;
              unaff_r11[5] = uVar18;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80ca2e;
        bVar24 = bVar24 & 1;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c710;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar24 == 0) {
      iVar2 = iVar5 + 0x25;
      uVar12 = (uint)(*(byte *)(iVar5 + 0x24) >> 1);
    }
    else {
      uVar12 = *(uint *)(iVar5 + 0x28);
      iVar2 = *(int *)(iVar5 + 0x2c);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar2,uVar10);
    if (iVar5 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    puVar23 = (uint *)(iVar2 + 0x24);
    uVar8 = *(undefined4 *)(iVar2 + 0x28);
    uVar13 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar16 = *puVar23;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(undefined4 *)(iVar5 + -8);
    uVar13 = *(undefined4 *)(iVar5 + -4);
    *puVar23 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar2 + 0x28) = uVar8;
    *(undefined4 *)(iVar2 + 0x2c) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar16;
    *(undefined4 *)(iVar5 + -8) = uVar8;
    *(undefined4 *)(iVar5 + -4) = uVar13;
    if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar2 + 0x1c);
      iVar5 = *(int *)(iVar2 + 0x20);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
      iVar5 = iVar2 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar2 + 0x28);
      iVar14 = *(int *)(iVar2 + 0x2c);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar2 + 0x24) >> 1);
      iVar14 = iVar2 + 0x25;
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(iVar14,iVar5,uVar10);
    if (iVar5 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    puVar26 = (uint *)(iVar5 + 0x18);
    uVar8 = *(undefined4 *)(iVar5 + 0x1c);
    uVar13 = *(undefined4 *)(iVar5 + 0x20);
    *puVar16 = *puVar26;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = *(undefined4 *)(iVar2 + 0x28);
    uVar13 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar26 = *puVar23;
    *(undefined4 *)(iVar5 + 0x1c) = uVar8;
    *(undefined4 *)(iVar5 + 0x20) = uVar13;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar23 = *puVar16;
    *(undefined4 *)(iVar2 + 0x28) = uVar8;
    *(undefined4 *)(iVar2 + 0x2c) = uVar13;
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar5 + 0x10);
      iVar2 = *(int *)(iVar5 + 0x14);
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar12 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
    }
    iVar2 = FUN_0c80b670(puVar26,iVar2,uVar12);
    if (-1 < iVar2) {
      return;
    }
    uVar12 = unaff_r11[4];
    uVar18 = unaff_r11[5];
    *puVar16 = *puVar22;
    *(uint *)(unaff_r7 + 0x40) = uVar12;
    *(uint *)(unaff_r7 + 0x44) = uVar18;
    uVar12 = *(uint *)(iVar5 + 0x1c);
    uVar18 = *(uint *)(iVar5 + 0x20);
    *puVar22 = *puVar26;
    unaff_r11[4] = uVar12;
    unaff_r11[5] = uVar18;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar26 = *puVar16;
    *(undefined4 *)(iVar5 + 0x1c) = uVar8;
    *(undefined4 *)(iVar5 + 0x20) = uVar13;
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar6 + 4);
      pbVar25 = *(byte **)(pbVar6 + 8);
    }
    else {
      pbVar25 = pbVar6 + 1;
      uVar12 = (uint)(*pbVar6 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if (0x114 < (int)pbVar6) {
    if (unaff_r10 != 0) {
      iVar5 = (uVar12 & 0xfffffffe) + ((int)uVar12 >> 1);
      *(int *)(unaff_r7 + 0x18) = iVar5 * 4;
      bVar24 = (byte)unaff_r11[iVar5];
      bVar1 = (byte)*unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
      unaff_r10 = unaff_r10 + -1;
      puVar22 = unaff_r11 + iVar5;
      if ((int)pbVar6 < 0x601) {
        if ((bVar24 & 1) == 0) {
          uVar12 = (uint)(bVar24 >> 1);
          pbVar6 = (byte *)((int)puVar22 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar18 = unaff_r11[1];
          pbVar25 = (byte *)unaff_r11[2];
        }
        else {
          uVar12 = puVar22[1];
          pbVar6 = (byte *)puVar22[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar25 = (byte *)((int)unaff_r11 + 1);
          uVar18 = (uint)(byte)((byte)*unaff_r11 >> 1);
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar25;
        iVar5 = FUN_0c130b48(pbVar25,pbVar6,uVar10);
        if (iVar5 == 0) {
          if (uVar12 <= uVar18) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                               uVar18);
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          uVar18 = puVar22[1];
          uVar10 = puVar22[2];
          *puVar16 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          if (iVar5 < 0) {
            puVar23 = *(uint **)(unaff_r7 + 0x1c);
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar22 = *puVar23;
            puVar22[1] = uVar12;
            puVar22[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar23 = *puVar16;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
          }
          else {
            uVar18 = unaff_r11[1];
            uVar10 = unaff_r11[2];
            *puVar22 = *unaff_r11;
            puVar22[1] = uVar18;
            puVar22[2] = uVar10;
            uVar18 = *(uint *)(unaff_r7 + 0x40);
            pbVar6 = *(byte **)(unaff_r7 + 0x44);
            *unaff_r11 = *puVar16;
            unaff_r11[1] = uVar18;
            unaff_r11[2] = (uint)pbVar6;
            if ((bVar24 & 1) == 0) {
              pbVar6 = (byte *)((int)unaff_r11 + 1);
            }
            iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar6,uVar12);
            if (iVar5 < 0) {
              uVar12 = unaff_r11[1];
              uVar18 = unaff_r11[2];
              *puVar16 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              puVar22 = *(uint **)(unaff_r7 + 0x1c);
              uVar12 = puVar22[1];
              uVar18 = puVar22[2];
              *unaff_r11 = *puVar22;
              unaff_r11[1] = uVar12;
              unaff_r11[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar16;
              puVar22[1] = uVar12;
              puVar22[2] = uVar18;
            }
          }
        }
        else {
          if (iVar5 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
          iVar5 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar5 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar5 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar12 = (uint)bVar1;
          if (bVar29) {
            iVar5 = iVar5 + -0xb;
          }
          else {
            uVar12 = *(uint *)(iVar5 + -8);
            iVar5 = *(int *)(iVar5 + -4);
          }
          uVar10 = uVar18;
          if (uVar12 <= uVar18) {
            uVar10 = uVar12;
          }
          iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
          if (iVar5 == 0) {
            if (uVar12 < uVar18) {
LAB_0c80d0a6:
              puVar23 = (uint *)(unaff_r7 + 0x3c);
              uVar12 = unaff_r11[1];
              uVar18 = unaff_r11[2];
              *puVar23 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              puVar16 = *(uint **)(unaff_r7 + 0x1c);
              uVar12 = puVar16[1];
              uVar18 = puVar16[2];
              *unaff_r11 = *puVar16;
              unaff_r11[1] = uVar12;
              unaff_r11[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar23;
              puVar16[1] = uVar12;
              puVar16[2] = uVar18;
              if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
                uVar12 = puVar22[1];
                pbVar6 = (byte *)puVar22[2];
              }
              else {
                uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
                pbVar6 = (byte *)((int)puVar22 + 1);
              }
              iVar5 = FUN_0c80b670(unaff_r11,pbVar6,uVar12);
              if (iVar5 < 0) {
                uVar12 = puVar22[1];
                uVar18 = puVar22[2];
                *puVar23 = *puVar22;
                *(uint *)(unaff_r7 + 0x40) = uVar12;
                *(uint *)(unaff_r7 + 0x44) = uVar18;
                uVar12 = unaff_r11[1];
                uVar18 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                puVar22[1] = uVar12;
                puVar22[2] = uVar18;
                uVar12 = *(uint *)(unaff_r7 + 0x40);
                uVar18 = *(uint *)(unaff_r7 + 0x44);
                *unaff_r11 = *puVar23;
                unaff_r11[1] = uVar12;
                unaff_r11[2] = uVar18;
              }
            }
          }
          else if (iVar5 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar12 = (uint)(bVar1 >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 1);
          if ((bVar24 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar18 = puVar22[1];
          pbVar25 = (byte *)puVar22[2];
        }
        else {
          uVar12 = unaff_r11[1];
          pbVar6 = (byte *)unaff_r11[2];
          if ((bVar24 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar25 = (byte *)((int)puVar22 + 1);
          uVar18 = (uint)(byte)((byte)*puVar22 >> 1);
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
        iVar5 = FUN_0c130b48(pbVar25,pbVar6,uVar10);
        if (iVar5 == 0) {
          if (uVar12 <= uVar18) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar25,uVar18);
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          iVar2 = *(int *)(unaff_r7 + 0x2c);
          uVar18 = unaff_r11[1];
          uVar10 = unaff_r11[2];
          *puVar16 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          if (iVar5 < 0) {
            puVar23 = *(uint **)(unaff_r7 + 0x1c);
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *unaff_r11 = *puVar23;
            unaff_r11[1] = uVar12;
            unaff_r11[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar23 = *puVar16;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
          }
          else {
            uVar18 = puVar22[1];
            uVar10 = puVar22[2];
            *unaff_r11 = *puVar22;
            unaff_r11[1] = uVar18;
            unaff_r11[2] = uVar10;
            uVar18 = *(uint *)(unaff_r7 + 0x40);
            pbVar6 = *(byte **)(unaff_r7 + 0x44);
            *puVar22 = *puVar16;
            puVar22[1] = uVar18;
            puVar22[2] = (uint)pbVar6;
            if (iVar2 == 0) {
              pbVar6 = (byte *)((int)puVar22 + 1);
            }
            iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar6,uVar12);
            if (iVar5 < 0) {
              uVar12 = puVar22[1];
              uVar18 = puVar22[2];
              *puVar16 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              puVar23 = *(uint **)(unaff_r7 + 0x1c);
              uVar12 = puVar23[1];
              uVar18 = puVar23[2];
              *puVar22 = *puVar23;
              puVar22[1] = uVar12;
              puVar22[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar23 = *puVar16;
              puVar23[1] = uVar12;
              puVar23[2] = uVar18;
            }
          }
        }
        else {
          if (iVar5 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
          iVar5 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar5 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar5 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar12 = (uint)bVar1;
          if (bVar29) {
            iVar5 = iVar5 + -0xb;
          }
          else {
            uVar12 = *(uint *)(iVar5 + -8);
            iVar5 = *(int *)(iVar5 + -4);
          }
          uVar10 = uVar18;
          if (uVar12 <= uVar18) {
            uVar10 = uVar12;
          }
          iVar5 = FUN_0c130b48(iVar5,pbVar25,uVar10);
          if (iVar5 == 0) {
            if (uVar12 < uVar18) {
LAB_0c80e656:
              uVar12 = puVar22[1];
              uVar18 = puVar22[2];
              puVar23 = (uint *)(unaff_r7 + 0x3c);
              *puVar23 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              puVar16 = *(uint **)(unaff_r7 + 0x1c);
              uVar12 = puVar16[1];
              uVar18 = puVar16[2];
              *puVar22 = *puVar16;
              puVar22[1] = uVar12;
              puVar22[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar23;
              puVar16[1] = uVar12;
              puVar16[2] = uVar18;
              if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                uVar12 = unaff_r11[1];
                pbVar6 = (byte *)unaff_r11[2];
              }
              else {
                uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
                pbVar6 = (byte *)((int)unaff_r11 + 1);
              }
              iVar5 = FUN_0c80b670(puVar22,pbVar6,uVar12);
              if (iVar5 < 0) {
                uVar12 = unaff_r11[1];
                uVar18 = unaff_r11[2];
                *puVar23 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar12;
                *(uint *)(unaff_r7 + 0x44) = uVar18;
                uVar12 = puVar22[1];
                uVar18 = puVar22[2];
                *unaff_r11 = *puVar22;
                unaff_r11[1] = uVar12;
                unaff_r11[2] = uVar18;
                uVar12 = *(uint *)(unaff_r7 + 0x40);
                uVar18 = *(uint *)(unaff_r7 + 0x44);
                *puVar22 = *puVar23;
                puVar22[1] = uVar12;
                puVar22[2] = uVar18;
              }
            }
          }
          else if (iVar5 < 0) goto LAB_0c80e656;
        }
        puVar16 = (uint *)(unaff_r7 + 0x3c);
        bVar1 = (byte)unaff_r11[3];
        iVar5 = *(int *)(unaff_r7 + 0x28);
        puVar23 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
        puVar26 = (uint *)(iVar5 + -0x18);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar6 = (byte *)unaff_r11[5];
          *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
        }
        uVar12 = (uint)(byte)*puVar23;
        bVar29 = -1 < (int)(uVar12 << 0x1f);
        if (bVar29) {
          pbVar25 = (byte *)((int)puVar23 + 1);
        }
        else {
          uVar12 = puVar23[1];
          pbVar25 = (byte *)puVar23[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar25;
        if (bVar29) {
          uVar12 = uVar12 >> 1;
        }
        uVar18 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar12 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar18 = uVar12;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar12;
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar6,uVar18);
        uVar12 = *(uint *)(unaff_r7 + 0x10);
        if (iVar2 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar12) goto LAB_0c80cbfe;
LAB_0c80e78e:
          iVar2 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
          puVar17 = unaff_r11 + 3;
          uVar12 = unaff_r11[4];
          uVar18 = unaff_r11[5];
          *puVar16 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          if (iVar2 < 0) {
            uVar12 = *(uint *)(iVar5 + -0x14);
            uVar18 = *(uint *)(iVar5 + -0x10);
            *puVar17 = *puVar26;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            *(undefined4 *)(iVar5 + -0x14) = uVar8;
            *(undefined4 *)(iVar5 + -0x10) = uVar13;
          }
          else {
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar17 = *puVar23;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            pbVar6 = *(byte **)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x14);
            *puVar23 = *puVar16;
            puVar23[1] = uVar12;
            puVar23[2] = (uint)pbVar6;
            if (iVar2 == 0) {
              pbVar6 = (byte *)((int)puVar23 + 1);
            }
            iVar2 = FUN_0c80b670(puVar26,pbVar6,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar2 < 0) {
              uVar12 = puVar23[1];
              uVar18 = puVar23[2];
              *puVar16 = *puVar23;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = *(uint *)(iVar5 + -0x14);
              uVar18 = *(uint *)(iVar5 + -0x10);
              *puVar23 = *puVar26;
              puVar23[1] = uVar12;
              puVar23[2] = uVar18;
              uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar26 = *puVar16;
              *(undefined4 *)(iVar5 + -0x14) = uVar8;
              *(undefined4 *)(iVar5 + -0x10) = uVar13;
            }
          }
        }
        else {
          if (iVar2 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
          iVar2 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
          if (iVar2 < 0) {
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar16 = *puVar23;
            *(uint *)(unaff_r7 + 0x40) = uVar12;
            *(uint *)(unaff_r7 + 0x44) = uVar18;
            uVar12 = *(uint *)(iVar5 + -0x14);
            uVar18 = *(uint *)(iVar5 + -0x10);
            *puVar23 = *puVar26;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            *(undefined4 *)(iVar5 + -0x14) = uVar8;
            *(undefined4 *)(iVar5 + -0x10) = uVar13;
            if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
              uVar12 = unaff_r11[4];
              pbVar6 = (byte *)unaff_r11[5];
            }
            else {
              uVar12 = (uint)(byte)((byte)unaff_r11[3] >> 1);
              pbVar6 = (byte *)((int)unaff_r11 + 0xd);
            }
            iVar5 = FUN_0c80b670(puVar23,pbVar6,uVar12);
            if (iVar5 < 0) {
              uVar12 = unaff_r11[4];
              uVar18 = unaff_r11[5];
              *puVar16 = unaff_r11[3];
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = puVar23[1];
              uVar18 = puVar23[2];
              unaff_r11[3] = *puVar23;
              unaff_r11[4] = uVar12;
              unaff_r11[5] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar23 = *puVar16;
              puVar23[1] = uVar12;
              puVar23[2] = uVar18;
            }
          }
        }
        bVar1 = (byte)unaff_r11[6];
        puVar26 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar6 = (byte *)unaff_r11[8];
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[7];
        }
        if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
          *(uint *)(unaff_r7 + 0x2c) = puVar26[1];
          *(uint *)(unaff_r7 + 0x18) = puVar26[2];
        }
        else {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*puVar26 >> 1);
          *(byte **)(unaff_r7 + 0x18) = (byte *)((int)puVar26 + 1);
        }
        uVar12 = *(uint *)(unaff_r7 + 0x20);
        if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
          uVar12 = *(uint *)(unaff_r7 + 0x2c);
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar6,uVar12);
        if (iVar5 == 0) {
          if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
          uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar5 = *(int *)(unaff_r7 + 0x28) + -0x24;
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          iVar5 = FUN_0c80b670(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar8);
          puVar28 = unaff_r11 + 6;
          puVar17 = *(uint **)(unaff_r7 + 0x2c);
          uVar12 = unaff_r11[7];
          uVar18 = unaff_r11[8];
          *puVar16 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          if (iVar5 < 0) {
            uVar12 = puVar17[1];
            uVar18 = puVar17[2];
            *puVar28 = *puVar17;
            unaff_r11[7] = uVar12;
            unaff_r11[8] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar17 = *puVar16;
            puVar17[1] = uVar12;
            puVar17[2] = uVar18;
          }
          else {
            uVar12 = puVar26[1];
            uVar18 = puVar26[2];
            *puVar28 = *puVar26;
            unaff_r11[7] = uVar12;
            unaff_r11[8] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            pbVar6 = *(byte **)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            puVar26[1] = uVar12;
            puVar26[2] = (uint)pbVar6;
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              pbVar6 = (byte *)((int)puVar26 + 1);
            }
            *(uint **)(unaff_r7 + 0x2c) = puVar17;
            iVar5 = FUN_0c80b670(puVar17,pbVar6,*(undefined4 *)(unaff_r7 + 0x20));
            puVar17 = *(uint **)(unaff_r7 + 0x2c);
            if (iVar5 < 0) {
              uVar12 = puVar26[1];
              uVar18 = puVar26[2];
              *puVar16 = *puVar26;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = puVar17[1];
              uVar18 = puVar17[2];
              *puVar26 = *puVar17;
              puVar26[1] = uVar12;
              puVar26[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar17 = *puVar16;
              puVar17[1] = uVar12;
              puVar17[2] = uVar18;
            }
          }
        }
        else {
          if (iVar5 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          iVar5 = *(int *)(unaff_r7 + 0x28);
          uVar12 = (uint)*(byte *)(iVar5 + -0x24);
          bVar29 = -1 < (int)(uVar12 << 0x1f);
          if (bVar29) {
            iVar5 = *(int *)(unaff_r7 + 0x28) + -0x23;
          }
          else {
            uVar12 = *(uint *)(iVar5 + -0x20);
            iVar5 = *(int *)(iVar5 + -0x1c);
          }
          if (bVar29) {
            uVar12 = uVar12 >> 1;
          }
          uVar18 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar12 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar18 = uVar12;
          }
          *(uint *)(unaff_r7 + 0x20) = uVar12;
          iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar18);
          if (iVar5 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
              uVar12 = puVar26[1];
              uVar18 = puVar26[2];
              *puVar16 = *puVar26;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              iVar5 = *(int *)(unaff_r7 + 0x28);
              uVar12 = *(uint *)(iVar5 + -0x20);
              uVar18 = *(uint *)(iVar5 + -0x1c);
              *puVar26 = *(uint *)(iVar5 + -0x24);
              puVar26[1] = uVar12;
              puVar26[2] = uVar18;
              uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar5 + -0x24) = *puVar16;
              *(undefined4 *)(iVar5 + -0x20) = uVar8;
              *(undefined4 *)(iVar5 + -0x1c) = uVar13;
              if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                uVar12 = unaff_r11[7];
                pbVar6 = (byte *)unaff_r11[8];
              }
              else {
                uVar12 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                pbVar6 = (byte *)((int)unaff_r11 + 0x19);
              }
              iVar5 = FUN_0c80b670(puVar26,pbVar6,uVar12);
              if (iVar5 < 0) {
                uVar12 = unaff_r11[7];
                uVar18 = unaff_r11[8];
                *puVar16 = unaff_r11[6];
                *(uint *)(unaff_r7 + 0x40) = uVar12;
                *(uint *)(unaff_r7 + 0x44) = uVar18;
                uVar12 = puVar26[1];
                uVar18 = puVar26[2];
                unaff_r11[6] = *puVar26;
                unaff_r11[7] = uVar12;
                unaff_r11[8] = uVar18;
                uVar12 = *(uint *)(unaff_r7 + 0x40);
                uVar18 = *(uint *)(unaff_r7 + 0x44);
                *puVar26 = *puVar16;
                puVar26[1] = uVar12;
                puVar26[2] = uVar18;
              }
            }
          }
          else if (iVar5 < 0) goto LAB_0c80eb42;
        }
        bVar1 = (byte)*puVar23;
        *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar6 = (byte *)((int)puVar23 + 1);
        }
        else {
          pbVar6 = (byte *)puVar23[2];
          *(uint *)(unaff_r7 + 0x2c) = puVar23[1];
        }
        uVar12 = (uint)(byte)*puVar22;
        bVar29 = -1 < (int)(uVar12 << 0x1f);
        if (bVar29) {
          pbVar25 = (byte *)((int)puVar22 + 1);
        }
        else {
          uVar12 = puVar22[1];
          pbVar25 = (byte *)puVar22[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar25;
        if (bVar29) {
          uVar12 = uVar12 >> 1;
        }
        uVar18 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar12 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar18 = uVar12;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar12;
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar6,uVar18);
        uVar12 = *(uint *)(unaff_r7 + 0x14);
        if (iVar5 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar12) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar5 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
          uVar12 = puVar23[1];
          uVar18 = puVar23[2];
          *puVar16 = *puVar23;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          if (iVar5 < 0) {
            uVar12 = puVar26[1];
            uVar18 = puVar26[2];
            *puVar23 = *puVar26;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            puVar26[1] = uVar12;
            puVar26[2] = uVar18;
          }
          else {
            uVar12 = puVar22[1];
            uVar18 = puVar22[2];
            iVar5 = *(int *)(unaff_r7 + 0x18);
            *puVar23 = *puVar22;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            pbVar6 = *(byte **)(unaff_r7 + 0x44);
            *puVar22 = *puVar16;
            puVar22[1] = uVar12;
            puVar22[2] = (uint)pbVar6;
            if (iVar5 == 0) {
              pbVar6 = (byte *)((int)puVar22 + 1);
            }
            iVar5 = FUN_0c80b670(puVar26,pbVar6,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar5 < 0) {
              uVar12 = puVar22[1];
              uVar18 = puVar22[2];
              *puVar16 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = puVar26[1];
              uVar18 = puVar26[2];
              *puVar22 = *puVar26;
              puVar22[1] = uVar12;
              puVar22[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar26 = *puVar16;
              puVar26[1] = uVar12;
              puVar26[2] = uVar18;
            }
          }
        }
        else {
          if (iVar5 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar5 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
          if (iVar5 < 0) {
            uVar12 = puVar22[1];
            uVar18 = puVar22[2];
            *puVar16 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar12;
            *(uint *)(unaff_r7 + 0x44) = uVar18;
            uVar12 = puVar26[1];
            uVar18 = puVar26[2];
            *puVar22 = *puVar26;
            puVar22[1] = uVar12;
            puVar22[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            puVar26[1] = uVar12;
            puVar26[2] = uVar18;
            if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
              uVar12 = puVar23[1];
              pbVar6 = (byte *)puVar23[2];
            }
            else {
              uVar12 = (uint)(byte)((byte)*puVar23 >> 1);
              pbVar6 = (byte *)((int)puVar23 + 1);
            }
            iVar5 = FUN_0c80b670(puVar22,pbVar6,uVar12);
            if (iVar5 < 0) {
              uVar12 = puVar23[1];
              uVar18 = puVar23[2];
              *puVar16 = *puVar23;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = puVar22[1];
              uVar18 = puVar22[2];
              *puVar23 = *puVar22;
              puVar23[1] = uVar12;
              puVar23[2] = uVar18;
              uVar12 = *(uint *)(unaff_r7 + 0x40);
              uVar18 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar16;
              puVar22[1] = uVar12;
              puVar22[2] = uVar18;
            }
          }
        }
        uVar12 = unaff_r11[1];
        uVar18 = unaff_r11[2];
        *puVar16 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar12;
        *(uint *)(unaff_r7 + 0x44) = uVar18;
        uVar12 = puVar22[1];
        uVar18 = puVar22[2];
        *unaff_r11 = *puVar22;
        unaff_r11[1] = uVar12;
        unaff_r11[2] = uVar18;
        uVar12 = *(uint *)(unaff_r7 + 0x40);
        uVar18 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar16;
        puVar22[1] = uVar12;
        puVar22[2] = uVar18;
      }
      if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
        pbVar6 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar6;
        uVar12 = unaff_r11[1];
        uVar18 = unaff_r11[2];
        *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
        *(uint *)(unaff_r7 + 0x34) = uVar12;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        bVar1 = *(byte *)(unaff_r7 + 0x30);
        bVar29 = (bVar1 & 1) == 0;
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        iVar5 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar5 = unaff_r7 + 0x31;
        }
        uVar12 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar5;
        if (bVar29) {
          uVar12 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar25 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar6 + 3);
            pbVar19 = *(byte **)(pbVar6 + 7);
          }
          else {
            uVar18 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar19 = pbVar6;
          }
          uVar10 = uVar12;
          if (uVar18 <= uVar12) {
            uVar10 = uVar18;
          }
          iVar5 = FUN_0c130b48(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
          if (iVar5 == 0) {
            if (uVar12 <= uVar18) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar5) goto LAB_0c80d4a4;
          pbVar6 = pbVar6 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar25;
        } while( true );
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        uVar12 = unaff_r11[1];
        pbVar6 = (byte *)unaff_r11[2];
      }
      else {
        uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
        pbVar6 = (byte *)((int)unaff_r11 + 1);
      }
      if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
        uVar18 = unaff_r11[-2];
        pbVar25 = (byte *)unaff_r11[-1];
      }
      else {
        uVar18 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
        pbVar25 = (byte *)((int)unaff_r11 + -0xb);
      }
      uVar10 = uVar12;
      if (uVar18 <= uVar12) {
        uVar10 = uVar18;
      }
      iVar5 = FUN_0c130b48(pbVar25,pbVar6,uVar10);
      if (iVar5 == 0) {
        if (uVar18 < uVar12) goto LAB_0c80d42a;
      }
      else if (iVar5 < 0) goto LAB_0c80d42a;
      uVar12 = *unaff_r11;
      uVar18 = unaff_r11[1];
      uVar10 = unaff_r11[2];
      *unaff_r11 = 0;
      unaff_r11[1] = 0;
      unaff_r11[2] = 0;
      *(uint *)(unaff_r7 + 0x30) = uVar12;
      *(uint *)(unaff_r7 + 0x34) = uVar18;
      *(uint *)(unaff_r7 + 0x38) = uVar10;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar12 = *(uint *)(iVar5 + -8);
        iVar2 = *(int *)(iVar5 + -4);
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar12 = (uint)(bVar1 >> 1);
        iVar2 = iVar5 + -0xb;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar5 = unaff_r7 + 0x31;
        bVar1 = bVar1 >> 1;
      }
      uVar18 = (uint)bVar1;
      if (!bVar29) {
        uVar18 = *(uint *)(unaff_r7 + 0x34);
        iVar5 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0x2c) = iVar5;
      uVar10 = uVar12;
      if (uVar18 <= uVar12) {
        uVar10 = uVar18;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar10);
      if (iVar5 == 0) {
        if (uVar18 < uVar12) {
LAB_0c80e94a:
          pbVar6 = (byte *)((int)unaff_r11 + 0xd);
          do {
            puVar22 = (uint *)(pbVar6 + -1);
            if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar6 + 3);
              pbVar25 = *(byte **)(pbVar6 + 7);
            }
            else {
              uVar12 = (uint)(pbVar6[-1] >> 1);
              pbVar25 = pbVar6;
            }
            uVar10 = uVar12;
            if (uVar18 <= uVar12) {
              uVar10 = uVar18;
            }
            iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar25,uVar10);
            if (iVar5 == 0) {
              if (uVar18 < uVar12) goto LAB_0c80e9aa;
            }
            else if (iVar5 < 0) goto LAB_0c80e9aa;
            pbVar6 = pbVar6 + 0xc;
          } while( true );
        }
      }
      else if (iVar5 < 0) goto LAB_0c80e94a;
      puVar22 = unaff_r11 + 3;
      puVar16 = unaff_r11;
      if (puVar22 < *(uint **)(unaff_r7 + 0x28)) {
        do {
          pbVar6 = (byte *)((int)puVar22 + 1);
          if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
            uVar12 = puVar22[1];
            pbVar6 = (byte *)puVar22[2];
          }
          else {
            uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
          }
          uVar10 = uVar12;
          if (uVar18 <= uVar12) {
            uVar10 = uVar18;
          }
          iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar6,uVar10);
          if (iVar5 == 0) {
            if (uVar18 < uVar12) goto LAB_0c80e9aa;
          }
          else if (iVar5 < 0) goto LAB_0c80e9aa;
          puVar22 = puVar22 + 3;
        } while (puVar22 < *(uint **)(unaff_r7 + 0x28));
        goto LAB_0c80cde2;
      }
      goto LAB_0c80e97c;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
      return;
    }
    uVar18 = uVar12 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar18 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar12;
    puVar22 = unaff_r11 + (uVar18 & 0xfffffffe) + ((int)uVar18 >> 1);
    goto LAB_0c80cefc;
  }
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  puVar22 = *(uint **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    puVar16 = *(uint **)(unaff_r7 + 0x2c);
    if (puVar22 == puVar16) {
      return;
    }
    puVar23 = puVar16 + 3;
    if (puVar22 == puVar23) {
      return;
    }
    pbVar6 = (byte *)((int)puVar16 + 1);
    puVar22 = (uint *)(unaff_r7 + 0x3c);
    do {
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar6 + 3);
        pbVar25 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar12 = (uint)(byte)((byte)puVar23[-3] >> 1);
        pbVar25 = pbVar6;
      }
      iVar5 = FUN_0c80b670(puVar23,pbVar25,uVar12);
      if (iVar5 < 0) {
        uVar8 = *(undefined4 *)(pbVar6 + 0xf);
        uVar13 = *(undefined4 *)(pbVar6 + 0x13);
        *puVar22 = *(uint *)(pbVar6 + 0xb);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar23 = 0;
        puVar23[1] = 0;
        puVar23[2] = 0;
        pbVar25 = (byte *)((int)puVar23 + -0x17);
        puVar16 = puVar23;
        do {
          puVar26 = puVar16;
          puVar16 = puVar26 + -3;
          *(undefined4 *)(pbVar25 + 0x17) = *(undefined4 *)(pbVar25 + 0xb);
          *(undefined4 *)(pbVar25 + 0x1b) = *(undefined4 *)(pbVar25 + 0xf);
          *(undefined4 *)(pbVar25 + 0x1f) = *(undefined4 *)(pbVar25 + 0x13);
          *(byte *)puVar16 = 0;
          pbVar25[0xc] = 0;
          if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
            uVar12 = *(uint *)(pbVar25 + 3);
            pbVar19 = *(byte **)(pbVar25 + 7);
          }
          else {
            uVar12 = (uint)(byte)((byte)puVar26[-6] >> 1);
            pbVar19 = pbVar25;
          }
          iVar5 = FUN_0c80b670(puVar22,pbVar19,uVar12);
          pbVar25 = pbVar25 + -0xc;
        } while (iVar5 < 0);
        uVar12 = *(uint *)(unaff_r7 + 0x40);
        uVar18 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar22;
        puVar26[-2] = uVar12;
        puVar26[-1] = uVar18;
      }
      puVar23 = puVar23 + 3;
      pbVar6 = pbVar6 + 0xc;
    } while (*(uint **)(unaff_r7 + 0x28) != puVar23);
    return;
  }
  if (puVar22 == unaff_r11) {
    return;
  }
  puVar16 = unaff_r11 + 3;
  if (puVar22 == puVar16) {
    return;
  }
  pbVar6 = (byte *)((int)unaff_r11 + 1);
  puVar22 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80ce52;
LAB_0c80d4a4:
  pbVar6 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar19 = pbVar6 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar19 + 3);
        pbVar6 = *(byte **)(pbVar19 + 7);
      }
      else {
        uVar18 = (uint)(pbVar19[-1] >> 1);
        pbVar6 = pbVar19;
      }
      uVar10 = uVar12;
      if (uVar18 <= uVar12) {
        uVar10 = uVar18;
      }
      iVar5 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      pbVar6 = pbVar19 + -1;
      if (iVar5 == 0) {
        if (uVar18 < uVar12) goto LAB_0c80e358;
      }
      else if (iVar5 < 0) goto LAB_0c80e358;
      pbVar19 = pbVar19 + -0xc;
    } while( true );
  }
  if (pbVar25 < pbVar6) {
    pbVar19 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar6 = pbVar19 + -0xc;
      if ((int)((uint)*pbVar6 << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar19 + -8);
        pbVar19 = *(byte **)(pbVar19 + -4);
      }
      else {
        uVar18 = (uint)(pbVar19[-0xc] >> 1);
        pbVar19 = pbVar19 + -0xb;
      }
      uVar10 = uVar12;
      if (uVar18 <= uVar12) {
        uVar10 = uVar18;
      }
      iVar5 = FUN_0c130b48(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar5 == 0) {
        if (uVar18 < uVar12) {
LAB_0c80d6d6:
          if (pbVar25 < pbVar6) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar25;
          goto LAB_0c80d556;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80d6d6;
      pbVar19 = pbVar6;
    } while (pbVar25 < pbVar6);
    *(byte **)(unaff_r7 + 0x2c) = pbVar25;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar25;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar20 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar8 = *puVar20;
  uVar13 = puVar20[1];
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar5 + -4) = puVar20[2];
  *(undefined4 *)(iVar5 + -8) = uVar13;
  *(undefined4 *)(iVar5 + -0xc) = uVar8;
  if (pbVar6 <= pbVar25) {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
    iVar5 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar5 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
      return;
    }
LAB_0c80dfa2:
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    pbVar25 = pbVar6 + 0xc;
    bVar1 = *pbVar6;
    pbVar19 = pbVar6 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar5 = *(int *)(pbVar6 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar6 + 4);
    }
    iVar2 = FUN_0c80b670(pbVar25,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar14 + 0xc);
    if (iVar2 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar12 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar5 = FUN_0c80b670(pbVar19,iVar5,uVar12);
      puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar15 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *puVar15 = *puVar20;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      if (iVar5 < 0) {
        uVar8 = *(undefined4 *)(pbVar6 + 0x1c);
        uVar13 = *(undefined4 *)(pbVar6 + 0x20);
        *puVar20 = *(undefined4 *)pbVar19;
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar19 = *puVar15;
        *(undefined4 *)(pbVar6 + 0x1c) = uVar8;
        *(undefined4 *)(pbVar6 + 0x20) = uVar13;
      }
      else {
        uVar8 = *(undefined4 *)(pbVar6 + 0x10);
        uVar13 = *(undefined4 *)(pbVar6 + 0x14);
        *puVar20 = *(undefined4 *)pbVar25;
        puVar20[1] = uVar8;
        puVar20[2] = uVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar25 = *puVar15;
        *(undefined4 *)(pbVar6 + 0x10) = uVar8;
        *(undefined4 *)(pbVar6 + 0x14) = uVar13;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar5 = puVar20[5];
        }
        iVar5 = FUN_0c80b670(pbVar19,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 < 0) {
          uVar8 = *(undefined4 *)(pbVar6 + 0x10);
          uVar13 = *(undefined4 *)(pbVar6 + 0x14);
          *puVar15 = *(undefined4 *)pbVar25;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          *(undefined4 *)pbVar25 = *(undefined4 *)pbVar19;
          *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)(pbVar6 + 0x1c);
          *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)(pbVar6 + 0x20);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar19 = *puVar15;
          *(undefined4 *)(pbVar6 + 0x1c) = uVar8;
          *(undefined4 *)(pbVar6 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar12 = *(uint *)(iVar14 + 0x10);
        iVar2 = *(int *)(iVar14 + 0x14);
      }
      iVar2 = FUN_0c80b670(pbVar19,iVar2,uVar12);
      if (iVar2 < 0) {
        puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar8 = *(undefined4 *)(pbVar6 + 0x10);
        uVar13 = *(undefined4 *)(pbVar6 + 0x14);
        *puVar20 = *(undefined4 *)pbVar25;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *(undefined4 *)pbVar25 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)(pbVar6 + 0x1c);
        *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)(pbVar6 + 0x20);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar19 = *puVar20;
        *(undefined4 *)(pbVar6 + 0x1c) = uVar8;
        *(undefined4 *)(pbVar6 + 0x20) = uVar13;
        iVar5 = FUN_0c80b670(pbVar25,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 < 0) {
          puVar15 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar8 = puVar15[1];
          uVar13 = puVar15[2];
          *puVar20 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = *(undefined4 *)(pbVar6 + 0x10);
          uVar13 = *(undefined4 *)(pbVar6 + 0x14);
          *puVar15 = *(undefined4 *)pbVar25;
          puVar15[1] = uVar8;
          puVar15[2] = uVar13;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar25 = *puVar20;
          *(undefined4 *)(pbVar6 + 0x10) = uVar8;
          *(undefined4 *)(pbVar6 + 0x14) = uVar13;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar6 = (byte *)(iVar5 + -1);
        if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar5 + -5);
          uVar12 = *(uint *)(iVar5 + -9);
        }
        else {
          iVar2 = iVar5 + -0xc;
          uVar12 = (uint)(*(byte *)(iVar5 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
          uVar18 = *(uint *)(iVar5 + 3);
          iVar14 = *(int *)(iVar5 + 7);
        }
        else {
          uVar18 = (uint)(*pbVar6 >> 1);
          iVar14 = iVar5;
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar12;
        iVar2 = FUN_0c130b48(iVar14,iVar2,uVar10);
        if (iVar2 == 0) {
          if (uVar18 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar8 = *(undefined4 *)(iVar5 + 3);
            uVar13 = *(undefined4 *)(iVar5 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar6;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            *(undefined4 *)(iVar5 + 3) = 0;
            bVar29 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar5 + 7) = 0;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            iVar2 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            *(int *)(unaff_r7 + 0x14) = iVar2;
            pbVar25 = (byte *)(iVar5 + -0xd);
            while( true ) {
              pbVar19 = pbVar25;
              uVar8 = *(undefined4 *)(pbVar19 + 4);
              uVar13 = *(undefined4 *)(pbVar19 + 8);
              *(undefined4 *)pbVar6 = *(undefined4 *)pbVar19;
              *(undefined4 *)(pbVar6 + 4) = uVar8;
              *(undefined4 *)(pbVar6 + 8) = uVar13;
              *pbVar19 = 0;
              pbVar19[1] = 0;
              if (pbVar19 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar19[-0xc];
              pbVar6 = pbVar19 + -0xb;
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar18 = (uint)bVar1;
              if (!bVar29) {
                uVar18 = *(uint *)(pbVar19 + -8);
                pbVar6 = *(byte **)(pbVar19 + -4);
              }
              uVar10 = uVar18;
              if (uVar12 <= uVar18) {
                uVar10 = uVar12;
              }
              iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar6,uVar10);
              if (iVar2 == 0) {
                if (uVar18 <= uVar12) break;
              }
              else if (-1 < iVar2) break;
              pbVar25 = pbVar19 + -0xc;
              pbVar6 = pbVar19;
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar14 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar19 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar19 + 4) = uVar8;
            *(undefined4 *)(pbVar19 + 8) = uVar13;
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            if (iVar2 == 8) goto code_r0x0c80d6a8;
          }
        }
        else if (iVar2 < 0) goto LAB_0c80e1e0;
        iVar2 = iVar5 + 0xb;
        iVar5 = iVar5 + 0xc;
        if (*(int *)(unaff_r7 + 0x28) == iVar2) break;
      } while( true );
    }
    goto LAB_0c80daf2;
  }
LAB_0c80d6bc:
  FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,*(undefined4 *)(unaff_r7 + 0x24)
              );
  unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar25 < pbVar6) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar6;
    *(byte **)(unaff_r7 + 0x10) = pbVar25;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar8 = *(undefined4 *)(pbVar25 + 4);
    uVar13 = *(undefined4 *)(pbVar25 + 8);
    *puVar20 = *(undefined4 *)pbVar25;
    puVar20[1] = uVar8;
    puVar20[2] = uVar13;
    uVar8 = *(undefined4 *)(pbVar6 + 4);
    uVar13 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 *)pbVar25 = *(undefined4 *)pbVar6;
    *(undefined4 *)(pbVar25 + 4) = uVar8;
    *(undefined4 *)(pbVar25 + 8) = uVar13;
    uVar8 = puVar20[1];
    uVar13 = puVar20[2];
    *(undefined4 *)pbVar6 = *puVar20;
    *(undefined4 *)(pbVar6 + 4) = uVar8;
    *(undefined4 *)(pbVar6 + 8) = uVar13;
    *(byte **)(unaff_r7 + 0x18) = pbVar25;
    pbVar19 = pbVar25;
    do {
      pbVar25 = pbVar19 + 0xc;
      bVar1 = *pbVar25;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar18 = (uint)bVar1;
      iVar5 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar18 = *(uint *)(pbVar19 + 0x10);
        iVar5 = *(int *)(pbVar19 + 0x14);
      }
      uVar10 = uVar12;
      if (uVar18 <= uVar12) {
        uVar10 = uVar18;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar5 == 0) {
        if (uVar12 <= uVar18) goto LAB_0c80d742;
      }
      else if (-1 < iVar5) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar25;
      pbVar19 = pbVar25;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar25;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  uVar12 = *(uint *)(iVar5 + -8);
  uVar18 = *(uint *)(iVar5 + -4);
  *unaff_r11 = *(uint *)(iVar5 + -0xc);
  unaff_r11[1] = uVar12;
  unaff_r11[2] = uVar18;
  puVar22 = *(uint **)(unaff_r7 + 0x14);
  uVar12 = puVar22[1];
  uVar18 = puVar22[2];
  *(uint *)(iVar5 + -0xc) = *puVar22;
  *(uint *)(iVar5 + -8) = uVar12;
  *(uint *)(iVar5 + -4) = uVar18;
  if (pbVar6 <= pbVar25) {
    iVar5 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar22 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    puVar16 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar12 = unaff_r11[1];
    }
    iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(unaff_r7 + 0x14),uVar12);
    bVar1 = (byte)unaff_r11[3];
    if (iVar5 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar18 = *(uint *)(unaff_r7 + 0x20);
        uVar10 = (uint)(bVar1 >> 1);
      }
      else {
        uVar10 = unaff_r11[4];
        uVar18 = unaff_r11[5];
      }
      iVar5 = FUN_0c80b670(puVar16,uVar18,uVar10);
      puVar23 = (uint *)(unaff_r7 + 0x3c);
      uVar18 = unaff_r11[1];
      uVar10 = unaff_r11[2];
      *puVar23 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar18;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar5 < 0) {
        *unaff_r11 = *puVar16;
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        uVar12 = *(uint *)(unaff_r7 + 0x40);
        uVar18 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar23;
        unaff_r11[7] = uVar12;
        unaff_r11[8] = uVar18;
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar22;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar18 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar23;
        unaff_r11[4] = uVar18;
        unaff_r11[5] = uVar10;
        if (iVar5 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar5 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
        if (iVar5 < 0) {
          uVar12 = unaff_r11[4];
          uVar18 = unaff_r11[5];
          *puVar23 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          *puVar22 = *puVar16;
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar12 = *(uint *)(unaff_r7 + 0x40);
          uVar18 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar23;
          unaff_r11[7] = uVar12;
          unaff_r11[8] = uVar18;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar18 = (uint)(bVar1 >> 1);
      }
      else {
        uVar18 = unaff_r11[4];
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar5 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x20),uVar18);
      if (iVar5 < 0) {
        puVar23 = (uint *)(unaff_r7 + 0x3c);
        uVar18 = unaff_r11[4];
        uVar10 = unaff_r11[5];
        *puVar23 = *puVar22;
        *(uint *)(unaff_r7 + 0x40) = uVar18;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        *puVar22 = *puVar16;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar18 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar23;
        unaff_r11[7] = uVar18;
        unaff_r11[8] = uVar10;
        iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(unaff_r7 + 0x14),uVar12);
        if (iVar5 < 0) {
          uVar12 = unaff_r11[1];
          uVar18 = unaff_r11[2];
          *puVar23 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          *unaff_r11 = *puVar22;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar12 = *(uint *)(unaff_r7 + 0x40);
          uVar18 = *(uint *)(unaff_r7 + 0x44);
          *puVar22 = *puVar23;
          unaff_r11[4] = uVar12;
          unaff_r11[5] = uVar18;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
      pbVar6 = (byte *)((int)unaff_r11 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar22 = (uint *)(pbVar6 + -1);
        if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
          pbVar25 = *(byte **)(pbVar6 + -5);
          uVar12 = *(uint *)(pbVar6 + -9);
        }
        else {
          pbVar25 = pbVar6 + -0xc;
          uVar12 = (uint)(pbVar6[-0xd] >> 1);
        }
        if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar6 + 3);
          pbVar19 = *(byte **)(pbVar6 + 7);
        }
        else {
          uVar18 = (uint)(byte)((byte)*puVar22 >> 1);
          pbVar19 = pbVar6;
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar12;
        iVar5 = FUN_0c130b48(pbVar19,pbVar25,uVar10);
        if (iVar5 == 0) {
          if (uVar18 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar8 = *(undefined4 *)(pbVar6 + 3);
            uVar13 = *(undefined4 *)(pbVar6 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar22;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar22 = 0;
            pbVar6[3] = 0;
            pbVar6[4] = 0;
            pbVar6[5] = 0;
            pbVar6[6] = 0;
            bVar29 = (bVar1 & 1) == 0;
            pbVar6[7] = 0;
            pbVar6[8] = 0;
            pbVar6[9] = 0;
            pbVar6[10] = 0;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            iVar5 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar5 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar22;
            *(int *)(unaff_r7 + 0x14) = iVar5;
            puVar16 = (uint *)(pbVar6 + -0xd);
            while( true ) {
              puVar23 = puVar16;
              uVar18 = puVar23[1];
              uVar10 = puVar23[2];
              *puVar22 = *puVar23;
              puVar22[1] = uVar18;
              puVar22[2] = uVar10;
              *(byte *)puVar23 = 0;
              *(byte *)((int)puVar23 + 1) = 0;
              if (unaff_r11 == puVar23) break;
              bVar1 = (byte)puVar23[-3];
              pbVar25 = (byte *)((int)puVar23 + -0xb);
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar18 = (uint)bVar1;
              if (!bVar29) {
                uVar18 = puVar23[-2];
                pbVar25 = (byte *)puVar23[-1];
              }
              uVar10 = uVar18;
              if (uVar12 <= uVar18) {
                uVar10 = uVar12;
              }
              iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar25,uVar10);
              if (iVar5 == 0) {
                if (uVar18 <= uVar12) break;
              }
              else if (-1 < iVar5) break;
              puVar16 = puVar23 + -3;
              puVar22 = puVar23;
            }
            iVar5 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *puVar23 = *(uint *)(unaff_r7 + 0x3c);
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            *(int *)(unaff_r7 + 0x20) = iVar5;
            if (iVar5 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar2 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar5 < 0) goto LAB_0c80e89e;
        pbVar25 = pbVar6 + 0xb;
        pbVar6 = pbVar6 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar25);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 * -0x55555554 + 0xc80d848))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar19 = pbVar6 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar20;
  do {
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      uVar18 = *(uint *)(pbVar19 + 3);
      pbVar6 = *(byte **)(pbVar19 + 7);
    }
    else {
      uVar18 = (uint)(pbVar19[-1] >> 1);
      pbVar6 = pbVar19;
    }
    uVar10 = uVar12;
    if (uVar18 <= uVar12) {
      uVar10 = uVar18;
    }
    iVar5 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
    pbVar6 = pbVar19 + -1;
    if (iVar5 == 0) {
      if (uVar18 < uVar12) break;
    }
    else if (iVar5 < 0) break;
    pbVar19 = pbVar19 + -0xc;
  } while( true );
  puVar20 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar6 <= pbVar25) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar6 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar25;
  pbVar25 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
code_r0x0c80d6a8:
  if (*(int *)(unaff_r7 + 0x28) == iVar14 + 0xc) goto LAB_0c80daf2;
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
    goto LAB_0c80c274;
  }
  goto LAB_0c80d6bc;
LAB_0c80e9aa:
  if (puVar22 < *(uint **)(unaff_r7 + 0x28)) {
    iVar5 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar5 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar5 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar5 + 3);
          iVar2 = *(int *)(iVar5 + 7);
        }
        else {
          uVar12 = (uint)(*(byte *)(iVar5 + -1) >> 1);
          iVar2 = iVar5;
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar10);
        if (iVar2 != 0) break;
        if (uVar12 <= uVar18) goto LAB_0c80e9e2;
        iVar5 = iVar5 + -0xc;
      }
      iVar5 = iVar5 + -0xc;
    } while (iVar2 < 0);
LAB_0c80e9e2:
    puVar23 = *(uint **)(unaff_r7 + 0x20);
    if (puVar22 < puVar23) {
      puVar26 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar12 = puVar22[1];
      uVar10 = puVar22[2];
      *puVar26 = *puVar22;
      puVar26[1] = uVar12;
      puVar26[2] = uVar10;
      uVar12 = puVar23[1];
      uVar10 = puVar23[2];
      *puVar22 = *puVar23;
      puVar22[1] = uVar12;
      puVar22[2] = uVar10;
      uVar12 = puVar26[1];
      uVar10 = puVar26[2];
      *puVar23 = *puVar26;
      puVar23[1] = uVar12;
      puVar23[2] = uVar10;
      *(uint **)(unaff_r7 + 0x20) = puVar22;
      puVar16 = puVar22;
      do {
        puVar22 = puVar16 + 3;
        bVar1 = (byte)*puVar22;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar10 = (uint)bVar1;
        uVar12 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar10 = puVar16[4];
          uVar12 = puVar16[5];
        }
        uVar9 = uVar10;
        if (uVar18 <= uVar10) {
          uVar9 = uVar18;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar12,uVar9);
        if (iVar5 == 0) {
          if (uVar18 < uVar10) goto LAB_0c80ea80;
        }
        else if (iVar5 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar22;
        puVar16 = puVar22;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar16 = puVar22 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar16;
LAB_0c80cde8:
  if (unaff_r11 == *(uint **)(unaff_r7 + 0x20)) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puVar22[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar22[-1],puVar22[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar12 = puVar16[1];
    uVar18 = puVar16[2];
    *unaff_r11 = *puVar16;
    unaff_r11[1] = uVar12;
    unaff_r11[2] = uVar18;
    *(byte *)((int)puVar22 + -0xb) = 0;
    *(byte *)(puVar22 + -3) = 0;
  }
  puVar23 = *(uint **)(unaff_r7 + 0x14);
  uVar12 = puVar23[1];
  uVar18 = puVar23[2];
  *puVar16 = *puVar23;
  puVar16[1] = uVar12;
  puVar16[2] = uVar18;
  unaff_r11 = puVar22;
  goto LAB_0c80c274;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar26;
  pbVar6 = (byte *)((int)puVar23 + -0xb);
  do {
    while( true ) {
      puVar23 = (uint *)(pbVar6 + -1);
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar6 + 3);
        pbVar25 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar12 = (uint)(pbVar6[-1] >> 1);
        pbVar25 = pbVar6;
      }
      uVar10 = uVar12;
      if (uVar18 <= uVar12) {
        uVar10 = uVar18;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar25,uVar10);
      if (iVar5 != 0) break;
      if (uVar12 <= uVar18) goto LAB_0c80eaba;
      pbVar6 = pbVar6 + -0xc;
    }
    pbVar6 = pbVar6 + -0xc;
  } while (iVar5 < 0);
LAB_0c80eaba:
  puVar26 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar23 <= puVar22) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80cefc:
  do {
    iVar5 = (int)puVar22 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar5 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar5 * -0x55555555)) {
      iVar2 = iVar5 * 0x55555556 + 1;
      puVar16 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar2 * 0xc);
      iVar5 = iVar5 * 0x55555556 + 2;
      if (iVar5 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar16[3] << 0x1f) < 0) {
          uVar12 = puVar16[4];
          pbVar6 = (byte *)puVar16[5];
        }
        else {
          pbVar6 = (byte *)((int)puVar16 + 0xd);
          uVar12 = (uint)(byte)((byte)puVar16[3] >> 1);
        }
        iVar14 = FUN_0c80b670(puVar16,pbVar6,uVar12);
        if (iVar14 < 0) {
          puVar16 = puVar16 + 3;
          iVar2 = iVar5;
        }
      }
      if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
        uVar12 = puVar22[1];
        pbVar6 = (byte *)puVar22[2];
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar6 = (byte *)((int)puVar22 + 1);
      }
      iVar5 = FUN_0c80b670(puVar16,pbVar6,uVar12);
      if (-1 < iVar5) {
        uVar12 = puVar22[1];
        uVar10 = puVar22[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar22;
        *(uint *)(unaff_r7 + 0x40) = uVar12;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        uVar12 = *(uint *)(unaff_r7 + 0x14);
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        iVar5 = *(int *)(unaff_r7 + 0x44);
        *puVar22 = uVar12;
        puVar22[1] = uVar12;
        puVar22[2] = uVar12;
        *(uint **)(unaff_r7 + 0x20) = puVar22;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar12 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar12 = uVar10;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar12;
        iVar14 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar14 = iVar5;
        }
        *(int *)(unaff_r7 + 0xc) = iVar14;
LAB_0c80cfa2:
        do {
          puVar23 = puVar16;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar12 = puVar23[1];
          uVar10 = puVar23[2];
          *puVar22 = *puVar23;
          puVar22[1] = uVar12;
          puVar22[2] = uVar10;
          *(short *)puVar23 = (short)uVar8;
          if (*(int *)(unaff_r7 + 0x1c) < iVar2) break;
          iVar5 = iVar2 * 2 + 1;
          iVar2 = iVar2 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          puVar16 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          if (iVar2 < *(int *)(unaff_r7 + 0x24)) {
            bVar24 = (byte)puVar16[3];
            *(uint *)(unaff_r7 + 0x10) = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              uVar12 = (uint)(bVar24 >> 1);
              pbVar6 = (byte *)((int)puVar16 + 0xd);
            }
            else {
              uVar12 = puVar16[4];
              pbVar6 = (byte *)puVar16[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar25 = (byte *)((int)puVar16 + 1);
              uVar10 = (uint)(byte)((byte)*puVar16 >> 1);
            }
            else {
              uVar10 = puVar16[1];
              pbVar25 = (byte *)puVar16[2];
            }
            uVar9 = uVar12;
            if (uVar10 <= uVar12) {
              uVar9 = uVar10;
            }
            *(uint *)(unaff_r7 + 8) = uVar10;
            iVar14 = FUN_0c130b48(pbVar25,pbVar6,uVar9);
            if (iVar14 == 0) {
              if (uVar12 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar14) goto LAB_0c80d016;
            puVar16 = puVar16 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar12 = puVar16[1];
            pbVar6 = (byte *)puVar16[2];
          }
          else {
LAB_0c80d016:
            iVar2 = iVar5;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar6 = (byte *)((int)puVar16 + 1);
            uVar12 = (uint)(byte)((byte)*puVar16 >> 1);
          }
          uVar10 = *(uint *)(unaff_r7 + 0x18);
          if (uVar12 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar10 = uVar12;
          }
          iVar5 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0xc),uVar10);
          puVar22 = puVar23;
          if (iVar5 != 0) {
            if (iVar5 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar12);
        uVar12 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar23 = *(uint *)(unaff_r7 + 0x3c);
        puVar23[1] = uVar12;
        puVar23[2] = uVar10;
        puVar22 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar22 != *(uint **)(unaff_r7 + 0x2c);
    puVar22 = puVar22 + -3;
  } while (bVar29);
  pbVar25 = *(byte **)(unaff_r7 + 0x28);
  pbVar6 = *(byte **)(unaff_r7 + 0x2c);
  puVar20 = (undefined4 *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar2 = 0;
    uVar8 = *(undefined4 *)pbVar6;
    uVar13 = *(undefined4 *)(pbVar6 + 4);
    uVar11 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar20;
    *(byte **)(unaff_r7 + 0x28) = pbVar25;
    *puVar20 = uVar8;
    puVar20[1] = uVar13;
    puVar20[2] = uVar11;
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6[4] = 0;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar18 >> 1;
    pbVar6[8] = 0;
    pbVar6[9] = 0;
    pbVar6[10] = 0;
    pbVar6[0xb] = 0;
    pbVar25 = pbVar6;
    do {
      iVar14 = iVar2 * 2 + 2;
      pbVar19 = pbVar25 + (iVar2 + 1) * 0xc;
      iVar2 = iVar2 * 2 + 1;
      if (iVar14 < iVar5) {
        bVar1 = *pbVar19;
        if ((int)((uint)pbVar19[0xc] << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar19 + 0x10);
          pbVar7 = *(byte **)(pbVar19 + 0x14);
        }
        else {
          uVar12 = (uint)(pbVar19[0xc] >> 1);
          pbVar7 = pbVar19 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar18 = (uint)bVar1;
        if (bVar29) {
          pbVar3 = pbVar19 + 1;
        }
        else {
          uVar18 = *(uint *)(pbVar19 + 4);
          pbVar3 = *(byte **)(pbVar19 + 8);
        }
        uVar10 = uVar12;
        if (uVar18 <= uVar12) {
          uVar10 = uVar18;
        }
        *(int *)(unaff_r7 + 0x20) = iVar14;
        iVar14 = FUN_0c130b48(pbVar3,pbVar7,uVar10);
        if (iVar14 == 0) {
          if (uVar18 < uVar12) {
LAB_0c80d2ca:
            pbVar19 = pbVar19 + 0xc;
            iVar2 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar14 < 0) goto LAB_0c80d2ca;
      }
      uVar8 = *(undefined4 *)(pbVar19 + 4);
      uVar13 = *(undefined4 *)(pbVar19 + 8);
      *(undefined4 *)pbVar25 = *(undefined4 *)pbVar19;
      *(undefined4 *)(pbVar25 + 4) = uVar8;
      *(undefined4 *)(pbVar25 + 8) = uVar13;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar25 = pbVar19;
    } while (iVar2 <= *(int *)(unaff_r7 + 0x2c));
    iVar2 = *(int *)(unaff_r7 + 0x28);
    pbVar25 = (byte *)(iVar2 + -0xc);
    puVar20 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar19 == pbVar25) {
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *(undefined4 *)pbVar25 = *puVar20;
      *(undefined4 *)(iVar2 + -8) = uVar8;
      *(undefined4 *)(iVar2 + -4) = uVar13;
    }
    else {
      uVar8 = *(undefined4 *)(iVar2 + -8);
      uVar13 = *(undefined4 *)(iVar2 + -4);
      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar25;
      *(undefined4 *)(pbVar19 + 4) = uVar8;
      *(undefined4 *)(pbVar19 + 8) = uVar13;
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *(undefined4 *)pbVar25 = *puVar20;
      *(undefined4 *)(iVar2 + -8) = uVar8;
      *(undefined4 *)(iVar2 + -4) = uVar13;
      if (0xc < (int)(pbVar19 + (0xc - (int)pbVar6))) {
        uVar12 = ((int)(pbVar19 + (0xc - (int)pbVar6)) >> 2) * -0x55555555 - 2;
        iVar2 = (int)uVar12 >> 1;
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar19 + 4);
          pbVar7 = *(byte **)(pbVar19 + 8);
        }
        else {
          uVar18 = (uint)(*pbVar19 >> 1);
          pbVar7 = pbVar19 + 1;
        }
        iVar14 = FUN_0c80b670(pbVar6 + ((uVar12 & 0xfffffffe) + iVar2) * 4,pbVar7,uVar18);
        if (iVar14 < 0) {
          uVar8 = *(undefined4 *)(pbVar19 + 4);
          uVar13 = *(undefined4 *)(pbVar19 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar19;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          iVar14 = *(int *)(unaff_r7 + 0x44);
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
          bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar18 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar18 = uVar10;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar18;
          iVar4 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar4 = iVar14;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          pbVar7 = pbVar6 + ((uVar12 & 0xfffffffe) + iVar2) * 4;
          do {
            pbVar3 = pbVar7;
            uVar8 = *(undefined4 *)(pbVar3 + 4);
            uVar13 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar19 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar19 + 4) = uVar8;
            *(undefined4 *)(pbVar19 + 8) = uVar13;
            iVar14 = iVar2 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar2 == 0) break;
            iVar4 = FUN_0c80b670(pbVar6 + ((iVar14 - (iVar14 >> 0x1f) & 0xfffffffeU) + iVar14 / 2) *
                                          4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar2 = iVar14 / 2;
            pbVar7 = pbVar6 + ((iVar14 - (iVar14 >> 0x1f) & 0xfffffffeU) + iVar14 / 2) * 4;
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
    if (iVar5 + -1 == 1) {
      return;
    }
    uVar18 = iVar5 - 3;
    iVar5 = iVar5 + -1;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
    uVar12 = *(uint *)(pbVar6 + 3);
    pbVar25 = *(byte **)(pbVar6 + 7);
  }
  else {
    uVar12 = (uint)(byte)((byte)puVar16[-3] >> 1);
    pbVar25 = pbVar6;
  }
  iVar5 = FUN_0c80b670(puVar16,pbVar25,uVar12);
  if (iVar5 < 0) {
    uVar8 = *(undefined4 *)(pbVar6 + 0xf);
    uVar13 = *(undefined4 *)(pbVar6 + 0x13);
    *puVar22 = *(uint *)(pbVar6 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    *puVar16 = 0;
    puVar16[1] = 0;
    puVar16[2] = 0;
    pbVar25 = (byte *)((int)puVar16 + -0x17);
    puVar23 = puVar16;
    while( true ) {
      puVar17 = puVar23 + -3;
      *(undefined4 *)(pbVar25 + 0x17) = *(undefined4 *)(pbVar25 + 0xb);
      *(undefined4 *)(pbVar25 + 0x1b) = *(undefined4 *)(pbVar25 + 0xf);
      *(undefined4 *)(pbVar25 + 0x1f) = *(undefined4 *)(pbVar25 + 0x13);
      puVar26 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar17 = 0;
      pbVar25[0xc] = 0;
      if (puVar26 == puVar17) break;
      if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
        iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(pbVar25 + 7),*(undefined4 *)(pbVar25 + 3));
      }
      else {
        iVar5 = FUN_0c80b670(puVar22,pbVar25,(byte)puVar23[-6] >> 1);
      }
      if (-1 < iVar5) break;
      pbVar25 = pbVar25 + -0xc;
      puVar23 = puVar17;
    }
    uVar12 = *(uint *)(unaff_r7 + 0x40);
    uVar18 = *(uint *)(unaff_r7 + 0x44);
    *puVar17 = *puVar22;
    puVar23[-2] = uVar12;
    puVar23[-1] = uVar18;
  }
  puVar16 = puVar16 + 3;
  pbVar6 = pbVar6 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar16) {
    return;
  }
  goto LAB_0c80ce52;
}


