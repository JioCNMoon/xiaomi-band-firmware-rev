// FUN_0c80e150 @ 0xc80e150  (thumb)

void FUN_0c80e150(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  uint *puVar21;
  int unaff_r6;
  int unaff_r7;
  uint *puVar22;
  byte *unaff_r8;
  byte bVar23;
  byte *pbVar24;
  uint *puVar25;
  uint uVar26;
  byte *unaff_r9;
  int unaff_r10;
  byte bVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
LAB_0c80e0e6:
  iVar4 = FUN_0c80b670(unaff_r9,param_2,param_3);
  puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
  puVar18 = (undefined4 *)(unaff_r7 + 0x3c);
  uVar7 = puVar14[1];
  uVar11 = puVar14[2];
  *puVar18 = *puVar14;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
  if (iVar4 < 0) {
    uVar7 = *(undefined4 *)(unaff_r9 + 4);
    uVar11 = *(undefined4 *)(unaff_r9 + 8);
    *puVar14 = *(undefined4 *)unaff_r9;
    puVar14[1] = uVar7;
    puVar14[2] = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)unaff_r9 = *puVar18;
    *(undefined4 *)(unaff_r9 + 4) = uVar7;
    *(undefined4 *)(unaff_r9 + 8) = uVar11;
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r8 + 4);
    uVar11 = *(undefined4 *)(unaff_r8 + 8);
    *puVar14 = *(undefined4 *)unaff_r8;
    puVar14[1] = uVar7;
    puVar14[2] = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)unaff_r8 = *puVar18;
    *(undefined4 *)(unaff_r8 + 4) = uVar7;
    *(undefined4 *)(unaff_r8 + 8) = uVar11;
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      iVar4 = puVar14[5];
    }
    iVar4 = FUN_0c80b670(unaff_r9,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar4 < 0) {
      uVar7 = *(undefined4 *)(unaff_r8 + 4);
      uVar11 = *(undefined4 *)(unaff_r8 + 8);
      *puVar18 = *(undefined4 *)unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      uVar7 = *(undefined4 *)(unaff_r9 + 4);
      uVar11 = *(undefined4 *)(unaff_r9 + 8);
      *(undefined4 *)unaff_r8 = *(undefined4 *)unaff_r9;
      *(undefined4 *)(unaff_r8 + 4) = uVar7;
      *(undefined4 *)(unaff_r8 + 8) = uVar11;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)unaff_r9 = *puVar18;
      *(undefined4 *)(unaff_r9 + 4) = uVar7;
      *(undefined4 *)(unaff_r9 + 8) = uVar11;
    }
  }
LAB_0c80dfea:
  if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 0x25;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      pbVar20 = (byte *)(iVar4 + -1);
      if ((int)((uint)*(byte *)(iVar4 + -0xd) << 0x1f) < 0) {
        iVar6 = *(int *)(iVar4 + -5);
        uVar13 = *(uint *)(iVar4 + -9);
      }
      else {
        iVar6 = iVar4 + -0xc;
        uVar13 = (uint)(*(byte *)(iVar4 + -0xd) >> 1);
      }
      if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
        uVar26 = *(uint *)(iVar4 + 3);
        iVar12 = *(int *)(iVar4 + 7);
      }
      else {
        uVar26 = (uint)(*pbVar20 >> 1);
        iVar12 = iVar4;
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar13;
      iVar6 = FUN_0c130b48(iVar12,iVar6,uVar9);
      if (iVar6 == 0) {
        if (uVar26 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
          uVar7 = *(undefined4 *)(iVar4 + 3);
          uVar11 = *(undefined4 *)(iVar4 + 7);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar20;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
          bVar1 = *(byte *)(unaff_r7 + 0x3c);
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          *(undefined4 *)(iVar4 + 3) = 0;
          bVar29 = (bVar1 & 1) == 0;
          *(undefined4 *)(iVar4 + 7) = 0;
          uVar13 = *(uint *)(unaff_r7 + 0x40);
          if (bVar29) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          iVar6 = unaff_r7 + 0x3d;
          if (!bVar29) {
            iVar6 = *(int *)(unaff_r7 + 0x44);
          }
          *(byte **)(unaff_r7 + 0x10) = pbVar20;
          *(int *)(unaff_r7 + 0x14) = iVar6;
          pbVar24 = (byte *)(iVar4 + -0xd);
          while( true ) {
            pbVar17 = pbVar24;
            uVar7 = *(undefined4 *)(pbVar17 + 4);
            uVar11 = *(undefined4 *)(pbVar17 + 8);
            *(undefined4 *)pbVar20 = *(undefined4 *)pbVar17;
            *(undefined4 *)(pbVar20 + 4) = uVar7;
            *(undefined4 *)(pbVar20 + 8) = uVar11;
            *pbVar17 = 0;
            pbVar17[1] = 0;
            if (pbVar17 == *(byte **)(unaff_r7 + 0x2c)) break;
            bVar1 = pbVar17[-0xc];
            pbVar20 = pbVar17 + -0xb;
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              bVar1 = bVar1 >> 1;
            }
            uVar26 = (uint)bVar1;
            if (!bVar29) {
              uVar26 = *(uint *)(pbVar17 + -8);
              pbVar20 = *(byte **)(pbVar17 + -4);
            }
            uVar9 = uVar26;
            if (uVar13 <= uVar26) {
              uVar9 = uVar13;
            }
            iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar20,uVar9);
            if (iVar6 == 0) {
              if (uVar26 <= uVar13) break;
            }
            else if (-1 < iVar6) break;
            pbVar24 = pbVar17 + -0xc;
            pbVar20 = pbVar17;
          }
          iVar6 = *(int *)(unaff_r7 + 0x1c) + 1;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          iVar12 = *(int *)(unaff_r7 + 0x10);
          *(undefined4 *)pbVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar17 + 4) = uVar7;
          *(undefined4 *)(pbVar17 + 8) = uVar11;
          *(int *)(unaff_r7 + 0x1c) = iVar6;
          if (iVar6 == 8) {
            if (*(int *)(unaff_r7 + 0x28) != iVar12 + 0xc) {
              if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
              unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
              goto LAB_0c80c274;
            }
            break;
          }
        }
      }
      else if (iVar6 < 0) goto LAB_0c80e1e0;
      iVar6 = iVar4 + 0xb;
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(unaff_r7 + 0x28) != iVar6);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    return;
  }
LAB_0c80c274:
  pbVar20 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar13 = unaff_r6 * ((int)pbVar20 >> 2);
  switch(uVar13) {
  case 0:
  case 1:
    return;
  case 2:
    uVar13 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar13 << 0x1f) < 0;
    if (!bVar29) {
      pbVar20 = (byte *)((int)unaff_r11 + 1);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar13 = unaff_r11[1];
      pbVar20 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar13 = uVar13 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar4,pbVar20,uVar9);
    if (iVar4 == 0) {
      if (uVar13 <= uVar26) {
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
      uVar13 = (uint)(bVar1 >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar13 = unaff_r11[1];
      pbVar20 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar26 = unaff_r11[4];
      pbVar24 = (byte *)unaff_r11[5];
    }
    else {
      uVar26 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar24 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar24,pbVar20,uVar9);
    if (iVar4 == 0) {
      if (uVar26 < uVar13) {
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
        if (uVar26 <= uVar9) {
          uVar8 = uVar26;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar24,uVar8);
        if (iVar4 == 0) {
          if (uVar26 <= uVar9) {
LAB_0c80c8e6:
            puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar7 = puVar14[1];
            uVar11 = puVar14[2];
            *puVar19 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
            puVar18 = puVar14 + 3;
            *puVar14 = *puVar18;
            puVar14[1] = puVar14[4];
            puVar14[2] = puVar14[5];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar18 = *puVar19;
            puVar14[4] = uVar7;
            puVar14[5] = uVar11;
            if ((bVar1 & 1) == 0) {
              iVar4 = (int)puVar14 + 0xd;
            }
            else {
              iVar4 = puVar14[5];
            }
            iVar6 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
              uVar26 = *(uint *)(iVar6 + -8);
              iVar6 = *(int *)(iVar6 + -4);
            }
            else {
              uVar26 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
              iVar6 = iVar6 + -0xb;
            }
            uVar9 = uVar13;
            if (uVar26 <= uVar13) {
              uVar9 = uVar26;
            }
            iVar4 = FUN_0c130b48(iVar6,iVar4,uVar9);
            if (iVar4 == 0) {
              if (uVar13 <= uVar26) {
                return;
              }
            }
            else if (-1 < iVar4) {
              return;
            }
            uVar7 = puVar14[4];
            uVar11 = puVar14[5];
            *puVar19 = *puVar18;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
            iVar4 = *(int *)(unaff_r7 + 0x28);
            uVar7 = *(undefined4 *)(iVar4 + -8);
            uVar11 = *(undefined4 *)(iVar4 + -4);
            *puVar18 = *(undefined4 *)(iVar4 + -0xc);
            puVar14[4] = uVar7;
            puVar14[5] = uVar11;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar4 + -0xc) = *puVar19;
            *(undefined4 *)(iVar4 + -8) = uVar7;
            *(undefined4 *)(iVar4 + -4) = uVar11;
            return;
          }
        }
        else if (-1 < iVar4) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar14[1];
        uVar11 = puVar14[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(iVar4 + -8);
        uVar11 = *(undefined4 *)(iVar4 + -4);
        *puVar14 = *(undefined4 *)(iVar4 + -0xc);
        puVar14[1] = uVar7;
        puVar14[2] = uVar11;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar4 + -8) = uVar7;
        *(undefined4 *)(iVar4 + -4) = uVar11;
        return;
      }
    }
    else if (iVar4 < 0) goto LAB_0c80c8b8;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar4,pbVar24,uVar9);
    if (iVar4 == 0) {
      if (uVar26 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    pbVar20 = *(byte **)(unaff_r7 + 0x2c);
    puVar21 = (uint *)(pbVar20 + 0xc);
    uVar7 = *(undefined4 *)(pbVar20 + 0x10);
    uVar11 = *(undefined4 *)(pbVar20 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar21;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar11 = *(undefined4 *)(iVar4 + -4);
    *puVar21 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar20 + 0x10) = uVar7;
    *(undefined4 *)(pbVar20 + 0x14) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar4 + -8) = uVar7;
    *(undefined4 *)(iVar4 + -4) = uVar11;
    if ((int)((uint)*pbVar20 << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar20 + 4);
      pbVar24 = *(byte **)(pbVar20 + 8);
    }
    else {
      pbVar24 = pbVar20 + 1;
      uVar13 = (uint)(*pbVar20 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar21 = unaff_r11 + 3;
    bVar23 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar23 & 1) == 0) {
      uVar13 = (uint)(bVar23 >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar13 = unaff_r11[1];
      pbVar20 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      pbVar24 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar26 = unaff_r11[4];
      pbVar24 = (byte *)unaff_r11[5];
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar24;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar24,pbVar20,uVar9);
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
      uVar8 = uVar26;
      if (uVar9 <= uVar26) {
        uVar8 = uVar9;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
      bVar27 = bVar23 & 1;
      if (iVar4 == 0) {
        if (uVar9 < uVar26) {
LAB_0c80c9d4:
          uVar26 = unaff_r11[4];
          uVar9 = unaff_r11[5];
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar26 = *(uint *)(iVar4 + 0x1c);
          uVar9 = *(uint *)(iVar4 + 0x20);
          *puVar21 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar26;
          unaff_r11[5] = uVar9;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar15;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          *(undefined4 *)(iVar4 + 0x20) = uVar11;
          iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar13);
          bVar27 = bVar1 & 1;
          if (iVar4 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar13 = puVar22[1];
            uVar26 = puVar22[2];
            *puVar15 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar13;
            *(uint *)(unaff_r7 + 0x44) = uVar26;
            uVar13 = unaff_r11[4];
            uVar26 = unaff_r11[5];
            *puVar22 = *puVar21;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            unaff_r11[4] = uVar13;
            unaff_r11[5] = uVar26;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar13 <= uVar26) goto LAB_0c80c4fa;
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
    uVar8 = uVar26;
    if (uVar9 <= uVar26) {
      uVar8 = uVar9;
    }
    iVar6 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
    if (iVar6 == 0) {
      if (uVar9 < uVar26) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar15 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar26 = puVar15[1];
      uVar8 = puVar15[2];
      *puVar22 = *puVar15;
      *(uint *)(unaff_r7 + 0x40) = uVar26;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar26 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar15 = *puVar21;
      puVar15[1] = uVar26;
      puVar15[2] = uVar8;
      uVar26 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar26;
      unaff_r11[5] = uVar8;
      if ((bVar23 & 1) == 0) {
        uVar26 = (int)puVar15 + 0xd;
      }
      else {
        uVar26 = puVar15[5];
      }
      uVar8 = uVar13;
      if (uVar9 <= uVar13) {
        uVar8 = uVar9;
      }
      iVar4 = FUN_0c130b48(iVar4,uVar26,uVar8);
      bVar27 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar9 < uVar13) {
LAB_0c80c894:
          uVar13 = unaff_r11[4];
          uVar26 = unaff_r11[5];
          *puVar22 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar26;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar13 = *(uint *)(iVar4 + 0x1c);
          uVar26 = *(uint *)(iVar4 + 0x20);
          *puVar21 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar13;
          unaff_r11[5] = uVar26;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar22;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          *(undefined4 *)(iVar4 + 0x20) = uVar11;
          bVar27 = bVar23 & 1;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar6) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar14[1];
      uVar11 = puVar14[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      *puVar14 = puVar14[6];
      puVar14[1] = puVar14[7];
      puVar14[2] = puVar14[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar14[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar14[7] = uVar7;
      puVar14[8] = uVar11;
      bVar27 = bVar23 & 1;
    }
LAB_0c80c52c:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar6 = iVar4 + 0x19;
      uVar13 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
    }
    else {
      uVar13 = *(uint *)(iVar4 + 0x1c);
      iVar6 = *(int *)(iVar4 + 0x20);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar6,uVar9);
    if (iVar4 == 0) {
      if (uVar13 <= uVar26) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    puVar15 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar6 + 0x18);
    uVar7 = *(undefined4 *)(iVar6 + 0x1c);
    uVar11 = *(undefined4 *)(iVar6 + 0x20);
    *puVar15 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar11 = *(undefined4 *)(iVar4 + -4);
    *puVar22 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(iVar6 + 0x1c) = uVar7;
    *(undefined4 *)(iVar6 + 0x20) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *puVar15;
    *(undefined4 *)(iVar4 + -8) = uVar7;
    *(undefined4 *)(iVar4 + -4) = uVar11;
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar4 + 0x18);
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar4 + 0x10);
      iVar12 = *(int *)(iVar4 + 0x14);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
      iVar12 = iVar4 + 0xd;
    }
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar26 = (uint)bVar1;
    if (bVar29) {
      iVar4 = iVar4 + 0x19;
    }
    else {
      uVar26 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar12,uVar9);
    if (iVar4 == 0) {
      if (uVar13 <= uVar26) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar13 = unaff_r11[4];
    uVar26 = unaff_r11[5];
    *puVar15 = *puVar21;
    *(uint *)(unaff_r7 + 0x40) = uVar13;
    *(uint *)(unaff_r7 + 0x44) = uVar26;
    uVar13 = *(uint *)(iVar6 + 0x1c);
    uVar26 = *(uint *)(iVar6 + 0x20);
    *puVar21 = *puVar22;
    unaff_r11[4] = uVar13;
    unaff_r11[5] = uVar26;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar15;
    *(undefined4 *)(iVar6 + 0x1c) = uVar7;
    *(undefined4 *)(iVar6 + 0x20) = uVar11;
    pbVar20 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar20 << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar20 + 4);
      pbVar24 = *(byte **)(pbVar20 + 8);
    }
    else {
      pbVar24 = pbVar20 + 1;
      uVar13 = (uint)(*pbVar20 >> 1);
    }
LAB_0c80c6c4:
    iVar4 = FUN_0c80b670(puVar21,pbVar24,uVar13);
    if (-1 < iVar4) {
      return;
    }
    puVar15 = *(uint **)(unaff_r7 + 0x2c);
    uVar13 = puVar15[1];
    uVar26 = puVar15[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar15;
    *(uint *)(unaff_r7 + 0x40) = uVar13;
    *(uint *)(unaff_r7 + 0x44) = uVar26;
    uVar13 = puVar21[1];
    uVar26 = puVar21[2];
    *puVar15 = *puVar21;
    puVar15[1] = uVar13;
    puVar15[2] = uVar26;
    uVar13 = *(uint *)(unaff_r7 + 0x40);
    uVar26 = *(uint *)(unaff_r7 + 0x44);
    *puVar21 = *(uint *)(unaff_r7 + 0x3c);
    puVar21[1] = uVar13;
    puVar21[2] = uVar26;
    return;
  case 5:
    puVar21 = unaff_r11 + 3;
    bVar23 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar23 & 1) == 0) {
      uVar13 = (uint)(bVar23 >> 1);
      pbVar20 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar13 = unaff_r11[1];
      pbVar20 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      pbVar24 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar26 = unaff_r11[4];
      pbVar24 = (byte *)unaff_r11[5];
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar24;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar24,pbVar20,uVar9);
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
      uVar8 = uVar26;
      if (uVar9 <= uVar26) {
        uVar8 = uVar9;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
      bVar27 = bVar23 & 1;
      if (iVar4 == 0) {
        if (uVar9 < uVar26) {
LAB_0c80c980:
          uVar26 = unaff_r11[4];
          uVar9 = unaff_r11[5];
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar26 = *(uint *)(iVar4 + 0x1c);
          uVar9 = *(uint *)(iVar4 + 0x20);
          *puVar21 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar26;
          unaff_r11[5] = uVar9;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar15;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          *(undefined4 *)(iVar4 + 0x20) = uVar11;
          iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar13);
          bVar27 = bVar1 & 1;
          if (iVar4 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar13 = puVar22[1];
            uVar26 = puVar22[2];
            *puVar15 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar13;
            *(uint *)(unaff_r7 + 0x44) = uVar26;
            uVar13 = unaff_r11[4];
            uVar26 = unaff_r11[5];
            *puVar22 = *puVar21;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            unaff_r11[4] = uVar13;
            unaff_r11[5] = uVar26;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar13 <= uVar26) goto LAB_0c80c2e4;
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
    uVar8 = uVar26;
    if (uVar9 <= uVar26) {
      uVar8 = uVar9;
    }
    iVar6 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
    if (iVar6 == 0) {
      if (uVar9 < uVar26) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar15 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar26 = puVar15[1];
      uVar8 = puVar15[2];
      *puVar22 = *puVar15;
      *(uint *)(unaff_r7 + 0x40) = uVar26;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar26 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar15 = *puVar21;
      puVar15[1] = uVar26;
      puVar15[2] = uVar8;
      uVar26 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar26;
      unaff_r11[5] = uVar8;
      if ((bVar23 & 1) == 0) {
        uVar26 = (int)puVar15 + 0xd;
      }
      else {
        uVar26 = puVar15[5];
      }
      uVar8 = uVar13;
      if (uVar9 <= uVar13) {
        uVar8 = uVar9;
      }
      iVar4 = FUN_0c130b48(iVar4,uVar26,uVar8);
      bVar27 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar9 < uVar13) {
LAB_0c80c7fa:
          uVar13 = unaff_r11[4];
          uVar26 = unaff_r11[5];
          *puVar22 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar26;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar13 = *(uint *)(iVar4 + 0x1c);
          uVar26 = *(uint *)(iVar4 + 0x20);
          *puVar21 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar13;
          unaff_r11[5] = uVar26;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar22;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          *(undefined4 *)(iVar4 + 0x20) = uVar11;
          bVar27 = bVar23 & 1;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar6) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar14[1];
      uVar11 = puVar14[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar14;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      *puVar14 = puVar14[6];
      puVar14[1] = puVar14[7];
      puVar14[2] = puVar14[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar14[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar14[7] = uVar7;
      puVar14[8] = uVar11;
      bVar27 = bVar23 & 1;
    }
LAB_0c80c316:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar6 = iVar4 + 0x19;
      uVar13 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
    }
    else {
      uVar13 = *(uint *)(iVar4 + 0x1c);
      iVar6 = *(int *)(iVar4 + 0x20);
    }
    bVar1 = *(byte *)(iVar4 + 0x24);
    bVar23 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      iVar4 = iVar4 + 0x25;
    }
    else {
      uVar26 = *(uint *)(iVar4 + 0x28);
      iVar4 = *(int *)(iVar4 + 0x2c);
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar6,uVar9);
    if (iVar4 == 0) {
      if (uVar26 < uVar13) {
LAB_0c80c710:
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        puVar15 = (uint *)(unaff_r7 + 0x3c);
        puVar22 = (uint *)(iVar4 + 0x18);
        uVar7 = *(undefined4 *)(iVar4 + 0x1c);
        uVar11 = *(undefined4 *)(iVar4 + 0x20);
        *puVar15 = *puVar22;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        *puVar22 = *(uint *)(iVar4 + 0x24);
        *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x2c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar4 + 0x24) = *puVar15;
        *(undefined4 *)(iVar4 + 0x28) = uVar7;
        *(undefined4 *)(iVar4 + 0x2c) = uVar11;
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
          uVar13 = *(uint *)(iVar6 + 0x10);
          iVar6 = *(int *)(iVar6 + 0x14);
        }
        else {
          uVar13 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
          iVar6 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar12 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar12 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar9 = uVar13;
        if (uVar26 <= uVar13) {
          uVar9 = uVar26;
        }
        iVar6 = FUN_0c130b48(iVar12,iVar6,uVar9);
        bVar23 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar6 == 0) {
          if (uVar26 < uVar13) {
LAB_0c80ca2e:
            uVar13 = unaff_r11[4];
            uVar26 = unaff_r11[5];
            *puVar15 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar13;
            *(uint *)(unaff_r7 + 0x44) = uVar26;
            uVar13 = *(uint *)(iVar4 + 0x1c);
            uVar26 = *(uint *)(iVar4 + 0x20);
            *puVar21 = *puVar22;
            unaff_r11[4] = uVar13;
            unaff_r11[5] = uVar26;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar22 = *puVar15;
            *(undefined4 *)(iVar4 + 0x1c) = uVar7;
            *(undefined4 *)(iVar4 + 0x20) = uVar11;
            pbVar20 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar20 << 0x1f) < 0) {
              uVar13 = *(uint *)(pbVar20 + 4);
              iVar4 = *(int *)(pbVar20 + 8);
            }
            else {
              uVar13 = (uint)(*pbVar20 >> 1);
              iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar4 = FUN_0c80b670(puVar21,iVar4,uVar13);
            if (iVar4 < 0) {
              puVar22 = *(uint **)(unaff_r7 + 0x2c);
              uVar13 = puVar22[1];
              uVar26 = puVar22[2];
              *puVar15 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              uVar13 = unaff_r11[4];
              uVar26 = unaff_r11[5];
              *puVar22 = *puVar21;
              puVar22[1] = uVar13;
              puVar22[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar15;
              unaff_r11[4] = uVar13;
              unaff_r11[5] = uVar26;
            }
          }
        }
        else if (iVar6 < 0) goto LAB_0c80ca2e;
        bVar23 = bVar23 & 1;
      }
    }
    else if (iVar4 < 0) goto LAB_0c80c710;
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar23 == 0) {
      iVar6 = iVar4 + 0x25;
      uVar13 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
    }
    else {
      uVar13 = *(uint *)(iVar4 + 0x28);
      iVar6 = *(int *)(iVar4 + 0x2c);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar6,uVar9);
    if (iVar4 == 0) {
      if (uVar13 <= uVar26) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    puVar15 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar6 + 0x24);
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    uVar11 = *(undefined4 *)(iVar6 + 0x2c);
    *puVar15 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar4 + -8);
    uVar11 = *(undefined4 *)(iVar4 + -4);
    *puVar22 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(iVar6 + 0x28) = uVar7;
    *(undefined4 *)(iVar6 + 0x2c) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *puVar15;
    *(undefined4 *)(iVar4 + -8) = uVar7;
    *(undefined4 *)(iVar4 + -4) = uVar11;
    if ((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar6 + 0x1c);
      iVar4 = *(int *)(iVar6 + 0x20);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
      iVar4 = iVar6 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar6 + 0x24) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar6 + 0x28);
      iVar12 = *(int *)(iVar6 + 0x2c);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar6 + 0x24) >> 1);
      iVar12 = iVar6 + 0x25;
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(iVar12,iVar4,uVar9);
    if (iVar4 == 0) {
      if (uVar13 <= uVar26) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar25 = (uint *)(iVar4 + 0x18);
    uVar7 = *(undefined4 *)(iVar4 + 0x1c);
    uVar11 = *(undefined4 *)(iVar4 + 0x20);
    *puVar15 = *puVar25;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    uVar11 = *(undefined4 *)(iVar6 + 0x2c);
    *puVar25 = *puVar22;
    *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    *(undefined4 *)(iVar4 + 0x20) = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar15;
    *(undefined4 *)(iVar6 + 0x28) = uVar7;
    *(undefined4 *)(iVar6 + 0x2c) = uVar11;
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar4 + 0x10);
      iVar6 = *(int *)(iVar4 + 0x14);
    }
    else {
      iVar6 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar13 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
    }
    iVar6 = FUN_0c80b670(puVar25,iVar6,uVar13);
    if (-1 < iVar6) {
      return;
    }
    uVar13 = unaff_r11[4];
    uVar26 = unaff_r11[5];
    *puVar15 = *puVar21;
    *(uint *)(unaff_r7 + 0x40) = uVar13;
    *(uint *)(unaff_r7 + 0x44) = uVar26;
    uVar13 = *(uint *)(iVar4 + 0x1c);
    uVar26 = *(uint *)(iVar4 + 0x20);
    *puVar21 = *puVar25;
    unaff_r11[4] = uVar13;
    unaff_r11[5] = uVar26;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar25 = *puVar15;
    *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    *(undefined4 *)(iVar4 + 0x20) = uVar11;
    pbVar20 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar20 << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar20 + 4);
      pbVar24 = *(byte **)(pbVar20 + 8);
    }
    else {
      pbVar24 = pbVar20 + 1;
      uVar13 = (uint)(*pbVar20 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if (0x114 < (int)pbVar20) {
    if (unaff_r10 != 0) {
      iVar4 = (uVar13 & 0xfffffffe) + ((int)uVar13 >> 1);
      *(int *)(unaff_r7 + 0x18) = iVar4 * 4;
      bVar23 = (byte)unaff_r11[iVar4];
      bVar1 = (byte)*unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
      unaff_r10 = unaff_r10 + -1;
      puVar21 = unaff_r11 + iVar4;
      if ((int)pbVar20 < 0x601) {
        if ((bVar23 & 1) == 0) {
          uVar13 = (uint)(bVar23 >> 1);
          pbVar20 = (byte *)((int)puVar21 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar26 = unaff_r11[1];
          pbVar24 = (byte *)unaff_r11[2];
        }
        else {
          uVar13 = puVar21[1];
          pbVar20 = (byte *)puVar21[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar24 = (byte *)((int)unaff_r11 + 1);
          uVar26 = (uint)(byte)((byte)*unaff_r11 >> 1);
        }
        uVar9 = uVar13;
        if (uVar26 <= uVar13) {
          uVar9 = uVar26;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar24;
        iVar4 = FUN_0c130b48(pbVar24,pbVar20,uVar9);
        if (iVar4 == 0) {
          if (uVar13 <= uVar26) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                               uVar26);
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          uVar26 = puVar21[1];
          uVar9 = puVar21[2];
          *puVar15 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          if (iVar4 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar13 = puVar22[1];
            uVar26 = puVar22[2];
            *puVar21 = *puVar22;
            puVar21[1] = uVar13;
            puVar21[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar15;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
          }
          else {
            uVar26 = unaff_r11[1];
            uVar9 = unaff_r11[2];
            *puVar21 = *unaff_r11;
            puVar21[1] = uVar26;
            puVar21[2] = uVar9;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            pbVar20 = *(byte **)(unaff_r7 + 0x44);
            *unaff_r11 = *puVar15;
            unaff_r11[1] = uVar26;
            unaff_r11[2] = (uint)pbVar20;
            if ((bVar23 & 1) == 0) {
              pbVar20 = (byte *)((int)unaff_r11 + 1);
            }
            iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar20,uVar13);
            if (iVar4 < 0) {
              uVar13 = unaff_r11[1];
              uVar26 = unaff_r11[2];
              *puVar15 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              puVar21 = *(uint **)(unaff_r7 + 0x1c);
              uVar13 = puVar21[1];
              uVar26 = puVar21[2];
              *unaff_r11 = *puVar21;
              unaff_r11[1] = uVar13;
              unaff_r11[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar15;
              puVar21[1] = uVar13;
              puVar21[2] = uVar26;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
          iVar4 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar4 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar4 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar13 = (uint)bVar1;
          if (bVar29) {
            iVar4 = iVar4 + -0xb;
          }
          else {
            uVar13 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          uVar9 = uVar26;
          if (uVar13 <= uVar26) {
            uVar9 = uVar13;
          }
          iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar4 == 0) {
            if (uVar13 < uVar26) {
LAB_0c80d0a6:
              puVar22 = (uint *)(unaff_r7 + 0x3c);
              uVar13 = unaff_r11[1];
              uVar26 = unaff_r11[2];
              *puVar22 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              puVar15 = *(uint **)(unaff_r7 + 0x1c);
              uVar13 = puVar15[1];
              uVar26 = puVar15[2];
              *unaff_r11 = *puVar15;
              unaff_r11[1] = uVar13;
              unaff_r11[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar15 = *puVar22;
              puVar15[1] = uVar13;
              puVar15[2] = uVar26;
              if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
                uVar13 = puVar21[1];
                pbVar20 = (byte *)puVar21[2];
              }
              else {
                uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
                pbVar20 = (byte *)((int)puVar21 + 1);
              }
              iVar4 = FUN_0c80b670(unaff_r11,pbVar20,uVar13);
              if (iVar4 < 0) {
                uVar13 = puVar21[1];
                uVar26 = puVar21[2];
                *puVar22 = *puVar21;
                *(uint *)(unaff_r7 + 0x40) = uVar13;
                *(uint *)(unaff_r7 + 0x44) = uVar26;
                uVar13 = unaff_r11[1];
                uVar26 = unaff_r11[2];
                *puVar21 = *unaff_r11;
                puVar21[1] = uVar13;
                puVar21[2] = uVar26;
                uVar13 = *(uint *)(unaff_r7 + 0x40);
                uVar26 = *(uint *)(unaff_r7 + 0x44);
                *unaff_r11 = *puVar22;
                unaff_r11[1] = uVar13;
                unaff_r11[2] = uVar26;
              }
            }
          }
          else if (iVar4 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
          pbVar20 = (byte *)((int)unaff_r11 + 1);
          if ((bVar23 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar26 = puVar21[1];
          pbVar24 = (byte *)puVar21[2];
        }
        else {
          uVar13 = unaff_r11[1];
          pbVar20 = (byte *)unaff_r11[2];
          if ((bVar23 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar24 = (byte *)((int)puVar21 + 1);
          uVar26 = (uint)(byte)((byte)*puVar21 >> 1);
        }
        uVar9 = uVar13;
        if (uVar26 <= uVar13) {
          uVar9 = uVar26;
        }
        *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
        iVar4 = FUN_0c130b48(pbVar24,pbVar20,uVar9);
        if (iVar4 == 0) {
          if (uVar13 <= uVar26) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar24,uVar26);
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          iVar6 = *(int *)(unaff_r7 + 0x2c);
          uVar26 = unaff_r11[1];
          uVar9 = unaff_r11[2];
          *puVar15 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          if (iVar4 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar13 = puVar22[1];
            uVar26 = puVar22[2];
            *unaff_r11 = *puVar22;
            unaff_r11[1] = uVar13;
            unaff_r11[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar15;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
          }
          else {
            uVar26 = puVar21[1];
            uVar9 = puVar21[2];
            *unaff_r11 = *puVar21;
            unaff_r11[1] = uVar26;
            unaff_r11[2] = uVar9;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            pbVar20 = *(byte **)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            puVar21[1] = uVar26;
            puVar21[2] = (uint)pbVar20;
            if (iVar6 == 0) {
              pbVar20 = (byte *)((int)puVar21 + 1);
            }
            iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar20,uVar13);
            if (iVar4 < 0) {
              uVar13 = puVar21[1];
              uVar26 = puVar21[2];
              *puVar15 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              puVar22 = *(uint **)(unaff_r7 + 0x1c);
              uVar13 = puVar22[1];
              uVar26 = puVar22[2];
              *puVar21 = *puVar22;
              puVar21[1] = uVar13;
              puVar21[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar15;
              puVar22[1] = uVar13;
              puVar22[2] = uVar26;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
          iVar4 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar4 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar4 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar13 = (uint)bVar1;
          if (bVar29) {
            iVar4 = iVar4 + -0xb;
          }
          else {
            uVar13 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          uVar9 = uVar26;
          if (uVar13 <= uVar26) {
            uVar9 = uVar13;
          }
          iVar4 = FUN_0c130b48(iVar4,pbVar24,uVar9);
          if (iVar4 == 0) {
            if (uVar13 < uVar26) {
LAB_0c80e656:
              uVar13 = puVar21[1];
              uVar26 = puVar21[2];
              puVar22 = (uint *)(unaff_r7 + 0x3c);
              *puVar22 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              puVar15 = *(uint **)(unaff_r7 + 0x1c);
              uVar13 = puVar15[1];
              uVar26 = puVar15[2];
              *puVar21 = *puVar15;
              puVar21[1] = uVar13;
              puVar21[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar15 = *puVar22;
              puVar15[1] = uVar13;
              puVar15[2] = uVar26;
              if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                uVar13 = unaff_r11[1];
                pbVar20 = (byte *)unaff_r11[2];
              }
              else {
                uVar13 = (uint)(byte)((byte)*unaff_r11 >> 1);
                pbVar20 = (byte *)((int)unaff_r11 + 1);
              }
              iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar13);
              if (iVar4 < 0) {
                uVar13 = unaff_r11[1];
                uVar26 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar13;
                *(uint *)(unaff_r7 + 0x44) = uVar26;
                uVar13 = puVar21[1];
                uVar26 = puVar21[2];
                *unaff_r11 = *puVar21;
                unaff_r11[1] = uVar13;
                unaff_r11[2] = uVar26;
                uVar13 = *(uint *)(unaff_r7 + 0x40);
                uVar26 = *(uint *)(unaff_r7 + 0x44);
                *puVar21 = *puVar22;
                puVar21[1] = uVar13;
                puVar21[2] = uVar26;
              }
            }
          }
          else if (iVar4 < 0) goto LAB_0c80e656;
        }
        puVar15 = (uint *)(unaff_r7 + 0x3c);
        bVar1 = (byte)unaff_r11[3];
        iVar4 = *(int *)(unaff_r7 + 0x28);
        puVar22 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
        puVar25 = (uint *)(iVar4 + -0x18);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar20 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar20 = (byte *)unaff_r11[5];
          *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
        }
        uVar13 = (uint)(byte)*puVar22;
        bVar29 = -1 < (int)(uVar13 << 0x1f);
        if (bVar29) {
          pbVar24 = (byte *)((int)puVar22 + 1);
        }
        else {
          uVar13 = puVar22[1];
          pbVar24 = (byte *)puVar22[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar24;
        if (bVar29) {
          uVar13 = uVar13 >> 1;
        }
        uVar26 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar13 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar26 = uVar13;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar13;
        iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar20,uVar26);
        uVar13 = *(uint *)(unaff_r7 + 0x10);
        if (iVar6 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar13) goto LAB_0c80cbfe;
LAB_0c80e78e:
          iVar6 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar13);
          puVar16 = unaff_r11 + 3;
          uVar13 = unaff_r11[4];
          uVar26 = unaff_r11[5];
          *puVar15 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar26;
          if (iVar6 < 0) {
            uVar13 = *(uint *)(iVar4 + -0x14);
            uVar26 = *(uint *)(iVar4 + -0x10);
            *puVar16 = *puVar25;
            unaff_r11[4] = uVar13;
            unaff_r11[5] = uVar26;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar25 = *puVar15;
            *(undefined4 *)(iVar4 + -0x14) = uVar7;
            *(undefined4 *)(iVar4 + -0x10) = uVar11;
          }
          else {
            uVar13 = puVar22[1];
            uVar26 = puVar22[2];
            *puVar16 = *puVar22;
            unaff_r11[4] = uVar13;
            unaff_r11[5] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            pbVar20 = *(byte **)(unaff_r7 + 0x44);
            iVar6 = *(int *)(unaff_r7 + 0x14);
            *puVar22 = *puVar15;
            puVar22[1] = uVar13;
            puVar22[2] = (uint)pbVar20;
            if (iVar6 == 0) {
              pbVar20 = (byte *)((int)puVar22 + 1);
            }
            iVar6 = FUN_0c80b670(puVar25,pbVar20,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar6 < 0) {
              uVar13 = puVar22[1];
              uVar26 = puVar22[2];
              *puVar15 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              uVar13 = *(uint *)(iVar4 + -0x14);
              uVar26 = *(uint *)(iVar4 + -0x10);
              *puVar22 = *puVar25;
              puVar22[1] = uVar13;
              puVar22[2] = uVar26;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              *(undefined4 *)(iVar4 + -0x14) = uVar7;
              *(undefined4 *)(iVar4 + -0x10) = uVar11;
            }
          }
        }
        else {
          if (iVar6 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
          iVar6 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar13);
          if (iVar6 < 0) {
            uVar13 = puVar22[1];
            uVar26 = puVar22[2];
            *puVar15 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar13;
            *(uint *)(unaff_r7 + 0x44) = uVar26;
            uVar13 = *(uint *)(iVar4 + -0x14);
            uVar26 = *(uint *)(iVar4 + -0x10);
            *puVar22 = *puVar25;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar25 = *puVar15;
            *(undefined4 *)(iVar4 + -0x14) = uVar7;
            *(undefined4 *)(iVar4 + -0x10) = uVar11;
            if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
              uVar13 = unaff_r11[4];
              pbVar20 = (byte *)unaff_r11[5];
            }
            else {
              uVar13 = (uint)(byte)((byte)unaff_r11[3] >> 1);
              pbVar20 = (byte *)((int)unaff_r11 + 0xd);
            }
            iVar4 = FUN_0c80b670(puVar22,pbVar20,uVar13);
            if (iVar4 < 0) {
              uVar13 = unaff_r11[4];
              uVar26 = unaff_r11[5];
              *puVar15 = unaff_r11[3];
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              uVar13 = puVar22[1];
              uVar26 = puVar22[2];
              unaff_r11[3] = *puVar22;
              unaff_r11[4] = uVar13;
              unaff_r11[5] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar15;
              puVar22[1] = uVar13;
              puVar22[2] = uVar26;
            }
          }
        }
        bVar1 = (byte)unaff_r11[6];
        puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
          pbVar20 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar20 = (byte *)unaff_r11[8];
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
        uVar13 = *(uint *)(unaff_r7 + 0x20);
        if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
          uVar13 = *(uint *)(unaff_r7 + 0x2c);
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar20,uVar13);
        if (iVar4 == 0) {
          if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
          uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar4 = *(int *)(unaff_r7 + 0x28) + -0x24;
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          iVar4 = FUN_0c80b670(iVar4,*(undefined4 *)(unaff_r7 + 0x18),uVar7);
          puVar28 = unaff_r11 + 6;
          puVar16 = *(uint **)(unaff_r7 + 0x2c);
          uVar13 = unaff_r11[7];
          uVar26 = unaff_r11[8];
          *puVar15 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar26;
          if (iVar4 < 0) {
            uVar13 = puVar16[1];
            uVar26 = puVar16[2];
            *puVar28 = *puVar16;
            unaff_r11[7] = uVar13;
            unaff_r11[8] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar16 = *puVar15;
            puVar16[1] = uVar13;
            puVar16[2] = uVar26;
          }
          else {
            uVar13 = puVar25[1];
            uVar26 = puVar25[2];
            *puVar28 = *puVar25;
            unaff_r11[7] = uVar13;
            unaff_r11[8] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            pbVar20 = *(byte **)(unaff_r7 + 0x44);
            *puVar25 = *puVar15;
            puVar25[1] = uVar13;
            puVar25[2] = (uint)pbVar20;
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              pbVar20 = (byte *)((int)puVar25 + 1);
            }
            *(uint **)(unaff_r7 + 0x2c) = puVar16;
            iVar4 = FUN_0c80b670(puVar16,pbVar20,*(undefined4 *)(unaff_r7 + 0x20));
            puVar16 = *(uint **)(unaff_r7 + 0x2c);
            if (iVar4 < 0) {
              uVar13 = puVar25[1];
              uVar26 = puVar25[2];
              *puVar15 = *puVar25;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              uVar13 = puVar16[1];
              uVar26 = puVar16[2];
              *puVar25 = *puVar16;
              puVar25[1] = uVar13;
              puVar25[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar15;
              puVar16[1] = uVar13;
              puVar16[2] = uVar26;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          iVar4 = *(int *)(unaff_r7 + 0x28);
          uVar13 = (uint)*(byte *)(iVar4 + -0x24);
          bVar29 = -1 < (int)(uVar13 << 0x1f);
          if (bVar29) {
            iVar4 = *(int *)(unaff_r7 + 0x28) + -0x23;
          }
          else {
            uVar13 = *(uint *)(iVar4 + -0x20);
            iVar4 = *(int *)(iVar4 + -0x1c);
          }
          if (bVar29) {
            uVar13 = uVar13 >> 1;
          }
          uVar26 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar13 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar26 = uVar13;
          }
          *(uint *)(unaff_r7 + 0x20) = uVar13;
          iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x18),uVar26);
          if (iVar4 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
              uVar13 = puVar25[1];
              uVar26 = puVar25[2];
              *puVar15 = *puVar25;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              iVar4 = *(int *)(unaff_r7 + 0x28);
              uVar13 = *(uint *)(iVar4 + -0x20);
              uVar26 = *(uint *)(iVar4 + -0x1c);
              *puVar25 = *(uint *)(iVar4 + -0x24);
              puVar25[1] = uVar13;
              puVar25[2] = uVar26;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar4 + -0x24) = *puVar15;
              *(undefined4 *)(iVar4 + -0x20) = uVar7;
              *(undefined4 *)(iVar4 + -0x1c) = uVar11;
              if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                uVar13 = unaff_r11[7];
                pbVar20 = (byte *)unaff_r11[8];
              }
              else {
                uVar13 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                pbVar20 = (byte *)((int)unaff_r11 + 0x19);
              }
              iVar4 = FUN_0c80b670(puVar25,pbVar20,uVar13);
              if (iVar4 < 0) {
                uVar13 = unaff_r11[7];
                uVar26 = unaff_r11[8];
                *puVar15 = unaff_r11[6];
                *(uint *)(unaff_r7 + 0x40) = uVar13;
                *(uint *)(unaff_r7 + 0x44) = uVar26;
                uVar13 = puVar25[1];
                uVar26 = puVar25[2];
                unaff_r11[6] = *puVar25;
                unaff_r11[7] = uVar13;
                unaff_r11[8] = uVar26;
                uVar13 = *(uint *)(unaff_r7 + 0x40);
                uVar26 = *(uint *)(unaff_r7 + 0x44);
                *puVar25 = *puVar15;
                puVar25[1] = uVar13;
                puVar25[2] = uVar26;
              }
            }
          }
          else if (iVar4 < 0) goto LAB_0c80eb42;
        }
        bVar1 = (byte)*puVar22;
        *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar20 = (byte *)((int)puVar22 + 1);
        }
        else {
          pbVar20 = (byte *)puVar22[2];
          *(uint *)(unaff_r7 + 0x2c) = puVar22[1];
        }
        uVar13 = (uint)(byte)*puVar21;
        bVar29 = -1 < (int)(uVar13 << 0x1f);
        if (bVar29) {
          pbVar24 = (byte *)((int)puVar21 + 1);
        }
        else {
          uVar13 = puVar21[1];
          pbVar24 = (byte *)puVar21[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar24;
        if (bVar29) {
          uVar13 = uVar13 >> 1;
        }
        uVar26 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar13 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar26 = uVar13;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar13;
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar20,uVar26);
        uVar13 = *(uint *)(unaff_r7 + 0x14);
        if (iVar4 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar13) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar4 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar13);
          uVar13 = puVar22[1];
          uVar26 = puVar22[2];
          *puVar15 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar26;
          if (iVar4 < 0) {
            uVar13 = puVar25[1];
            uVar26 = puVar25[2];
            *puVar22 = *puVar25;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar15;
            puVar25[1] = uVar13;
            puVar25[2] = uVar26;
          }
          else {
            uVar13 = puVar21[1];
            uVar26 = puVar21[2];
            iVar4 = *(int *)(unaff_r7 + 0x18);
            *puVar22 = *puVar21;
            puVar22[1] = uVar13;
            puVar22[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            pbVar20 = *(byte **)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            puVar21[1] = uVar13;
            puVar21[2] = (uint)pbVar20;
            if (iVar4 == 0) {
              pbVar20 = (byte *)((int)puVar21 + 1);
            }
            iVar4 = FUN_0c80b670(puVar25,pbVar20,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar4 < 0) {
              uVar13 = puVar21[1];
              uVar26 = puVar21[2];
              *puVar15 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              uVar13 = puVar25[1];
              uVar26 = puVar25[2];
              *puVar21 = *puVar25;
              puVar21[1] = uVar13;
              puVar21[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar25 = *puVar15;
              puVar25[1] = uVar13;
              puVar25[2] = uVar26;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar4 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar13);
          if (iVar4 < 0) {
            uVar13 = puVar21[1];
            uVar26 = puVar21[2];
            *puVar15 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar13;
            *(uint *)(unaff_r7 + 0x44) = uVar26;
            uVar13 = puVar25[1];
            uVar26 = puVar25[2];
            *puVar21 = *puVar25;
            puVar21[1] = uVar13;
            puVar21[2] = uVar26;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
            uVar26 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar15;
            puVar25[1] = uVar13;
            puVar25[2] = uVar26;
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
              uVar13 = puVar22[1];
              pbVar20 = (byte *)puVar22[2];
            }
            else {
              uVar13 = (uint)(byte)((byte)*puVar22 >> 1);
              pbVar20 = (byte *)((int)puVar22 + 1);
            }
            iVar4 = FUN_0c80b670(puVar21,pbVar20,uVar13);
            if (iVar4 < 0) {
              uVar13 = puVar22[1];
              uVar26 = puVar22[2];
              *puVar15 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar13;
              *(uint *)(unaff_r7 + 0x44) = uVar26;
              uVar13 = puVar21[1];
              uVar26 = puVar21[2];
              *puVar22 = *puVar21;
              puVar22[1] = uVar13;
              puVar22[2] = uVar26;
              uVar13 = *(uint *)(unaff_r7 + 0x40);
              uVar26 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar15;
              puVar21[1] = uVar13;
              puVar21[2] = uVar26;
            }
          }
        }
        uVar13 = unaff_r11[1];
        uVar26 = unaff_r11[2];
        *puVar15 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar13;
        *(uint *)(unaff_r7 + 0x44) = uVar26;
        uVar13 = puVar21[1];
        uVar26 = puVar21[2];
        *unaff_r11 = *puVar21;
        unaff_r11[1] = uVar13;
        unaff_r11[2] = uVar26;
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar26 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar15;
        puVar21[1] = uVar13;
        puVar21[2] = uVar26;
      }
      if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
        pbVar20 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar20;
        uVar13 = unaff_r11[1];
        uVar26 = unaff_r11[2];
        *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
        *(uint *)(unaff_r7 + 0x34) = uVar13;
        *(uint *)(unaff_r7 + 0x38) = uVar26;
        bVar1 = *(byte *)(unaff_r7 + 0x30);
        bVar29 = (bVar1 & 1) == 0;
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        iVar4 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar4 = unaff_r7 + 0x31;
        }
        uVar13 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar4;
        if (bVar29) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar24 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
            uVar26 = *(uint *)(pbVar20 + 3);
            pbVar17 = *(byte **)(pbVar20 + 7);
          }
          else {
            uVar26 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar17 = pbVar20;
          }
          uVar9 = uVar13;
          if (uVar26 <= uVar13) {
            uVar9 = uVar26;
          }
          iVar4 = FUN_0c130b48(pbVar17,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar4 == 0) {
            if (uVar13 <= uVar26) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar4) goto LAB_0c80d4a4;
          pbVar20 = pbVar20 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar24;
        } while( true );
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        uVar13 = unaff_r11[1];
        pbVar20 = (byte *)unaff_r11[2];
      }
      else {
        uVar13 = (uint)(byte)((byte)*unaff_r11 >> 1);
        pbVar20 = (byte *)((int)unaff_r11 + 1);
      }
      if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
        uVar26 = unaff_r11[-2];
        pbVar24 = (byte *)unaff_r11[-1];
      }
      else {
        uVar26 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
        pbVar24 = (byte *)((int)unaff_r11 + -0xb);
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      iVar4 = FUN_0c130b48(pbVar24,pbVar20,uVar9);
      if (iVar4 == 0) {
        if (uVar26 < uVar13) goto LAB_0c80d42a;
      }
      else if (iVar4 < 0) goto LAB_0c80d42a;
      uVar13 = *unaff_r11;
      uVar26 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      *unaff_r11 = 0;
      unaff_r11[1] = 0;
      unaff_r11[2] = 0;
      *(uint *)(unaff_r7 + 0x30) = uVar13;
      *(uint *)(unaff_r7 + 0x34) = uVar26;
      *(uint *)(unaff_r7 + 0x38) = uVar9;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar13 = *(uint *)(iVar4 + -8);
        iVar6 = *(int *)(iVar4 + -4);
      }
      else {
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar13 = (uint)(bVar1 >> 1);
        iVar6 = iVar4 + -0xb;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar4 = unaff_r7 + 0x31;
        bVar1 = bVar1 >> 1;
      }
      uVar26 = (uint)bVar1;
      if (!bVar29) {
        uVar26 = *(uint *)(unaff_r7 + 0x34);
        iVar4 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar6,uVar9);
      if (iVar4 == 0) {
        if (uVar26 < uVar13) {
LAB_0c80e94a:
          pbVar20 = (byte *)((int)unaff_r11 + 0xd);
          do {
            puVar21 = (uint *)(pbVar20 + -1);
            if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
              uVar13 = *(uint *)(pbVar20 + 3);
              pbVar24 = *(byte **)(pbVar20 + 7);
            }
            else {
              uVar13 = (uint)(pbVar20[-1] >> 1);
              pbVar24 = pbVar20;
            }
            uVar9 = uVar13;
            if (uVar26 <= uVar13) {
              uVar9 = uVar26;
            }
            iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar24,uVar9);
            if (iVar4 == 0) {
              if (uVar26 < uVar13) goto LAB_0c80e9aa;
            }
            else if (iVar4 < 0) goto LAB_0c80e9aa;
            pbVar20 = pbVar20 + 0xc;
          } while( true );
        }
      }
      else if (iVar4 < 0) goto LAB_0c80e94a;
      puVar21 = unaff_r11 + 3;
      puVar15 = unaff_r11;
      if (puVar21 < *(uint **)(unaff_r7 + 0x28)) {
        do {
          pbVar20 = (byte *)((int)puVar21 + 1);
          if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
            uVar13 = puVar21[1];
            pbVar20 = (byte *)puVar21[2];
          }
          else {
            uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
          }
          uVar9 = uVar13;
          if (uVar26 <= uVar13) {
            uVar9 = uVar26;
          }
          iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar20,uVar9);
          if (iVar4 == 0) {
            if (uVar26 < uVar13) goto LAB_0c80e9aa;
          }
          else if (iVar4 < 0) goto LAB_0c80e9aa;
          puVar21 = puVar21 + 3;
        } while (puVar21 < *(uint **)(unaff_r7 + 0x28));
        goto LAB_0c80cde2;
      }
      goto LAB_0c80e97c;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
      return;
    }
    uVar26 = uVar13 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar26 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar13;
    puVar21 = unaff_r11 + (uVar26 & 0xfffffffe) + ((int)uVar26 >> 1);
    goto LAB_0c80cefc;
  }
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  puVar21 = *(uint **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    puVar15 = *(uint **)(unaff_r7 + 0x2c);
    if (puVar21 == puVar15) {
      return;
    }
    puVar22 = puVar15 + 3;
    if (puVar21 == puVar22) {
      return;
    }
    pbVar20 = (byte *)((int)puVar15 + 1);
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    do {
      if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar20 + 3);
        pbVar24 = *(byte **)(pbVar20 + 7);
      }
      else {
        uVar13 = (uint)(byte)((byte)puVar22[-3] >> 1);
        pbVar24 = pbVar20;
      }
      iVar4 = FUN_0c80b670(puVar22,pbVar24,uVar13);
      if (iVar4 < 0) {
        uVar7 = *(undefined4 *)(pbVar20 + 0xf);
        uVar11 = *(undefined4 *)(pbVar20 + 0x13);
        *puVar21 = *(uint *)(pbVar20 + 0xb);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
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
            uVar13 = *(uint *)(pbVar24 + 3);
            pbVar17 = *(byte **)(pbVar24 + 7);
          }
          else {
            uVar13 = (uint)(byte)((byte)puVar25[-6] >> 1);
            pbVar17 = pbVar24;
          }
          iVar4 = FUN_0c80b670(puVar21,pbVar17,uVar13);
          pbVar24 = pbVar24 + -0xc;
        } while (iVar4 < 0);
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar26 = *(uint *)(unaff_r7 + 0x44);
        *puVar15 = *puVar21;
        puVar25[-2] = uVar13;
        puVar25[-1] = uVar26;
      }
      puVar22 = puVar22 + 3;
      pbVar20 = pbVar20 + 0xc;
    } while (*(uint **)(unaff_r7 + 0x28) != puVar22);
    return;
  }
  if (puVar21 == unaff_r11) {
    return;
  }
  puVar15 = unaff_r11 + 3;
  if (puVar21 == puVar15) {
    return;
  }
  pbVar20 = (byte *)((int)unaff_r11 + 1);
  puVar21 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80ce52;
LAB_0c80d4a4:
  pbVar20 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar17 = pbVar20 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar17 + 3);
        pbVar20 = *(byte **)(pbVar17 + 7);
      }
      else {
        uVar26 = (uint)(pbVar17[-1] >> 1);
        pbVar20 = pbVar17;
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      iVar4 = FUN_0c130b48(pbVar20,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      pbVar20 = pbVar17 + -1;
      if (iVar4 == 0) {
        if (uVar26 < uVar13) goto LAB_0c80e358;
      }
      else if (iVar4 < 0) goto LAB_0c80e358;
      pbVar17 = pbVar17 + -0xc;
    } while( true );
  }
  if (pbVar24 < pbVar20) {
    pbVar17 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar20 = pbVar17 + -0xc;
      if ((int)((uint)*pbVar20 << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar17 + -8);
        pbVar17 = *(byte **)(pbVar17 + -4);
      }
      else {
        uVar26 = (uint)(pbVar17[-0xc] >> 1);
        pbVar17 = pbVar17 + -0xb;
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      iVar4 = FUN_0c130b48(pbVar17,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar4 == 0) {
        if (uVar26 < uVar13) {
LAB_0c80d6d6:
          if (pbVar24 < pbVar20) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar24;
          goto LAB_0c80d556;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80d6d6;
      pbVar17 = pbVar20;
    } while (pbVar24 < pbVar20);
    *(byte **)(unaff_r7 + 0x2c) = pbVar24;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar14 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar7 = *puVar14;
  uVar11 = puVar14[1];
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar4 + -4) = puVar14[2];
  *(undefined4 *)(iVar4 + -8) = uVar11;
  *(undefined4 *)(iVar4 + -0xc) = uVar7;
  if (pbVar20 <= pbVar24) {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80d588;
  }
LAB_0c80d6bc:
  FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,*(undefined4 *)(unaff_r7 + 0x24)
              );
  unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar24 < pbVar20) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar20;
    *(byte **)(unaff_r7 + 0x10) = pbVar24;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar14 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar7 = *(undefined4 *)(pbVar24 + 4);
    uVar11 = *(undefined4 *)(pbVar24 + 8);
    *puVar14 = *(undefined4 *)pbVar24;
    puVar14[1] = uVar7;
    puVar14[2] = uVar11;
    uVar7 = *(undefined4 *)(pbVar20 + 4);
    uVar11 = *(undefined4 *)(pbVar20 + 8);
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar20;
    *(undefined4 *)(pbVar24 + 4) = uVar7;
    *(undefined4 *)(pbVar24 + 8) = uVar11;
    uVar7 = puVar14[1];
    uVar11 = puVar14[2];
    *(undefined4 *)pbVar20 = *puVar14;
    *(undefined4 *)(pbVar20 + 4) = uVar7;
    *(undefined4 *)(pbVar20 + 8) = uVar11;
    *(byte **)(unaff_r7 + 0x18) = pbVar24;
    pbVar17 = pbVar24;
    do {
      pbVar24 = pbVar17 + 0xc;
      bVar1 = *pbVar24;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar26 = (uint)bVar1;
      iVar4 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar26 = *(uint *)(pbVar17 + 0x10);
        iVar4 = *(int *)(pbVar17 + 0x14);
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar4 == 0) {
        if (uVar13 <= uVar26) goto LAB_0c80d742;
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
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  uVar13 = *(uint *)(iVar4 + -8);
  uVar26 = *(uint *)(iVar4 + -4);
  *unaff_r11 = *(uint *)(iVar4 + -0xc);
  unaff_r11[1] = uVar13;
  unaff_r11[2] = uVar26;
  puVar21 = *(uint **)(unaff_r7 + 0x14);
  uVar13 = puVar21[1];
  uVar26 = puVar21[2];
  *(uint *)(iVar4 + -0xc) = *puVar21;
  *(uint *)(iVar4 + -8) = uVar13;
  *(uint *)(iVar4 + -4) = uVar26;
  if (pbVar20 <= pbVar24) goto code_r0x0c80d616;
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar17 = pbVar20 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar14;
  do {
    if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar17 + 3);
      pbVar20 = *(byte **)(pbVar17 + 7);
    }
    else {
      uVar26 = (uint)(pbVar17[-1] >> 1);
      pbVar20 = pbVar17;
    }
    uVar9 = uVar13;
    if (uVar26 <= uVar13) {
      uVar9 = uVar26;
    }
    iVar4 = FUN_0c130b48(pbVar20,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
    pbVar20 = pbVar17 + -1;
    if (iVar4 == 0) {
      if (uVar26 < uVar13) break;
    }
    else if (iVar4 < 0) break;
    pbVar17 = pbVar17 + -0xc;
  } while( true );
  puVar14 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar20 <= pbVar24) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar20 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
  pbVar24 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
code_r0x0c80d616:
  iVar4 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 * -0x55555554 + 0xc80d630))();
    return;
  }
  puVar21 = unaff_r11 + 3;
  bVar1 = (byte)*unaff_r11;
  puVar15 = unaff_r11 + 6;
  *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
    uVar13 = unaff_r11[1];
  }
  iVar4 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar13);
  bVar1 = (byte)unaff_r11[3];
  if (iVar4 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar26 = *(uint *)(unaff_r7 + 0x20);
      uVar9 = (uint)(bVar1 >> 1);
    }
    else {
      uVar9 = unaff_r11[4];
      uVar26 = unaff_r11[5];
    }
    iVar4 = FUN_0c80b670(puVar15,uVar26,uVar9);
    puVar22 = (uint *)(unaff_r7 + 0x3c);
    uVar26 = unaff_r11[1];
    uVar9 = unaff_r11[2];
    *puVar22 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar26;
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    if (iVar4 < 0) {
      *unaff_r11 = *puVar15;
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar13 = *(uint *)(unaff_r7 + 0x40);
      uVar26 = *(uint *)(unaff_r7 + 0x44);
      *puVar15 = *puVar22;
      unaff_r11[7] = uVar13;
      unaff_r11[8] = uVar26;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x10);
      *unaff_r11 = *puVar21;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar26 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar26;
      unaff_r11[5] = uVar9;
      if (iVar4 != 0) {
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar4 = FUN_0c80b670(puVar15,*(undefined4 *)(unaff_r7 + 0x20),uVar13);
      if (iVar4 < 0) {
        uVar13 = unaff_r11[4];
        uVar26 = unaff_r11[5];
        *puVar22 = *puVar21;
        *(uint *)(unaff_r7 + 0x40) = uVar13;
        *(uint *)(unaff_r7 + 0x44) = uVar26;
        *puVar21 = *puVar15;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar26 = *(uint *)(unaff_r7 + 0x44);
        *puVar15 = *puVar22;
        unaff_r11[7] = uVar13;
        unaff_r11[8] = uVar26;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
    }
    else {
      uVar26 = unaff_r11[4];
      *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
    }
    iVar4 = FUN_0c80b670(puVar15,*(undefined4 *)(unaff_r7 + 0x20),uVar26);
    if (iVar4 < 0) {
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar26 = unaff_r11[4];
      uVar9 = unaff_r11[5];
      *puVar22 = *puVar21;
      *(uint *)(unaff_r7 + 0x40) = uVar26;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      *puVar21 = *puVar15;
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar26 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar15 = *puVar22;
      unaff_r11[7] = uVar26;
      unaff_r11[8] = uVar9;
      iVar4 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar13);
      if (iVar4 < 0) {
        uVar13 = unaff_r11[1];
        uVar26 = unaff_r11[2];
        *puVar22 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar13;
        *(uint *)(unaff_r7 + 0x44) = uVar26;
        *unaff_r11 = *puVar21;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar26 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar22;
        unaff_r11[4] = uVar13;
        unaff_r11[5] = uVar26;
      }
    }
  }
  if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
    pbVar20 = (byte *)((int)unaff_r11 + 0x25);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      puVar21 = (uint *)(pbVar20 + -1);
      if ((int)((uint)pbVar20[-0xd] << 0x1f) < 0) {
        pbVar24 = *(byte **)(pbVar20 + -5);
        uVar13 = *(uint *)(pbVar20 + -9);
      }
      else {
        pbVar24 = pbVar20 + -0xc;
        uVar13 = (uint)(pbVar20[-0xd] >> 1);
      }
      if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar20 + 3);
        pbVar17 = *(byte **)(pbVar20 + 7);
      }
      else {
        uVar26 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar17 = pbVar20;
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar13;
      iVar4 = FUN_0c130b48(pbVar17,pbVar24,uVar9);
      if (iVar4 == 0) {
        if (*(uint *)(unaff_r7 + 0x14) <= uVar26) goto LAB_0c80e466;
LAB_0c80e89e:
        uVar7 = *(undefined4 *)(pbVar20 + 3);
        uVar11 = *(undefined4 *)(pbVar20 + 7);
        *(uint *)(unaff_r7 + 0x3c) = *puVar21;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        bVar1 = *(byte *)(unaff_r7 + 0x3c);
        *puVar21 = 0;
        pbVar20[3] = 0;
        pbVar20[4] = 0;
        pbVar20[5] = 0;
        pbVar20[6] = 0;
        bVar29 = (bVar1 & 1) == 0;
        pbVar20[7] = 0;
        pbVar20[8] = 0;
        pbVar20[9] = 0;
        pbVar20[10] = 0;
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        if (bVar29) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        iVar4 = unaff_r7 + 0x3d;
        if (!bVar29) {
          iVar4 = *(int *)(unaff_r7 + 0x44);
        }
        *(uint **)(unaff_r7 + 0x10) = puVar21;
        *(int *)(unaff_r7 + 0x14) = iVar4;
        puVar15 = (uint *)(pbVar20 + -0xd);
        while( true ) {
          puVar22 = puVar15;
          uVar26 = puVar22[1];
          uVar9 = puVar22[2];
          *puVar21 = *puVar22;
          puVar21[1] = uVar26;
          puVar21[2] = uVar9;
          *(byte *)puVar22 = 0;
          *(byte *)((int)puVar22 + 1) = 0;
          if (unaff_r11 == puVar22) break;
          bVar1 = (byte)puVar22[-3];
          pbVar24 = (byte *)((int)puVar22 + -0xb);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            bVar1 = bVar1 >> 1;
          }
          uVar26 = (uint)bVar1;
          if (!bVar29) {
            uVar26 = puVar22[-2];
            pbVar24 = (byte *)puVar22[-1];
          }
          uVar9 = uVar26;
          if (uVar13 <= uVar26) {
            uVar9 = uVar13;
          }
          iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar24,uVar9);
          if (iVar4 == 0) {
            if (uVar26 <= uVar13) break;
          }
          else if (-1 < iVar4) break;
          puVar15 = puVar22 + -3;
          puVar21 = puVar22;
        }
        iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar26 = *(uint *)(unaff_r7 + 0x44);
        iVar6 = *(int *)(unaff_r7 + 0x10);
        *puVar22 = *(uint *)(unaff_r7 + 0x3c);
        puVar22[1] = uVar13;
        puVar22[2] = uVar26;
        *(int *)(unaff_r7 + 0x20) = iVar4;
        if (iVar4 != 8) goto LAB_0c80e466;
        *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar6 + 0xc);
LAB_0c80d588:
        iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
        if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)*(ushort *)(iVar4 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
          return;
        }
        goto LAB_0c80dfa2;
      }
      if (iVar4 < 0) goto LAB_0c80e89e;
LAB_0c80e466:
      pbVar24 = pbVar20 + 0xb;
      pbVar20 = pbVar20 + 0xc;
    } while (*(byte **)(unaff_r7 + 0x18) != pbVar24);
  }
  iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 * -0x55555554 + 0xc80d848))();
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80dfa2:
  pbVar20 = *(byte **)(unaff_r7 + 0x2c);
  unaff_r8 = pbVar20 + 0xc;
  bVar1 = *pbVar20;
  unaff_r9 = pbVar20 + 0x18;
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
  }
  else {
    iVar4 = *(int *)(pbVar20 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar20 + 4);
  }
  iVar6 = FUN_0c80b670(unaff_r8,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
  iVar12 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar12 + 0xc);
  if (-1 < iVar6) {
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar6 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar13 = *(uint *)(iVar12 + 0x10);
      iVar6 = *(int *)(iVar12 + 0x14);
    }
    iVar6 = FUN_0c80b670(unaff_r9,iVar6,uVar13);
    if (iVar6 < 0) {
      puVar14 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar7 = *(undefined4 *)(pbVar20 + 0x10);
      uVar11 = *(undefined4 *)(pbVar20 + 0x14);
      *puVar14 = *(undefined4 *)unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
      *(undefined4 *)unaff_r8 = *(undefined4 *)unaff_r9;
      *(undefined4 *)(pbVar20 + 0x10) = *(undefined4 *)(pbVar20 + 0x1c);
      *(undefined4 *)(pbVar20 + 0x14) = *(undefined4 *)(pbVar20 + 0x20);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)unaff_r9 = *puVar14;
      *(undefined4 *)(pbVar20 + 0x1c) = uVar7;
      *(undefined4 *)(pbVar20 + 0x20) = uVar11;
      iVar4 = FUN_0c80b670(unaff_r8,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar4 < 0) {
        puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar18[1];
        uVar11 = puVar18[2];
        *puVar14 = *puVar18;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
        uVar7 = *(undefined4 *)(pbVar20 + 0x10);
        uVar11 = *(undefined4 *)(pbVar20 + 0x14);
        *puVar18 = *(undefined4 *)unaff_r8;
        puVar18[1] = uVar7;
        puVar18[2] = uVar11;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)unaff_r8 = *puVar14;
        *(undefined4 *)(pbVar20 + 0x10) = uVar7;
        *(undefined4 *)(pbVar20 + 0x14) = uVar11;
      }
    }
    goto LAB_0c80dfea;
  }
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
    param_2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
  }
  else {
    param_3 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
    param_2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
  }
  goto LAB_0c80e0e6;
LAB_0c80e9aa:
  if (puVar21 < *(uint **)(unaff_r7 + 0x28)) {
    iVar4 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar4 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar4 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar13 = *(uint *)(iVar4 + 3);
          iVar6 = *(int *)(iVar4 + 7);
        }
        else {
          uVar13 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar6 = iVar4;
        }
        uVar9 = uVar13;
        if (uVar26 <= uVar13) {
          uVar9 = uVar26;
        }
        iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar6,uVar9);
        if (iVar6 != 0) break;
        if (uVar13 <= uVar26) goto LAB_0c80e9e2;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar6 < 0);
LAB_0c80e9e2:
    puVar22 = *(uint **)(unaff_r7 + 0x20);
    if (puVar21 < puVar22) {
      puVar25 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar13 = puVar21[1];
      uVar9 = puVar21[2];
      *puVar25 = *puVar21;
      puVar25[1] = uVar13;
      puVar25[2] = uVar9;
      uVar13 = puVar22[1];
      uVar9 = puVar22[2];
      *puVar21 = *puVar22;
      puVar21[1] = uVar13;
      puVar21[2] = uVar9;
      uVar13 = puVar25[1];
      uVar9 = puVar25[2];
      *puVar22 = *puVar25;
      puVar22[1] = uVar13;
      puVar22[2] = uVar9;
      *(uint **)(unaff_r7 + 0x20) = puVar21;
      puVar15 = puVar21;
      do {
        puVar21 = puVar15 + 3;
        bVar1 = (byte)*puVar21;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar9 = (uint)bVar1;
        uVar13 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar9 = puVar15[4];
          uVar13 = puVar15[5];
        }
        uVar8 = uVar9;
        if (uVar26 <= uVar9) {
          uVar8 = uVar26;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar13,uVar8);
        if (iVar4 == 0) {
          if (uVar26 < uVar9) goto LAB_0c80ea80;
        }
        else if (iVar4 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar21;
        puVar15 = puVar21;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar15 = puVar21 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar15;
LAB_0c80cde8:
  if (unaff_r11 == *(uint **)(unaff_r7 + 0x20)) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puVar21[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar21[-1],puVar21[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar13 = puVar15[1];
    uVar26 = puVar15[2];
    *unaff_r11 = *puVar15;
    unaff_r11[1] = uVar13;
    unaff_r11[2] = uVar26;
    *(byte *)((int)puVar21 + -0xb) = 0;
    *(byte *)(puVar21 + -3) = 0;
  }
  puVar22 = *(uint **)(unaff_r7 + 0x14);
  uVar13 = puVar22[1];
  uVar26 = puVar22[2];
  *puVar15 = *puVar22;
  puVar15[1] = uVar13;
  puVar15[2] = uVar26;
  unaff_r11 = puVar21;
  goto LAB_0c80c274;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar25;
  pbVar20 = (byte *)((int)puVar22 + -0xb);
  do {
    while( true ) {
      puVar22 = (uint *)(pbVar20 + -1);
      if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar20 + 3);
        pbVar24 = *(byte **)(pbVar20 + 7);
      }
      else {
        uVar13 = (uint)(pbVar20[-1] >> 1);
        pbVar24 = pbVar20;
      }
      uVar9 = uVar13;
      if (uVar26 <= uVar13) {
        uVar9 = uVar26;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar24,uVar9);
      if (iVar4 != 0) break;
      if (uVar13 <= uVar26) goto LAB_0c80eaba;
      pbVar20 = pbVar20 + -0xc;
    }
    pbVar20 = pbVar20 + -0xc;
  } while (iVar4 < 0);
LAB_0c80eaba:
  puVar25 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar22 <= puVar21) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80cefc:
  do {
    iVar4 = (int)puVar21 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar4 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar4 * -0x55555555)) {
      iVar6 = iVar4 * 0x55555556 + 1;
      puVar15 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar6 * 0xc);
      iVar4 = iVar4 * 0x55555556 + 2;
      if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar15[3] << 0x1f) < 0) {
          uVar13 = puVar15[4];
          pbVar20 = (byte *)puVar15[5];
        }
        else {
          pbVar20 = (byte *)((int)puVar15 + 0xd);
          uVar13 = (uint)(byte)((byte)puVar15[3] >> 1);
        }
        iVar12 = FUN_0c80b670(puVar15,pbVar20,uVar13);
        if (iVar12 < 0) {
          puVar15 = puVar15 + 3;
          iVar6 = iVar4;
        }
      }
      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
        uVar13 = puVar21[1];
        pbVar20 = (byte *)puVar21[2];
      }
      else {
        uVar13 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar20 = (byte *)((int)puVar21 + 1);
      }
      iVar4 = FUN_0c80b670(puVar15,pbVar20,uVar13);
      if (-1 < iVar4) {
        uVar13 = puVar21[1];
        uVar9 = puVar21[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar21;
        *(uint *)(unaff_r7 + 0x40) = uVar13;
        *(uint *)(unaff_r7 + 0x44) = uVar9;
        uVar13 = *(uint *)(unaff_r7 + 0x14);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        iVar4 = *(int *)(unaff_r7 + 0x44);
        *puVar21 = uVar13;
        puVar21[1] = uVar13;
        puVar21[2] = uVar13;
        *(uint **)(unaff_r7 + 0x20) = puVar21;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar13 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar13 = uVar9;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar13;
        iVar12 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar12 = iVar4;
        }
        *(int *)(unaff_r7 + 0xc) = iVar12;
LAB_0c80cfa2:
        do {
          puVar22 = puVar15;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar13 = puVar22[1];
          uVar9 = puVar22[2];
          *puVar21 = *puVar22;
          puVar21[1] = uVar13;
          puVar21[2] = uVar9;
          *(short *)puVar22 = (short)uVar7;
          if (*(int *)(unaff_r7 + 0x1c) < iVar6) break;
          iVar4 = iVar6 * 2 + 1;
          iVar6 = iVar6 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          puVar15 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          if (iVar6 < *(int *)(unaff_r7 + 0x24)) {
            bVar23 = (byte)puVar15[3];
            *(uint *)(unaff_r7 + 0x10) = bVar23 & 1;
            if ((bVar23 & 1) == 0) {
              uVar13 = (uint)(bVar23 >> 1);
              pbVar20 = (byte *)((int)puVar15 + 0xd);
            }
            else {
              uVar13 = puVar15[4];
              pbVar20 = (byte *)puVar15[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar24 = (byte *)((int)puVar15 + 1);
              uVar9 = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              uVar9 = puVar15[1];
              pbVar24 = (byte *)puVar15[2];
            }
            uVar8 = uVar13;
            if (uVar9 <= uVar13) {
              uVar8 = uVar9;
            }
            *(uint *)(unaff_r7 + 8) = uVar9;
            iVar12 = FUN_0c130b48(pbVar24,pbVar20,uVar8);
            if (iVar12 == 0) {
              if (uVar13 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar12) goto LAB_0c80d016;
            puVar15 = puVar15 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar13 = puVar15[1];
            pbVar20 = (byte *)puVar15[2];
          }
          else {
LAB_0c80d016:
            iVar6 = iVar4;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar20 = (byte *)((int)puVar15 + 1);
            uVar13 = (uint)(byte)((byte)*puVar15 >> 1);
          }
          uVar9 = *(uint *)(unaff_r7 + 0x18);
          if (uVar13 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar9 = uVar13;
          }
          iVar4 = FUN_0c130b48(pbVar20,*(undefined4 *)(unaff_r7 + 0xc),uVar9);
          puVar21 = puVar22;
          if (iVar4 != 0) {
            if (iVar4 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar13);
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *(uint *)(unaff_r7 + 0x3c);
        puVar22[1] = uVar13;
        puVar22[2] = uVar9;
        puVar21 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar21 != *(uint **)(unaff_r7 + 0x2c);
    puVar21 = puVar21 + -3;
  } while (bVar29);
  pbVar24 = *(byte **)(unaff_r7 + 0x28);
  pbVar20 = *(byte **)(unaff_r7 + 0x2c);
  puVar14 = (undefined4 *)(unaff_r7 + 0x30);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar6 = 0;
    uVar7 = *(undefined4 *)pbVar20;
    uVar11 = *(undefined4 *)(pbVar20 + 4);
    uVar10 = *(undefined4 *)(pbVar20 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar14;
    *(byte **)(unaff_r7 + 0x28) = pbVar24;
    *puVar14 = uVar7;
    puVar14[1] = uVar11;
    puVar14[2] = uVar10;
    pbVar20[0] = 0;
    pbVar20[1] = 0;
    pbVar20[2] = 0;
    pbVar20[3] = 0;
    pbVar20[4] = 0;
    pbVar20[5] = 0;
    pbVar20[6] = 0;
    pbVar20[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar26 >> 1;
    pbVar20[8] = 0;
    pbVar20[9] = 0;
    pbVar20[10] = 0;
    pbVar20[0xb] = 0;
    pbVar24 = pbVar20;
    do {
      iVar12 = iVar6 * 2 + 2;
      pbVar17 = pbVar24 + (iVar6 + 1) * 0xc;
      iVar6 = iVar6 * 2 + 1;
      if (iVar12 < iVar4) {
        bVar1 = *pbVar17;
        if ((int)((uint)pbVar17[0xc] << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar17 + 0x10);
          pbVar5 = *(byte **)(pbVar17 + 0x14);
        }
        else {
          uVar13 = (uint)(pbVar17[0xc] >> 1);
          pbVar5 = pbVar17 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar26 = (uint)bVar1;
        if (bVar29) {
          pbVar2 = pbVar17 + 1;
        }
        else {
          uVar26 = *(uint *)(pbVar17 + 4);
          pbVar2 = *(byte **)(pbVar17 + 8);
        }
        uVar9 = uVar13;
        if (uVar26 <= uVar13) {
          uVar9 = uVar26;
        }
        *(int *)(unaff_r7 + 0x20) = iVar12;
        iVar12 = FUN_0c130b48(pbVar2,pbVar5,uVar9);
        if (iVar12 == 0) {
          if (uVar26 < uVar13) {
LAB_0c80d2ca:
            pbVar17 = pbVar17 + 0xc;
            iVar6 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar12 < 0) goto LAB_0c80d2ca;
      }
      uVar7 = *(undefined4 *)(pbVar17 + 4);
      uVar11 = *(undefined4 *)(pbVar17 + 8);
      *(undefined4 *)pbVar24 = *(undefined4 *)pbVar17;
      *(undefined4 *)(pbVar24 + 4) = uVar7;
      *(undefined4 *)(pbVar24 + 8) = uVar11;
      pbVar17[0] = 0;
      pbVar17[1] = 0;
      pbVar24 = pbVar17;
    } while (iVar6 <= *(int *)(unaff_r7 + 0x2c));
    iVar6 = *(int *)(unaff_r7 + 0x28);
    pbVar24 = (byte *)(iVar6 + -0xc);
    puVar14 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar17 == pbVar24) {
      uVar7 = puVar14[1];
      uVar11 = puVar14[2];
      *(undefined4 *)pbVar24 = *puVar14;
      *(undefined4 *)(iVar6 + -8) = uVar7;
      *(undefined4 *)(iVar6 + -4) = uVar11;
    }
    else {
      uVar7 = *(undefined4 *)(iVar6 + -8);
      uVar11 = *(undefined4 *)(iVar6 + -4);
      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar24;
      *(undefined4 *)(pbVar17 + 4) = uVar7;
      *(undefined4 *)(pbVar17 + 8) = uVar11;
      uVar7 = puVar14[1];
      uVar11 = puVar14[2];
      *(undefined4 *)pbVar24 = *puVar14;
      *(undefined4 *)(iVar6 + -8) = uVar7;
      *(undefined4 *)(iVar6 + -4) = uVar11;
      if (0xc < (int)(pbVar17 + (0xc - (int)pbVar20))) {
        uVar13 = ((int)(pbVar17 + (0xc - (int)pbVar20)) >> 2) * -0x55555555 - 2;
        iVar6 = (int)uVar13 >> 1;
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
          uVar26 = *(uint *)(pbVar17 + 4);
          pbVar5 = *(byte **)(pbVar17 + 8);
        }
        else {
          uVar26 = (uint)(*pbVar17 >> 1);
          pbVar5 = pbVar17 + 1;
        }
        iVar12 = FUN_0c80b670(pbVar20 + ((uVar13 & 0xfffffffe) + iVar6) * 4,pbVar5,uVar26);
        if (iVar12 < 0) {
          uVar7 = *(undefined4 *)(pbVar17 + 4);
          uVar11 = *(undefined4 *)(pbVar17 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar17;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          iVar12 = *(int *)(unaff_r7 + 0x44);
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
          uVar26 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar26 = uVar9;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar26;
          iVar3 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar3 = iVar12;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar3;
          pbVar5 = pbVar20 + ((uVar13 & 0xfffffffe) + iVar6) * 4;
          do {
            pbVar2 = pbVar5;
            uVar7 = *(undefined4 *)(pbVar2 + 4);
            uVar11 = *(undefined4 *)(pbVar2 + 8);
            *(undefined4 *)pbVar17 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar17 + 4) = uVar7;
            *(undefined4 *)(pbVar17 + 8) = uVar11;
            iVar12 = iVar6 + -1;
            pbVar2[0] = 0;
            pbVar2[1] = 0;
            if (iVar6 == 0) break;
            iVar3 = FUN_0c80b670(pbVar20 + ((iVar12 - (iVar12 >> 0x1f) & 0xfffffffeU) + iVar12 / 2)
                                           * 4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar6 = iVar12 / 2;
            pbVar5 = pbVar20 + ((iVar12 - (iVar12 >> 0x1f) & 0xfffffffeU) + iVar12 / 2) * 4;
            pbVar17 = pbVar2;
          } while (iVar3 < 0);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar2 + 4) = uVar7;
          *(undefined4 *)(pbVar2 + 8) = uVar11;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    uVar26 = iVar4 - 3;
    iVar4 = iVar4 + -1;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar20[-1] << 0x1f) < 0) {
    uVar13 = *(uint *)(pbVar20 + 3);
    pbVar24 = *(byte **)(pbVar20 + 7);
  }
  else {
    uVar13 = (uint)(byte)((byte)puVar15[-3] >> 1);
    pbVar24 = pbVar20;
  }
  iVar4 = FUN_0c80b670(puVar15,pbVar24,uVar13);
  if (iVar4 < 0) {
    uVar7 = *(undefined4 *)(pbVar20 + 0xf);
    uVar11 = *(undefined4 *)(pbVar20 + 0x13);
    *puVar21 = *(uint *)(pbVar20 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar11;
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
        iVar4 = FUN_0c80b670(puVar21,*(undefined4 *)(pbVar24 + 7),*(undefined4 *)(pbVar24 + 3));
      }
      else {
        iVar4 = FUN_0c80b670(puVar21,pbVar24,(byte)puVar22[-6] >> 1);
      }
      if (-1 < iVar4) break;
      pbVar24 = pbVar24 + -0xc;
      puVar22 = puVar16;
    }
    uVar13 = *(uint *)(unaff_r7 + 0x40);
    uVar26 = *(uint *)(unaff_r7 + 0x44);
    *puVar16 = *puVar21;
    puVar22[-2] = uVar13;
    puVar22[-1] = uVar26;
  }
  puVar15 = puVar15 + 3;
  pbVar20 = pbVar20 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar15) {
    return;
  }
  goto LAB_0c80ce52;
}


