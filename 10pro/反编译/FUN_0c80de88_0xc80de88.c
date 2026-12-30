// FUN_0c80de88 @ 0xc80de88  (thumb)

void FUN_0c80de88(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  undefined4 *unaff_r4;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *unaff_r5;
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
  
  puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
  uVar7 = puVar13[1];
  uVar11 = puVar13[2];
  *unaff_r4 = *puVar13;
  unaff_r4[1] = uVar7;
  unaff_r4[2] = uVar11;
  uVar7 = unaff_r8[1];
  uVar11 = unaff_r8[2];
  *puVar13 = *unaff_r8;
  puVar13[1] = uVar7;
  puVar13[2] = uVar11;
  uVar7 = unaff_r4[1];
  uVar11 = unaff_r4[2];
  *unaff_r8 = *unaff_r4;
  unaff_r8[1] = uVar7;
  unaff_r8[2] = uVar11;
  iVar14 = *(int *)(unaff_r7 + 0x2c);
  if ((int)((uint)*(byte *)(iVar14 + 0x24) << 0x1f) < 0) {
    uVar12 = *(uint *)(iVar14 + 0x28);
    iVar14 = *(int *)(iVar14 + 0x2c);
  }
  else {
    uVar12 = (uint)(*(byte *)(iVar14 + 0x24) >> 1);
    iVar14 = *(int *)(unaff_r7 + 0x2c) + 0x25;
  }
  iVar14 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),iVar14,uVar12);
  if (iVar14 < 0) {
    uVar7 = unaff_r5[1];
    uVar11 = unaff_r5[2];
    puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
    *puVar20 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    puVar13 = *(undefined4 **)(unaff_r7 + 0x1c);
    uVar7 = puVar13[1];
    uVar11 = puVar13[2];
    *unaff_r5 = *puVar13;
    unaff_r5[1] = uVar7;
    unaff_r5[2] = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar13 = *puVar20;
    puVar13[1] = uVar7;
    puVar13[2] = uVar11;
    iVar14 = FUN_0c80b670();
    if (iVar14 < 0) {
      uVar7 = unaff_r9[1];
      uVar11 = unaff_r9[2];
      *puVar20 = *unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      uVar7 = unaff_r5[1];
      uVar11 = unaff_r5[2];
      *unaff_r9 = *unaff_r5;
      unaff_r9[1] = uVar7;
      unaff_r9[2] = uVar11;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      *unaff_r5 = *puVar20;
      unaff_r5[1] = uVar7;
      unaff_r5[2] = uVar11;
      iVar14 = FUN_0c80b670();
      if (iVar14 < 0) {
        uVar7 = unaff_r8[1];
        uVar11 = unaff_r8[2];
        *puVar20 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        uVar7 = unaff_r9[1];
        uVar11 = unaff_r9[2];
        *unaff_r8 = *unaff_r9;
        unaff_r8[1] = uVar7;
        unaff_r8[2] = uVar11;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *unaff_r9 = *puVar20;
        unaff_r9[1] = uVar7;
        unaff_r9[2] = uVar11;
        iVar14 = FUN_0c80b670();
        if (iVar14 < 0) {
          puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar7 = puVar13[1];
          uVar11 = puVar13[2];
          *puVar20 = *puVar13;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
          uVar7 = unaff_r8[1];
          uVar11 = unaff_r8[2];
          *puVar13 = *unaff_r8;
          puVar13[1] = uVar7;
          puVar13[2] = uVar11;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *unaff_r8 = *puVar20;
          unaff_r8[1] = uVar7;
          unaff_r8[2] = uVar11;
        }
      }
    }
  }
LAB_0c80daf2:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    return;
  }
LAB_0c80c274:
  pbVar5 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar12 = unaff_r6 * ((int)pbVar5 >> 2);
  switch(uVar12) {
  case 0:
  case 1:
    return;
  case 2:
    uVar12 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar12 << 0x1f) < 0;
    if (!bVar29) {
      pbVar5 = (byte *)((int)unaff_r11 + 1);
    }
    iVar14 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar12 = unaff_r11[1];
      pbVar5 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar12 = uVar12 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar14 + -0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar14 + -8);
      iVar14 = *(int *)(iVar14 + -4);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar14 + -0xc) >> 1);
      iVar14 = iVar14 + -0xb;
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar14,pbVar5,uVar9);
    if (iVar14 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar14) {
      return;
    }
    goto LAB_0c80c3d8;
  case 3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar12 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar12 = unaff_r11[1];
      pbVar5 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar18 = unaff_r11[4];
      pbVar25 = (byte *)unaff_r11[5];
    }
    else {
      uVar18 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar25 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar14 = FUN_0c130b48(pbVar25,pbVar5,uVar9);
    if (iVar14 == 0) {
      if (uVar18 < uVar12) {
LAB_0c80c8b8:
        iVar14 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar14 + -0xc) << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar14 + -8);
          iVar14 = *(int *)(iVar14 + -4);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar14 + -0xc) >> 1);
          iVar14 = iVar14 + -0xb;
        }
        uVar8 = uVar9;
        if (uVar18 <= uVar9) {
          uVar8 = uVar18;
        }
        iVar14 = FUN_0c130b48(iVar14,pbVar25,uVar8);
        if (iVar14 == 0) {
          if (uVar18 <= uVar9) {
LAB_0c80c8e6:
            puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar21 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar7 = puVar13[1];
            uVar11 = puVar13[2];
            *puVar21 = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
            puVar20 = puVar13 + 3;
            *puVar13 = *puVar20;
            puVar13[1] = puVar13[4];
            puVar13[2] = puVar13[5];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar20 = *puVar21;
            puVar13[4] = uVar7;
            puVar13[5] = uVar11;
            if ((bVar1 & 1) == 0) {
              iVar14 = (int)puVar13 + 0xd;
            }
            else {
              iVar14 = puVar13[5];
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
            uVar9 = uVar12;
            if (uVar18 <= uVar12) {
              uVar9 = uVar18;
            }
            iVar14 = FUN_0c130b48(iVar2,iVar14,uVar9);
            if (iVar14 == 0) {
              if (uVar12 <= uVar18) {
                return;
              }
            }
            else if (-1 < iVar14) {
              return;
            }
            uVar7 = puVar13[4];
            uVar11 = puVar13[5];
            *puVar21 = *puVar20;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
            iVar14 = *(int *)(unaff_r7 + 0x28);
            uVar7 = *(undefined4 *)(iVar14 + -8);
            uVar11 = *(undefined4 *)(iVar14 + -4);
            *puVar20 = *(undefined4 *)(iVar14 + -0xc);
            puVar13[4] = uVar7;
            puVar13[5] = uVar11;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar14 + -0xc) = *puVar21;
            *(undefined4 *)(iVar14 + -8) = uVar7;
            *(undefined4 *)(iVar14 + -4) = uVar11;
            return;
          }
        }
        else if (-1 < iVar14) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar13[1];
        uVar11 = puVar13[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        iVar14 = *(int *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(iVar14 + -8);
        uVar11 = *(undefined4 *)(iVar14 + -4);
        *puVar13 = *(undefined4 *)(iVar14 + -0xc);
        puVar13[1] = uVar7;
        puVar13[2] = uVar11;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar14 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar14 + -8) = uVar7;
        *(undefined4 *)(iVar14 + -4) = uVar11;
        return;
      }
    }
    else if (iVar14 < 0) goto LAB_0c80c8b8;
    iVar14 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar14 + -0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar14 + -8);
      iVar14 = *(int *)(iVar14 + -4);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar14 + -0xc) >> 1);
      iVar14 = iVar14 + -0xb;
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar14,pbVar25,uVar9);
    if (iVar14 == 0) {
      if (uVar18 <= uVar12) {
        return;
      }
    }
    else if (-1 < iVar14) {
      return;
    }
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    puVar22 = (uint *)(pbVar5 + 0xc);
    uVar7 = *(undefined4 *)(pbVar5 + 0x10);
    uVar11 = *(undefined4 *)(pbVar5 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    iVar14 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar14 + -8);
    uVar11 = *(undefined4 *)(iVar14 + -4);
    *puVar22 = *(uint *)(iVar14 + -0xc);
    *(undefined4 *)(pbVar5 + 0x10) = uVar7;
    *(undefined4 *)(pbVar5 + 0x14) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar14 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar14 + -8) = uVar7;
    *(undefined4 *)(iVar14 + -4) = uVar11;
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar5 + 4);
      pbVar25 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar25 = pbVar5 + 1;
      uVar12 = (uint)(*pbVar5 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar22 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar12 = (uint)(bVar24 >> 1);
      pbVar5 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar12 = unaff_r11[1];
      pbVar5 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      pbVar25 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar18 = unaff_r11[4];
      pbVar25 = (byte *)unaff_r11[5];
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar25;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar14 = FUN_0c130b48(pbVar25,pbVar5,uVar9);
    if (iVar14 != 0) {
      if (iVar14 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar14 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar14 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar9 = (uint)(bVar24 >> 1);
        iVar14 = iVar14 + 0x19;
      }
      else {
        uVar9 = *(uint *)(iVar14 + 0x1c);
        iVar14 = *(int *)(iVar14 + 0x20);
      }
      uVar8 = uVar18;
      if (uVar9 <= uVar18) {
        uVar8 = uVar9;
      }
      iVar14 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
      bVar27 = bVar24 & 1;
      if (iVar14 == 0) {
        if (uVar9 < uVar18) {
LAB_0c80c9d4:
          uVar18 = unaff_r11[4];
          uVar9 = unaff_r11[5];
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          iVar14 = *(int *)(unaff_r7 + 0x2c);
          uVar18 = *(uint *)(iVar14 + 0x1c);
          uVar9 = *(uint *)(iVar14 + 0x20);
          *puVar22 = *(uint *)(iVar14 + 0x18);
          unaff_r11[4] = uVar18;
          unaff_r11[5] = uVar9;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar14 + 0x18) = *puVar16;
          *(undefined4 *)(iVar14 + 0x1c) = uVar7;
          *(undefined4 *)(iVar14 + 0x20) = uVar11;
          iVar14 = FUN_0c80b670(puVar22,pbVar5,uVar12);
          bVar27 = bVar1 & 1;
          if (iVar14 < 0) {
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
      else if (iVar14 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar12 <= uVar18) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar14 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      iVar14 = iVar14 + 0x19;
    }
    else {
      uVar9 = *(uint *)(iVar14 + 0x1c);
      iVar14 = *(int *)(iVar14 + 0x20);
    }
    uVar8 = uVar18;
    if (uVar9 <= uVar18) {
      uVar8 = uVar9;
    }
    iVar2 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
    if (iVar2 == 0) {
      if (uVar9 < uVar18) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar16 = *(uint **)(unaff_r7 + 0x2c);
      puVar23 = (uint *)(unaff_r7 + 0x3c);
      uVar18 = puVar16[1];
      uVar8 = puVar16[2];
      *puVar23 = *puVar16;
      *(uint *)(unaff_r7 + 0x40) = uVar18;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar18 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar16 = *puVar22;
      puVar16[1] = uVar18;
      puVar16[2] = uVar8;
      uVar18 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar22 = *puVar23;
      unaff_r11[4] = uVar18;
      unaff_r11[5] = uVar8;
      if ((bVar24 & 1) == 0) {
        uVar18 = (int)puVar16 + 0xd;
      }
      else {
        uVar18 = puVar16[5];
      }
      uVar8 = uVar12;
      if (uVar9 <= uVar12) {
        uVar8 = uVar9;
      }
      iVar14 = FUN_0c130b48(iVar14,uVar18,uVar8);
      bVar27 = bVar1 & 1;
      if (iVar14 == 0) {
        if (uVar9 < uVar12) {
LAB_0c80c894:
          uVar12 = unaff_r11[4];
          uVar18 = unaff_r11[5];
          *puVar23 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          iVar14 = *(int *)(unaff_r7 + 0x2c);
          uVar12 = *(uint *)(iVar14 + 0x1c);
          uVar18 = *(uint *)(iVar14 + 0x20);
          *puVar22 = *(uint *)(iVar14 + 0x18);
          unaff_r11[4] = uVar12;
          unaff_r11[5] = uVar18;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar14 + 0x18) = *puVar23;
          *(undefined4 *)(iVar14 + 0x1c) = uVar7;
          *(undefined4 *)(iVar14 + 0x20) = uVar11;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar14 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      *puVar13 = puVar13[6];
      puVar13[1] = puVar13[7];
      puVar13[2] = puVar13[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar13[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar13[7] = uVar7;
      puVar13[8] = uVar11;
      bVar27 = bVar24 & 1;
    }
LAB_0c80c52c:
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar2 = iVar14 + 0x19;
      uVar12 = (uint)(*(byte *)(iVar14 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(iVar14 + 0x1c);
      iVar2 = *(int *)(iVar14 + 0x20);
    }
    iVar14 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar14 + -0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar14 + -8);
      iVar14 = *(int *)(iVar14 + -4);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar14 + -0xc) >> 1);
      iVar14 = iVar14 + -0xb;
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar14,iVar2,uVar9);
    if (iVar14 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar14) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    puVar23 = (uint *)(iVar2 + 0x18);
    uVar7 = *(undefined4 *)(iVar2 + 0x1c);
    uVar11 = *(undefined4 *)(iVar2 + 0x20);
    *puVar16 = *puVar23;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    iVar14 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar14 + -8);
    uVar11 = *(undefined4 *)(iVar14 + -4);
    *puVar23 = *(uint *)(iVar14 + -0xc);
    *(undefined4 *)(iVar2 + 0x1c) = uVar7;
    *(undefined4 *)(iVar2 + 0x20) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar14 + -0xc) = *puVar16;
    *(undefined4 *)(iVar14 + -8) = uVar7;
    *(undefined4 *)(iVar14 + -4) = uVar11;
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar14 + 0x18);
    if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar14 + 0x10);
      iVar15 = *(int *)(iVar14 + 0x14);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar14 + 0xc) >> 1);
      iVar15 = iVar14 + 0xd;
    }
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar18 = (uint)bVar1;
    if (bVar29) {
      iVar14 = iVar14 + 0x19;
    }
    else {
      uVar18 = *(uint *)(iVar14 + 0x1c);
      iVar14 = *(int *)(iVar14 + 0x20);
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar14,iVar15,uVar9);
    if (iVar14 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar14) {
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
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar23 = *puVar16;
    *(undefined4 *)(iVar2 + 0x1c) = uVar7;
    *(undefined4 *)(iVar2 + 0x20) = uVar11;
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar5 + 4);
      pbVar25 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar25 = pbVar5 + 1;
      uVar12 = (uint)(*pbVar5 >> 1);
    }
LAB_0c80c6c4:
    iVar14 = FUN_0c80b670(puVar22,pbVar25,uVar12);
    if (-1 < iVar14) {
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
      pbVar5 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar12 = unaff_r11[1];
      pbVar5 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      pbVar25 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar18 = unaff_r11[4];
      pbVar25 = (byte *)unaff_r11[5];
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar25;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar14 = FUN_0c130b48(pbVar25,pbVar5,uVar9);
    if (iVar14 != 0) {
      if (iVar14 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar14 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar14 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar9 = (uint)(bVar24 >> 1);
        iVar14 = iVar14 + 0x19;
      }
      else {
        uVar9 = *(uint *)(iVar14 + 0x1c);
        iVar14 = *(int *)(iVar14 + 0x20);
      }
      uVar8 = uVar18;
      if (uVar9 <= uVar18) {
        uVar8 = uVar9;
      }
      iVar14 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
      bVar27 = bVar24 & 1;
      if (iVar14 == 0) {
        if (uVar9 < uVar18) {
LAB_0c80c980:
          uVar18 = unaff_r11[4];
          uVar9 = unaff_r11[5];
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          *puVar16 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          iVar14 = *(int *)(unaff_r7 + 0x2c);
          uVar18 = *(uint *)(iVar14 + 0x1c);
          uVar9 = *(uint *)(iVar14 + 0x20);
          *puVar22 = *(uint *)(iVar14 + 0x18);
          unaff_r11[4] = uVar18;
          unaff_r11[5] = uVar9;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar14 + 0x18) = *puVar16;
          *(undefined4 *)(iVar14 + 0x1c) = uVar7;
          *(undefined4 *)(iVar14 + 0x20) = uVar11;
          iVar14 = FUN_0c80b670(puVar22,pbVar5,uVar12);
          bVar27 = bVar1 & 1;
          if (iVar14 < 0) {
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
      else if (iVar14 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar12 <= uVar18) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar14 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      iVar14 = iVar14 + 0x19;
    }
    else {
      uVar9 = *(uint *)(iVar14 + 0x1c);
      iVar14 = *(int *)(iVar14 + 0x20);
    }
    uVar8 = uVar18;
    if (uVar9 <= uVar18) {
      uVar8 = uVar9;
    }
    iVar2 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
    if (iVar2 == 0) {
      if (uVar9 < uVar18) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar16 = *(uint **)(unaff_r7 + 0x2c);
      puVar23 = (uint *)(unaff_r7 + 0x3c);
      uVar18 = puVar16[1];
      uVar8 = puVar16[2];
      *puVar23 = *puVar16;
      *(uint *)(unaff_r7 + 0x40) = uVar18;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar18 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar16 = *puVar22;
      puVar16[1] = uVar18;
      puVar16[2] = uVar8;
      uVar18 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar22 = *puVar23;
      unaff_r11[4] = uVar18;
      unaff_r11[5] = uVar8;
      if ((bVar24 & 1) == 0) {
        uVar18 = (int)puVar16 + 0xd;
      }
      else {
        uVar18 = puVar16[5];
      }
      uVar8 = uVar12;
      if (uVar9 <= uVar12) {
        uVar8 = uVar9;
      }
      iVar14 = FUN_0c130b48(iVar14,uVar18,uVar8);
      bVar27 = bVar1 & 1;
      if (iVar14 == 0) {
        if (uVar9 < uVar12) {
LAB_0c80c7fa:
          uVar12 = unaff_r11[4];
          uVar18 = unaff_r11[5];
          *puVar23 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          iVar14 = *(int *)(unaff_r7 + 0x2c);
          uVar12 = *(uint *)(iVar14 + 0x1c);
          uVar18 = *(uint *)(iVar14 + 0x20);
          *puVar22 = *(uint *)(iVar14 + 0x18);
          unaff_r11[4] = uVar12;
          unaff_r11[5] = uVar18;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar14 + 0x18) = *puVar23;
          *(undefined4 *)(iVar14 + 0x1c) = uVar7;
          *(undefined4 *)(iVar14 + 0x20) = uVar11;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar14 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      *puVar13 = puVar13[6];
      puVar13[1] = puVar13[7];
      puVar13[2] = puVar13[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar13[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar13[7] = uVar7;
      puVar13[8] = uVar11;
      bVar27 = bVar24 & 1;
    }
LAB_0c80c316:
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar2 = iVar14 + 0x19;
      uVar12 = (uint)(*(byte *)(iVar14 + 0x18) >> 1);
    }
    else {
      uVar12 = *(uint *)(iVar14 + 0x1c);
      iVar2 = *(int *)(iVar14 + 0x20);
    }
    bVar1 = *(byte *)(iVar14 + 0x24);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar18 = (uint)(bVar1 >> 1);
      iVar14 = iVar14 + 0x25;
    }
    else {
      uVar18 = *(uint *)(iVar14 + 0x28);
      iVar14 = *(int *)(iVar14 + 0x2c);
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar14,iVar2,uVar9);
    if (iVar14 == 0) {
      if (uVar18 < uVar12) {
LAB_0c80c710:
        iVar14 = *(int *)(unaff_r7 + 0x2c);
        puVar16 = (uint *)(unaff_r7 + 0x3c);
        puVar23 = (uint *)(iVar14 + 0x18);
        uVar7 = *(undefined4 *)(iVar14 + 0x1c);
        uVar11 = *(undefined4 *)(iVar14 + 0x20);
        *puVar16 = *puVar23;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        *puVar23 = *(uint *)(iVar14 + 0x24);
        *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)(iVar14 + 0x28);
        *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)(iVar14 + 0x2c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar14 + 0x24) = *puVar16;
        *(undefined4 *)(iVar14 + 0x28) = uVar7;
        *(undefined4 *)(iVar14 + 0x2c) = uVar11;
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
          iVar15 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar15 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        iVar2 = FUN_0c130b48(iVar15,iVar2,uVar9);
        bVar24 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar2 == 0) {
          if (uVar18 < uVar12) {
LAB_0c80ca2e:
            uVar12 = unaff_r11[4];
            uVar18 = unaff_r11[5];
            *puVar16 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar12;
            *(uint *)(unaff_r7 + 0x44) = uVar18;
            uVar12 = *(uint *)(iVar14 + 0x1c);
            uVar18 = *(uint *)(iVar14 + 0x20);
            *puVar22 = *puVar23;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar23 = *puVar16;
            *(undefined4 *)(iVar14 + 0x1c) = uVar7;
            *(undefined4 *)(iVar14 + 0x20) = uVar11;
            pbVar5 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar5 << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar5 + 4);
              iVar14 = *(int *)(pbVar5 + 8);
            }
            else {
              uVar12 = (uint)(*pbVar5 >> 1);
              iVar14 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar14 = FUN_0c80b670(puVar22,iVar14,uVar12);
            if (iVar14 < 0) {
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
    else if (iVar14 < 0) goto LAB_0c80c710;
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    if (bVar24 == 0) {
      iVar2 = iVar14 + 0x25;
      uVar12 = (uint)(*(byte *)(iVar14 + 0x24) >> 1);
    }
    else {
      uVar12 = *(uint *)(iVar14 + 0x28);
      iVar2 = *(int *)(iVar14 + 0x2c);
    }
    iVar14 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar14 + -0xc) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar14 + -8);
      iVar14 = *(int *)(iVar14 + -4);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar14 + -0xc) >> 1);
      iVar14 = iVar14 + -0xb;
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar14,iVar2,uVar9);
    if (iVar14 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar14) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    puVar23 = (uint *)(iVar2 + 0x24);
    uVar7 = *(undefined4 *)(iVar2 + 0x28);
    uVar11 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar16 = *puVar23;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    iVar14 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar14 + -8);
    uVar11 = *(undefined4 *)(iVar14 + -4);
    *puVar23 = *(uint *)(iVar14 + -0xc);
    *(undefined4 *)(iVar2 + 0x28) = uVar7;
    *(undefined4 *)(iVar2 + 0x2c) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar14 + -0xc) = *puVar16;
    *(undefined4 *)(iVar14 + -8) = uVar7;
    *(undefined4 *)(iVar14 + -4) = uVar11;
    if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar2 + 0x1c);
      iVar14 = *(int *)(iVar2 + 0x20);
    }
    else {
      uVar12 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
      iVar14 = iVar2 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
      uVar18 = *(uint *)(iVar2 + 0x28);
      iVar15 = *(int *)(iVar2 + 0x2c);
    }
    else {
      uVar18 = (uint)(*(byte *)(iVar2 + 0x24) >> 1);
      iVar15 = iVar2 + 0x25;
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(iVar15,iVar14,uVar9);
    if (iVar14 == 0) {
      if (uVar12 <= uVar18) {
        return;
      }
    }
    else if (-1 < iVar14) {
      return;
    }
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    puVar26 = (uint *)(iVar14 + 0x18);
    uVar7 = *(undefined4 *)(iVar14 + 0x1c);
    uVar11 = *(undefined4 *)(iVar14 + 0x20);
    *puVar16 = *puVar26;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    uVar7 = *(undefined4 *)(iVar2 + 0x28);
    uVar11 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar26 = *puVar23;
    *(undefined4 *)(iVar14 + 0x1c) = uVar7;
    *(undefined4 *)(iVar14 + 0x20) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar23 = *puVar16;
    *(undefined4 *)(iVar2 + 0x28) = uVar7;
    *(undefined4 *)(iVar2 + 0x2c) = uVar11;
    if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
      uVar12 = *(uint *)(iVar14 + 0x10);
      iVar2 = *(int *)(iVar14 + 0x14);
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar12 = (uint)(*(byte *)(iVar14 + 0xc) >> 1);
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
    uVar12 = *(uint *)(iVar14 + 0x1c);
    uVar18 = *(uint *)(iVar14 + 0x20);
    *puVar22 = *puVar26;
    unaff_r11[4] = uVar12;
    unaff_r11[5] = uVar18;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar26 = *puVar16;
    *(undefined4 *)(iVar14 + 0x1c) = uVar7;
    *(undefined4 *)(iVar14 + 0x20) = uVar11;
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      uVar12 = *(uint *)(pbVar5 + 4);
      pbVar25 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar25 = pbVar5 + 1;
      uVar12 = (uint)(*pbVar5 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if (0x114 < (int)pbVar5) {
    if (unaff_r10 != 0) {
      iVar14 = (uVar12 & 0xfffffffe) + ((int)uVar12 >> 1);
      *(int *)(unaff_r7 + 0x18) = iVar14 * 4;
      bVar24 = (byte)unaff_r11[iVar14];
      bVar1 = (byte)*unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
      unaff_r10 = unaff_r10 + -1;
      puVar22 = unaff_r11 + iVar14;
      if ((int)pbVar5 < 0x601) {
        if ((bVar24 & 1) == 0) {
          uVar12 = (uint)(bVar24 >> 1);
          pbVar5 = (byte *)((int)puVar22 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar18 = unaff_r11[1];
          pbVar25 = (byte *)unaff_r11[2];
        }
        else {
          uVar12 = puVar22[1];
          pbVar5 = (byte *)puVar22[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar25 = (byte *)((int)unaff_r11 + 1);
          uVar18 = (uint)(byte)((byte)*unaff_r11 >> 1);
        }
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar25;
        iVar14 = FUN_0c130b48(pbVar25,pbVar5,uVar9);
        if (iVar14 == 0) {
          if (uVar12 <= uVar18) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar14 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                                uVar18);
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          uVar18 = puVar22[1];
          uVar9 = puVar22[2];
          *puVar16 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          if (iVar14 < 0) {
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
            uVar9 = unaff_r11[2];
            *puVar22 = *unaff_r11;
            puVar22[1] = uVar18;
            puVar22[2] = uVar9;
            uVar18 = *(uint *)(unaff_r7 + 0x40);
            pbVar5 = *(byte **)(unaff_r7 + 0x44);
            *unaff_r11 = *puVar16;
            unaff_r11[1] = uVar18;
            unaff_r11[2] = (uint)pbVar5;
            if ((bVar24 & 1) == 0) {
              pbVar5 = (byte *)((int)unaff_r11 + 1);
            }
            iVar14 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar5,uVar12);
            if (iVar14 < 0) {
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
          if (iVar14 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
          iVar14 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar14 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar14 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar12 = (uint)bVar1;
          if (bVar29) {
            iVar14 = iVar14 + -0xb;
          }
          else {
            uVar12 = *(uint *)(iVar14 + -8);
            iVar14 = *(int *)(iVar14 + -4);
          }
          uVar9 = uVar18;
          if (uVar12 <= uVar18) {
            uVar9 = uVar12;
          }
          iVar14 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar14 == 0) {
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
                pbVar5 = (byte *)puVar22[2];
              }
              else {
                uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
                pbVar5 = (byte *)((int)puVar22 + 1);
              }
              iVar14 = FUN_0c80b670(unaff_r11,pbVar5,uVar12);
              if (iVar14 < 0) {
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
          else if (iVar14 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar12 = (uint)(bVar1 >> 1);
          pbVar5 = (byte *)((int)unaff_r11 + 1);
          if ((bVar24 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar18 = puVar22[1];
          pbVar25 = (byte *)puVar22[2];
        }
        else {
          uVar12 = unaff_r11[1];
          pbVar5 = (byte *)unaff_r11[2];
          if ((bVar24 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar25 = (byte *)((int)puVar22 + 1);
          uVar18 = (uint)(byte)((byte)*puVar22 >> 1);
        }
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
        iVar14 = FUN_0c130b48(pbVar25,pbVar5,uVar9);
        if (iVar14 == 0) {
          if (uVar12 <= uVar18) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar14 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar25,uVar18);
          puVar16 = (uint *)(unaff_r7 + 0x3c);
          iVar2 = *(int *)(unaff_r7 + 0x2c);
          uVar18 = unaff_r11[1];
          uVar9 = unaff_r11[2];
          *puVar16 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar18;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          if (iVar14 < 0) {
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
            uVar9 = puVar22[2];
            *unaff_r11 = *puVar22;
            unaff_r11[1] = uVar18;
            unaff_r11[2] = uVar9;
            uVar18 = *(uint *)(unaff_r7 + 0x40);
            pbVar5 = *(byte **)(unaff_r7 + 0x44);
            *puVar22 = *puVar16;
            puVar22[1] = uVar18;
            puVar22[2] = (uint)pbVar5;
            if (iVar2 == 0) {
              pbVar5 = (byte *)((int)puVar22 + 1);
            }
            iVar14 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar5,uVar12);
            if (iVar14 < 0) {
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
          if (iVar14 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
          iVar14 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar14 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar14 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar12 = (uint)bVar1;
          if (bVar29) {
            iVar14 = iVar14 + -0xb;
          }
          else {
            uVar12 = *(uint *)(iVar14 + -8);
            iVar14 = *(int *)(iVar14 + -4);
          }
          uVar9 = uVar18;
          if (uVar12 <= uVar18) {
            uVar9 = uVar12;
          }
          iVar14 = FUN_0c130b48(iVar14,pbVar25,uVar9);
          if (iVar14 == 0) {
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
                pbVar5 = (byte *)unaff_r11[2];
              }
              else {
                uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
                pbVar5 = (byte *)((int)unaff_r11 + 1);
              }
              iVar14 = FUN_0c80b670(puVar22,pbVar5,uVar12);
              if (iVar14 < 0) {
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
          else if (iVar14 < 0) goto LAB_0c80e656;
        }
        puVar16 = (uint *)(unaff_r7 + 0x3c);
        bVar1 = (byte)unaff_r11[3];
        iVar14 = *(int *)(unaff_r7 + 0x28);
        puVar23 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
        puVar26 = (uint *)(iVar14 + -0x18);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar5 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar5 = (byte *)unaff_r11[5];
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
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar5,uVar18);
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
            uVar12 = *(uint *)(iVar14 + -0x14);
            uVar18 = *(uint *)(iVar14 + -0x10);
            *puVar17 = *puVar26;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            *(undefined4 *)(iVar14 + -0x14) = uVar7;
            *(undefined4 *)(iVar14 + -0x10) = uVar11;
          }
          else {
            uVar12 = puVar23[1];
            uVar18 = puVar23[2];
            *puVar17 = *puVar23;
            unaff_r11[4] = uVar12;
            unaff_r11[5] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            pbVar5 = *(byte **)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x14);
            *puVar23 = *puVar16;
            puVar23[1] = uVar12;
            puVar23[2] = (uint)pbVar5;
            if (iVar2 == 0) {
              pbVar5 = (byte *)((int)puVar23 + 1);
            }
            iVar2 = FUN_0c80b670(puVar26,pbVar5,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar2 < 0) {
              uVar12 = puVar23[1];
              uVar18 = puVar23[2];
              *puVar16 = *puVar23;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              uVar12 = *(uint *)(iVar14 + -0x14);
              uVar18 = *(uint *)(iVar14 + -0x10);
              *puVar23 = *puVar26;
              puVar23[1] = uVar12;
              puVar23[2] = uVar18;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar26 = *puVar16;
              *(undefined4 *)(iVar14 + -0x14) = uVar7;
              *(undefined4 *)(iVar14 + -0x10) = uVar11;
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
            uVar12 = *(uint *)(iVar14 + -0x14);
            uVar18 = *(uint *)(iVar14 + -0x10);
            *puVar23 = *puVar26;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            *(undefined4 *)(iVar14 + -0x14) = uVar7;
            *(undefined4 *)(iVar14 + -0x10) = uVar11;
            if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
              uVar12 = unaff_r11[4];
              pbVar5 = (byte *)unaff_r11[5];
            }
            else {
              uVar12 = (uint)(byte)((byte)unaff_r11[3] >> 1);
              pbVar5 = (byte *)((int)unaff_r11 + 0xd);
            }
            iVar14 = FUN_0c80b670(puVar23,pbVar5,uVar12);
            if (iVar14 < 0) {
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
          pbVar5 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar5 = (byte *)unaff_r11[8];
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
        iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar5,uVar12);
        if (iVar14 == 0) {
          if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
          uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar14 = *(int *)(unaff_r7 + 0x28) + -0x24;
          *(int *)(unaff_r7 + 0x2c) = iVar14;
          iVar14 = FUN_0c80b670(iVar14,*(undefined4 *)(unaff_r7 + 0x18),uVar7);
          puVar28 = unaff_r11 + 6;
          puVar17 = *(uint **)(unaff_r7 + 0x2c);
          uVar12 = unaff_r11[7];
          uVar18 = unaff_r11[8];
          *puVar16 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          if (iVar14 < 0) {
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
            pbVar5 = *(byte **)(unaff_r7 + 0x44);
            *puVar26 = *puVar16;
            puVar26[1] = uVar12;
            puVar26[2] = (uint)pbVar5;
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              pbVar5 = (byte *)((int)puVar26 + 1);
            }
            *(uint **)(unaff_r7 + 0x2c) = puVar17;
            iVar14 = FUN_0c80b670(puVar17,pbVar5,*(undefined4 *)(unaff_r7 + 0x20));
            puVar17 = *(uint **)(unaff_r7 + 0x2c);
            if (iVar14 < 0) {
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
          if (iVar14 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          iVar14 = *(int *)(unaff_r7 + 0x28);
          uVar12 = (uint)*(byte *)(iVar14 + -0x24);
          bVar29 = -1 < (int)(uVar12 << 0x1f);
          if (bVar29) {
            iVar14 = *(int *)(unaff_r7 + 0x28) + -0x23;
          }
          else {
            uVar12 = *(uint *)(iVar14 + -0x20);
            iVar14 = *(int *)(iVar14 + -0x1c);
          }
          if (bVar29) {
            uVar12 = uVar12 >> 1;
          }
          uVar18 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar12 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar18 = uVar12;
          }
          *(uint *)(unaff_r7 + 0x20) = uVar12;
          iVar14 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x18),uVar18);
          if (iVar14 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
              uVar12 = puVar26[1];
              uVar18 = puVar26[2];
              *puVar16 = *puVar26;
              *(uint *)(unaff_r7 + 0x40) = uVar12;
              *(uint *)(unaff_r7 + 0x44) = uVar18;
              iVar14 = *(int *)(unaff_r7 + 0x28);
              uVar12 = *(uint *)(iVar14 + -0x20);
              uVar18 = *(uint *)(iVar14 + -0x1c);
              *puVar26 = *(uint *)(iVar14 + -0x24);
              puVar26[1] = uVar12;
              puVar26[2] = uVar18;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar14 + -0x24) = *puVar16;
              *(undefined4 *)(iVar14 + -0x20) = uVar7;
              *(undefined4 *)(iVar14 + -0x1c) = uVar11;
              if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                uVar12 = unaff_r11[7];
                pbVar5 = (byte *)unaff_r11[8];
              }
              else {
                uVar12 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                pbVar5 = (byte *)((int)unaff_r11 + 0x19);
              }
              iVar14 = FUN_0c80b670(puVar26,pbVar5,uVar12);
              if (iVar14 < 0) {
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
          else if (iVar14 < 0) goto LAB_0c80eb42;
        }
        bVar1 = (byte)*puVar23;
        *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar5 = (byte *)((int)puVar23 + 1);
        }
        else {
          pbVar5 = (byte *)puVar23[2];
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
        iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar5,uVar18);
        uVar12 = *(uint *)(unaff_r7 + 0x14);
        if (iVar14 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar12) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar14 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
          uVar12 = puVar23[1];
          uVar18 = puVar23[2];
          *puVar16 = *puVar23;
          *(uint *)(unaff_r7 + 0x40) = uVar12;
          *(uint *)(unaff_r7 + 0x44) = uVar18;
          if (iVar14 < 0) {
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
            iVar14 = *(int *)(unaff_r7 + 0x18);
            *puVar23 = *puVar22;
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            pbVar5 = *(byte **)(unaff_r7 + 0x44);
            *puVar22 = *puVar16;
            puVar22[1] = uVar12;
            puVar22[2] = (uint)pbVar5;
            if (iVar14 == 0) {
              pbVar5 = (byte *)((int)puVar22 + 1);
            }
            iVar14 = FUN_0c80b670(puVar26,pbVar5,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar14 < 0) {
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
          if (iVar14 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar14 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
          if (iVar14 < 0) {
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
              pbVar5 = (byte *)puVar23[2];
            }
            else {
              uVar12 = (uint)(byte)((byte)*puVar23 >> 1);
              pbVar5 = (byte *)((int)puVar23 + 1);
            }
            iVar14 = FUN_0c80b670(puVar22,pbVar5,uVar12);
            if (iVar14 < 0) {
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
        pbVar5 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar5;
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
        iVar14 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar14 = unaff_r7 + 0x31;
        }
        uVar12 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar14;
        if (bVar29) {
          uVar12 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar25 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar5 + 3);
            pbVar19 = *(byte **)(pbVar5 + 7);
          }
          else {
            uVar18 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar19 = pbVar5;
          }
          uVar9 = uVar12;
          if (uVar18 <= uVar12) {
            uVar9 = uVar18;
          }
          iVar14 = FUN_0c130b48(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar14 == 0) {
            if (uVar12 <= uVar18) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar14) goto LAB_0c80d4a4;
          pbVar5 = pbVar5 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar25;
        } while( true );
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        uVar12 = unaff_r11[1];
        pbVar5 = (byte *)unaff_r11[2];
      }
      else {
        uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
        pbVar5 = (byte *)((int)unaff_r11 + 1);
      }
      if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
        uVar18 = unaff_r11[-2];
        pbVar25 = (byte *)unaff_r11[-1];
      }
      else {
        uVar18 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
        pbVar25 = (byte *)((int)unaff_r11 + -0xb);
      }
      uVar9 = uVar12;
      if (uVar18 <= uVar12) {
        uVar9 = uVar18;
      }
      iVar14 = FUN_0c130b48(pbVar25,pbVar5,uVar9);
      if (iVar14 == 0) {
        if (uVar18 < uVar12) goto LAB_0c80d42a;
      }
      else if (iVar14 < 0) goto LAB_0c80d42a;
      uVar12 = *unaff_r11;
      uVar18 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      *unaff_r11 = 0;
      unaff_r11[1] = 0;
      unaff_r11[2] = 0;
      *(uint *)(unaff_r7 + 0x30) = uVar12;
      *(uint *)(unaff_r7 + 0x34) = uVar18;
      *(uint *)(unaff_r7 + 0x38) = uVar9;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar14 = *(int *)(unaff_r7 + 0x28);
        uVar12 = *(uint *)(iVar14 + -8);
        iVar2 = *(int *)(iVar14 + -4);
      }
      else {
        iVar14 = *(int *)(unaff_r7 + 0x28);
        uVar12 = (uint)(bVar1 >> 1);
        iVar2 = iVar14 + -0xb;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar14 = unaff_r7 + 0x31;
        bVar1 = bVar1 >> 1;
      }
      uVar18 = (uint)bVar1;
      if (!bVar29) {
        uVar18 = *(uint *)(unaff_r7 + 0x34);
        iVar14 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0x2c) = iVar14;
      uVar9 = uVar12;
      if (uVar18 <= uVar12) {
        uVar9 = uVar18;
      }
      iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar9);
      if (iVar14 == 0) {
        if (uVar18 < uVar12) {
LAB_0c80e94a:
          pbVar5 = (byte *)((int)unaff_r11 + 0xd);
          do {
            puVar22 = (uint *)(pbVar5 + -1);
            if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
              uVar12 = *(uint *)(pbVar5 + 3);
              pbVar25 = *(byte **)(pbVar5 + 7);
            }
            else {
              uVar12 = (uint)(pbVar5[-1] >> 1);
              pbVar25 = pbVar5;
            }
            uVar9 = uVar12;
            if (uVar18 <= uVar12) {
              uVar9 = uVar18;
            }
            iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar25,uVar9);
            if (iVar14 == 0) {
              if (uVar18 < uVar12) goto LAB_0c80e9aa;
            }
            else if (iVar14 < 0) goto LAB_0c80e9aa;
            pbVar5 = pbVar5 + 0xc;
          } while( true );
        }
      }
      else if (iVar14 < 0) goto LAB_0c80e94a;
      puVar22 = unaff_r11 + 3;
      puVar16 = unaff_r11;
      if (puVar22 < *(uint **)(unaff_r7 + 0x28)) {
        do {
          pbVar5 = (byte *)((int)puVar22 + 1);
          if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
            uVar12 = puVar22[1];
            pbVar5 = (byte *)puVar22[2];
          }
          else {
            uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
          }
          uVar9 = uVar12;
          if (uVar18 <= uVar12) {
            uVar9 = uVar18;
          }
          iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar5,uVar9);
          if (iVar14 == 0) {
            if (uVar18 < uVar12) goto LAB_0c80e9aa;
          }
          else if (iVar14 < 0) goto LAB_0c80e9aa;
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
    pbVar5 = (byte *)((int)puVar16 + 1);
    puVar22 = (uint *)(unaff_r7 + 0x3c);
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar5 + 3);
        pbVar25 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar12 = (uint)(byte)((byte)puVar23[-3] >> 1);
        pbVar25 = pbVar5;
      }
      iVar14 = FUN_0c80b670(puVar23,pbVar25,uVar12);
      if (iVar14 < 0) {
        uVar7 = *(undefined4 *)(pbVar5 + 0xf);
        uVar11 = *(undefined4 *)(pbVar5 + 0x13);
        *puVar22 = *(uint *)(pbVar5 + 0xb);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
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
          iVar14 = FUN_0c80b670(puVar22,pbVar19,uVar12);
          pbVar25 = pbVar25 + -0xc;
        } while (iVar14 < 0);
        uVar12 = *(uint *)(unaff_r7 + 0x40);
        uVar18 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar22;
        puVar26[-2] = uVar12;
        puVar26[-1] = uVar18;
      }
      puVar23 = puVar23 + 3;
      pbVar5 = pbVar5 + 0xc;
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
  pbVar5 = (byte *)((int)unaff_r11 + 1);
  puVar22 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80ce52;
LAB_0c80d4a4:
  pbVar5 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar19 = pbVar5 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar19 + 3);
        pbVar5 = *(byte **)(pbVar19 + 7);
      }
      else {
        uVar18 = (uint)(pbVar19[-1] >> 1);
        pbVar5 = pbVar19;
      }
      uVar9 = uVar12;
      if (uVar18 <= uVar12) {
        uVar9 = uVar18;
      }
      iVar14 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      pbVar5 = pbVar19 + -1;
      if (iVar14 == 0) {
        if (uVar18 < uVar12) goto LAB_0c80e358;
      }
      else if (iVar14 < 0) goto LAB_0c80e358;
      pbVar19 = pbVar19 + -0xc;
    } while( true );
  }
  if (pbVar25 < pbVar5) {
    pbVar19 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar5 = pbVar19 + -0xc;
      if ((int)((uint)*pbVar5 << 0x1f) < 0) {
        uVar18 = *(uint *)(pbVar19 + -8);
        pbVar19 = *(byte **)(pbVar19 + -4);
      }
      else {
        uVar18 = (uint)(pbVar19[-0xc] >> 1);
        pbVar19 = pbVar19 + -0xb;
      }
      uVar9 = uVar12;
      if (uVar18 <= uVar12) {
        uVar9 = uVar18;
      }
      iVar14 = FUN_0c130b48(pbVar19,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar14 == 0) {
        if (uVar18 < uVar12) {
LAB_0c80d6d6:
          if (pbVar25 < pbVar5) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar25;
          goto LAB_0c80d556;
        }
      }
      else if (iVar14 < 0) goto LAB_0c80d6d6;
      pbVar19 = pbVar5;
    } while (pbVar25 < pbVar5);
    *(byte **)(unaff_r7 + 0x2c) = pbVar25;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar25;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar13 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar7 = *puVar13;
  uVar11 = puVar13[1];
  iVar14 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar14 + -4) = puVar13[2];
  *(undefined4 *)(iVar14 + -8) = uVar11;
  *(undefined4 *)(iVar14 + -0xc) = uVar7;
  if (pbVar5 <= pbVar25) {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
    iVar14 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar14 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar14 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
      return;
    }
LAB_0c80dfa2:
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    pbVar25 = pbVar5 + 0xc;
    bVar1 = *pbVar5;
    pbVar19 = pbVar5 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar14 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar14 = *(int *)(pbVar5 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar5 + 4);
    }
    iVar2 = FUN_0c80b670(pbVar25,iVar14,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar15 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar15 + 0xc);
    if (iVar2 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar14 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar12 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar14 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar14 = FUN_0c80b670(pbVar19,iVar14,uVar12);
      puVar13 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      *puVar20 = *puVar13;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      if (iVar14 < 0) {
        uVar7 = *(undefined4 *)(pbVar5 + 0x1c);
        uVar11 = *(undefined4 *)(pbVar5 + 0x20);
        *puVar13 = *(undefined4 *)pbVar19;
        puVar13[1] = uVar7;
        puVar13[2] = uVar11;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar19 = *puVar20;
        *(undefined4 *)(pbVar5 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar5 + 0x20) = uVar11;
      }
      else {
        uVar7 = *(undefined4 *)(pbVar5 + 0x10);
        uVar11 = *(undefined4 *)(pbVar5 + 0x14);
        *puVar13 = *(undefined4 *)pbVar25;
        puVar13[1] = uVar7;
        puVar13[2] = uVar11;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar25 = *puVar20;
        *(undefined4 *)(pbVar5 + 0x10) = uVar7;
        *(undefined4 *)(pbVar5 + 0x14) = uVar11;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar14 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar14 = puVar13[5];
        }
        iVar14 = FUN_0c80b670(pbVar19,iVar14,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar14 < 0) {
          uVar7 = *(undefined4 *)(pbVar5 + 0x10);
          uVar11 = *(undefined4 *)(pbVar5 + 0x14);
          *puVar20 = *(undefined4 *)pbVar25;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
          *(undefined4 *)pbVar25 = *(undefined4 *)pbVar19;
          *(undefined4 *)(pbVar5 + 0x10) = *(undefined4 *)(pbVar5 + 0x1c);
          *(undefined4 *)(pbVar5 + 0x14) = *(undefined4 *)(pbVar5 + 0x20);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar19 = *puVar20;
          *(undefined4 *)(pbVar5 + 0x1c) = uVar7;
          *(undefined4 *)(pbVar5 + 0x20) = uVar11;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar12 = *(uint *)(iVar15 + 0x10);
        iVar2 = *(int *)(iVar15 + 0x14);
      }
      iVar2 = FUN_0c80b670(pbVar19,iVar2,uVar12);
      if (iVar2 < 0) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar7 = *(undefined4 *)(pbVar5 + 0x10);
        uVar11 = *(undefined4 *)(pbVar5 + 0x14);
        *puVar13 = *(undefined4 *)pbVar25;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        *(undefined4 *)pbVar25 = *(undefined4 *)pbVar19;
        *(undefined4 *)(pbVar5 + 0x10) = *(undefined4 *)(pbVar5 + 0x1c);
        *(undefined4 *)(pbVar5 + 0x14) = *(undefined4 *)(pbVar5 + 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar19 = *puVar13;
        *(undefined4 *)(pbVar5 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar5 + 0x20) = uVar11;
        iVar14 = FUN_0c80b670(pbVar25,iVar14,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar14 < 0) {
          puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar7 = puVar20[1];
          uVar11 = puVar20[2];
          *puVar13 = *puVar20;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
          uVar7 = *(undefined4 *)(pbVar5 + 0x10);
          uVar11 = *(undefined4 *)(pbVar5 + 0x14);
          *puVar20 = *(undefined4 *)pbVar25;
          puVar20[1] = uVar7;
          puVar20[2] = uVar11;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar25 = *puVar13;
          *(undefined4 *)(pbVar5 + 0x10) = uVar7;
          *(undefined4 *)(pbVar5 + 0x14) = uVar11;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar14 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar5 = (byte *)(iVar14 + -1);
        if ((int)((uint)*(byte *)(iVar14 + -0xd) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar14 + -5);
          uVar12 = *(uint *)(iVar14 + -9);
        }
        else {
          iVar2 = iVar14 + -0xc;
          uVar12 = (uint)(*(byte *)(iVar14 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar14 + -1) << 0x1f) < 0) {
          uVar18 = *(uint *)(iVar14 + 3);
          iVar15 = *(int *)(iVar14 + 7);
        }
        else {
          uVar18 = (uint)(*pbVar5 >> 1);
          iVar15 = iVar14;
        }
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar12;
        iVar2 = FUN_0c130b48(iVar15,iVar2,uVar9);
        if (iVar2 == 0) {
          if (uVar18 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar7 = *(undefined4 *)(iVar14 + 3);
            uVar11 = *(undefined4 *)(iVar14 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar5;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar5[0] = 0;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            *(undefined4 *)(iVar14 + 3) = 0;
            bVar29 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar14 + 7) = 0;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            iVar2 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            *(int *)(unaff_r7 + 0x14) = iVar2;
            pbVar25 = (byte *)(iVar14 + -0xd);
            while( true ) {
              pbVar19 = pbVar25;
              uVar7 = *(undefined4 *)(pbVar19 + 4);
              uVar11 = *(undefined4 *)(pbVar19 + 8);
              *(undefined4 *)pbVar5 = *(undefined4 *)pbVar19;
              *(undefined4 *)(pbVar5 + 4) = uVar7;
              *(undefined4 *)(pbVar5 + 8) = uVar11;
              *pbVar19 = 0;
              pbVar19[1] = 0;
              if (pbVar19 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar19[-0xc];
              pbVar5 = pbVar19 + -0xb;
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar18 = (uint)bVar1;
              if (!bVar29) {
                uVar18 = *(uint *)(pbVar19 + -8);
                pbVar5 = *(byte **)(pbVar19 + -4);
              }
              uVar9 = uVar18;
              if (uVar12 <= uVar18) {
                uVar9 = uVar12;
              }
              iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar5,uVar9);
              if (iVar2 == 0) {
                if (uVar18 <= uVar12) break;
              }
              else if (-1 < iVar2) break;
              pbVar25 = pbVar19 + -0xc;
              pbVar5 = pbVar19;
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar15 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar19 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar19 + 4) = uVar7;
            *(undefined4 *)(pbVar19 + 8) = uVar11;
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            if (iVar2 == 8) goto code_r0x0c80d6a8;
          }
        }
        else if (iVar2 < 0) goto LAB_0c80e1e0;
        iVar2 = iVar14 + 0xb;
        iVar14 = iVar14 + 0xc;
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
  if (pbVar25 < pbVar5) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar5;
    *(byte **)(unaff_r7 + 0x10) = pbVar25;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar13 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar7 = *(undefined4 *)(pbVar25 + 4);
    uVar11 = *(undefined4 *)(pbVar25 + 8);
    *puVar13 = *(undefined4 *)pbVar25;
    puVar13[1] = uVar7;
    puVar13[2] = uVar11;
    uVar7 = *(undefined4 *)(pbVar5 + 4);
    uVar11 = *(undefined4 *)(pbVar5 + 8);
    *(undefined4 *)pbVar25 = *(undefined4 *)pbVar5;
    *(undefined4 *)(pbVar25 + 4) = uVar7;
    *(undefined4 *)(pbVar25 + 8) = uVar11;
    uVar7 = puVar13[1];
    uVar11 = puVar13[2];
    *(undefined4 *)pbVar5 = *puVar13;
    *(undefined4 *)(pbVar5 + 4) = uVar7;
    *(undefined4 *)(pbVar5 + 8) = uVar11;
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
      iVar14 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar18 = *(uint *)(pbVar19 + 0x10);
        iVar14 = *(int *)(pbVar19 + 0x14);
      }
      uVar9 = uVar12;
      if (uVar18 <= uVar12) {
        uVar9 = uVar18;
      }
      iVar14 = FUN_0c130b48(iVar14,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar14 == 0) {
        if (uVar12 <= uVar18) goto LAB_0c80d742;
      }
      else if (-1 < iVar14) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar25;
      pbVar19 = pbVar25;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar25;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar14 = *(int *)(unaff_r7 + 0x2c);
  uVar12 = *(uint *)(iVar14 + -8);
  uVar18 = *(uint *)(iVar14 + -4);
  *unaff_r11 = *(uint *)(iVar14 + -0xc);
  unaff_r11[1] = uVar12;
  unaff_r11[2] = uVar18;
  puVar22 = *(uint **)(unaff_r7 + 0x14);
  uVar12 = puVar22[1];
  uVar18 = puVar22[2];
  *(uint *)(iVar14 + -0xc) = *puVar22;
  *(uint *)(iVar14 + -8) = uVar12;
  *(uint *)(iVar14 + -4) = uVar18;
  if (pbVar5 <= pbVar25) {
    iVar14 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar14 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar14 * -0x55555554 + 0xc80d630))();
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
    iVar14 = FUN_0c80b670(puVar22,*(undefined4 *)(unaff_r7 + 0x14),uVar12);
    bVar1 = (byte)unaff_r11[3];
    if (iVar14 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar18 = *(uint *)(unaff_r7 + 0x20);
        uVar9 = (uint)(bVar1 >> 1);
      }
      else {
        uVar9 = unaff_r11[4];
        uVar18 = unaff_r11[5];
      }
      iVar14 = FUN_0c80b670(puVar16,uVar18,uVar9);
      puVar23 = (uint *)(unaff_r7 + 0x3c);
      uVar18 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      *puVar23 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar18;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      if (iVar14 < 0) {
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
        iVar14 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar22;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar18 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar23;
        unaff_r11[4] = uVar18;
        unaff_r11[5] = uVar9;
        if (iVar14 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar14 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x20),uVar12);
        if (iVar14 < 0) {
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
      iVar14 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x20),uVar18);
      if (iVar14 < 0) {
        puVar23 = (uint *)(unaff_r7 + 0x3c);
        uVar18 = unaff_r11[4];
        uVar9 = unaff_r11[5];
        *puVar23 = *puVar22;
        *(uint *)(unaff_r7 + 0x40) = uVar18;
        *(uint *)(unaff_r7 + 0x44) = uVar9;
        *puVar22 = *puVar16;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar18 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar23;
        unaff_r11[7] = uVar18;
        unaff_r11[8] = uVar9;
        iVar14 = FUN_0c80b670(puVar22,*(undefined4 *)(unaff_r7 + 0x14),uVar12);
        if (iVar14 < 0) {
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
      pbVar5 = (byte *)((int)unaff_r11 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar22 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar25 = *(byte **)(pbVar5 + -5);
          uVar12 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar25 = pbVar5 + -0xc;
          uVar12 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar5 + 3);
          pbVar19 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar18 = (uint)(byte)((byte)*puVar22 >> 1);
          pbVar19 = pbVar5;
        }
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar12;
        iVar14 = FUN_0c130b48(pbVar19,pbVar25,uVar9);
        if (iVar14 == 0) {
          if (uVar18 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar7 = *(undefined4 *)(pbVar5 + 3);
            uVar11 = *(undefined4 *)(pbVar5 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar22;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar22 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar29 = (bVar1 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            iVar14 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar14 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar22;
            *(int *)(unaff_r7 + 0x14) = iVar14;
            puVar16 = (uint *)(pbVar5 + -0xd);
            while( true ) {
              puVar23 = puVar16;
              uVar18 = puVar23[1];
              uVar9 = puVar23[2];
              *puVar22 = *puVar23;
              puVar22[1] = uVar18;
              puVar22[2] = uVar9;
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
              uVar9 = uVar18;
              if (uVar12 <= uVar18) {
                uVar9 = uVar12;
              }
              iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar25,uVar9);
              if (iVar14 == 0) {
                if (uVar18 <= uVar12) break;
              }
              else if (-1 < iVar14) break;
              puVar16 = puVar23 + -3;
              puVar22 = puVar23;
            }
            iVar14 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar12 = *(uint *)(unaff_r7 + 0x40);
            uVar18 = *(uint *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *puVar23 = *(uint *)(unaff_r7 + 0x3c);
            puVar23[1] = uVar12;
            puVar23[2] = uVar18;
            *(int *)(unaff_r7 + 0x20) = iVar14;
            if (iVar14 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar2 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar14 < 0) goto LAB_0c80e89e;
        pbVar25 = pbVar5 + 0xb;
        pbVar5 = pbVar5 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar25);
    }
    iVar14 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar14 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar14 * -0x55555554 + 0xc80d848))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar19 = pbVar5 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar13;
  do {
    if ((int)((uint)pbVar19[-1] << 0x1f) < 0) {
      uVar18 = *(uint *)(pbVar19 + 3);
      pbVar5 = *(byte **)(pbVar19 + 7);
    }
    else {
      uVar18 = (uint)(pbVar19[-1] >> 1);
      pbVar5 = pbVar19;
    }
    uVar9 = uVar12;
    if (uVar18 <= uVar12) {
      uVar9 = uVar18;
    }
    iVar14 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
    pbVar5 = pbVar19 + -1;
    if (iVar14 == 0) {
      if (uVar18 < uVar12) break;
    }
    else if (iVar14 < 0) break;
    pbVar19 = pbVar19 + -0xc;
  } while( true );
  puVar13 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar5 <= pbVar25) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar5 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar25;
  pbVar25 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
code_r0x0c80d6a8:
  if (*(int *)(unaff_r7 + 0x28) == iVar15 + 0xc) goto LAB_0c80daf2;
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
    goto LAB_0c80c274;
  }
  goto LAB_0c80d6bc;
LAB_0c80e9aa:
  if (puVar22 < *(uint **)(unaff_r7 + 0x28)) {
    iVar14 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar14 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar14 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar12 = *(uint *)(iVar14 + 3);
          iVar2 = *(int *)(iVar14 + 7);
        }
        else {
          uVar12 = (uint)(*(byte *)(iVar14 + -1) >> 1);
          iVar2 = iVar14;
        }
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar9);
        if (iVar2 != 0) break;
        if (uVar12 <= uVar18) goto LAB_0c80e9e2;
        iVar14 = iVar14 + -0xc;
      }
      iVar14 = iVar14 + -0xc;
    } while (iVar2 < 0);
LAB_0c80e9e2:
    puVar23 = *(uint **)(unaff_r7 + 0x20);
    if (puVar22 < puVar23) {
      puVar26 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar12 = puVar22[1];
      uVar9 = puVar22[2];
      *puVar26 = *puVar22;
      puVar26[1] = uVar12;
      puVar26[2] = uVar9;
      uVar12 = puVar23[1];
      uVar9 = puVar23[2];
      *puVar22 = *puVar23;
      puVar22[1] = uVar12;
      puVar22[2] = uVar9;
      uVar12 = puVar26[1];
      uVar9 = puVar26[2];
      *puVar23 = *puVar26;
      puVar23[1] = uVar12;
      puVar23[2] = uVar9;
      *(uint **)(unaff_r7 + 0x20) = puVar22;
      puVar16 = puVar22;
      do {
        puVar22 = puVar16 + 3;
        bVar1 = (byte)*puVar22;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar9 = (uint)bVar1;
        uVar12 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar9 = puVar16[4];
          uVar12 = puVar16[5];
        }
        uVar8 = uVar9;
        if (uVar18 <= uVar9) {
          uVar8 = uVar18;
        }
        iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar12,uVar8);
        if (iVar14 == 0) {
          if (uVar18 < uVar9) goto LAB_0c80ea80;
        }
        else if (iVar14 < 0) goto LAB_0c80ea80;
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
  pbVar5 = (byte *)((int)puVar23 + -0xb);
  do {
    while( true ) {
      puVar23 = (uint *)(pbVar5 + -1);
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar5 + 3);
        pbVar25 = *(byte **)(pbVar5 + 7);
      }
      else {
        uVar12 = (uint)(pbVar5[-1] >> 1);
        pbVar25 = pbVar5;
      }
      uVar9 = uVar12;
      if (uVar18 <= uVar12) {
        uVar9 = uVar18;
      }
      iVar14 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar25,uVar9);
      if (iVar14 != 0) break;
      if (uVar12 <= uVar18) goto LAB_0c80eaba;
      pbVar5 = pbVar5 + -0xc;
    }
    pbVar5 = pbVar5 + -0xc;
  } while (iVar14 < 0);
LAB_0c80eaba:
  puVar26 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar23 <= puVar22) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80cefc:
  do {
    iVar14 = (int)puVar22 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar14 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar14 * -0x55555555)) {
      iVar2 = iVar14 * 0x55555556 + 1;
      puVar16 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar2 * 0xc);
      iVar14 = iVar14 * 0x55555556 + 2;
      if (iVar14 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar16[3] << 0x1f) < 0) {
          uVar12 = puVar16[4];
          pbVar5 = (byte *)puVar16[5];
        }
        else {
          pbVar5 = (byte *)((int)puVar16 + 0xd);
          uVar12 = (uint)(byte)((byte)puVar16[3] >> 1);
        }
        iVar15 = FUN_0c80b670(puVar16,pbVar5,uVar12);
        if (iVar15 < 0) {
          puVar16 = puVar16 + 3;
          iVar2 = iVar14;
        }
      }
      if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
        uVar12 = puVar22[1];
        pbVar5 = (byte *)puVar22[2];
      }
      else {
        uVar12 = (uint)(byte)((byte)*puVar22 >> 1);
        pbVar5 = (byte *)((int)puVar22 + 1);
      }
      iVar14 = FUN_0c80b670(puVar16,pbVar5,uVar12);
      if (-1 < iVar14) {
        uVar12 = puVar22[1];
        uVar9 = puVar22[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar22;
        *(uint *)(unaff_r7 + 0x40) = uVar12;
        *(uint *)(unaff_r7 + 0x44) = uVar9;
        uVar12 = *(uint *)(unaff_r7 + 0x14);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        iVar14 = *(int *)(unaff_r7 + 0x44);
        *puVar22 = uVar12;
        puVar22[1] = uVar12;
        puVar22[2] = uVar12;
        *(uint **)(unaff_r7 + 0x20) = puVar22;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar12 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar12 = uVar9;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar12;
        iVar15 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar15 = iVar14;
        }
        *(int *)(unaff_r7 + 0xc) = iVar15;
LAB_0c80cfa2:
        do {
          puVar23 = puVar16;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar12 = puVar23[1];
          uVar9 = puVar23[2];
          *puVar22 = *puVar23;
          puVar22[1] = uVar12;
          puVar22[2] = uVar9;
          *(short *)puVar23 = (short)uVar7;
          if (*(int *)(unaff_r7 + 0x1c) < iVar2) break;
          iVar14 = iVar2 * 2 + 1;
          iVar2 = iVar2 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar14 * 0xc);
          puVar16 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar14 * 0xc);
          if (iVar2 < *(int *)(unaff_r7 + 0x24)) {
            bVar24 = (byte)puVar16[3];
            *(uint *)(unaff_r7 + 0x10) = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              uVar12 = (uint)(bVar24 >> 1);
              pbVar5 = (byte *)((int)puVar16 + 0xd);
            }
            else {
              uVar12 = puVar16[4];
              pbVar5 = (byte *)puVar16[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar25 = (byte *)((int)puVar16 + 1);
              uVar9 = (uint)(byte)((byte)*puVar16 >> 1);
            }
            else {
              uVar9 = puVar16[1];
              pbVar25 = (byte *)puVar16[2];
            }
            uVar8 = uVar12;
            if (uVar9 <= uVar12) {
              uVar8 = uVar9;
            }
            *(uint *)(unaff_r7 + 8) = uVar9;
            iVar15 = FUN_0c130b48(pbVar25,pbVar5,uVar8);
            if (iVar15 == 0) {
              if (uVar12 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar15) goto LAB_0c80d016;
            puVar16 = puVar16 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar12 = puVar16[1];
            pbVar5 = (byte *)puVar16[2];
          }
          else {
LAB_0c80d016:
            iVar2 = iVar14;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar5 = (byte *)((int)puVar16 + 1);
            uVar12 = (uint)(byte)((byte)*puVar16 >> 1);
          }
          uVar9 = *(uint *)(unaff_r7 + 0x18);
          if (uVar12 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar9 = uVar12;
          }
          iVar14 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0xc),uVar9);
          puVar22 = puVar23;
          if (iVar14 != 0) {
            if (iVar14 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar12);
        uVar12 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar23 = *(uint *)(unaff_r7 + 0x3c);
        puVar23[1] = uVar12;
        puVar23[2] = uVar9;
        puVar22 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar22 != *(uint **)(unaff_r7 + 0x2c);
    puVar22 = puVar22 + -3;
  } while (bVar29);
  pbVar25 = *(byte **)(unaff_r7 + 0x28);
  pbVar5 = *(byte **)(unaff_r7 + 0x2c);
  puVar13 = (undefined4 *)(unaff_r7 + 0x30);
  iVar14 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar2 = 0;
    uVar7 = *(undefined4 *)pbVar5;
    uVar11 = *(undefined4 *)(pbVar5 + 4);
    uVar10 = *(undefined4 *)(pbVar5 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar13;
    *(byte **)(unaff_r7 + 0x28) = pbVar25;
    *puVar13 = uVar7;
    puVar13[1] = uVar11;
    puVar13[2] = uVar10;
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar18 >> 1;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    pbVar25 = pbVar5;
    do {
      iVar15 = iVar2 * 2 + 2;
      pbVar19 = pbVar25 + (iVar2 + 1) * 0xc;
      iVar2 = iVar2 * 2 + 1;
      if (iVar15 < iVar14) {
        bVar1 = *pbVar19;
        if ((int)((uint)pbVar19[0xc] << 0x1f) < 0) {
          uVar12 = *(uint *)(pbVar19 + 0x10);
          pbVar6 = *(byte **)(pbVar19 + 0x14);
        }
        else {
          uVar12 = (uint)(pbVar19[0xc] >> 1);
          pbVar6 = pbVar19 + 0xd;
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
        uVar9 = uVar12;
        if (uVar18 <= uVar12) {
          uVar9 = uVar18;
        }
        *(int *)(unaff_r7 + 0x20) = iVar15;
        iVar15 = FUN_0c130b48(pbVar3,pbVar6,uVar9);
        if (iVar15 == 0) {
          if (uVar18 < uVar12) {
LAB_0c80d2ca:
            pbVar19 = pbVar19 + 0xc;
            iVar2 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar15 < 0) goto LAB_0c80d2ca;
      }
      uVar7 = *(undefined4 *)(pbVar19 + 4);
      uVar11 = *(undefined4 *)(pbVar19 + 8);
      *(undefined4 *)pbVar25 = *(undefined4 *)pbVar19;
      *(undefined4 *)(pbVar25 + 4) = uVar7;
      *(undefined4 *)(pbVar25 + 8) = uVar11;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar25 = pbVar19;
    } while (iVar2 <= *(int *)(unaff_r7 + 0x2c));
    iVar2 = *(int *)(unaff_r7 + 0x28);
    pbVar25 = (byte *)(iVar2 + -0xc);
    puVar13 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar19 == pbVar25) {
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      *(undefined4 *)pbVar25 = *puVar13;
      *(undefined4 *)(iVar2 + -8) = uVar7;
      *(undefined4 *)(iVar2 + -4) = uVar11;
    }
    else {
      uVar7 = *(undefined4 *)(iVar2 + -8);
      uVar11 = *(undefined4 *)(iVar2 + -4);
      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar25;
      *(undefined4 *)(pbVar19 + 4) = uVar7;
      *(undefined4 *)(pbVar19 + 8) = uVar11;
      uVar7 = puVar13[1];
      uVar11 = puVar13[2];
      *(undefined4 *)pbVar25 = *puVar13;
      *(undefined4 *)(iVar2 + -8) = uVar7;
      *(undefined4 *)(iVar2 + -4) = uVar11;
      if (0xc < (int)(pbVar19 + (0xc - (int)pbVar5))) {
        uVar12 = ((int)(pbVar19 + (0xc - (int)pbVar5)) >> 2) * -0x55555555 - 2;
        iVar2 = (int)uVar12 >> 1;
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar19 + 4);
          pbVar6 = *(byte **)(pbVar19 + 8);
        }
        else {
          uVar18 = (uint)(*pbVar19 >> 1);
          pbVar6 = pbVar19 + 1;
        }
        iVar15 = FUN_0c80b670(pbVar5 + ((uVar12 & 0xfffffffe) + iVar2) * 4,pbVar6,uVar18);
        if (iVar15 < 0) {
          uVar7 = *(undefined4 *)(pbVar19 + 4);
          uVar11 = *(undefined4 *)(pbVar19 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar19;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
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
          bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar18 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar18 = uVar9;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar18;
          iVar4 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar4 = iVar15;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          pbVar6 = pbVar5 + ((uVar12 & 0xfffffffe) + iVar2) * 4;
          do {
            pbVar3 = pbVar6;
            uVar7 = *(undefined4 *)(pbVar3 + 4);
            uVar11 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar19 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar19 + 4) = uVar7;
            *(undefined4 *)(pbVar19 + 8) = uVar11;
            iVar15 = iVar2 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar2 == 0) break;
            iVar4 = FUN_0c80b670(pbVar5 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2) *
                                          4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar2 = iVar15 / 2;
            pbVar6 = pbVar5 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2) * 4;
            pbVar19 = pbVar3;
          } while (iVar4 < 0);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar3 + 4) = uVar7;
          *(undefined4 *)(pbVar3 + 8) = uVar11;
        }
      }
    }
    if (iVar14 + -1 == 1) {
      return;
    }
    uVar18 = iVar14 - 3;
    iVar14 = iVar14 + -1;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
    uVar12 = *(uint *)(pbVar5 + 3);
    pbVar25 = *(byte **)(pbVar5 + 7);
  }
  else {
    uVar12 = (uint)(byte)((byte)puVar16[-3] >> 1);
    pbVar25 = pbVar5;
  }
  iVar14 = FUN_0c80b670(puVar16,pbVar25,uVar12);
  if (iVar14 < 0) {
    uVar7 = *(undefined4 *)(pbVar5 + 0xf);
    uVar11 = *(undefined4 *)(pbVar5 + 0x13);
    *puVar22 = *(uint *)(pbVar5 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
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
        iVar14 = FUN_0c80b670(puVar22,*(undefined4 *)(pbVar25 + 7),*(undefined4 *)(pbVar25 + 3));
      }
      else {
        iVar14 = FUN_0c80b670(puVar22,pbVar25,(byte)puVar23[-6] >> 1);
      }
      if (-1 < iVar14) break;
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
  pbVar5 = pbVar5 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar16) {
    return;
  }
  goto LAB_0c80ce52;
}


