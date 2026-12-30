// FUN_0c80ea9c @ 0xc80ea9c  (thumb)

void FUN_0c80ea9c(undefined4 param_1,byte *param_2)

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
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *puVar22;
  uint unaff_r8;
  byte bVar23;
  byte *pbVar24;
  uint *puVar25;
  byte *unaff_r9;
  uint *unaff_r10;
  uint *puVar26;
  byte bVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
code_r0x0c80ea9c:
  uVar19 = *(uint *)(unaff_r9 + 3);
LAB_0c80eaa0:
  uVar10 = uVar19;
  if (unaff_r8 <= uVar19) {
    uVar10 = unaff_r8;
  }
  iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),param_2,uVar10);
  if (iVar4 == 0) {
    if (uVar19 <= unaff_r8) {
LAB_0c80eaba:
      puVar26 = *(uint **)(unaff_r7 + 0x1c);
      if (unaff_r5 <= unaff_r10) {
        iVar4 = *(int *)(unaff_r7 + 0x18);
        puVar26 = unaff_r10 + -3;
        puVar15 = unaff_r11;
LAB_0c80cde8:
        unaff_r11 = puVar26;
        if (puVar15 == *(uint **)(unaff_r7 + 0x20)) goto LAB_0c80e97c;
        if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
          FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe);
        }
        uVar19 = unaff_r11[1];
        uVar10 = unaff_r11[2];
        *puVar15 = *unaff_r11;
        puVar15[1] = uVar19;
        puVar15[2] = uVar10;
        *(byte *)((int)unaff_r10 + -0xb) = 0;
        *(byte *)(unaff_r10 + -3) = 0;
LAB_0c80ce18:
        puVar26 = *(uint **)(unaff_r7 + 0x14);
        uVar19 = puVar26[1];
        uVar10 = puVar26[2];
        *unaff_r11 = *puVar26;
        unaff_r11[1] = uVar19;
        unaff_r11[2] = uVar10;
        unaff_r11 = unaff_r10;
LAB_0c80c274:
        pbVar5 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
        uVar19 = unaff_r6 * ((int)pbVar5 >> 2);
        switch(uVar19) {
        case 0:
        case 1:
          goto LAB_0c80c38c;
        case 2:
          uVar19 = (uint)(byte)*unaff_r11;
          *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
          bVar29 = (int)(uVar19 << 0x1f) < 0;
          if (!bVar29) {
            pbVar5 = (byte *)((int)unaff_r11 + 1);
          }
          iVar4 = *(int *)(unaff_r7 + 0x28);
          if (bVar29) {
            uVar19 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
          }
          if (!bVar29) {
            uVar19 = uVar19 >> 1;
          }
          if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
            uVar10 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          else {
            uVar10 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
            iVar4 = iVar4 + -0xb;
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar4,pbVar5,uVar9);
          if (iVar4 == 0) {
            if (uVar19 <= uVar10) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          goto LAB_0c80c3d8;
        case 3:
          bVar1 = (byte)*unaff_r11;
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 1);
          }
          else {
            uVar19 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
          }
          if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
            uVar10 = unaff_r11[4];
            pbVar24 = (byte *)unaff_r11[5];
          }
          else {
            uVar10 = (uint)(byte)((byte)unaff_r11[3] >> 1);
            pbVar24 = (byte *)((int)unaff_r11 + 0xd);
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
          iVar4 = FUN_0c130b48(pbVar24,pbVar5,uVar9);
          if (iVar4 == 0) {
            if (uVar10 < uVar19) {
LAB_0c80c8b8:
              iVar4 = *(int *)(unaff_r7 + 0x28);
              if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
                uVar9 = *(uint *)(iVar4 + -8);
                iVar4 = *(int *)(iVar4 + -4);
              }
              else {
                uVar9 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
                iVar4 = iVar4 + -0xb;
              }
              uVar8 = uVar9;
              if (uVar10 <= uVar9) {
                uVar8 = uVar10;
              }
              iVar4 = FUN_0c130b48(iVar4,pbVar24,uVar8);
              if (iVar4 == 0) {
                if (uVar10 <= uVar9) {
LAB_0c80c8e6:
                  puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
                  puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
                  uVar7 = puVar18[1];
                  uVar12 = puVar18[2];
                  *puVar20 = *puVar18;
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
                  *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
                  puVar14 = puVar18 + 3;
                  *puVar18 = *puVar14;
                  puVar18[1] = puVar18[4];
                  puVar18[2] = puVar18[5];
                  uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                  uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                  *puVar14 = *puVar20;
                  puVar18[4] = uVar7;
                  puVar18[5] = uVar12;
                  if ((bVar1 & 1) == 0) {
                    iVar4 = (int)puVar18 + 0xd;
                  }
                  else {
                    iVar4 = puVar18[5];
                  }
                  iVar21 = *(int *)(unaff_r7 + 0x28);
                  if ((int)((uint)*(byte *)(iVar21 + -0xc) << 0x1f) < 0) {
                    uVar10 = *(uint *)(iVar21 + -8);
                    iVar21 = *(int *)(iVar21 + -4);
                  }
                  else {
                    uVar10 = (uint)(*(byte *)(iVar21 + -0xc) >> 1);
                    iVar21 = iVar21 + -0xb;
                  }
                  uVar9 = uVar19;
                  if (uVar10 <= uVar19) {
                    uVar9 = uVar10;
                  }
                  iVar4 = FUN_0c130b48(iVar21,iVar4,uVar9);
                  if (iVar4 == 0) {
                    if (uVar19 <= uVar10) {
                      return;
                    }
                  }
                  else if (-1 < iVar4) {
                    return;
                  }
                  uVar7 = puVar18[4];
                  uVar12 = puVar18[5];
                  *puVar20 = *puVar14;
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
                  *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
                  iVar4 = *(int *)(unaff_r7 + 0x28);
                  uVar7 = *(undefined4 *)(iVar4 + -8);
                  uVar12 = *(undefined4 *)(iVar4 + -4);
                  *puVar14 = *(undefined4 *)(iVar4 + -0xc);
                  puVar18[4] = uVar7;
                  puVar18[5] = uVar12;
                  uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                  uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                  *(undefined4 *)(iVar4 + -0xc) = *puVar20;
                  *(undefined4 *)(iVar4 + -8) = uVar7;
                  *(undefined4 *)(iVar4 + -4) = uVar12;
                  return;
                }
              }
              else if (-1 < iVar4) goto LAB_0c80c8e6;
LAB_0c80c3d8:
              puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
              uVar7 = puVar18[1];
              uVar12 = puVar18[2];
              *(undefined4 *)(unaff_r7 + 0x3c) = *puVar18;
              *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
              *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
              iVar4 = *(int *)(unaff_r7 + 0x28);
              uVar7 = *(undefined4 *)(iVar4 + -8);
              uVar12 = *(undefined4 *)(iVar4 + -4);
              *puVar18 = *(undefined4 *)(iVar4 + -0xc);
              puVar18[1] = uVar7;
              puVar18[2] = uVar12;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
              *(undefined4 *)(iVar4 + -8) = uVar7;
              *(undefined4 *)(iVar4 + -4) = uVar12;
              return;
            }
          }
          else if (iVar4 < 0) goto LAB_0c80c8b8;
          iVar4 = *(int *)(unaff_r7 + 0x28);
          if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
            uVar19 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          else {
            uVar19 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
            iVar4 = iVar4 + -0xb;
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar4,pbVar24,uVar9);
          if (iVar4 == 0) {
            if (uVar10 <= uVar19) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          pbVar5 = *(byte **)(unaff_r7 + 0x2c);
          puVar26 = (uint *)(pbVar5 + 0xc);
          uVar7 = *(undefined4 *)(pbVar5 + 0x10);
          uVar12 = *(undefined4 *)(pbVar5 + 0x14);
          *(uint *)(unaff_r7 + 0x3c) = *puVar26;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          iVar4 = *(int *)(unaff_r7 + 0x28);
          uVar7 = *(undefined4 *)(iVar4 + -8);
          uVar12 = *(undefined4 *)(iVar4 + -4);
          *puVar26 = *(uint *)(iVar4 + -0xc);
          *(undefined4 *)(pbVar5 + 0x10) = uVar7;
          *(undefined4 *)(pbVar5 + 0x14) = uVar12;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
          *(undefined4 *)(iVar4 + -8) = uVar7;
          *(undefined4 *)(iVar4 + -4) = uVar12;
          if ((int)((uint)*pbVar5 << 0x1f) < 0) {
            uVar19 = *(uint *)(pbVar5 + 4);
            pbVar24 = *(byte **)(pbVar5 + 8);
          }
          else {
            pbVar24 = pbVar5 + 1;
            uVar19 = (uint)(*pbVar5 >> 1);
          }
          goto LAB_0c80c6c4;
        case 4:
          puVar26 = unaff_r11 + 3;
          bVar23 = (byte)*unaff_r11;
          bVar1 = (byte)unaff_r11[3];
          if ((bVar23 & 1) == 0) {
            uVar19 = (uint)(bVar23 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 1);
          }
          else {
            uVar19 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
          }
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
            pbVar24 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar10 = unaff_r11[4];
            pbVar24 = (byte *)unaff_r11[5];
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar24;
          *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
          iVar4 = FUN_0c130b48(pbVar24,pbVar5,uVar9);
          if (iVar4 != 0) {
            if (iVar4 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
            iVar4 = *(int *)(unaff_r7 + 0x2c);
            bVar23 = *(byte *)(iVar4 + 0x18);
            if ((bVar23 & 1) == 0) {
              uVar9 = (uint)(bVar23 >> 1);
              iVar4 = iVar4 + 0x19;
            }
            else {
              uVar9 = *(uint *)(iVar4 + 0x1c);
              iVar4 = *(int *)(iVar4 + 0x20);
            }
            uVar8 = uVar10;
            if (uVar9 <= uVar10) {
              uVar8 = uVar9;
            }
            iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
            bVar27 = bVar23 & 1;
            if (iVar4 == 0) {
              if (uVar9 < uVar10) {
LAB_0c80c9d4:
                uVar10 = unaff_r11[4];
                uVar9 = unaff_r11[5];
                puVar15 = (uint *)(unaff_r7 + 0x3c);
                *puVar15 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar10;
                *(uint *)(unaff_r7 + 0x44) = uVar9;
                iVar4 = *(int *)(unaff_r7 + 0x2c);
                uVar10 = *(uint *)(iVar4 + 0x1c);
                uVar9 = *(uint *)(iVar4 + 0x20);
                *puVar26 = *(uint *)(iVar4 + 0x18);
                unaff_r11[4] = uVar10;
                unaff_r11[5] = uVar9;
                uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                *(uint *)(iVar4 + 0x18) = *puVar15;
                *(undefined4 *)(iVar4 + 0x1c) = uVar7;
                *(undefined4 *)(iVar4 + 0x20) = uVar12;
                iVar4 = FUN_0c80b670(puVar26,pbVar5,uVar19);
                bVar27 = bVar1 & 1;
                if (iVar4 < 0) {
                  puVar22 = *(uint **)(unaff_r7 + 0x2c);
                  uVar19 = puVar22[1];
                  uVar10 = puVar22[2];
                  *puVar15 = *puVar22;
                  *(uint *)(unaff_r7 + 0x40) = uVar19;
                  *(uint *)(unaff_r7 + 0x44) = uVar10;
                  uVar19 = unaff_r11[4];
                  uVar10 = unaff_r11[5];
                  *puVar22 = *puVar26;
                  puVar22[1] = uVar19;
                  puVar22[2] = uVar10;
                  uVar19 = *(uint *)(unaff_r7 + 0x40);
                  uVar10 = *(uint *)(unaff_r7 + 0x44);
                  *puVar26 = *puVar15;
                  unaff_r11[4] = uVar19;
                  unaff_r11[5] = uVar10;
                }
              }
            }
            else if (iVar4 < 0) goto LAB_0c80c9d4;
            goto LAB_0c80c52c;
          }
          if (uVar19 <= uVar10) goto LAB_0c80c4fa;
LAB_0c80c81e:
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          bVar1 = *(byte *)(iVar4 + 0x18);
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar9 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar8 = uVar10;
          if (uVar9 <= uVar10) {
            uVar8 = uVar9;
          }
          iVar21 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
          if (iVar21 == 0) {
            if (uVar9 < uVar10) goto LAB_0c80ca96;
LAB_0c80c852:
            puVar15 = *(uint **)(unaff_r7 + 0x2c);
            puVar22 = (uint *)(unaff_r7 + 0x3c);
            uVar10 = puVar15[1];
            uVar8 = puVar15[2];
            *puVar22 = *puVar15;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar8;
            uVar10 = unaff_r11[4];
            uVar8 = unaff_r11[5];
            *puVar15 = *puVar26;
            puVar15[1] = uVar10;
            puVar15[2] = uVar8;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar8 = *(uint *)(unaff_r7 + 0x44);
            *puVar26 = *puVar22;
            unaff_r11[4] = uVar10;
            unaff_r11[5] = uVar8;
            if ((bVar23 & 1) == 0) {
              uVar10 = (int)puVar15 + 0xd;
            }
            else {
              uVar10 = puVar15[5];
            }
            uVar8 = uVar19;
            if (uVar9 <= uVar19) {
              uVar8 = uVar9;
            }
            iVar4 = FUN_0c130b48(iVar4,uVar10,uVar8);
            bVar27 = bVar1 & 1;
            if (iVar4 == 0) {
              if (uVar9 < uVar19) {
LAB_0c80c894:
                uVar19 = unaff_r11[4];
                uVar10 = unaff_r11[5];
                *puVar22 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                iVar4 = *(int *)(unaff_r7 + 0x2c);
                uVar19 = *(uint *)(iVar4 + 0x1c);
                uVar10 = *(uint *)(iVar4 + 0x20);
                *puVar26 = *(uint *)(iVar4 + 0x18);
                unaff_r11[4] = uVar19;
                unaff_r11[5] = uVar10;
                uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                *(uint *)(iVar4 + 0x18) = *puVar22;
                *(undefined4 *)(iVar4 + 0x1c) = uVar7;
                *(undefined4 *)(iVar4 + 0x20) = uVar12;
                bVar27 = bVar23 & 1;
              }
            }
            else if (iVar4 < 0) goto LAB_0c80c894;
          }
          else {
            if (-1 < iVar21) goto LAB_0c80c852;
LAB_0c80ca96:
            puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
            uVar7 = puVar18[1];
            uVar12 = puVar18[2];
            *(undefined4 *)(unaff_r7 + 0x3c) = *puVar18;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            *puVar18 = puVar18[6];
            puVar18[1] = puVar18[7];
            puVar18[2] = puVar18[8];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            puVar18[6] = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar18[7] = uVar7;
            puVar18[8] = uVar12;
            bVar27 = bVar23 & 1;
          }
LAB_0c80c52c:
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          if (bVar27 == 0) {
            iVar21 = iVar4 + 0x19;
            uVar19 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
          }
          else {
            uVar19 = *(uint *)(iVar4 + 0x1c);
            iVar21 = *(int *)(iVar4 + 0x20);
          }
          iVar4 = *(int *)(unaff_r7 + 0x28);
          if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
            uVar10 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          else {
            uVar10 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
            iVar4 = iVar4 + -0xb;
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar4,iVar21,uVar9);
          if (iVar4 == 0) {
            if (uVar19 <= uVar10) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          iVar21 = *(int *)(unaff_r7 + 0x2c);
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          puVar22 = (uint *)(iVar21 + 0x18);
          uVar7 = *(undefined4 *)(iVar21 + 0x1c);
          uVar12 = *(undefined4 *)(iVar21 + 0x20);
          *puVar15 = *puVar22;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          iVar4 = *(int *)(unaff_r7 + 0x28);
          uVar7 = *(undefined4 *)(iVar4 + -8);
          uVar12 = *(undefined4 *)(iVar4 + -4);
          *puVar22 = *(uint *)(iVar4 + -0xc);
          *(undefined4 *)(iVar21 + 0x1c) = uVar7;
          *(undefined4 *)(iVar21 + 0x20) = uVar12;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + -0xc) = *puVar15;
          *(undefined4 *)(iVar4 + -8) = uVar7;
          *(undefined4 *)(iVar4 + -4) = uVar12;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          bVar1 = *(byte *)(iVar4 + 0x18);
          if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
            uVar19 = *(uint *)(iVar4 + 0x10);
            iVar2 = *(int *)(iVar4 + 0x14);
          }
          else {
            uVar19 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
            iVar2 = iVar4 + 0xd;
          }
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            bVar1 = bVar1 >> 1;
          }
          uVar10 = (uint)bVar1;
          if (bVar29) {
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar10 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar4,iVar2,uVar9);
          if (iVar4 == 0) {
            if (uVar19 <= uVar10) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          uVar19 = unaff_r11[4];
          uVar10 = unaff_r11[5];
          *puVar15 = *puVar26;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          uVar19 = *(uint *)(iVar21 + 0x1c);
          uVar10 = *(uint *)(iVar21 + 0x20);
          *puVar26 = *puVar22;
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar10;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar22 = *puVar15;
          *(undefined4 *)(iVar21 + 0x1c) = uVar7;
          *(undefined4 *)(iVar21 + 0x20) = uVar12;
          pbVar5 = *(byte **)(unaff_r7 + 0x2c);
          if ((int)((uint)*pbVar5 << 0x1f) < 0) {
            uVar19 = *(uint *)(pbVar5 + 4);
            pbVar24 = *(byte **)(pbVar5 + 8);
          }
          else {
            pbVar24 = pbVar5 + 1;
            uVar19 = (uint)(*pbVar5 >> 1);
          }
LAB_0c80c6c4:
          iVar4 = FUN_0c80b670(puVar26,pbVar24,uVar19);
          if (-1 < iVar4) {
            return;
          }
          puVar15 = *(uint **)(unaff_r7 + 0x2c);
          uVar19 = puVar15[1];
          uVar10 = puVar15[2];
          *(uint *)(unaff_r7 + 0x3c) = *puVar15;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          uVar19 = puVar26[1];
          uVar10 = puVar26[2];
          *puVar15 = *puVar26;
          puVar15[1] = uVar19;
          puVar15[2] = uVar10;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar10 = *(uint *)(unaff_r7 + 0x44);
          *puVar26 = *(uint *)(unaff_r7 + 0x3c);
          puVar26[1] = uVar19;
          puVar26[2] = uVar10;
          return;
        case 5:
          puVar26 = unaff_r11 + 3;
          bVar23 = (byte)*unaff_r11;
          bVar1 = (byte)unaff_r11[3];
          if ((bVar23 & 1) == 0) {
            uVar19 = (uint)(bVar23 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 1);
          }
          else {
            uVar19 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
          }
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
            pbVar24 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            uVar10 = unaff_r11[4];
            pbVar24 = (byte *)unaff_r11[5];
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar24;
          *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
          iVar4 = FUN_0c130b48(pbVar24,pbVar5,uVar9);
          if (iVar4 != 0) {
            if (iVar4 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
            iVar4 = *(int *)(unaff_r7 + 0x2c);
            bVar23 = *(byte *)(iVar4 + 0x18);
            if ((bVar23 & 1) == 0) {
              uVar9 = (uint)(bVar23 >> 1);
              iVar4 = iVar4 + 0x19;
            }
            else {
              uVar9 = *(uint *)(iVar4 + 0x1c);
              iVar4 = *(int *)(iVar4 + 0x20);
            }
            uVar8 = uVar10;
            if (uVar9 <= uVar10) {
              uVar8 = uVar9;
            }
            iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
            bVar27 = bVar23 & 1;
            if (iVar4 == 0) {
              if (uVar9 < uVar10) {
LAB_0c80c980:
                uVar10 = unaff_r11[4];
                uVar9 = unaff_r11[5];
                puVar15 = (uint *)(unaff_r7 + 0x3c);
                *puVar15 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar10;
                *(uint *)(unaff_r7 + 0x44) = uVar9;
                iVar4 = *(int *)(unaff_r7 + 0x2c);
                uVar10 = *(uint *)(iVar4 + 0x1c);
                uVar9 = *(uint *)(iVar4 + 0x20);
                *puVar26 = *(uint *)(iVar4 + 0x18);
                unaff_r11[4] = uVar10;
                unaff_r11[5] = uVar9;
                uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                *(uint *)(iVar4 + 0x18) = *puVar15;
                *(undefined4 *)(iVar4 + 0x1c) = uVar7;
                *(undefined4 *)(iVar4 + 0x20) = uVar12;
                iVar4 = FUN_0c80b670(puVar26,pbVar5,uVar19);
                bVar27 = bVar1 & 1;
                if (iVar4 < 0) {
                  puVar22 = *(uint **)(unaff_r7 + 0x2c);
                  uVar19 = puVar22[1];
                  uVar10 = puVar22[2];
                  *puVar15 = *puVar22;
                  *(uint *)(unaff_r7 + 0x40) = uVar19;
                  *(uint *)(unaff_r7 + 0x44) = uVar10;
                  uVar19 = unaff_r11[4];
                  uVar10 = unaff_r11[5];
                  *puVar22 = *puVar26;
                  puVar22[1] = uVar19;
                  puVar22[2] = uVar10;
                  uVar19 = *(uint *)(unaff_r7 + 0x40);
                  uVar10 = *(uint *)(unaff_r7 + 0x44);
                  *puVar26 = *puVar15;
                  unaff_r11[4] = uVar19;
                  unaff_r11[5] = uVar10;
                }
              }
            }
            else if (iVar4 < 0) goto LAB_0c80c980;
            goto LAB_0c80c316;
          }
          if (uVar19 <= uVar10) goto LAB_0c80c2e4;
LAB_0c80c782:
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          bVar1 = *(byte *)(iVar4 + 0x18);
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
            iVar4 = iVar4 + 0x19;
          }
          else {
            uVar9 = *(uint *)(iVar4 + 0x1c);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          uVar8 = uVar10;
          if (uVar9 <= uVar10) {
            uVar8 = uVar9;
          }
          iVar21 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
          if (iVar21 == 0) {
            if (uVar9 < uVar10) goto LAB_0c80cac0;
LAB_0c80c7b6:
            puVar15 = *(uint **)(unaff_r7 + 0x2c);
            puVar22 = (uint *)(unaff_r7 + 0x3c);
            uVar10 = puVar15[1];
            uVar8 = puVar15[2];
            *puVar22 = *puVar15;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar8;
            uVar10 = unaff_r11[4];
            uVar8 = unaff_r11[5];
            *puVar15 = *puVar26;
            puVar15[1] = uVar10;
            puVar15[2] = uVar8;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar8 = *(uint *)(unaff_r7 + 0x44);
            *puVar26 = *puVar22;
            unaff_r11[4] = uVar10;
            unaff_r11[5] = uVar8;
            if ((bVar23 & 1) == 0) {
              uVar10 = (int)puVar15 + 0xd;
            }
            else {
              uVar10 = puVar15[5];
            }
            uVar8 = uVar19;
            if (uVar9 <= uVar19) {
              uVar8 = uVar9;
            }
            iVar4 = FUN_0c130b48(iVar4,uVar10,uVar8);
            bVar27 = bVar1 & 1;
            if (iVar4 == 0) {
              if (uVar9 < uVar19) {
LAB_0c80c7fa:
                uVar19 = unaff_r11[4];
                uVar10 = unaff_r11[5];
                *puVar22 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                iVar4 = *(int *)(unaff_r7 + 0x2c);
                uVar19 = *(uint *)(iVar4 + 0x1c);
                uVar10 = *(uint *)(iVar4 + 0x20);
                *puVar26 = *(uint *)(iVar4 + 0x18);
                unaff_r11[4] = uVar19;
                unaff_r11[5] = uVar10;
                uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                *(uint *)(iVar4 + 0x18) = *puVar22;
                *(undefined4 *)(iVar4 + 0x1c) = uVar7;
                *(undefined4 *)(iVar4 + 0x20) = uVar12;
                bVar27 = bVar23 & 1;
              }
            }
            else if (iVar4 < 0) goto LAB_0c80c7fa;
          }
          else {
            if (-1 < iVar21) goto LAB_0c80c7b6;
LAB_0c80cac0:
            puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
            uVar7 = puVar18[1];
            uVar12 = puVar18[2];
            *(undefined4 *)(unaff_r7 + 0x3c) = *puVar18;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            *puVar18 = puVar18[6];
            puVar18[1] = puVar18[7];
            puVar18[2] = puVar18[8];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            puVar18[6] = *(undefined4 *)(unaff_r7 + 0x3c);
            puVar18[7] = uVar7;
            puVar18[8] = uVar12;
            bVar27 = bVar23 & 1;
          }
LAB_0c80c316:
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          if (bVar27 == 0) {
            iVar21 = iVar4 + 0x19;
            uVar19 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
          }
          else {
            uVar19 = *(uint *)(iVar4 + 0x1c);
            iVar21 = *(int *)(iVar4 + 0x20);
          }
          bVar1 = *(byte *)(iVar4 + 0x24);
          bVar23 = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
            iVar4 = iVar4 + 0x25;
          }
          else {
            uVar10 = *(uint *)(iVar4 + 0x28);
            iVar4 = *(int *)(iVar4 + 0x2c);
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar4,iVar21,uVar9);
          if (iVar4 == 0) {
            if (uVar10 < uVar19) {
LAB_0c80c710:
              iVar4 = *(int *)(unaff_r7 + 0x2c);
              puVar15 = (uint *)(unaff_r7 + 0x3c);
              puVar22 = (uint *)(iVar4 + 0x18);
              uVar7 = *(undefined4 *)(iVar4 + 0x1c);
              uVar12 = *(undefined4 *)(iVar4 + 0x20);
              *puVar15 = *puVar22;
              *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
              *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
              *puVar22 = *(uint *)(iVar4 + 0x24);
              *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x28);
              *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x2c);
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar4 + 0x24) = *puVar15;
              *(undefined4 *)(iVar4 + 0x28) = uVar7;
              *(undefined4 *)(iVar4 + 0x2c) = uVar12;
              iVar21 = *(int *)(unaff_r7 + 0x2c);
              if ((int)((uint)*(byte *)(iVar21 + 0xc) << 0x1f) < 0) {
                uVar19 = *(uint *)(iVar21 + 0x10);
                iVar21 = *(int *)(iVar21 + 0x14);
              }
              else {
                uVar19 = (uint)(*(byte *)(iVar21 + 0xc) >> 1);
                iVar21 = *(int *)(unaff_r7 + 0x2c) + 0xd;
              }
              if ((bVar1 & 1) == 0) {
                iVar2 = *(int *)(unaff_r7 + 0x2c) + 0x19;
              }
              else {
                iVar2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
              }
              uVar9 = uVar19;
              if (uVar10 <= uVar19) {
                uVar9 = uVar10;
              }
              iVar21 = FUN_0c130b48(iVar2,iVar21,uVar9);
              bVar23 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
              if (iVar21 == 0) {
                if (uVar10 < uVar19) {
LAB_0c80ca2e:
                  uVar19 = unaff_r11[4];
                  uVar10 = unaff_r11[5];
                  *puVar15 = *puVar26;
                  *(uint *)(unaff_r7 + 0x40) = uVar19;
                  *(uint *)(unaff_r7 + 0x44) = uVar10;
                  uVar19 = *(uint *)(iVar4 + 0x1c);
                  uVar10 = *(uint *)(iVar4 + 0x20);
                  *puVar26 = *puVar22;
                  unaff_r11[4] = uVar19;
                  unaff_r11[5] = uVar10;
                  uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                  uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                  *puVar22 = *puVar15;
                  *(undefined4 *)(iVar4 + 0x1c) = uVar7;
                  *(undefined4 *)(iVar4 + 0x20) = uVar12;
                  pbVar5 = *(byte **)(unaff_r7 + 0x2c);
                  if ((int)((uint)*pbVar5 << 0x1f) < 0) {
                    uVar19 = *(uint *)(pbVar5 + 4);
                    iVar4 = *(int *)(pbVar5 + 8);
                  }
                  else {
                    uVar19 = (uint)(*pbVar5 >> 1);
                    iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
                  }
                  iVar4 = FUN_0c80b670(puVar26,iVar4,uVar19);
                  if (iVar4 < 0) {
                    puVar22 = *(uint **)(unaff_r7 + 0x2c);
                    uVar19 = puVar22[1];
                    uVar10 = puVar22[2];
                    *puVar15 = *puVar22;
                    *(uint *)(unaff_r7 + 0x40) = uVar19;
                    *(uint *)(unaff_r7 + 0x44) = uVar10;
                    uVar19 = unaff_r11[4];
                    uVar10 = unaff_r11[5];
                    *puVar22 = *puVar26;
                    puVar22[1] = uVar19;
                    puVar22[2] = uVar10;
                    uVar19 = *(uint *)(unaff_r7 + 0x40);
                    uVar10 = *(uint *)(unaff_r7 + 0x44);
                    *puVar26 = *puVar15;
                    unaff_r11[4] = uVar19;
                    unaff_r11[5] = uVar10;
                  }
                }
              }
              else if (iVar21 < 0) goto LAB_0c80ca2e;
              bVar23 = bVar23 & 1;
            }
          }
          else if (iVar4 < 0) goto LAB_0c80c710;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          if (bVar23 == 0) {
            iVar21 = iVar4 + 0x25;
            uVar19 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
          }
          else {
            uVar19 = *(uint *)(iVar4 + 0x28);
            iVar21 = *(int *)(iVar4 + 0x2c);
          }
          iVar4 = *(int *)(unaff_r7 + 0x28);
          if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
            uVar10 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          else {
            uVar10 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
            iVar4 = iVar4 + -0xb;
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar4,iVar21,uVar9);
          if (iVar4 == 0) {
            if (uVar19 <= uVar10) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          iVar21 = *(int *)(unaff_r7 + 0x2c);
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          puVar22 = (uint *)(iVar21 + 0x24);
          uVar7 = *(undefined4 *)(iVar21 + 0x28);
          uVar12 = *(undefined4 *)(iVar21 + 0x2c);
          *puVar15 = *puVar22;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          iVar4 = *(int *)(unaff_r7 + 0x28);
          uVar7 = *(undefined4 *)(iVar4 + -8);
          uVar12 = *(undefined4 *)(iVar4 + -4);
          *puVar22 = *(uint *)(iVar4 + -0xc);
          *(undefined4 *)(iVar21 + 0x28) = uVar7;
          *(undefined4 *)(iVar21 + 0x2c) = uVar12;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + -0xc) = *puVar15;
          *(undefined4 *)(iVar4 + -8) = uVar7;
          *(undefined4 *)(iVar4 + -4) = uVar12;
          if ((int)((uint)*(byte *)(iVar21 + 0x18) << 0x1f) < 0) {
            uVar19 = *(uint *)(iVar21 + 0x1c);
            iVar4 = *(int *)(iVar21 + 0x20);
          }
          else {
            uVar19 = (uint)(*(byte *)(iVar21 + 0x18) >> 1);
            iVar4 = iVar21 + 0x19;
          }
          if ((int)((uint)*(byte *)(iVar21 + 0x24) << 0x1f) < 0) {
            uVar10 = *(uint *)(iVar21 + 0x28);
            iVar2 = *(int *)(iVar21 + 0x2c);
          }
          else {
            uVar10 = (uint)(*(byte *)(iVar21 + 0x24) >> 1);
            iVar2 = iVar21 + 0x25;
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar4 = FUN_0c130b48(iVar2,iVar4,uVar9);
          if (iVar4 == 0) {
            if (uVar19 <= uVar10) {
              return;
            }
          }
          else if (-1 < iVar4) {
            return;
          }
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          puVar25 = (uint *)(iVar4 + 0x18);
          uVar7 = *(undefined4 *)(iVar4 + 0x1c);
          uVar12 = *(undefined4 *)(iVar4 + 0x20);
          *puVar15 = *puVar25;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          uVar7 = *(undefined4 *)(iVar21 + 0x28);
          uVar12 = *(undefined4 *)(iVar21 + 0x2c);
          *puVar25 = *puVar22;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          *(undefined4 *)(iVar4 + 0x20) = uVar12;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar22 = *puVar15;
          *(undefined4 *)(iVar21 + 0x28) = uVar7;
          *(undefined4 *)(iVar21 + 0x2c) = uVar12;
          if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
            uVar19 = *(uint *)(iVar4 + 0x10);
            iVar21 = *(int *)(iVar4 + 0x14);
          }
          else {
            iVar21 = *(int *)(unaff_r7 + 0x2c) + 0xd;
            uVar19 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
          }
          iVar21 = FUN_0c80b670(puVar25,iVar21,uVar19);
          if (-1 < iVar21) {
            return;
          }
          uVar19 = unaff_r11[4];
          uVar10 = unaff_r11[5];
          *puVar15 = *puVar26;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          uVar19 = *(uint *)(iVar4 + 0x1c);
          uVar10 = *(uint *)(iVar4 + 0x20);
          *puVar26 = *puVar25;
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar10;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar25 = *puVar15;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          *(undefined4 *)(iVar4 + 0x20) = uVar12;
          pbVar5 = *(byte **)(unaff_r7 + 0x2c);
          if ((int)((uint)*pbVar5 << 0x1f) < 0) {
            uVar19 = *(uint *)(pbVar5 + 4);
            pbVar24 = *(byte **)(pbVar5 + 8);
          }
          else {
            pbVar24 = pbVar5 + 1;
            uVar19 = (uint)(*pbVar5 >> 1);
          }
          goto LAB_0c80c6c4;
        }
        if ((int)pbVar5 < 0x115) {
          *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
          puVar26 = *(uint **)(unaff_r7 + 0x28);
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            puVar15 = *(uint **)(unaff_r7 + 0x2c);
            if (puVar26 == puVar15) {
              return;
            }
            puVar22 = puVar15 + 3;
            if (puVar26 == puVar22) {
              return;
            }
            pbVar5 = (byte *)((int)puVar15 + 1);
            puVar26 = (uint *)(unaff_r7 + 0x3c);
            do {
              if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
                uVar19 = *(uint *)(pbVar5 + 3);
                pbVar24 = *(byte **)(pbVar5 + 7);
              }
              else {
                uVar19 = (uint)(byte)((byte)puVar22[-3] >> 1);
                pbVar24 = pbVar5;
              }
              iVar4 = FUN_0c80b670(puVar22,pbVar24,uVar19);
              if (iVar4 < 0) {
                uVar7 = *(undefined4 *)(pbVar5 + 0xf);
                uVar12 = *(undefined4 *)(pbVar5 + 0x13);
                *puVar26 = *(uint *)(pbVar5 + 0xb);
                *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
                *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
                *puVar22 = 0;
                puVar22[1] = 0;
                puVar22[2] = 0;
                pbVar24 = (byte *)((int)puVar22 + -0x17);
                puVar15 = puVar22;
                do {
                  puVar25 = puVar15;
                  puVar15 = puVar25 + -3;
                  *(undefined4 *)(pbVar24 + 0x17) = *(undefined4 *)(pbVar24 + 0xb);
                  *(undefined4 *)(pbVar24 + 0x1b) = *(undefined4 *)(pbVar24 + 0xf);
                  *(undefined4 *)(pbVar24 + 0x1f) = *(undefined4 *)(pbVar24 + 0x13);
                  *(byte *)puVar15 = 0;
                  pbVar24[0xc] = 0;
                  if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
                    uVar19 = *(uint *)(pbVar24 + 3);
                    pbVar17 = *(byte **)(pbVar24 + 7);
                  }
                  else {
                    uVar19 = (uint)(byte)((byte)puVar25[-6] >> 1);
                    pbVar17 = pbVar24;
                  }
                  iVar4 = FUN_0c80b670(puVar26,pbVar17,uVar19);
                  pbVar24 = pbVar24 + -0xc;
                } while (iVar4 < 0);
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar15 = *puVar26;
                puVar25[-2] = uVar19;
                puVar25[-1] = uVar10;
              }
              puVar22 = puVar22 + 3;
              pbVar5 = pbVar5 + 0xc;
            } while (*(uint **)(unaff_r7 + 0x28) != puVar22);
            return;
          }
          if (puVar26 == unaff_r11) {
            return;
          }
          puVar15 = unaff_r11 + 3;
          if (puVar26 == puVar15) {
            return;
          }
          pbVar5 = (byte *)((int)unaff_r11 + 1);
          puVar26 = (uint *)(unaff_r7 + 0x3c);
          goto LAB_0c80ce52;
        }
        if (iVar4 == 0) {
          *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
          if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
            return;
          }
          uVar10 = uVar19 - 2;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          *(int *)(unaff_r7 + 0x1c) = (int)uVar10 >> 1;
          *(uint *)(unaff_r7 + 0x24) = uVar19;
          puVar26 = unaff_r11 + (uVar10 & 0xfffffffe) + ((int)uVar10 >> 1);
          goto LAB_0c80cefc;
        }
        iVar21 = (uVar19 & 0xfffffffe) + ((int)uVar19 >> 1);
        *(int *)(unaff_r7 + 0x18) = iVar21 * 4;
        bVar23 = (byte)unaff_r11[iVar21];
        bVar1 = (byte)*unaff_r11;
        *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
        iVar4 = iVar4 + -1;
        puVar26 = unaff_r11 + iVar21;
        if ((int)pbVar5 < 0x601) {
          if ((bVar23 & 1) == 0) {
            uVar19 = (uint)(bVar23 >> 1);
            pbVar5 = (byte *)((int)puVar26 + 1);
            if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
            uVar10 = unaff_r11[1];
            pbVar24 = (byte *)unaff_r11[2];
          }
          else {
            uVar19 = puVar26[1];
            pbVar5 = (byte *)puVar26[2];
            if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
            pbVar24 = (byte *)((int)unaff_r11 + 1);
            uVar10 = (uint)(byte)((byte)*unaff_r11 >> 1);
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          *(byte **)(unaff_r7 + 0x2c) = pbVar24;
          iVar21 = FUN_0c130b48(pbVar24,pbVar5,uVar9);
          if (iVar21 == 0) {
            if (uVar19 <= uVar10) goto LAB_0c80d072;
LAB_0c80d3c0:
            iVar21 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                                  uVar10);
            puVar15 = (uint *)(unaff_r7 + 0x3c);
            uVar10 = puVar26[1];
            uVar9 = puVar26[2];
            *puVar15 = *puVar26;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar9;
            if (iVar21 < 0) {
              puVar22 = *(uint **)(unaff_r7 + 0x1c);
              uVar19 = puVar22[1];
              uVar10 = puVar22[2];
              *puVar26 = *puVar22;
              puVar26[1] = uVar19;
              puVar26[2] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              uVar10 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar15;
              puVar22[1] = uVar19;
              puVar22[2] = uVar10;
            }
            else {
              uVar10 = unaff_r11[1];
              uVar9 = unaff_r11[2];
              *puVar26 = *unaff_r11;
              puVar26[1] = uVar10;
              puVar26[2] = uVar9;
              uVar10 = *(uint *)(unaff_r7 + 0x40);
              pbVar5 = *(byte **)(unaff_r7 + 0x44);
              *unaff_r11 = *puVar15;
              unaff_r11[1] = uVar10;
              unaff_r11[2] = (uint)pbVar5;
              if ((bVar23 & 1) == 0) {
                pbVar5 = (byte *)((int)unaff_r11 + 1);
              }
              iVar21 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar5,uVar19);
              if (iVar21 < 0) {
                uVar19 = unaff_r11[1];
                uVar10 = unaff_r11[2];
                *puVar15 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                puVar26 = *(uint **)(unaff_r7 + 0x1c);
                uVar19 = puVar26[1];
                uVar10 = puVar26[2];
                *unaff_r11 = *puVar26;
                unaff_r11[1] = uVar19;
                unaff_r11[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar26 = *puVar15;
                puVar26[1] = uVar19;
                puVar26[2] = uVar10;
              }
            }
          }
          else {
            if (iVar21 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
            iVar21 = *(int *)(unaff_r7 + 0x28);
            bVar1 = *(byte *)(iVar21 + -0xc);
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              iVar21 = *(int *)(unaff_r7 + 0x28);
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (bVar29) {
              iVar21 = iVar21 + -0xb;
            }
            else {
              uVar19 = *(uint *)(iVar21 + -8);
              iVar21 = *(int *)(iVar21 + -4);
            }
            uVar9 = uVar10;
            if (uVar19 <= uVar10) {
              uVar9 = uVar19;
            }
            iVar21 = FUN_0c130b48(iVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
            if (iVar21 == 0) {
              if (uVar19 < uVar10) {
LAB_0c80d0a6:
                puVar22 = (uint *)(unaff_r7 + 0x3c);
                uVar19 = unaff_r11[1];
                uVar10 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                puVar15 = *(uint **)(unaff_r7 + 0x1c);
                uVar19 = puVar15[1];
                uVar10 = puVar15[2];
                *unaff_r11 = *puVar15;
                unaff_r11[1] = uVar19;
                unaff_r11[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar15 = *puVar22;
                puVar15[1] = uVar19;
                puVar15[2] = uVar10;
                if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
                  uVar19 = puVar26[1];
                  pbVar5 = (byte *)puVar26[2];
                }
                else {
                  uVar19 = (uint)(byte)((byte)*puVar26 >> 1);
                  pbVar5 = (byte *)((int)puVar26 + 1);
                }
                iVar21 = FUN_0c80b670(unaff_r11,pbVar5,uVar19);
                if (iVar21 < 0) {
                  uVar19 = puVar26[1];
                  uVar10 = puVar26[2];
                  *puVar22 = *puVar26;
                  *(uint *)(unaff_r7 + 0x40) = uVar19;
                  *(uint *)(unaff_r7 + 0x44) = uVar10;
                  uVar19 = unaff_r11[1];
                  uVar10 = unaff_r11[2];
                  *puVar26 = *unaff_r11;
                  puVar26[1] = uVar19;
                  puVar26[2] = uVar10;
                  uVar19 = *(uint *)(unaff_r7 + 0x40);
                  uVar10 = *(uint *)(unaff_r7 + 0x44);
                  *unaff_r11 = *puVar22;
                  unaff_r11[1] = uVar19;
                  unaff_r11[2] = uVar10;
                }
              }
            }
            else if (iVar21 < 0) goto LAB_0c80d0a6;
          }
        }
        else {
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 1);
            if ((bVar23 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
            uVar10 = puVar26[1];
            pbVar24 = (byte *)puVar26[2];
          }
          else {
            uVar19 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
            if ((bVar23 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
            pbVar24 = (byte *)((int)puVar26 + 1);
            uVar10 = (uint)(byte)((byte)*puVar26 >> 1);
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
          iVar21 = FUN_0c130b48(pbVar24,pbVar5,uVar9);
          if (iVar21 == 0) {
            if (uVar19 <= uVar10) goto LAB_0c80cb6e;
LAB_0c80e5ee:
            *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
            iVar21 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar24,uVar10);
            puVar15 = (uint *)(unaff_r7 + 0x3c);
            iVar2 = *(int *)(unaff_r7 + 0x2c);
            uVar10 = unaff_r11[1];
            uVar9 = unaff_r11[2];
            *puVar15 = *unaff_r11;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar9;
            if (iVar21 < 0) {
              puVar22 = *(uint **)(unaff_r7 + 0x1c);
              uVar19 = puVar22[1];
              uVar10 = puVar22[2];
              *unaff_r11 = *puVar22;
              unaff_r11[1] = uVar19;
              unaff_r11[2] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              uVar10 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar15;
              puVar22[1] = uVar19;
              puVar22[2] = uVar10;
            }
            else {
              uVar10 = puVar26[1];
              uVar9 = puVar26[2];
              *unaff_r11 = *puVar26;
              unaff_r11[1] = uVar10;
              unaff_r11[2] = uVar9;
              uVar10 = *(uint *)(unaff_r7 + 0x40);
              pbVar5 = *(byte **)(unaff_r7 + 0x44);
              *puVar26 = *puVar15;
              puVar26[1] = uVar10;
              puVar26[2] = (uint)pbVar5;
              if (iVar2 == 0) {
                pbVar5 = (byte *)((int)puVar26 + 1);
              }
              iVar21 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar5,uVar19);
              if (iVar21 < 0) {
                uVar19 = puVar26[1];
                uVar10 = puVar26[2];
                *puVar15 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                puVar22 = *(uint **)(unaff_r7 + 0x1c);
                uVar19 = puVar22[1];
                uVar10 = puVar22[2];
                *puVar26 = *puVar22;
                puVar26[1] = uVar19;
                puVar26[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar22 = *puVar15;
                puVar22[1] = uVar19;
                puVar22[2] = uVar10;
              }
            }
          }
          else {
            if (iVar21 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
            iVar21 = *(int *)(unaff_r7 + 0x28);
            bVar1 = *(byte *)(iVar21 + -0xc);
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              iVar21 = *(int *)(unaff_r7 + 0x28);
              bVar1 = bVar1 >> 1;
            }
            uVar19 = (uint)bVar1;
            if (bVar29) {
              iVar21 = iVar21 + -0xb;
            }
            else {
              uVar19 = *(uint *)(iVar21 + -8);
              iVar21 = *(int *)(iVar21 + -4);
            }
            uVar9 = uVar10;
            if (uVar19 <= uVar10) {
              uVar9 = uVar19;
            }
            iVar21 = FUN_0c130b48(iVar21,pbVar24,uVar9);
            if (iVar21 == 0) {
              if (uVar19 < uVar10) {
LAB_0c80e656:
                uVar19 = puVar26[1];
                uVar10 = puVar26[2];
                puVar22 = (uint *)(unaff_r7 + 0x3c);
                *puVar22 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                puVar15 = *(uint **)(unaff_r7 + 0x1c);
                uVar19 = puVar15[1];
                uVar10 = puVar15[2];
                *puVar26 = *puVar15;
                puVar26[1] = uVar19;
                puVar26[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar15 = *puVar22;
                puVar15[1] = uVar19;
                puVar15[2] = uVar10;
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar19 = unaff_r11[1];
                  pbVar5 = (byte *)unaff_r11[2];
                }
                else {
                  uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  pbVar5 = (byte *)((int)unaff_r11 + 1);
                }
                iVar21 = FUN_0c80b670(puVar26,pbVar5,uVar19);
                if (iVar21 < 0) {
                  uVar19 = unaff_r11[1];
                  uVar10 = unaff_r11[2];
                  *puVar22 = *unaff_r11;
                  *(uint *)(unaff_r7 + 0x40) = uVar19;
                  *(uint *)(unaff_r7 + 0x44) = uVar10;
                  uVar19 = puVar26[1];
                  uVar10 = puVar26[2];
                  *unaff_r11 = *puVar26;
                  unaff_r11[1] = uVar19;
                  unaff_r11[2] = uVar10;
                  uVar19 = *(uint *)(unaff_r7 + 0x40);
                  uVar10 = *(uint *)(unaff_r7 + 0x44);
                  *puVar26 = *puVar22;
                  puVar26[1] = uVar19;
                  puVar26[2] = uVar10;
                }
              }
            }
            else if (iVar21 < 0) goto LAB_0c80e656;
          }
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          bVar1 = (byte)unaff_r11[3];
          iVar21 = *(int *)(unaff_r7 + 0x28);
          puVar22 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
          puVar25 = (uint *)(iVar21 + -0x18);
          *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 0xd);
          }
          else {
            pbVar5 = (byte *)unaff_r11[5];
            *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
          }
          uVar19 = (uint)(byte)*puVar22;
          bVar29 = -1 < (int)(uVar19 << 0x1f);
          if (bVar29) {
            pbVar24 = (byte *)((int)puVar22 + 1);
          }
          else {
            uVar19 = puVar22[1];
            pbVar24 = (byte *)puVar22[2];
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar24;
          if (bVar29) {
            uVar19 = uVar19 >> 1;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar19 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar10 = uVar19;
          }
          *(uint *)(unaff_r7 + 0x10) = uVar19;
          iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar5,uVar10);
          uVar19 = *(uint *)(unaff_r7 + 0x10);
          if (iVar2 == 0) {
            if (*(uint *)(unaff_r7 + 0x2c) <= uVar19) goto LAB_0c80cbfe;
LAB_0c80e78e:
            iVar2 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
            puVar16 = unaff_r11 + 3;
            uVar19 = unaff_r11[4];
            uVar10 = unaff_r11[5];
            *puVar15 = *puVar16;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar10;
            if (iVar2 < 0) {
              uVar19 = *(uint *)(iVar21 + -0x14);
              uVar10 = *(uint *)(iVar21 + -0x10);
              *puVar16 = *puVar25;
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar10;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              *(undefined4 *)(iVar21 + -0x14) = uVar7;
              *(undefined4 *)(iVar21 + -0x10) = uVar12;
            }
            else {
              uVar19 = puVar22[1];
              uVar10 = puVar22[2];
              *puVar16 = *puVar22;
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              pbVar5 = *(byte **)(unaff_r7 + 0x44);
              iVar2 = *(int *)(unaff_r7 + 0x14);
              *puVar22 = *puVar15;
              puVar22[1] = uVar19;
              puVar22[2] = (uint)pbVar5;
              if (iVar2 == 0) {
                pbVar5 = (byte *)((int)puVar22 + 1);
              }
              iVar2 = FUN_0c80b670(puVar25,pbVar5,*(undefined4 *)(unaff_r7 + 0x2c));
              if (iVar2 < 0) {
                uVar19 = puVar22[1];
                uVar10 = puVar22[2];
                *puVar15 = *puVar22;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                uVar19 = *(uint *)(iVar21 + -0x14);
                uVar10 = *(uint *)(iVar21 + -0x10);
                *puVar22 = *puVar25;
                puVar22[1] = uVar19;
                puVar22[2] = uVar10;
                uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                *puVar25 = *puVar15;
                *(undefined4 *)(iVar21 + -0x14) = uVar7;
                *(undefined4 *)(iVar21 + -0x10) = uVar12;
              }
            }
          }
          else {
            if (iVar2 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
            iVar2 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
            if (iVar2 < 0) {
              uVar19 = puVar22[1];
              uVar10 = puVar22[2];
              *puVar15 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar19;
              *(uint *)(unaff_r7 + 0x44) = uVar10;
              uVar19 = *(uint *)(iVar21 + -0x14);
              uVar10 = *(uint *)(iVar21 + -0x10);
              *puVar22 = *puVar25;
              puVar22[1] = uVar19;
              puVar22[2] = uVar10;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              *(undefined4 *)(iVar21 + -0x14) = uVar7;
              *(undefined4 *)(iVar21 + -0x10) = uVar12;
              if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
                uVar19 = unaff_r11[4];
                pbVar5 = (byte *)unaff_r11[5];
              }
              else {
                uVar19 = (uint)(byte)((byte)unaff_r11[3] >> 1);
                pbVar5 = (byte *)((int)unaff_r11 + 0xd);
              }
              iVar21 = FUN_0c80b670(puVar22,pbVar5,uVar19);
              if (iVar21 < 0) {
                uVar19 = unaff_r11[4];
                uVar10 = unaff_r11[5];
                *puVar15 = unaff_r11[3];
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                uVar19 = puVar22[1];
                uVar10 = puVar22[2];
                unaff_r11[3] = *puVar22;
                unaff_r11[4] = uVar19;
                unaff_r11[5] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar22 = *puVar15;
                puVar22[1] = uVar19;
                puVar22[2] = uVar10;
              }
            }
          }
          bVar1 = (byte)unaff_r11[6];
          puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
          *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 0x19);
          }
          else {
            pbVar5 = (byte *)unaff_r11[8];
            *(uint *)(unaff_r7 + 0x20) = unaff_r11[7];
          }
          if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
            *(uint *)(unaff_r7 + 0x2c) = puVar25[1];
            *(uint *)(unaff_r7 + 0x18) = puVar25[2];
          }
          else {
            *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*puVar25 >> 1);
            *(byte **)(unaff_r7 + 0x18) = (byte *)((int)puVar25 + 1);
          }
          uVar19 = *(uint *)(unaff_r7 + 0x20);
          if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
            uVar19 = *(uint *)(unaff_r7 + 0x2c);
          }
          iVar21 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar5,uVar19);
          if (iVar21 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
            uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
            iVar21 = *(int *)(unaff_r7 + 0x28) + -0x24;
            *(int *)(unaff_r7 + 0x2c) = iVar21;
            iVar21 = FUN_0c80b670(iVar21,*(undefined4 *)(unaff_r7 + 0x18),uVar7);
            puVar28 = unaff_r11 + 6;
            puVar16 = *(uint **)(unaff_r7 + 0x2c);
            uVar19 = unaff_r11[7];
            uVar10 = unaff_r11[8];
            *puVar15 = *puVar28;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar10;
            if (iVar21 < 0) {
              uVar19 = puVar16[1];
              uVar10 = puVar16[2];
              *puVar28 = *puVar16;
              unaff_r11[7] = uVar19;
              unaff_r11[8] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              uVar10 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar15;
              puVar16[1] = uVar19;
              puVar16[2] = uVar10;
            }
            else {
              uVar19 = puVar25[1];
              uVar10 = puVar25[2];
              *puVar28 = *puVar25;
              unaff_r11[7] = uVar19;
              unaff_r11[8] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              pbVar5 = *(byte **)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              puVar25[1] = uVar19;
              puVar25[2] = (uint)pbVar5;
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                pbVar5 = (byte *)((int)puVar25 + 1);
              }
              *(uint **)(unaff_r7 + 0x2c) = puVar16;
              iVar21 = FUN_0c80b670(puVar16,pbVar5,*(undefined4 *)(unaff_r7 + 0x20));
              puVar16 = *(uint **)(unaff_r7 + 0x2c);
              if (iVar21 < 0) {
                uVar19 = puVar25[1];
                uVar10 = puVar25[2];
                *puVar15 = *puVar25;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                uVar19 = puVar16[1];
                uVar10 = puVar16[2];
                *puVar25 = *puVar16;
                puVar25[1] = uVar19;
                puVar25[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar16 = *puVar15;
                puVar16[1] = uVar19;
                puVar16[2] = uVar10;
              }
            }
          }
          else {
            if (iVar21 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
            iVar21 = *(int *)(unaff_r7 + 0x28);
            uVar19 = (uint)*(byte *)(iVar21 + -0x24);
            bVar29 = -1 < (int)(uVar19 << 0x1f);
            if (bVar29) {
              iVar21 = *(int *)(unaff_r7 + 0x28) + -0x23;
            }
            else {
              uVar19 = *(uint *)(iVar21 + -0x20);
              iVar21 = *(int *)(iVar21 + -0x1c);
            }
            if (bVar29) {
              uVar19 = uVar19 >> 1;
            }
            uVar10 = *(uint *)(unaff_r7 + 0x2c);
            if (uVar19 <= *(uint *)(unaff_r7 + 0x2c)) {
              uVar10 = uVar19;
            }
            *(uint *)(unaff_r7 + 0x20) = uVar19;
            iVar21 = FUN_0c130b48(iVar21,*(undefined4 *)(unaff_r7 + 0x18),uVar10);
            if (iVar21 == 0) {
              if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
                uVar19 = puVar25[1];
                uVar10 = puVar25[2];
                *puVar15 = *puVar25;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                iVar21 = *(int *)(unaff_r7 + 0x28);
                uVar19 = *(uint *)(iVar21 + -0x20);
                uVar10 = *(uint *)(iVar21 + -0x1c);
                *puVar25 = *(uint *)(iVar21 + -0x24);
                puVar25[1] = uVar19;
                puVar25[2] = uVar10;
                uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
                uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
                *(uint *)(iVar21 + -0x24) = *puVar15;
                *(undefined4 *)(iVar21 + -0x20) = uVar7;
                *(undefined4 *)(iVar21 + -0x1c) = uVar12;
                if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                  uVar19 = unaff_r11[7];
                  pbVar5 = (byte *)unaff_r11[8];
                }
                else {
                  uVar19 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                  pbVar5 = (byte *)((int)unaff_r11 + 0x19);
                }
                iVar21 = FUN_0c80b670(puVar25,pbVar5,uVar19);
                if (iVar21 < 0) {
                  uVar19 = unaff_r11[7];
                  uVar10 = unaff_r11[8];
                  *puVar15 = unaff_r11[6];
                  *(uint *)(unaff_r7 + 0x40) = uVar19;
                  *(uint *)(unaff_r7 + 0x44) = uVar10;
                  uVar19 = puVar25[1];
                  uVar10 = puVar25[2];
                  unaff_r11[6] = *puVar25;
                  unaff_r11[7] = uVar19;
                  unaff_r11[8] = uVar10;
                  uVar19 = *(uint *)(unaff_r7 + 0x40);
                  uVar10 = *(uint *)(unaff_r7 + 0x44);
                  *puVar25 = *puVar15;
                  puVar25[1] = uVar19;
                  puVar25[2] = uVar10;
                }
              }
            }
            else if (iVar21 < 0) goto LAB_0c80eb42;
          }
          bVar1 = (byte)*puVar22;
          *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
            pbVar5 = (byte *)((int)puVar22 + 1);
          }
          else {
            pbVar5 = (byte *)puVar22[2];
            *(uint *)(unaff_r7 + 0x2c) = puVar22[1];
          }
          uVar19 = (uint)(byte)*puVar26;
          bVar29 = -1 < (int)(uVar19 << 0x1f);
          if (bVar29) {
            pbVar24 = (byte *)((int)puVar26 + 1);
          }
          else {
            uVar19 = puVar26[1];
            pbVar24 = (byte *)puVar26[2];
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar24;
          if (bVar29) {
            uVar19 = uVar19 >> 1;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar19 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar10 = uVar19;
          }
          *(uint *)(unaff_r7 + 0x14) = uVar19;
          iVar21 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar5,uVar10);
          uVar19 = *(uint *)(unaff_r7 + 0x14);
          if (iVar21 == 0) {
            if (*(uint *)(unaff_r7 + 0x2c) <= uVar19) goto LAB_0c80ccde;
LAB_0c80ebe0:
            iVar21 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
            uVar19 = puVar22[1];
            uVar10 = puVar22[2];
            *puVar15 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar10;
            if (iVar21 < 0) {
              uVar19 = puVar25[1];
              uVar10 = puVar25[2];
              *puVar22 = *puVar25;
              puVar22[1] = uVar19;
              puVar22[2] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              uVar10 = *(uint *)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              puVar25[1] = uVar19;
              puVar25[2] = uVar10;
            }
            else {
              uVar19 = puVar26[1];
              uVar10 = puVar26[2];
              iVar21 = *(int *)(unaff_r7 + 0x18);
              *puVar22 = *puVar26;
              puVar22[1] = uVar19;
              puVar22[2] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              pbVar5 = *(byte **)(unaff_r7 + 0x44);
              *puVar26 = *puVar15;
              puVar26[1] = uVar19;
              puVar26[2] = (uint)pbVar5;
              if (iVar21 == 0) {
                pbVar5 = (byte *)((int)puVar26 + 1);
              }
              iVar21 = FUN_0c80b670(puVar25,pbVar5,*(undefined4 *)(unaff_r7 + 0x2c));
              if (iVar21 < 0) {
                uVar19 = puVar26[1];
                uVar10 = puVar26[2];
                *puVar15 = *puVar26;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                uVar19 = puVar25[1];
                uVar10 = puVar25[2];
                *puVar26 = *puVar25;
                puVar26[1] = uVar19;
                puVar26[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar25 = *puVar15;
                puVar25[1] = uVar19;
                puVar25[2] = uVar10;
              }
            }
          }
          else {
            if (iVar21 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
            iVar21 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
            if (iVar21 < 0) {
              uVar19 = puVar26[1];
              uVar10 = puVar26[2];
              *puVar15 = *puVar26;
              *(uint *)(unaff_r7 + 0x40) = uVar19;
              *(uint *)(unaff_r7 + 0x44) = uVar10;
              uVar19 = puVar25[1];
              uVar10 = puVar25[2];
              *puVar26 = *puVar25;
              puVar26[1] = uVar19;
              puVar26[2] = uVar10;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              uVar10 = *(uint *)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              puVar25[1] = uVar19;
              puVar25[2] = uVar10;
              if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
                uVar19 = puVar22[1];
                pbVar5 = (byte *)puVar22[2];
              }
              else {
                uVar19 = (uint)(byte)((byte)*puVar22 >> 1);
                pbVar5 = (byte *)((int)puVar22 + 1);
              }
              iVar21 = FUN_0c80b670(puVar26,pbVar5,uVar19);
              if (iVar21 < 0) {
                uVar19 = puVar22[1];
                uVar10 = puVar22[2];
                *puVar15 = *puVar22;
                *(uint *)(unaff_r7 + 0x40) = uVar19;
                *(uint *)(unaff_r7 + 0x44) = uVar10;
                uVar19 = puVar26[1];
                uVar10 = puVar26[2];
                *puVar22 = *puVar26;
                puVar22[1] = uVar19;
                puVar22[2] = uVar10;
                uVar19 = *(uint *)(unaff_r7 + 0x40);
                uVar10 = *(uint *)(unaff_r7 + 0x44);
                *puVar26 = *puVar15;
                puVar26[1] = uVar19;
                puVar26[2] = uVar10;
              }
            }
          }
          uVar19 = unaff_r11[1];
          uVar10 = unaff_r11[2];
          *puVar15 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          uVar19 = puVar26[1];
          uVar10 = puVar26[2];
          *unaff_r11 = *puVar26;
          unaff_r11[1] = uVar19;
          unaff_r11[2] = uVar10;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar10 = *(uint *)(unaff_r7 + 0x44);
          *puVar26 = *puVar15;
          puVar26[1] = uVar19;
          puVar26[2] = uVar10;
        }
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar19 = unaff_r11[1];
            pbVar5 = (byte *)unaff_r11[2];
          }
          else {
            uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar5 = (byte *)((int)unaff_r11 + 1);
          }
          if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
            uVar10 = unaff_r11[-2];
            pbVar24 = (byte *)unaff_r11[-1];
          }
          else {
            uVar10 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
            pbVar24 = (byte *)((int)unaff_r11 + -0xb);
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar21 = FUN_0c130b48(pbVar24,pbVar5,uVar9);
          if (iVar21 == 0) {
            if (uVar19 <= uVar10) goto LAB_0c80cd4a;
          }
          else if (-1 < iVar21) goto LAB_0c80cd4a;
        }
        pbVar5 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar5;
        uVar19 = unaff_r11[1];
        uVar10 = unaff_r11[2];
        *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
        *(uint *)(unaff_r7 + 0x34) = uVar19;
        *(uint *)(unaff_r7 + 0x38) = uVar10;
        bVar1 = *(byte *)(unaff_r7 + 0x30);
        bVar29 = (bVar1 & 1) == 0;
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        iVar21 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar21 = unaff_r7 + 0x31;
        }
        uVar19 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar21;
        if (bVar29) {
          uVar19 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar24 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
            uVar10 = *(uint *)(pbVar5 + 3);
            pbVar17 = *(byte **)(pbVar5 + 7);
          }
          else {
            uVar10 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar17 = pbVar5;
          }
          uVar9 = uVar19;
          if (uVar10 <= uVar19) {
            uVar9 = uVar10;
          }
          iVar21 = FUN_0c130b48(pbVar17,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar21 == 0) {
            if (uVar19 <= uVar10) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar21) goto LAB_0c80d4a4;
          pbVar5 = pbVar5 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar24;
        } while( true );
      }
      goto LAB_0c80e9f6;
    }
    param_2 = unaff_r9 + -0xc;
  }
  else {
    param_2 = unaff_r9 + -0xc;
    if (-1 < iVar4) goto LAB_0c80eaba;
  }
  goto LAB_0c80ea8a;
LAB_0c80ce52:
  if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar5 + 3);
    pbVar24 = *(byte **)(pbVar5 + 7);
  }
  else {
    uVar19 = (uint)(byte)((byte)puVar15[-3] >> 1);
    pbVar24 = pbVar5;
  }
  iVar4 = FUN_0c80b670(puVar15,pbVar24,uVar19);
  if (iVar4 < 0) {
    uVar7 = *(undefined4 *)(pbVar5 + 0xf);
    uVar12 = *(undefined4 *)(pbVar5 + 0x13);
    *puVar26 = *(uint *)(pbVar5 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    pbVar24 = (byte *)((int)puVar15 + -0x17);
    puVar22 = puVar15;
    while( true ) {
      puVar16 = puVar22 + -3;
      *(undefined4 *)(pbVar24 + 0x17) = *(undefined4 *)(pbVar24 + 0xb);
      *(undefined4 *)(pbVar24 + 0x1b) = *(undefined4 *)(pbVar24 + 0xf);
      *(undefined4 *)(pbVar24 + 0x1f) = *(undefined4 *)(pbVar24 + 0x13);
      puVar25 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar16 = 0;
      pbVar24[0xc] = 0;
      if (puVar25 == puVar16) break;
      if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
        iVar4 = FUN_0c80b670(puVar26,*(undefined4 *)(pbVar24 + 7),*(undefined4 *)(pbVar24 + 3));
      }
      else {
        iVar4 = FUN_0c80b670(puVar26,pbVar24,(byte)puVar22[-6] >> 1);
      }
      if (-1 < iVar4) break;
      pbVar24 = pbVar24 + -0xc;
      puVar22 = puVar16;
    }
    uVar19 = *(uint *)(unaff_r7 + 0x40);
    uVar10 = *(uint *)(unaff_r7 + 0x44);
    *puVar16 = *puVar26;
    puVar22[-2] = uVar19;
    puVar22[-1] = uVar10;
  }
  puVar15 = puVar15 + 3;
  pbVar5 = pbVar5 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar15) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar4 = (int)puVar26 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar4 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar4 * -0x55555555)) {
      iVar21 = iVar4 * 0x55555556 + 1;
      puVar15 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar21 * 0xc);
      iVar4 = iVar4 * 0x55555556 + 2;
      if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar15[3] << 0x1f) < 0) {
          uVar19 = puVar15[4];
          pbVar5 = (byte *)puVar15[5];
        }
        else {
          pbVar5 = (byte *)((int)puVar15 + 0xd);
          uVar19 = (uint)(byte)((byte)puVar15[3] >> 1);
        }
        iVar2 = FUN_0c80b670(puVar15,pbVar5,uVar19);
        if (iVar2 < 0) {
          puVar15 = puVar15 + 3;
          iVar21 = iVar4;
        }
      }
      if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
        uVar19 = puVar26[1];
        pbVar5 = (byte *)puVar26[2];
      }
      else {
        uVar19 = (uint)(byte)((byte)*puVar26 >> 1);
        pbVar5 = (byte *)((int)puVar26 + 1);
      }
      iVar4 = FUN_0c80b670(puVar15,pbVar5,uVar19);
      if (-1 < iVar4) {
        uVar19 = puVar26[1];
        uVar9 = puVar26[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar26;
        *(uint *)(unaff_r7 + 0x40) = uVar19;
        *(uint *)(unaff_r7 + 0x44) = uVar9;
        uVar19 = *(uint *)(unaff_r7 + 0x14);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        iVar4 = *(int *)(unaff_r7 + 0x44);
        *puVar26 = uVar19;
        puVar26[1] = uVar19;
        puVar26[2] = uVar19;
        *(uint **)(unaff_r7 + 0x20) = puVar26;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar19 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar19 = uVar9;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar19;
        iVar2 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar2 = iVar4;
        }
        *(int *)(unaff_r7 + 0xc) = iVar2;
LAB_0c80cfa2:
        do {
          puVar22 = puVar15;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar19 = puVar22[1];
          uVar9 = puVar22[2];
          *puVar26 = *puVar22;
          puVar26[1] = uVar19;
          puVar26[2] = uVar9;
          *(short *)puVar22 = (short)uVar7;
          if (*(int *)(unaff_r7 + 0x1c) < iVar21) break;
          iVar4 = iVar21 * 2 + 1;
          iVar21 = iVar21 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          puVar15 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          if (iVar21 < *(int *)(unaff_r7 + 0x24)) {
            bVar23 = (byte)puVar15[3];
            *(uint *)(unaff_r7 + 0x10) = bVar23 & 1;
            if ((bVar23 & 1) == 0) {
              uVar19 = (uint)(bVar23 >> 1);
              pbVar5 = (byte *)((int)puVar15 + 0xd);
            }
            else {
              uVar19 = puVar15[4];
              pbVar5 = (byte *)puVar15[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar24 = (byte *)((int)puVar15 + 1);
              uVar9 = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              uVar9 = puVar15[1];
              pbVar24 = (byte *)puVar15[2];
            }
            uVar8 = uVar19;
            if (uVar9 <= uVar19) {
              uVar8 = uVar9;
            }
            *(uint *)(unaff_r7 + 8) = uVar9;
            iVar2 = FUN_0c130b48(pbVar24,pbVar5,uVar8);
            if (iVar2 == 0) {
              if (uVar19 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar2) goto LAB_0c80d016;
            puVar15 = puVar15 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar19 = puVar15[1];
            pbVar5 = (byte *)puVar15[2];
          }
          else {
LAB_0c80d016:
            iVar21 = iVar4;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar5 = (byte *)((int)puVar15 + 1);
            uVar19 = (uint)(byte)((byte)*puVar15 >> 1);
          }
          uVar9 = *(uint *)(unaff_r7 + 0x18);
          if (uVar19 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar9 = uVar19;
          }
          iVar4 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0xc),uVar9);
          puVar26 = puVar22;
          if (iVar4 != 0) {
            if (iVar4 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar19);
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *(uint *)(unaff_r7 + 0x3c);
        puVar22[1] = uVar19;
        puVar22[2] = uVar9;
        puVar26 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar26 != *(uint **)(unaff_r7 + 0x2c);
    puVar26 = puVar26 + -3;
  } while (bVar29);
  pbVar24 = *(byte **)(unaff_r7 + 0x28);
  pbVar5 = *(byte **)(unaff_r7 + 0x2c);
  puVar18 = (undefined4 *)(unaff_r7 + 0x30);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar21 = 0;
    uVar7 = *(undefined4 *)pbVar5;
    uVar12 = *(undefined4 *)(pbVar5 + 4);
    uVar11 = *(undefined4 *)(pbVar5 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar18;
    *(byte **)(unaff_r7 + 0x28) = pbVar24;
    *puVar18 = uVar7;
    puVar18[1] = uVar12;
    puVar18[2] = uVar11;
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar10 >> 1;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    pbVar24 = pbVar5;
    do {
      iVar2 = iVar21 * 2 + 2;
      pbVar17 = pbVar24 + (iVar21 + 1) * 0xc;
      iVar21 = iVar21 * 2 + 1;
      if (iVar2 < iVar4) {
        bVar1 = *pbVar17;
        if ((int)((uint)pbVar17[0xc] << 0x1f) < 0) {
          uVar19 = *(uint *)(pbVar17 + 0x10);
          pbVar6 = *(byte **)(pbVar17 + 0x14);
        }
        else {
          uVar19 = (uint)(pbVar17[0xc] >> 1);
          pbVar6 = pbVar17 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar10 = (uint)bVar1;
        if (bVar29) {
          pbVar3 = pbVar17 + 1;
        }
        else {
          uVar10 = *(uint *)(pbVar17 + 4);
          pbVar3 = *(byte **)(pbVar17 + 8);
        }
        uVar9 = uVar19;
        if (uVar10 <= uVar19) {
          uVar9 = uVar10;
        }
        *(int *)(unaff_r7 + 0x20) = iVar2;
        iVar2 = FUN_0c130b48(pbVar3,pbVar6,uVar9);
        if (iVar2 == 0) {
          if (uVar10 < uVar19) {
LAB_0c80d2ca:
            pbVar17 = pbVar17 + 0xc;
            iVar21 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar2 < 0) goto LAB_0c80d2ca;
      }
      uVar7 = *(undefined4 *)(pbVar17 + 4);
      uVar12 = *(undefined4 *)(pbVar17 + 8);
      *(undefined4 *)pbVar24 = *(undefined4 *)pbVar17;
      *(undefined4 *)(pbVar24 + 4) = uVar7;
      *(undefined4 *)(pbVar24 + 8) = uVar12;
      pbVar17[0] = 0;
      pbVar17[1] = 0;
      pbVar24 = pbVar17;
    } while (iVar21 <= *(int *)(unaff_r7 + 0x2c));
    iVar21 = *(int *)(unaff_r7 + 0x28);
    pbVar24 = (byte *)(iVar21 + -0xc);
    puVar18 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar17 == pbVar24) {
      uVar7 = puVar18[1];
      uVar12 = puVar18[2];
      *(undefined4 *)pbVar24 = *puVar18;
      *(undefined4 *)(iVar21 + -8) = uVar7;
      *(undefined4 *)(iVar21 + -4) = uVar12;
    }
    else {
      uVar7 = *(undefined4 *)(iVar21 + -8);
      uVar12 = *(undefined4 *)(iVar21 + -4);
      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar24;
      *(undefined4 *)(pbVar17 + 4) = uVar7;
      *(undefined4 *)(pbVar17 + 8) = uVar12;
      uVar7 = puVar18[1];
      uVar12 = puVar18[2];
      *(undefined4 *)pbVar24 = *puVar18;
      *(undefined4 *)(iVar21 + -8) = uVar7;
      *(undefined4 *)(iVar21 + -4) = uVar12;
      if (0xc < (int)(pbVar17 + (0xc - (int)pbVar5))) {
        uVar19 = ((int)(pbVar17 + (0xc - (int)pbVar5)) >> 2) * -0x55555555 - 2;
        iVar21 = (int)uVar19 >> 1;
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar17 + 4);
          pbVar6 = *(byte **)(pbVar17 + 8);
        }
        else {
          uVar10 = (uint)(*pbVar17 >> 1);
          pbVar6 = pbVar17 + 1;
        }
        iVar2 = FUN_0c80b670(pbVar5 + ((uVar19 & 0xfffffffe) + iVar21) * 4,pbVar6,uVar10);
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(pbVar17 + 4);
          uVar12 = *(undefined4 *)(pbVar17 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar17;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          iVar2 = *(int *)(unaff_r7 + 0x44);
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          pbVar17[4] = 0;
          pbVar17[5] = 0;
          pbVar17[6] = 0;
          pbVar17[7] = 0;
          pbVar17[8] = 0;
          pbVar17[9] = 0;
          pbVar17[10] = 0;
          pbVar17[0xb] = 0;
          bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar10 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar10 = uVar9;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar10;
          iVar13 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar13 = iVar2;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar13;
          pbVar6 = pbVar5 + ((uVar19 & 0xfffffffe) + iVar21) * 4;
          do {
            pbVar3 = pbVar6;
            uVar7 = *(undefined4 *)(pbVar3 + 4);
            uVar12 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar17 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar17 + 4) = uVar7;
            *(undefined4 *)(pbVar17 + 8) = uVar12;
            iVar2 = iVar21 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar21 == 0) break;
            iVar13 = FUN_0c80b670(pbVar5 + ((iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar2 / 2) * 4
                                  ,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28)
                                 );
            iVar21 = iVar2 / 2;
            pbVar6 = pbVar5 + ((iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar2 / 2) * 4;
            pbVar17 = pbVar3;
          } while (iVar13 < 0);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar3 + 4) = uVar7;
          *(undefined4 *)(pbVar3 + 8) = uVar12;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    uVar10 = iVar4 - 3;
    iVar4 = iVar4 + -1;
  } while( true );
LAB_0c80cd4a:
  uVar19 = *unaff_r11;
  uVar10 = unaff_r11[1];
  uVar9 = unaff_r11[2];
  *unaff_r11 = 0;
  unaff_r11[1] = 0;
  unaff_r11[2] = 0;
  *(uint *)(unaff_r7 + 0x30) = uVar19;
  *(uint *)(unaff_r7 + 0x34) = uVar10;
  *(uint *)(unaff_r7 + 0x38) = uVar9;
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar21 = *(int *)(unaff_r7 + 0x28);
    uVar19 = *(uint *)(iVar21 + -8);
    iVar2 = *(int *)(iVar21 + -4);
  }
  else {
    iVar21 = *(int *)(unaff_r7 + 0x28);
    uVar19 = (uint)(bVar1 >> 1);
    iVar2 = iVar21 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar29 = (bVar1 & 1) == 0;
  if (bVar29) {
    iVar21 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  unaff_r8 = (uint)bVar1;
  if (!bVar29) {
    unaff_r8 = *(uint *)(unaff_r7 + 0x34);
    iVar21 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar21;
  uVar10 = uVar19;
  if (unaff_r8 <= uVar19) {
    uVar10 = unaff_r8;
  }
  iVar21 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar10);
  if (iVar21 == 0) {
    if (unaff_r8 < uVar19) {
LAB_0c80e94a:
      pbVar5 = (byte *)((int)unaff_r11 + 0xd);
      goto LAB_0c80e94e;
    }
  }
  else if (iVar21 < 0) goto LAB_0c80e94a;
  unaff_r10 = unaff_r11 + 3;
  if (*(uint **)(unaff_r7 + 0x28) <= unaff_r10) {
LAB_0c80e97c:
    if ((int)((uint)(byte)unaff_r10[-3] << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[-1],unaff_r10[-3] & 0xfffffffe);
    }
    goto LAB_0c80ce18;
  }
  goto LAB_0c80cdb2;
LAB_0c80e94e:
  unaff_r10 = (uint *)(pbVar5 + -1);
  if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar5 + 3);
    pbVar24 = *(byte **)(pbVar5 + 7);
  }
  else {
    uVar19 = (uint)(pbVar5[-1] >> 1);
    pbVar24 = pbVar5;
  }
  uVar10 = uVar19;
  if (unaff_r8 <= uVar19) {
    uVar10 = unaff_r8;
  }
  iVar21 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar24,uVar10);
  if (iVar21 == 0) {
    if (unaff_r8 < uVar19) goto LAB_0c80e9aa;
  }
  else if (iVar21 < 0) goto LAB_0c80e9aa;
  pbVar5 = pbVar5 + 0xc;
  goto LAB_0c80e94e;
LAB_0c80cdb2:
  do {
    pbVar5 = (byte *)((int)unaff_r10 + 1);
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar19 = unaff_r10[1];
      pbVar5 = (byte *)unaff_r10[2];
    }
    else {
      uVar19 = (uint)(byte)((byte)*unaff_r10 >> 1);
    }
    uVar10 = uVar19;
    if (unaff_r8 <= uVar19) {
      uVar10 = unaff_r8;
    }
    iVar21 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar5,uVar10);
    if (iVar21 == 0) {
      if (unaff_r8 < uVar19) goto LAB_0c80e9aa;
    }
    else if (iVar21 < 0) goto LAB_0c80e9aa;
    unaff_r10 = unaff_r10 + 3;
  } while (unaff_r10 < *(uint **)(unaff_r7 + 0x28));
  goto LAB_0c80cde2;
LAB_0c80e9aa:
  if (unaff_r10 < *(uint **)(unaff_r7 + 0x28)) {
    iVar21 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar21 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar21 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar19 = *(uint *)(iVar21 + 3);
          iVar2 = *(int *)(iVar21 + 7);
        }
        else {
          uVar19 = (uint)(*(byte *)(iVar21 + -1) >> 1);
          iVar2 = iVar21;
        }
        uVar10 = uVar19;
        if (unaff_r8 <= uVar19) {
          uVar10 = unaff_r8;
        }
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar10);
        if (iVar2 != 0) break;
        if (uVar19 <= unaff_r8) goto LAB_0c80e9e2;
        iVar21 = iVar21 + -0xc;
      }
      iVar21 = iVar21 + -0xc;
    } while (iVar2 < 0);
LAB_0c80e9e2:
    unaff_r5 = *(uint **)(unaff_r7 + 0x20);
    if (unaff_r10 < unaff_r5) goto code_r0x0c80e9ea;
  }
LAB_0c80cde2:
  *(uint **)(unaff_r7 + 0x20) = unaff_r10 + -3;
  puVar26 = unaff_r10 + -3;
  puVar15 = unaff_r11;
  goto LAB_0c80cde8;
code_r0x0c80e9ea:
  puVar26 = (uint *)(unaff_r7 + 0x3c);
  *(int *)(unaff_r7 + 0x18) = iVar4;
LAB_0c80e9f6:
  uVar19 = unaff_r10[1];
  uVar10 = unaff_r10[2];
  *puVar26 = *unaff_r10;
  puVar26[1] = uVar19;
  puVar26[2] = uVar10;
  uVar19 = unaff_r5[1];
  uVar10 = unaff_r5[2];
  *unaff_r10 = *unaff_r5;
  unaff_r10[1] = uVar19;
  unaff_r10[2] = uVar10;
  uVar19 = puVar26[1];
  uVar10 = puVar26[2];
  *unaff_r5 = *puVar26;
  unaff_r5[1] = uVar19;
  unaff_r5[2] = uVar10;
  *(uint **)(unaff_r7 + 0x20) = unaff_r10;
  puVar15 = unaff_r10;
  do {
    unaff_r10 = puVar15 + 3;
    bVar1 = (byte)*unaff_r10;
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar10 = (uint)bVar1;
    uVar19 = *(int *)(unaff_r7 + 0x20) + 0xd;
    if (!bVar29) {
      uVar10 = puVar15[4];
      uVar19 = puVar15[5];
    }
    uVar9 = uVar10;
    if (unaff_r8 <= uVar10) {
      uVar9 = unaff_r8;
    }
    iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar19,uVar9);
    if (iVar4 == 0) {
      if (unaff_r8 < uVar10) goto LAB_0c80ea80;
    }
    else if (iVar4 < 0) goto LAB_0c80ea80;
    *(uint **)(unaff_r7 + 0x20) = unaff_r10;
    puVar15 = unaff_r10;
  } while( true );
LAB_0c80d4a4:
  pbVar5 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar17 = pbVar5 + -0xb;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    do {
      if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
        uVar10 = *(uint *)(pbVar17 + 3);
        pbVar5 = *(byte **)(pbVar17 + 7);
      }
      else {
        uVar10 = (uint)(pbVar17[-1] >> 1);
        pbVar5 = pbVar17;
      }
      uVar9 = uVar19;
      if (uVar10 <= uVar19) {
        uVar9 = uVar10;
      }
      iVar4 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      pbVar5 = pbVar17 + -1;
      if (iVar4 == 0) {
        if (uVar10 < uVar19) goto LAB_0c80e358;
      }
      else if (iVar4 < 0) goto LAB_0c80e358;
      pbVar17 = pbVar17 + -0xc;
    } while( true );
  }
  if (pbVar24 < pbVar5) {
    pbVar17 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar5 = pbVar17 + -0xc;
      if ((int)((uint)*pbVar5 << 0x1f) < 0) {
        uVar10 = *(uint *)(pbVar17 + -8);
        pbVar17 = *(byte **)(pbVar17 + -4);
      }
      else {
        uVar10 = (uint)(pbVar17[-0xc] >> 1);
        pbVar17 = pbVar17 + -0xb;
      }
      uVar9 = uVar19;
      if (uVar10 <= uVar19) {
        uVar9 = uVar10;
      }
      iVar21 = FUN_0c130b48(pbVar17,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar21 == 0) {
        if (uVar10 < uVar19) {
LAB_0c80d6d6:
          if (pbVar24 < pbVar5) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar24;
          goto LAB_0c80d556;
        }
      }
      else if (iVar21 < 0) goto LAB_0c80d6d6;
      pbVar17 = pbVar5;
    } while (pbVar24 < pbVar5);
    *(byte **)(unaff_r7 + 0x2c) = pbVar24;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar18 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar7 = *puVar18;
  uVar12 = puVar18[1];
  iVar21 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar21 + -4) = puVar18[2];
  *(undefined4 *)(iVar21 + -8) = uVar12;
  *(undefined4 *)(iVar21 + -0xc) = uVar7;
  if (pbVar5 <= pbVar24) {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
    iVar21 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar21 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar21 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
      return;
    }
LAB_0c80dfa2:
    pbVar5 = *(byte **)(unaff_r7 + 0x2c);
    pbVar24 = pbVar5 + 0xc;
    bVar1 = *pbVar5;
    pbVar17 = pbVar5 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar21 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar21 = *(int *)(pbVar5 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar5 + 4);
    }
    iVar2 = FUN_0c80b670(pbVar24,iVar21,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar13 + 0xc);
    if (iVar2 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar19 = (uint)(bVar1 >> 1);
        iVar21 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar21 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar21 = FUN_0c80b670(pbVar17,iVar21,uVar19);
      puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar14 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar7 = puVar18[1];
      uVar12 = puVar18[2];
      *puVar14 = *puVar18;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
      if (iVar21 < 0) {
        uVar7 = *(undefined4 *)(pbVar5 + 0x1c);
        uVar12 = *(undefined4 *)(pbVar5 + 0x20);
        *puVar18 = *(undefined4 *)pbVar17;
        puVar18[1] = uVar7;
        puVar18[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar17 = *puVar14;
        *(undefined4 *)(pbVar5 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar5 + 0x20) = uVar12;
      }
      else {
        uVar7 = *(undefined4 *)(pbVar5 + 0x10);
        uVar12 = *(undefined4 *)(pbVar5 + 0x14);
        *puVar18 = *(undefined4 *)pbVar24;
        puVar18[1] = uVar7;
        puVar18[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar24 = *puVar14;
        *(undefined4 *)(pbVar5 + 0x10) = uVar7;
        *(undefined4 *)(pbVar5 + 0x14) = uVar12;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar21 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar21 = puVar18[5];
        }
        iVar21 = FUN_0c80b670(pbVar17,iVar21,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar21 < 0) {
          uVar7 = *(undefined4 *)(pbVar5 + 0x10);
          uVar12 = *(undefined4 *)(pbVar5 + 0x14);
          *puVar14 = *(undefined4 *)pbVar24;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar17;
          *(undefined4 *)(pbVar5 + 0x10) = *(undefined4 *)(pbVar5 + 0x1c);
          *(undefined4 *)(pbVar5 + 0x14) = *(undefined4 *)(pbVar5 + 0x20);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar17 = *puVar14;
          *(undefined4 *)(pbVar5 + 0x1c) = uVar7;
          *(undefined4 *)(pbVar5 + 0x20) = uVar12;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar19 = (uint)(bVar1 >> 1);
        iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar19 = *(uint *)(iVar13 + 0x10);
        iVar2 = *(int *)(iVar13 + 0x14);
      }
      iVar2 = FUN_0c80b670(pbVar17,iVar2,uVar19);
      if (iVar2 < 0) {
        puVar18 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar7 = *(undefined4 *)(pbVar5 + 0x10);
        uVar12 = *(undefined4 *)(pbVar5 + 0x14);
        *puVar18 = *(undefined4 *)pbVar24;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar17;
        *(undefined4 *)(pbVar5 + 0x10) = *(undefined4 *)(pbVar5 + 0x1c);
        *(undefined4 *)(pbVar5 + 0x14) = *(undefined4 *)(pbVar5 + 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar17 = *puVar18;
        *(undefined4 *)(pbVar5 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar5 + 0x20) = uVar12;
        iVar21 = FUN_0c80b670(pbVar24,iVar21,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar21 < 0) {
          puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar7 = puVar14[1];
          uVar12 = puVar14[2];
          *puVar18 = *puVar14;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          uVar7 = *(undefined4 *)(pbVar5 + 0x10);
          uVar12 = *(undefined4 *)(pbVar5 + 0x14);
          *puVar14 = *(undefined4 *)pbVar24;
          puVar14[1] = uVar7;
          puVar14[2] = uVar12;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar24 = *puVar18;
          *(undefined4 *)(pbVar5 + 0x10) = uVar7;
          *(undefined4 *)(pbVar5 + 0x14) = uVar12;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar21 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar5 = (byte *)(iVar21 + -1);
        if ((int)((uint)*(byte *)(iVar21 + -0xd) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar21 + -5);
          uVar19 = *(uint *)(iVar21 + -9);
        }
        else {
          iVar2 = iVar21 + -0xc;
          uVar19 = (uint)(*(byte *)(iVar21 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar21 + -1) << 0x1f) < 0) {
          uVar10 = *(uint *)(iVar21 + 3);
          iVar13 = *(int *)(iVar21 + 7);
        }
        else {
          uVar10 = (uint)(*pbVar5 >> 1);
          iVar13 = iVar21;
        }
        uVar9 = uVar19;
        if (uVar10 <= uVar19) {
          uVar9 = uVar10;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar19;
        iVar2 = FUN_0c130b48(iVar13,iVar2,uVar9);
        if (iVar2 == 0) {
          if (uVar10 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar7 = *(undefined4 *)(iVar21 + 3);
            uVar12 = *(undefined4 *)(iVar21 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar5;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar5[0] = 0;
            pbVar5[1] = 0;
            pbVar5[2] = 0;
            pbVar5[3] = 0;
            *(undefined4 *)(iVar21 + 3) = 0;
            bVar29 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar21 + 7) = 0;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            iVar2 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            *(int *)(unaff_r7 + 0x14) = iVar2;
            pbVar24 = (byte *)(iVar21 + -0xd);
            while( true ) {
              pbVar17 = pbVar24;
              uVar7 = *(undefined4 *)(pbVar17 + 4);
              uVar12 = *(undefined4 *)(pbVar17 + 8);
              *(undefined4 *)pbVar5 = *(undefined4 *)pbVar17;
              *(undefined4 *)(pbVar5 + 4) = uVar7;
              *(undefined4 *)(pbVar5 + 8) = uVar12;
              *pbVar17 = 0;
              pbVar17[1] = 0;
              if (pbVar17 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar17[-0xc];
              pbVar5 = pbVar17 + -0xb;
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar10 = (uint)bVar1;
              if (!bVar29) {
                uVar10 = *(uint *)(pbVar17 + -8);
                pbVar5 = *(byte **)(pbVar17 + -4);
              }
              uVar9 = uVar10;
              if (uVar19 <= uVar10) {
                uVar9 = uVar19;
              }
              iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar5,uVar9);
              if (iVar2 == 0) {
                if (uVar10 <= uVar19) break;
              }
              else if (-1 < iVar2) break;
              pbVar24 = pbVar17 + -0xc;
              pbVar5 = pbVar17;
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar13 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar17 + 4) = uVar7;
            *(undefined4 *)(pbVar17 + 8) = uVar12;
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            if (iVar2 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar13 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80e1e0;
        iVar2 = iVar21 + 0xb;
        iVar21 = iVar21 + 0xc;
      } while (*(int *)(unaff_r7 + 0x28) != iVar2);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      return;
    }
    goto LAB_0c80c274;
  }
LAB_0c80d6bc:
  FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),iVar4,*(undefined4 *)(unaff_r7 + 0x24));
  unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c80c274;
LAB_0c80e358:
  iVar4 = *(int *)(unaff_r7 + 0x10);
  if (pbVar24 < pbVar5) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar5;
    *(byte **)(unaff_r7 + 0x10) = pbVar24;
    *(int *)(unaff_r7 + 8) = iVar4;
    puVar18 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar7 = *(undefined4 *)(pbVar24 + 4);
    uVar12 = *(undefined4 *)(pbVar24 + 8);
    *puVar18 = *(undefined4 *)pbVar24;
    puVar18[1] = uVar7;
    puVar18[2] = uVar12;
    uVar7 = *(undefined4 *)(pbVar5 + 4);
    uVar12 = *(undefined4 *)(pbVar5 + 8);
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar5;
    *(undefined4 *)(pbVar24 + 4) = uVar7;
    *(undefined4 *)(pbVar24 + 8) = uVar12;
    uVar7 = puVar18[1];
    uVar12 = puVar18[2];
    *(undefined4 *)pbVar5 = *puVar18;
    *(undefined4 *)(pbVar5 + 4) = uVar7;
    *(undefined4 *)(pbVar5 + 8) = uVar12;
    *(byte **)(unaff_r7 + 0x18) = pbVar24;
    pbVar17 = pbVar24;
    do {
      pbVar24 = pbVar17 + 0xc;
      bVar1 = *pbVar24;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar10 = (uint)bVar1;
      iVar4 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar10 = *(uint *)(pbVar17 + 0x10);
        iVar4 = *(int *)(pbVar17 + 0x14);
      }
      uVar9 = uVar19;
      if (uVar10 <= uVar19) {
        uVar9 = uVar10;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar4 == 0) {
        if (uVar19 <= uVar10) goto LAB_0c80d742;
      }
      else if (-1 < iVar4) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar24;
      pbVar17 = pbVar24;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar21 = *(int *)(unaff_r7 + 0x2c);
  uVar19 = *(uint *)(iVar21 + -8);
  uVar10 = *(uint *)(iVar21 + -4);
  *unaff_r11 = *(uint *)(iVar21 + -0xc);
  unaff_r11[1] = uVar19;
  unaff_r11[2] = uVar10;
  puVar26 = *(uint **)(unaff_r7 + 0x14);
  uVar19 = puVar26[1];
  uVar10 = puVar26[2];
  *(uint *)(iVar21 + -0xc) = *puVar26;
  *(uint *)(iVar21 + -8) = uVar19;
  *(uint *)(iVar21 + -4) = uVar10;
  if (pbVar5 <= pbVar24) {
    iVar21 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar21 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar21 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar26 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    puVar15 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar19 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar19 = unaff_r11[1];
    }
    iVar21 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x14),uVar19);
    bVar1 = (byte)unaff_r11[3];
    if (iVar21 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar10 = *(uint *)(unaff_r7 + 0x20);
        uVar9 = (uint)(bVar1 >> 1);
      }
      else {
        uVar9 = unaff_r11[4];
        uVar10 = unaff_r11[5];
      }
      iVar21 = FUN_0c80b670(puVar15,uVar10,uVar9);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar10 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      *puVar22 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar10;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      if (iVar21 < 0) {
        *unaff_r11 = *puVar15;
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar15 = *puVar22;
        unaff_r11[7] = uVar19;
        unaff_r11[8] = uVar10;
      }
      else {
        iVar21 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar26;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar26 = *puVar22;
        unaff_r11[4] = uVar10;
        unaff_r11[5] = uVar9;
        if (iVar21 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar21 = FUN_0c80b670(puVar15,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
        if (iVar21 < 0) {
          uVar19 = unaff_r11[4];
          uVar10 = unaff_r11[5];
          *puVar22 = *puVar26;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          *puVar26 = *puVar15;
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar10 = *(uint *)(unaff_r7 + 0x44);
          *puVar15 = *puVar22;
          unaff_r11[7] = uVar19;
          unaff_r11[8] = uVar10;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
      }
      else {
        uVar10 = unaff_r11[4];
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar21 = FUN_0c80b670(puVar15,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
      if (iVar21 < 0) {
        puVar22 = (uint *)(unaff_r7 + 0x3c);
        uVar10 = unaff_r11[4];
        uVar9 = unaff_r11[5];
        *puVar22 = *puVar26;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar9;
        *puVar26 = *puVar15;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar15 = *puVar22;
        unaff_r11[7] = uVar10;
        unaff_r11[8] = uVar9;
        iVar21 = FUN_0c80b670(puVar26,*(undefined4 *)(unaff_r7 + 0x14),uVar19);
        if (iVar21 < 0) {
          uVar19 = unaff_r11[1];
          uVar10 = unaff_r11[2];
          *puVar22 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          *unaff_r11 = *puVar26;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar10 = *(uint *)(unaff_r7 + 0x44);
          *puVar26 = *puVar22;
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar10;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
      pbVar5 = (byte *)((int)unaff_r11 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar26 = (uint *)(pbVar5 + -1);
        if ((int)((uint)pbVar5[-0xd] << 0x1f) < 0) {
          pbVar24 = *(byte **)(pbVar5 + -5);
          uVar19 = *(uint *)(pbVar5 + -9);
        }
        else {
          pbVar24 = pbVar5 + -0xc;
          uVar19 = (uint)(pbVar5[-0xd] >> 1);
        }
        if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar5 + 3);
          pbVar17 = *(byte **)(pbVar5 + 7);
        }
        else {
          uVar10 = (uint)(byte)((byte)*puVar26 >> 1);
          pbVar17 = pbVar5;
        }
        uVar9 = uVar19;
        if (uVar10 <= uVar19) {
          uVar9 = uVar10;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar19;
        iVar21 = FUN_0c130b48(pbVar17,pbVar24,uVar9);
        if (iVar21 == 0) {
          if (uVar10 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar7 = *(undefined4 *)(pbVar5 + 3);
            uVar12 = *(undefined4 *)(pbVar5 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar26;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar26 = 0;
            pbVar5[3] = 0;
            pbVar5[4] = 0;
            pbVar5[5] = 0;
            pbVar5[6] = 0;
            bVar29 = (bVar1 & 1) == 0;
            pbVar5[7] = 0;
            pbVar5[8] = 0;
            pbVar5[9] = 0;
            pbVar5[10] = 0;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            iVar21 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar21 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar26;
            *(int *)(unaff_r7 + 0x14) = iVar21;
            puVar15 = (uint *)(pbVar5 + -0xd);
            while( true ) {
              puVar22 = puVar15;
              uVar10 = puVar22[1];
              uVar9 = puVar22[2];
              *puVar26 = *puVar22;
              puVar26[1] = uVar10;
              puVar26[2] = uVar9;
              *(byte *)puVar22 = 0;
              *(byte *)((int)puVar22 + 1) = 0;
              if (unaff_r11 == puVar22) break;
              bVar1 = (byte)puVar22[-3];
              pbVar24 = (byte *)((int)puVar22 + -0xb);
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar10 = (uint)bVar1;
              if (!bVar29) {
                uVar10 = puVar22[-2];
                pbVar24 = (byte *)puVar22[-1];
              }
              uVar9 = uVar10;
              if (uVar19 <= uVar10) {
                uVar9 = uVar19;
              }
              iVar21 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar24,uVar9);
              if (iVar21 == 0) {
                if (uVar10 <= uVar19) break;
              }
              else if (-1 < iVar21) break;
              puVar15 = puVar22 + -3;
              puVar26 = puVar22;
            }
            iVar21 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar10 = *(uint *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *puVar22 = *(uint *)(unaff_r7 + 0x3c);
            puVar22[1] = uVar19;
            puVar22[2] = uVar10;
            *(int *)(unaff_r7 + 0x20) = iVar21;
            if (iVar21 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar2 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar21 < 0) goto LAB_0c80e89e;
        pbVar24 = pbVar5 + 0xb;
        pbVar5 = pbVar5 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar24);
    }
    iVar21 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar21 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar21 * -0x55555554 + 0xc80d848))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar17 = pbVar5 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar18;
  do {
    if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
      uVar10 = *(uint *)(pbVar17 + 3);
      pbVar5 = *(byte **)(pbVar17 + 7);
    }
    else {
      uVar10 = (uint)(pbVar17[-1] >> 1);
      pbVar5 = pbVar17;
    }
    uVar9 = uVar19;
    if (uVar10 <= uVar19) {
      uVar9 = uVar10;
    }
    iVar4 = FUN_0c130b48(pbVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
    pbVar5 = pbVar17 + -1;
    if (iVar4 == 0) {
      if (uVar10 < uVar19) break;
    }
    else if (iVar4 < 0) break;
    pbVar17 = pbVar17 + -0xc;
  } while( true );
  puVar18 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar5 <= pbVar24) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar5 = *(byte **)(unaff_r7 + 0xc);
  iVar4 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
  pbVar24 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar26;
  param_2 = (byte *)((int)unaff_r5 + -0xb);
LAB_0c80ea8a:
  unaff_r5 = (uint *)(param_2 + -1);
  unaff_r9 = param_2;
  if ((int)((uint)param_2[-1] << 0x1f) < 0) goto code_r0x0c80ea98;
  uVar19 = (uint)(param_2[-1] >> 1);
  goto LAB_0c80eaa0;
code_r0x0c80ea98:
  param_2 = *(byte **)(param_2 + 7);
  goto code_r0x0c80ea9c;
}


