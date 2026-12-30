// FUN_0c80e55c @ 0xc80e55c  (thumb)

void FUN_0c80e55c(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint *unaff_r4;
  uint *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int unaff_r6;
  int unaff_r7;
  uint *puVar22;
  byte *pbVar23;
  byte bVar24;
  uint *puVar25;
  byte *pbVar26;
  uint *unaff_r9;
  int unaff_r10;
  byte bVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
code_r0x0c80e55c:
  *unaff_r11 = param_1;
  unaff_r11[1] = param_2;
  unaff_r11[2] = param_3;
  uVar9 = unaff_r4[1];
  uVar14 = unaff_r4[2];
  *unaff_r9 = *unaff_r4;
  unaff_r9[1] = uVar9;
  unaff_r9[2] = uVar14;
LAB_0c80e40a:
  if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
    pbVar23 = (byte *)((int)unaff_r11 + 0x25);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      puVar21 = (uint *)(pbVar23 + -1);
      if ((int)((uint)pbVar23[-0xd] << 0x1f) < 0) {
        pbVar8 = *(byte **)(pbVar23 + -5);
        uVar9 = *(uint *)(pbVar23 + -9);
      }
      else {
        pbVar8 = pbVar23 + -0xc;
        uVar9 = (uint)(pbVar23[-0xd] >> 1);
      }
      if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar23 + 3);
        pbVar26 = *(byte **)(pbVar23 + 7);
      }
      else {
        uVar14 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar26 = pbVar23;
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
      iVar5 = FUN_0c130b48(pbVar26,pbVar8,uVar11);
      if (iVar5 == 0) {
        if (uVar14 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
          uVar7 = *(undefined4 *)(pbVar23 + 3);
          uVar13 = *(undefined4 *)(pbVar23 + 7);
          *(uint *)(unaff_r7 + 0x3c) = *puVar21;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          bVar1 = *(byte *)(unaff_r7 + 0x3c);
          *puVar21 = 0;
          pbVar23[3] = 0;
          pbVar23[4] = 0;
          pbVar23[5] = 0;
          pbVar23[6] = 0;
          bVar29 = (bVar1 & 1) == 0;
          pbVar23[7] = 0;
          pbVar23[8] = 0;
          pbVar23[9] = 0;
          pbVar23[10] = 0;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          if (bVar29) {
            uVar9 = (uint)(bVar1 >> 1);
          }
          iVar5 = unaff_r7 + 0x3d;
          if (!bVar29) {
            iVar5 = *(int *)(unaff_r7 + 0x44);
          }
          *(uint **)(unaff_r7 + 0x10) = puVar21;
          *(int *)(unaff_r7 + 0x14) = iVar5;
          puVar19 = (uint *)(pbVar23 + -0xd);
          while( true ) {
            puVar22 = puVar19;
            uVar14 = puVar22[1];
            uVar11 = puVar22[2];
            *puVar21 = *puVar22;
            puVar21[1] = uVar14;
            puVar21[2] = uVar11;
            *(byte *)puVar22 = 0;
            *(byte *)((int)puVar22 + 1) = 0;
            if (unaff_r11 == puVar22) break;
            bVar1 = (byte)puVar22[-3];
            pbVar8 = (byte *)((int)puVar22 + -0xb);
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              bVar1 = bVar1 >> 1;
            }
            uVar14 = (uint)bVar1;
            if (!bVar29) {
              uVar14 = puVar22[-2];
              pbVar8 = (byte *)puVar22[-1];
            }
            uVar11 = uVar14;
            if (uVar9 <= uVar14) {
              uVar11 = uVar9;
            }
            iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar8,uVar11);
            if (iVar5 == 0) {
              if (uVar14 <= uVar9) break;
            }
            else if (-1 < iVar5) break;
            puVar19 = puVar22 + -3;
            puVar21 = puVar22;
          }
          iVar5 = *(int *)(unaff_r7 + 0x20) + 1;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar14 = *(uint *)(unaff_r7 + 0x44);
          iVar4 = *(int *)(unaff_r7 + 0x10);
          *puVar22 = *(uint *)(unaff_r7 + 0x3c);
          puVar22[1] = uVar9;
          puVar22[2] = uVar14;
          *(int *)(unaff_r7 + 0x20) = iVar5;
          if (iVar5 == 8) {
            *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar4 + 0xc);
            goto LAB_0c80d588;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80e89e;
      pbVar8 = pbVar23 + 0xb;
      pbVar23 = pbVar23 + 0xc;
    } while (*(byte **)(unaff_r7 + 0x18) != pbVar8);
  }
  iVar5 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
  if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar5 * -0x55555554 + 0xc80d848))();
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80dfa2:
  pbVar23 = *(byte **)(unaff_r7 + 0x2c);
  pbVar8 = pbVar23 + 0xc;
  bVar1 = *pbVar23;
  pbVar26 = pbVar23 + 0x18;
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
    iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
  }
  else {
    iVar5 = *(int *)(pbVar23 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar23 + 4);
  }
  iVar4 = FUN_0c80b670(pbVar8,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
  iVar15 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar15 + 0xc);
  if (iVar4 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
      iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
    }
    iVar5 = FUN_0c80b670(pbVar26,iVar5,uVar9);
    puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
    puVar16 = (undefined4 *)(unaff_r7 + 0x3c);
    uVar7 = puVar18[1];
    uVar13 = puVar18[2];
    *puVar16 = *puVar18;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    if (iVar5 < 0) {
      uVar7 = *(undefined4 *)(pbVar23 + 0x1c);
      uVar13 = *(undefined4 *)(pbVar23 + 0x20);
      *puVar18 = *(undefined4 *)pbVar26;
      puVar18[1] = uVar7;
      puVar18[2] = uVar13;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar26 = *puVar16;
      *(undefined4 *)(pbVar23 + 0x1c) = uVar7;
      *(undefined4 *)(pbVar23 + 0x20) = uVar13;
    }
    else {
      uVar7 = *(undefined4 *)(pbVar23 + 0x10);
      uVar13 = *(undefined4 *)(pbVar23 + 0x14);
      *puVar18 = *(undefined4 *)pbVar8;
      puVar18[1] = uVar7;
      puVar18[2] = uVar13;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar8 = *puVar16;
      *(undefined4 *)(pbVar23 + 0x10) = uVar7;
      *(undefined4 *)(pbVar23 + 0x14) = uVar13;
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        iVar5 = puVar18[5];
      }
      iVar5 = FUN_0c80b670(pbVar26,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar5 < 0) {
        uVar7 = *(undefined4 *)(pbVar23 + 0x10);
        uVar13 = *(undefined4 *)(pbVar23 + 0x14);
        *puVar16 = *(undefined4 *)pbVar8;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar26;
        *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
        *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar26 = *puVar16;
        *(undefined4 *)(pbVar23 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar23 + 0x20) = uVar13;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar9 = *(uint *)(iVar15 + 0x10);
      iVar4 = *(int *)(iVar15 + 0x14);
    }
    iVar4 = FUN_0c80b670(pbVar26,iVar4,uVar9);
    if (iVar4 < 0) {
      puVar18 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar7 = *(undefined4 *)(pbVar23 + 0x10);
      uVar13 = *(undefined4 *)(pbVar23 + 0x14);
      *puVar18 = *(undefined4 *)pbVar8;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar26;
      *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(pbVar23 + 0x1c);
      *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(pbVar23 + 0x20);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar26 = *puVar18;
      *(undefined4 *)(pbVar23 + 0x1c) = uVar7;
      *(undefined4 *)(pbVar23 + 0x20) = uVar13;
      iVar5 = FUN_0c80b670(pbVar8,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar5 < 0) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar16[1];
        uVar13 = puVar16[2];
        *puVar18 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        uVar7 = *(undefined4 *)(pbVar23 + 0x10);
        uVar13 = *(undefined4 *)(pbVar23 + 0x14);
        *puVar16 = *(undefined4 *)pbVar8;
        puVar16[1] = uVar7;
        puVar16[2] = uVar13;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar8 = *puVar18;
        *(undefined4 *)(pbVar23 + 0x10) = uVar7;
        *(undefined4 *)(pbVar23 + 0x14) = uVar13;
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
    iVar5 = *(int *)(unaff_r7 + 0x2c) + 0x25;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      pbVar23 = (byte *)(iVar5 + -1);
      if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar5 + -5);
        uVar9 = *(uint *)(iVar5 + -9);
      }
      else {
        iVar4 = iVar5 + -0xc;
        uVar9 = (uint)(*(byte *)(iVar5 + -0xd) >> 1);
      }
      if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
        uVar14 = *(uint *)(iVar5 + 3);
        iVar15 = *(int *)(iVar5 + 7);
      }
      else {
        uVar14 = (uint)(*pbVar23 >> 1);
        iVar15 = iVar5;
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
      iVar4 = FUN_0c130b48(iVar15,iVar4,uVar11);
      if (iVar4 == 0) {
        if (uVar14 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
          uVar7 = *(undefined4 *)(iVar5 + 3);
          uVar13 = *(undefined4 *)(iVar5 + 7);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar23;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          bVar1 = *(byte *)(unaff_r7 + 0x3c);
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          *(undefined4 *)(iVar5 + 3) = 0;
          bVar29 = (bVar1 & 1) == 0;
          *(undefined4 *)(iVar5 + 7) = 0;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          if (bVar29) {
            uVar9 = (uint)(bVar1 >> 1);
          }
          iVar4 = unaff_r7 + 0x3d;
          if (!bVar29) {
            iVar4 = *(int *)(unaff_r7 + 0x44);
          }
          *(byte **)(unaff_r7 + 0x10) = pbVar23;
          *(int *)(unaff_r7 + 0x14) = iVar4;
          pbVar8 = (byte *)(iVar5 + -0xd);
          while( true ) {
            pbVar26 = pbVar8;
            uVar7 = *(undefined4 *)(pbVar26 + 4);
            uVar13 = *(undefined4 *)(pbVar26 + 8);
            *(undefined4 *)pbVar23 = *(undefined4 *)pbVar26;
            *(undefined4 *)(pbVar23 + 4) = uVar7;
            *(undefined4 *)(pbVar23 + 8) = uVar13;
            *pbVar26 = 0;
            pbVar26[1] = 0;
            if (pbVar26 == *(byte **)(unaff_r7 + 0x2c)) break;
            bVar1 = pbVar26[-0xc];
            pbVar23 = pbVar26 + -0xb;
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              bVar1 = bVar1 >> 1;
            }
            uVar14 = (uint)bVar1;
            if (!bVar29) {
              uVar14 = *(uint *)(pbVar26 + -8);
              pbVar23 = *(byte **)(pbVar26 + -4);
            }
            uVar11 = uVar14;
            if (uVar9 <= uVar14) {
              uVar11 = uVar9;
            }
            iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar23,uVar11);
            if (iVar4 == 0) {
              if (uVar14 <= uVar9) break;
            }
            else if (-1 < iVar4) break;
            pbVar8 = pbVar26 + -0xc;
            pbVar23 = pbVar26;
          }
          iVar4 = *(int *)(unaff_r7 + 0x1c) + 1;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          iVar15 = *(int *)(unaff_r7 + 0x10);
          *(undefined4 *)pbVar26 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar26 + 4) = uVar7;
          *(undefined4 *)(pbVar26 + 8) = uVar13;
          *(int *)(unaff_r7 + 0x1c) = iVar4;
          if (iVar4 == 8) {
            if (*(int *)(unaff_r7 + 0x28) != iVar15 + 0xc) {
              if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
              unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
              goto LAB_0c80c274;
            }
            break;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80e1e0;
      iVar4 = iVar5 + 0xb;
      iVar5 = iVar5 + 0xc;
    } while (*(int *)(unaff_r7 + 0x28) != iVar4);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    return;
  }
LAB_0c80c274:
  pbVar23 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar9 = unaff_r6 * ((int)pbVar23 >> 2);
  switch(uVar9) {
  case 0:
  case 1:
    return;
  case 2:
    uVar9 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar9 << 0x1f) < 0;
    if (!bVar29) {
      pbVar23 = (byte *)((int)unaff_r11 + 1);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar9 = unaff_r11[1];
      pbVar23 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar9 = uVar9 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar14 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar14 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar23,uVar11);
    if (iVar5 == 0) {
      if (uVar9 <= uVar14) {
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
      uVar9 = (uint)(bVar1 >> 1);
      pbVar23 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar9 = unaff_r11[1];
      pbVar23 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar14 = unaff_r11[4];
      pbVar8 = (byte *)unaff_r11[5];
    }
    else {
      uVar14 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar8 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar8,pbVar23,uVar11);
    if (iVar5 == 0) {
      if (uVar14 < uVar9) {
LAB_0c80c8b8:
        iVar5 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar11 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar11 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar10 = uVar11;
        if (uVar14 <= uVar11) {
          uVar10 = uVar14;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar8,uVar10);
        if (iVar5 == 0) {
          if (uVar14 <= uVar11) {
LAB_0c80c8e6:
            puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar7 = puVar18[1];
            uVar13 = puVar18[2];
            *puVar20 = *puVar18;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            puVar16 = puVar18 + 3;
            *puVar18 = *puVar16;
            puVar18[1] = puVar18[4];
            puVar18[2] = puVar18[5];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar16 = *puVar20;
            puVar18[4] = uVar7;
            puVar18[5] = uVar13;
            if ((bVar1 & 1) == 0) {
              iVar5 = (int)puVar18 + 0xd;
            }
            else {
              iVar5 = puVar18[5];
            }
            iVar4 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
              uVar14 = *(uint *)(iVar4 + -8);
              iVar4 = *(int *)(iVar4 + -4);
            }
            else {
              uVar14 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
              iVar4 = iVar4 + -0xb;
            }
            uVar11 = uVar9;
            if (uVar14 <= uVar9) {
              uVar11 = uVar14;
            }
            iVar5 = FUN_0c130b48(iVar4,iVar5,uVar11);
            if (iVar5 == 0) {
              if (uVar9 <= uVar14) {
                return;
              }
            }
            else if (-1 < iVar5) {
              return;
            }
            uVar7 = puVar18[4];
            uVar13 = puVar18[5];
            *puVar20 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            iVar5 = *(int *)(unaff_r7 + 0x28);
            uVar7 = *(undefined4 *)(iVar5 + -8);
            uVar13 = *(undefined4 *)(iVar5 + -4);
            *puVar16 = *(undefined4 *)(iVar5 + -0xc);
            puVar18[4] = uVar7;
            puVar18[5] = uVar13;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar5 + -0xc) = *puVar20;
            *(undefined4 *)(iVar5 + -8) = uVar7;
            *(undefined4 *)(iVar5 + -4) = uVar13;
            return;
          }
        }
        else if (-1 < iVar5) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar18[1];
        uVar13 = puVar18[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar18;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(iVar5 + -8);
        uVar13 = *(undefined4 *)(iVar5 + -4);
        *puVar18 = *(undefined4 *)(iVar5 + -0xc);
        puVar18[1] = uVar7;
        puVar18[2] = uVar13;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar5 + -8) = uVar7;
        *(undefined4 *)(iVar5 + -4) = uVar13;
        return;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c8b8;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar9 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar8,uVar11);
    if (iVar5 == 0) {
      if (uVar14 <= uVar9) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    pbVar23 = *(byte **)(unaff_r7 + 0x2c);
    puVar21 = (uint *)(pbVar23 + 0xc);
    uVar7 = *(undefined4 *)(pbVar23 + 0x10);
    uVar13 = *(undefined4 *)(pbVar23 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar21;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar5 + -8);
    uVar13 = *(undefined4 *)(iVar5 + -4);
    *puVar21 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(pbVar23 + 0x10) = uVar7;
    *(undefined4 *)(pbVar23 + 0x14) = uVar13;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar5 + -8) = uVar7;
    *(undefined4 *)(iVar5 + -4) = uVar13;
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar23 + 4);
      pbVar8 = *(byte **)(pbVar23 + 8);
    }
    else {
      pbVar8 = pbVar23 + 1;
      uVar9 = (uint)(*pbVar23 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar21 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar9 = (uint)(bVar24 >> 1);
      pbVar23 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar9 = unaff_r11[1];
      pbVar23 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar14 = (uint)(bVar1 >> 1);
      pbVar8 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar14 = unaff_r11[4];
      pbVar8 = (byte *)unaff_r11[5];
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar8;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar8,pbVar23,uVar11);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar5 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar11 = (uint)(bVar24 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar11 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar10 = uVar14;
      if (uVar11 <= uVar14) {
        uVar10 = uVar11;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
      bVar27 = bVar24 & 1;
      if (iVar5 == 0) {
        if (uVar11 < uVar14) {
LAB_0c80c9d4:
          uVar14 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          puVar19 = (uint *)(unaff_r7 + 0x3c);
          *puVar19 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar14;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar14 = *(uint *)(iVar5 + 0x1c);
          uVar11 = *(uint *)(iVar5 + 0x20);
          *puVar21 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar14;
          unaff_r11[5] = uVar11;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar19;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          iVar5 = FUN_0c80b670(puVar21,pbVar23,uVar9);
          bVar27 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar9 = puVar22[1];
            uVar14 = puVar22[2];
            *puVar19 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar14;
            uVar9 = unaff_r11[4];
            uVar14 = unaff_r11[5];
            *puVar22 = *puVar21;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar19;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar14;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar9 <= uVar14) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar10 = uVar14;
    if (uVar11 <= uVar14) {
      uVar10 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
    if (iVar4 == 0) {
      if (uVar11 < uVar14) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar19 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar14 = puVar19[1];
      uVar10 = puVar19[2];
      *puVar22 = *puVar19;
      *(uint *)(unaff_r7 + 0x40) = uVar14;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      uVar14 = unaff_r11[4];
      uVar10 = unaff_r11[5];
      *puVar19 = *puVar21;
      puVar19[1] = uVar14;
      puVar19[2] = uVar10;
      uVar14 = *(uint *)(unaff_r7 + 0x40);
      uVar10 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar14;
      unaff_r11[5] = uVar10;
      if ((bVar24 & 1) == 0) {
        uVar14 = (int)puVar19 + 0xd;
      }
      else {
        uVar14 = puVar19[5];
      }
      uVar10 = uVar9;
      if (uVar11 <= uVar9) {
        uVar10 = uVar11;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar14,uVar10);
      bVar27 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar11 < uVar9) {
LAB_0c80c894:
          uVar9 = unaff_r11[4];
          uVar14 = unaff_r11[5];
          *puVar22 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar14;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar9 = *(uint *)(iVar5 + 0x1c);
          uVar14 = *(uint *)(iVar5 + 0x20);
          *puVar21 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar14;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar22;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar4) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar18[1];
      uVar13 = puVar18[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar18;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      *puVar18 = puVar18[6];
      puVar18[1] = puVar18[7];
      puVar18[2] = puVar18[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar18[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar18[7] = uVar7;
      puVar18[8] = uVar13;
      bVar27 = bVar24 & 1;
    }
LAB_0c80c52c:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar4 = iVar5 + 0x19;
      uVar9 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar5 + 0x1c);
      iVar4 = *(int *)(iVar5 + 0x20);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar14 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar14 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar4,uVar11);
    if (iVar5 == 0) {
      if (uVar9 <= uVar14) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar19 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar4 + 0x18);
    uVar7 = *(undefined4 *)(iVar4 + 0x1c);
    uVar13 = *(undefined4 *)(iVar4 + 0x20);
    *puVar19 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar5 + -8);
    uVar13 = *(undefined4 *)(iVar5 + -4);
    *puVar22 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    *(undefined4 *)(iVar4 + 0x20) = uVar13;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar19;
    *(undefined4 *)(iVar5 + -8) = uVar7;
    *(undefined4 *)(iVar5 + -4) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      iVar15 = *(int *)(iVar5 + 0x14);
    }
    else {
      uVar9 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
      iVar15 = iVar5 + 0xd;
    }
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar14 = (uint)bVar1;
    if (bVar29) {
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar14 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar15,uVar11);
    if (iVar5 == 0) {
      if (uVar9 <= uVar14) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    uVar9 = unaff_r11[4];
    uVar14 = unaff_r11[5];
    *puVar19 = *puVar21;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar14;
    uVar9 = *(uint *)(iVar4 + 0x1c);
    uVar14 = *(uint *)(iVar4 + 0x20);
    *puVar21 = *puVar22;
    unaff_r11[4] = uVar9;
    unaff_r11[5] = uVar14;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar19;
    *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    *(undefined4 *)(iVar4 + 0x20) = uVar13;
    pbVar23 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar23 + 4);
      pbVar8 = *(byte **)(pbVar23 + 8);
    }
    else {
      pbVar8 = pbVar23 + 1;
      uVar9 = (uint)(*pbVar23 >> 1);
    }
LAB_0c80c6c4:
    iVar5 = FUN_0c80b670(puVar21,pbVar8,uVar9);
    if (-1 < iVar5) {
      return;
    }
    puVar19 = *(uint **)(unaff_r7 + 0x2c);
    uVar9 = puVar19[1];
    uVar14 = puVar19[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar19;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar14;
    uVar9 = puVar21[1];
    uVar14 = puVar21[2];
    *puVar19 = *puVar21;
    puVar19[1] = uVar9;
    puVar19[2] = uVar14;
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    uVar14 = *(uint *)(unaff_r7 + 0x44);
    *puVar21 = *(uint *)(unaff_r7 + 0x3c);
    puVar21[1] = uVar9;
    puVar21[2] = uVar14;
    return;
  case 5:
    puVar21 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar9 = (uint)(bVar24 >> 1);
      pbVar23 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar9 = unaff_r11[1];
      pbVar23 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar14 = (uint)(bVar1 >> 1);
      pbVar8 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar14 = unaff_r11[4];
      pbVar8 = (byte *)unaff_r11[5];
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar8;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar8,pbVar23,uVar11);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar5 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar11 = (uint)(bVar24 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar11 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar10 = uVar14;
      if (uVar11 <= uVar14) {
        uVar10 = uVar11;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
      bVar27 = bVar24 & 1;
      if (iVar5 == 0) {
        if (uVar11 < uVar14) {
LAB_0c80c980:
          uVar14 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          puVar19 = (uint *)(unaff_r7 + 0x3c);
          *puVar19 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar14;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar14 = *(uint *)(iVar5 + 0x1c);
          uVar11 = *(uint *)(iVar5 + 0x20);
          *puVar21 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar14;
          unaff_r11[5] = uVar11;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar19;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          iVar5 = FUN_0c80b670(puVar21,pbVar23,uVar9);
          bVar27 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar9 = puVar22[1];
            uVar14 = puVar22[2];
            *puVar19 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar14;
            uVar9 = unaff_r11[4];
            uVar14 = unaff_r11[5];
            *puVar22 = *puVar21;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar19;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar14;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar9 <= uVar14) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar10 = uVar14;
    if (uVar11 <= uVar14) {
      uVar10 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
    if (iVar4 == 0) {
      if (uVar11 < uVar14) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar19 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar14 = puVar19[1];
      uVar10 = puVar19[2];
      *puVar22 = *puVar19;
      *(uint *)(unaff_r7 + 0x40) = uVar14;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      uVar14 = unaff_r11[4];
      uVar10 = unaff_r11[5];
      *puVar19 = *puVar21;
      puVar19[1] = uVar14;
      puVar19[2] = uVar10;
      uVar14 = *(uint *)(unaff_r7 + 0x40);
      uVar10 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar14;
      unaff_r11[5] = uVar10;
      if ((bVar24 & 1) == 0) {
        uVar14 = (int)puVar19 + 0xd;
      }
      else {
        uVar14 = puVar19[5];
      }
      uVar10 = uVar9;
      if (uVar11 <= uVar9) {
        uVar10 = uVar11;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar14,uVar10);
      bVar27 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar11 < uVar9) {
LAB_0c80c7fa:
          uVar9 = unaff_r11[4];
          uVar14 = unaff_r11[5];
          *puVar22 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar14;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar9 = *(uint *)(iVar5 + 0x1c);
          uVar14 = *(uint *)(iVar5 + 0x20);
          *puVar21 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar14;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar22;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar13;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar4) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar18 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar18[1];
      uVar13 = puVar18[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar18;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      *puVar18 = puVar18[6];
      puVar18[1] = puVar18[7];
      puVar18[2] = puVar18[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar18[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar18[7] = uVar7;
      puVar18[8] = uVar13;
      bVar27 = bVar24 & 1;
    }
LAB_0c80c316:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar4 = iVar5 + 0x19;
      uVar9 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar5 + 0x1c);
      iVar4 = *(int *)(iVar5 + 0x20);
    }
    bVar1 = *(byte *)(iVar5 + 0x24);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar14 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x25;
    }
    else {
      uVar14 = *(uint *)(iVar5 + 0x28);
      iVar5 = *(int *)(iVar5 + 0x2c);
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar4,uVar11);
    if (iVar5 == 0) {
      if (uVar14 < uVar9) {
LAB_0c80c710:
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        puVar19 = (uint *)(unaff_r7 + 0x3c);
        puVar22 = (uint *)(iVar5 + 0x18);
        uVar7 = *(undefined4 *)(iVar5 + 0x1c);
        uVar13 = *(undefined4 *)(iVar5 + 0x20);
        *puVar19 = *puVar22;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar22 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x2c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar5 + 0x24) = *puVar19;
        *(undefined4 *)(iVar5 + 0x28) = uVar7;
        *(undefined4 *)(iVar5 + 0x2c) = uVar13;
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar4 + 0x10);
          iVar4 = *(int *)(iVar4 + 0x14);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
          iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar15 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar15 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar11 = uVar9;
        if (uVar14 <= uVar9) {
          uVar11 = uVar14;
        }
        iVar4 = FUN_0c130b48(iVar15,iVar4,uVar11);
        bVar24 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar4 == 0) {
          if (uVar14 < uVar9) {
LAB_0c80ca2e:
            uVar9 = unaff_r11[4];
            uVar14 = unaff_r11[5];
            *puVar19 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar14;
            uVar9 = *(uint *)(iVar5 + 0x1c);
            uVar14 = *(uint *)(iVar5 + 0x20);
            *puVar21 = *puVar22;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar14;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar22 = *puVar19;
            *(undefined4 *)(iVar5 + 0x1c) = uVar7;
            *(undefined4 *)(iVar5 + 0x20) = uVar13;
            pbVar23 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar23 << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar23 + 4);
              iVar5 = *(int *)(pbVar23 + 8);
            }
            else {
              uVar9 = (uint)(*pbVar23 >> 1);
              iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar5 = FUN_0c80b670(puVar21,iVar5,uVar9);
            if (iVar5 < 0) {
              puVar22 = *(uint **)(unaff_r7 + 0x2c);
              uVar9 = puVar22[1];
              uVar14 = puVar22[2];
              *puVar19 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              uVar9 = unaff_r11[4];
              uVar14 = unaff_r11[5];
              *puVar22 = *puVar21;
              puVar22[1] = uVar9;
              puVar22[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar19;
              unaff_r11[4] = uVar9;
              unaff_r11[5] = uVar14;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c80ca2e;
        bVar24 = bVar24 & 1;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c710;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar24 == 0) {
      iVar4 = iVar5 + 0x25;
      uVar9 = (uint)(*(byte *)(iVar5 + 0x24) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar5 + 0x28);
      iVar4 = *(int *)(iVar5 + 0x2c);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar14 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar14 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar4,uVar11);
    if (iVar5 == 0) {
      if (uVar9 <= uVar14) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar19 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar4 + 0x24);
    uVar7 = *(undefined4 *)(iVar4 + 0x28);
    uVar13 = *(undefined4 *)(iVar4 + 0x2c);
    *puVar19 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar5 + -8);
    uVar13 = *(undefined4 *)(iVar5 + -4);
    *puVar22 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar4 + 0x28) = uVar7;
    *(undefined4 *)(iVar4 + 0x2c) = uVar13;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar19;
    *(undefined4 *)(iVar5 + -8) = uVar7;
    *(undefined4 *)(iVar5 + -4) = uVar13;
    if ((int)((uint)*(byte *)(iVar4 + 0x18) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar4 + 0x1c);
      iVar5 = *(int *)(iVar4 + 0x20);
    }
    else {
      uVar9 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
      iVar5 = iVar4 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar4 + 0x24) << 0x1f) < 0) {
      uVar14 = *(uint *)(iVar4 + 0x28);
      iVar15 = *(int *)(iVar4 + 0x2c);
    }
    else {
      uVar14 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
      iVar15 = iVar4 + 0x25;
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(iVar15,iVar5,uVar11);
    if (iVar5 == 0) {
      if (uVar9 <= uVar14) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    puVar25 = (uint *)(iVar5 + 0x18);
    uVar7 = *(undefined4 *)(iVar5 + 0x1c);
    uVar13 = *(undefined4 *)(iVar5 + 0x20);
    *puVar19 = *puVar25;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    uVar7 = *(undefined4 *)(iVar4 + 0x28);
    uVar13 = *(undefined4 *)(iVar4 + 0x2c);
    *puVar25 = *puVar22;
    *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    *(undefined4 *)(iVar5 + 0x20) = uVar13;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar19;
    *(undefined4 *)(iVar4 + 0x28) = uVar7;
    *(undefined4 *)(iVar4 + 0x2c) = uVar13;
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      iVar4 = *(int *)(iVar5 + 0x14);
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar9 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
    }
    iVar4 = FUN_0c80b670(puVar25,iVar4,uVar9);
    if (-1 < iVar4) {
      return;
    }
    uVar9 = unaff_r11[4];
    uVar14 = unaff_r11[5];
    *puVar19 = *puVar21;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar14;
    uVar9 = *(uint *)(iVar5 + 0x1c);
    uVar14 = *(uint *)(iVar5 + 0x20);
    *puVar21 = *puVar25;
    unaff_r11[4] = uVar9;
    unaff_r11[5] = uVar14;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar25 = *puVar19;
    *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    *(undefined4 *)(iVar5 + 0x20) = uVar13;
    pbVar23 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar23 + 4);
      pbVar8 = *(byte **)(pbVar23 + 8);
    }
    else {
      pbVar8 = pbVar23 + 1;
      uVar9 = (uint)(*pbVar23 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if (0x114 < (int)pbVar23) {
    if (unaff_r10 != 0) {
      iVar5 = (uVar9 & 0xfffffffe) + ((int)uVar9 >> 1);
      *(int *)(unaff_r7 + 0x18) = iVar5 * 4;
      bVar24 = (byte)unaff_r11[iVar5];
      bVar1 = (byte)*unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
      unaff_r10 = unaff_r10 + -1;
      puVar21 = unaff_r11 + iVar5;
      if ((int)pbVar23 < 0x601) {
        if ((bVar24 & 1) == 0) {
          uVar9 = (uint)(bVar24 >> 1);
          pbVar23 = (byte *)((int)puVar21 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar14 = unaff_r11[1];
          pbVar8 = (byte *)unaff_r11[2];
        }
        else {
          uVar9 = puVar21[1];
          pbVar23 = (byte *)puVar21[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar8 = (byte *)((int)unaff_r11 + 1);
          uVar14 = (uint)(byte)((byte)*unaff_r11 >> 1);
        }
        uVar11 = uVar9;
        if (uVar14 <= uVar9) {
          uVar11 = uVar14;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar8;
        iVar5 = FUN_0c130b48(pbVar8,pbVar23,uVar11);
        if (iVar5 == 0) {
          if (uVar9 <= uVar14) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                               uVar14);
          puVar19 = (uint *)(unaff_r7 + 0x3c);
          uVar14 = puVar21[1];
          uVar11 = puVar21[2];
          *puVar19 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar14;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar5 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar9 = puVar22[1];
            uVar14 = puVar22[2];
            *puVar21 = *puVar22;
            puVar21[1] = uVar9;
            puVar21[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar19;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
          }
          else {
            uVar14 = unaff_r11[1];
            uVar11 = unaff_r11[2];
            *puVar21 = *unaff_r11;
            puVar21[1] = uVar14;
            puVar21[2] = uVar11;
            uVar14 = *(uint *)(unaff_r7 + 0x40);
            pbVar23 = *(byte **)(unaff_r7 + 0x44);
            *unaff_r11 = *puVar19;
            unaff_r11[1] = uVar14;
            unaff_r11[2] = (uint)pbVar23;
            if ((bVar24 & 1) == 0) {
              pbVar23 = (byte *)((int)unaff_r11 + 1);
            }
            iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar23,uVar9);
            if (iVar5 < 0) {
              uVar9 = unaff_r11[1];
              uVar14 = unaff_r11[2];
              *puVar19 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              puVar21 = *(uint **)(unaff_r7 + 0x1c);
              uVar9 = puVar21[1];
              uVar14 = puVar21[2];
              *unaff_r11 = *puVar21;
              unaff_r11[1] = uVar9;
              unaff_r11[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar19;
              puVar21[1] = uVar9;
              puVar21[2] = uVar14;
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
          uVar9 = (uint)bVar1;
          if (bVar29) {
            iVar5 = iVar5 + -0xb;
          }
          else {
            uVar9 = *(uint *)(iVar5 + -8);
            iVar5 = *(int *)(iVar5 + -4);
          }
          uVar11 = uVar14;
          if (uVar9 <= uVar14) {
            uVar11 = uVar9;
          }
          iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
          if (iVar5 == 0) {
            if (uVar9 < uVar14) {
LAB_0c80d0a6:
              puVar22 = (uint *)(unaff_r7 + 0x3c);
              uVar9 = unaff_r11[1];
              uVar14 = unaff_r11[2];
              *puVar22 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              puVar19 = *(uint **)(unaff_r7 + 0x1c);
              uVar9 = puVar19[1];
              uVar14 = puVar19[2];
              *unaff_r11 = *puVar19;
              unaff_r11[1] = uVar9;
              unaff_r11[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar19 = *puVar22;
              puVar19[1] = uVar9;
              puVar19[2] = uVar14;
              if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
                uVar9 = puVar21[1];
                pbVar23 = (byte *)puVar21[2];
              }
              else {
                uVar9 = (uint)(byte)((byte)*puVar21 >> 1);
                pbVar23 = (byte *)((int)puVar21 + 1);
              }
              iVar5 = FUN_0c80b670(unaff_r11,pbVar23,uVar9);
              if (iVar5 < 0) {
                uVar9 = puVar21[1];
                uVar14 = puVar21[2];
                *puVar22 = *puVar21;
                *(uint *)(unaff_r7 + 0x40) = uVar9;
                *(uint *)(unaff_r7 + 0x44) = uVar14;
                uVar9 = unaff_r11[1];
                uVar14 = unaff_r11[2];
                *puVar21 = *unaff_r11;
                puVar21[1] = uVar9;
                puVar21[2] = uVar14;
                uVar9 = *(uint *)(unaff_r7 + 0x40);
                uVar14 = *(uint *)(unaff_r7 + 0x44);
                *unaff_r11 = *puVar22;
                unaff_r11[1] = uVar9;
                unaff_r11[2] = uVar14;
              }
            }
          }
          else if (iVar5 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar9 = (uint)(bVar1 >> 1);
          pbVar23 = (byte *)((int)unaff_r11 + 1);
          if ((bVar24 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar14 = puVar21[1];
          pbVar8 = (byte *)puVar21[2];
        }
        else {
          uVar9 = unaff_r11[1];
          pbVar23 = (byte *)unaff_r11[2];
          if ((bVar24 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar8 = (byte *)((int)puVar21 + 1);
          uVar14 = (uint)(byte)((byte)*puVar21 >> 1);
        }
        uVar11 = uVar9;
        if (uVar14 <= uVar9) {
          uVar11 = uVar14;
        }
        *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
        iVar5 = FUN_0c130b48(pbVar8,pbVar23,uVar11);
        if (iVar5 == 0) {
          if (uVar9 <= uVar14) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar8,uVar14);
          puVar19 = (uint *)(unaff_r7 + 0x3c);
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar14 = unaff_r11[1];
          uVar11 = unaff_r11[2];
          *puVar19 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar14;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar5 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar9 = puVar22[1];
            uVar14 = puVar22[2];
            *unaff_r11 = *puVar22;
            unaff_r11[1] = uVar9;
            unaff_r11[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar19;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
          }
          else {
            uVar14 = puVar21[1];
            uVar11 = puVar21[2];
            *unaff_r11 = *puVar21;
            unaff_r11[1] = uVar14;
            unaff_r11[2] = uVar11;
            uVar14 = *(uint *)(unaff_r7 + 0x40);
            pbVar23 = *(byte **)(unaff_r7 + 0x44);
            *puVar21 = *puVar19;
            puVar21[1] = uVar14;
            puVar21[2] = (uint)pbVar23;
            if (iVar4 == 0) {
              pbVar23 = (byte *)((int)puVar21 + 1);
            }
            iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar23,uVar9);
            if (iVar5 < 0) {
              uVar9 = puVar21[1];
              uVar14 = puVar21[2];
              *puVar19 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              puVar22 = *(uint **)(unaff_r7 + 0x1c);
              uVar9 = puVar22[1];
              uVar14 = puVar22[2];
              *puVar21 = *puVar22;
              puVar21[1] = uVar9;
              puVar21[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar19;
              puVar22[1] = uVar9;
              puVar22[2] = uVar14;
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
          uVar9 = (uint)bVar1;
          if (bVar29) {
            iVar5 = iVar5 + -0xb;
          }
          else {
            uVar9 = *(uint *)(iVar5 + -8);
            iVar5 = *(int *)(iVar5 + -4);
          }
          uVar11 = uVar14;
          if (uVar9 <= uVar14) {
            uVar11 = uVar9;
          }
          iVar5 = FUN_0c130b48(iVar5,pbVar8,uVar11);
          if (iVar5 == 0) {
            if (uVar9 < uVar14) {
LAB_0c80e656:
              uVar9 = puVar21[1];
              uVar14 = puVar21[2];
              puVar22 = (uint *)(unaff_r7 + 0x3c);
              *puVar22 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              puVar19 = *(uint **)(unaff_r7 + 0x1c);
              uVar9 = puVar19[1];
              uVar14 = puVar19[2];
              *puVar21 = *puVar19;
              puVar21[1] = uVar9;
              puVar21[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar19 = *puVar22;
              puVar19[1] = uVar9;
              puVar19[2] = uVar14;
              if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                uVar9 = unaff_r11[1];
                pbVar23 = (byte *)unaff_r11[2];
              }
              else {
                uVar9 = (uint)(byte)((byte)*unaff_r11 >> 1);
                pbVar23 = (byte *)((int)unaff_r11 + 1);
              }
              iVar5 = FUN_0c80b670(puVar21,pbVar23,uVar9);
              if (iVar5 < 0) {
                uVar9 = unaff_r11[1];
                uVar14 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar9;
                *(uint *)(unaff_r7 + 0x44) = uVar14;
                uVar9 = puVar21[1];
                uVar14 = puVar21[2];
                *unaff_r11 = *puVar21;
                unaff_r11[1] = uVar9;
                unaff_r11[2] = uVar14;
                uVar9 = *(uint *)(unaff_r7 + 0x40);
                uVar14 = *(uint *)(unaff_r7 + 0x44);
                *puVar21 = *puVar22;
                puVar21[1] = uVar9;
                puVar21[2] = uVar14;
              }
            }
          }
          else if (iVar5 < 0) goto LAB_0c80e656;
        }
        puVar19 = (uint *)(unaff_r7 + 0x3c);
        bVar1 = (byte)unaff_r11[3];
        iVar5 = *(int *)(unaff_r7 + 0x28);
        puVar22 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
        puVar25 = (uint *)(iVar5 + -0x18);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar23 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar23 = (byte *)unaff_r11[5];
          *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
        }
        uVar9 = (uint)(byte)*puVar22;
        bVar29 = -1 < (int)(uVar9 << 0x1f);
        if (bVar29) {
          pbVar8 = (byte *)((int)puVar22 + 1);
        }
        else {
          uVar9 = puVar22[1];
          pbVar8 = (byte *)puVar22[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar8;
        if (bVar29) {
          uVar9 = uVar9 >> 1;
        }
        uVar14 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar14 = uVar9;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar9;
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar23,uVar14);
        uVar9 = *(uint *)(unaff_r7 + 0x10);
        if (iVar4 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar9) goto LAB_0c80cbfe;
LAB_0c80e78e:
          iVar4 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
          puVar17 = unaff_r11 + 3;
          uVar9 = unaff_r11[4];
          uVar14 = unaff_r11[5];
          *puVar19 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar14;
          if (iVar4 < 0) {
            uVar9 = *(uint *)(iVar5 + -0x14);
            uVar14 = *(uint *)(iVar5 + -0x10);
            *puVar17 = *puVar25;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar14;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar25 = *puVar19;
            *(undefined4 *)(iVar5 + -0x14) = uVar7;
            *(undefined4 *)(iVar5 + -0x10) = uVar13;
          }
          else {
            uVar9 = puVar22[1];
            uVar14 = puVar22[2];
            *puVar17 = *puVar22;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            pbVar23 = *(byte **)(unaff_r7 + 0x44);
            iVar4 = *(int *)(unaff_r7 + 0x14);
            *puVar22 = *puVar19;
            puVar22[1] = uVar9;
            puVar22[2] = (uint)pbVar23;
            if (iVar4 == 0) {
              pbVar23 = (byte *)((int)puVar22 + 1);
            }
            iVar4 = FUN_0c80b670(puVar25,pbVar23,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar4 < 0) {
              uVar9 = puVar22[1];
              uVar14 = puVar22[2];
              *puVar19 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              uVar9 = *(uint *)(iVar5 + -0x14);
              uVar14 = *(uint *)(iVar5 + -0x10);
              *puVar22 = *puVar25;
              puVar22[1] = uVar9;
              puVar22[2] = uVar14;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar25 = *puVar19;
              *(undefined4 *)(iVar5 + -0x14) = uVar7;
              *(undefined4 *)(iVar5 + -0x10) = uVar13;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
          iVar4 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
          if (iVar4 < 0) {
            uVar9 = puVar22[1];
            uVar14 = puVar22[2];
            *puVar19 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar14;
            uVar9 = *(uint *)(iVar5 + -0x14);
            uVar14 = *(uint *)(iVar5 + -0x10);
            *puVar22 = *puVar25;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar25 = *puVar19;
            *(undefined4 *)(iVar5 + -0x14) = uVar7;
            *(undefined4 *)(iVar5 + -0x10) = uVar13;
            if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
              uVar9 = unaff_r11[4];
              pbVar23 = (byte *)unaff_r11[5];
            }
            else {
              uVar9 = (uint)(byte)((byte)unaff_r11[3] >> 1);
              pbVar23 = (byte *)((int)unaff_r11 + 0xd);
            }
            iVar5 = FUN_0c80b670(puVar22,pbVar23,uVar9);
            if (iVar5 < 0) {
              uVar9 = unaff_r11[4];
              uVar14 = unaff_r11[5];
              *puVar19 = unaff_r11[3];
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              uVar9 = puVar22[1];
              uVar14 = puVar22[2];
              unaff_r11[3] = *puVar22;
              unaff_r11[4] = uVar9;
              unaff_r11[5] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar19;
              puVar22[1] = uVar9;
              puVar22[2] = uVar14;
            }
          }
        }
        bVar1 = (byte)unaff_r11[6];
        puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
          pbVar23 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar23 = (byte *)unaff_r11[8];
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
        uVar9 = *(uint *)(unaff_r7 + 0x20);
        if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
          uVar9 = *(uint *)(unaff_r7 + 0x2c);
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar23,uVar9);
        if (iVar5 == 0) {
          if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
          uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar5 = *(int *)(unaff_r7 + 0x28) + -0x24;
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          iVar5 = FUN_0c80b670(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar7);
          puVar28 = unaff_r11 + 6;
          puVar17 = *(uint **)(unaff_r7 + 0x2c);
          uVar9 = unaff_r11[7];
          uVar14 = unaff_r11[8];
          *puVar19 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar14;
          if (iVar5 < 0) {
            uVar9 = puVar17[1];
            uVar14 = puVar17[2];
            *puVar28 = *puVar17;
            unaff_r11[7] = uVar9;
            unaff_r11[8] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar17 = *puVar19;
            puVar17[1] = uVar9;
            puVar17[2] = uVar14;
          }
          else {
            uVar9 = puVar25[1];
            uVar14 = puVar25[2];
            *puVar28 = *puVar25;
            unaff_r11[7] = uVar9;
            unaff_r11[8] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            pbVar23 = *(byte **)(unaff_r7 + 0x44);
            *puVar25 = *puVar19;
            puVar25[1] = uVar9;
            puVar25[2] = (uint)pbVar23;
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              pbVar23 = (byte *)((int)puVar25 + 1);
            }
            *(uint **)(unaff_r7 + 0x2c) = puVar17;
            iVar5 = FUN_0c80b670(puVar17,pbVar23,*(undefined4 *)(unaff_r7 + 0x20));
            puVar17 = *(uint **)(unaff_r7 + 0x2c);
            if (iVar5 < 0) {
              uVar9 = puVar25[1];
              uVar14 = puVar25[2];
              *puVar19 = *puVar25;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              uVar9 = puVar17[1];
              uVar14 = puVar17[2];
              *puVar25 = *puVar17;
              puVar25[1] = uVar9;
              puVar25[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar17 = *puVar19;
              puVar17[1] = uVar9;
              puVar17[2] = uVar14;
            }
          }
        }
        else {
          if (iVar5 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          iVar5 = *(int *)(unaff_r7 + 0x28);
          uVar9 = (uint)*(byte *)(iVar5 + -0x24);
          bVar29 = -1 < (int)(uVar9 << 0x1f);
          if (bVar29) {
            iVar5 = *(int *)(unaff_r7 + 0x28) + -0x23;
          }
          else {
            uVar9 = *(uint *)(iVar5 + -0x20);
            iVar5 = *(int *)(iVar5 + -0x1c);
          }
          if (bVar29) {
            uVar9 = uVar9 >> 1;
          }
          uVar14 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar14 = uVar9;
          }
          *(uint *)(unaff_r7 + 0x20) = uVar9;
          iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar14);
          if (iVar5 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
              uVar9 = puVar25[1];
              uVar14 = puVar25[2];
              *puVar19 = *puVar25;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              iVar5 = *(int *)(unaff_r7 + 0x28);
              uVar9 = *(uint *)(iVar5 + -0x20);
              uVar14 = *(uint *)(iVar5 + -0x1c);
              *puVar25 = *(uint *)(iVar5 + -0x24);
              puVar25[1] = uVar9;
              puVar25[2] = uVar14;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar5 + -0x24) = *puVar19;
              *(undefined4 *)(iVar5 + -0x20) = uVar7;
              *(undefined4 *)(iVar5 + -0x1c) = uVar13;
              if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                uVar9 = unaff_r11[7];
                pbVar23 = (byte *)unaff_r11[8];
              }
              else {
                uVar9 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                pbVar23 = (byte *)((int)unaff_r11 + 0x19);
              }
              iVar5 = FUN_0c80b670(puVar25,pbVar23,uVar9);
              if (iVar5 < 0) {
                uVar9 = unaff_r11[7];
                uVar14 = unaff_r11[8];
                *puVar19 = unaff_r11[6];
                *(uint *)(unaff_r7 + 0x40) = uVar9;
                *(uint *)(unaff_r7 + 0x44) = uVar14;
                uVar9 = puVar25[1];
                uVar14 = puVar25[2];
                unaff_r11[6] = *puVar25;
                unaff_r11[7] = uVar9;
                unaff_r11[8] = uVar14;
                uVar9 = *(uint *)(unaff_r7 + 0x40);
                uVar14 = *(uint *)(unaff_r7 + 0x44);
                *puVar25 = *puVar19;
                puVar25[1] = uVar9;
                puVar25[2] = uVar14;
              }
            }
          }
          else if (iVar5 < 0) goto LAB_0c80eb42;
        }
        bVar1 = (byte)*puVar22;
        *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar23 = (byte *)((int)puVar22 + 1);
        }
        else {
          pbVar23 = (byte *)puVar22[2];
          *(uint *)(unaff_r7 + 0x2c) = puVar22[1];
        }
        uVar9 = (uint)(byte)*puVar21;
        bVar29 = -1 < (int)(uVar9 << 0x1f);
        if (bVar29) {
          pbVar8 = (byte *)((int)puVar21 + 1);
        }
        else {
          uVar9 = puVar21[1];
          pbVar8 = (byte *)puVar21[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar8;
        if (bVar29) {
          uVar9 = uVar9 >> 1;
        }
        uVar14 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar14 = uVar9;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar23,uVar14);
        uVar9 = *(uint *)(unaff_r7 + 0x14);
        if (iVar5 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar9) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar5 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
          uVar9 = puVar22[1];
          uVar14 = puVar22[2];
          *puVar19 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar14;
          if (iVar5 < 0) {
            uVar9 = puVar25[1];
            uVar14 = puVar25[2];
            *puVar22 = *puVar25;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar19;
            puVar25[1] = uVar9;
            puVar25[2] = uVar14;
          }
          else {
            uVar9 = puVar21[1];
            uVar14 = puVar21[2];
            iVar5 = *(int *)(unaff_r7 + 0x18);
            *puVar22 = *puVar21;
            puVar22[1] = uVar9;
            puVar22[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            pbVar23 = *(byte **)(unaff_r7 + 0x44);
            *puVar21 = *puVar19;
            puVar21[1] = uVar9;
            puVar21[2] = (uint)pbVar23;
            if (iVar5 == 0) {
              pbVar23 = (byte *)((int)puVar21 + 1);
            }
            iVar5 = FUN_0c80b670(puVar25,pbVar23,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar5 < 0) {
              uVar9 = puVar21[1];
              uVar14 = puVar21[2];
              *puVar19 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              uVar9 = puVar25[1];
              uVar14 = puVar25[2];
              *puVar21 = *puVar25;
              puVar21[1] = uVar9;
              puVar21[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar25 = *puVar19;
              puVar25[1] = uVar9;
              puVar25[2] = uVar14;
            }
          }
        }
        else {
          if (iVar5 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar5 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
          if (iVar5 < 0) {
            uVar9 = puVar21[1];
            uVar14 = puVar21[2];
            *puVar19 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar14;
            uVar9 = puVar25[1];
            uVar14 = puVar25[2];
            *puVar21 = *puVar25;
            puVar21[1] = uVar9;
            puVar21[2] = uVar14;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar14 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar19;
            puVar25[1] = uVar9;
            puVar25[2] = uVar14;
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
              uVar9 = puVar22[1];
              pbVar23 = (byte *)puVar22[2];
            }
            else {
              uVar9 = (uint)(byte)((byte)*puVar22 >> 1);
              pbVar23 = (byte *)((int)puVar22 + 1);
            }
            iVar5 = FUN_0c80b670(puVar21,pbVar23,uVar9);
            if (iVar5 < 0) {
              uVar9 = puVar22[1];
              uVar14 = puVar22[2];
              *puVar19 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar14;
              uVar9 = puVar21[1];
              uVar14 = puVar21[2];
              *puVar22 = *puVar21;
              puVar22[1] = uVar9;
              puVar22[2] = uVar14;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar14 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar19;
              puVar21[1] = uVar9;
              puVar21[2] = uVar14;
            }
          }
        }
        uVar9 = unaff_r11[1];
        uVar14 = unaff_r11[2];
        *puVar19 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar14;
        uVar9 = puVar21[1];
        uVar14 = puVar21[2];
        *unaff_r11 = *puVar21;
        unaff_r11[1] = uVar9;
        unaff_r11[2] = uVar14;
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar14 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar19;
        puVar21[1] = uVar9;
        puVar21[2] = uVar14;
      }
      if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
        pbVar23 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar23;
        uVar9 = unaff_r11[1];
        uVar14 = unaff_r11[2];
        *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
        *(uint *)(unaff_r7 + 0x34) = uVar9;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        bVar1 = *(byte *)(unaff_r7 + 0x30);
        bVar29 = (bVar1 & 1) == 0;
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        iVar5 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar5 = unaff_r7 + 0x31;
        }
        uVar9 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar5;
        if (bVar29) {
          uVar9 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar8 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
            uVar14 = *(uint *)(pbVar23 + 3);
            pbVar26 = *(byte **)(pbVar23 + 7);
          }
          else {
            uVar14 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar26 = pbVar23;
          }
          uVar11 = uVar9;
          if (uVar14 <= uVar9) {
            uVar11 = uVar14;
          }
          iVar5 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
          if (iVar5 == 0) {
            if (uVar9 <= uVar14) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar5) goto LAB_0c80d4a4;
          pbVar23 = pbVar23 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar8;
        } while( true );
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        uVar9 = unaff_r11[1];
        pbVar23 = (byte *)unaff_r11[2];
      }
      else {
        uVar9 = (uint)(byte)((byte)*unaff_r11 >> 1);
        pbVar23 = (byte *)((int)unaff_r11 + 1);
      }
      if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
        uVar14 = unaff_r11[-2];
        pbVar8 = (byte *)unaff_r11[-1];
      }
      else {
        uVar14 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
        pbVar8 = (byte *)((int)unaff_r11 + -0xb);
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      iVar5 = FUN_0c130b48(pbVar8,pbVar23,uVar11);
      if (iVar5 == 0) {
        if (uVar14 < uVar9) goto LAB_0c80d42a;
      }
      else if (iVar5 < 0) goto LAB_0c80d42a;
      uVar9 = *unaff_r11;
      uVar14 = unaff_r11[1];
      uVar11 = unaff_r11[2];
      *unaff_r11 = 0;
      unaff_r11[1] = 0;
      unaff_r11[2] = 0;
      *(uint *)(unaff_r7 + 0x30) = uVar9;
      *(uint *)(unaff_r7 + 0x34) = uVar14;
      *(uint *)(unaff_r7 + 0x38) = uVar11;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar9 = *(uint *)(iVar5 + -8);
        iVar4 = *(int *)(iVar5 + -4);
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar9 = (uint)(bVar1 >> 1);
        iVar4 = iVar5 + -0xb;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar5 = unaff_r7 + 0x31;
        bVar1 = bVar1 >> 1;
      }
      uVar14 = (uint)bVar1;
      if (!bVar29) {
        uVar14 = *(uint *)(unaff_r7 + 0x34);
        iVar5 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0x2c) = iVar5;
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar4,uVar11);
      if (iVar5 == 0) {
        if (uVar14 < uVar9) {
LAB_0c80e94a:
          pbVar23 = (byte *)((int)unaff_r11 + 0xd);
          do {
            puVar21 = (uint *)(pbVar23 + -1);
            if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar23 + 3);
              pbVar8 = *(byte **)(pbVar23 + 7);
            }
            else {
              uVar9 = (uint)(pbVar23[-1] >> 1);
              pbVar8 = pbVar23;
            }
            uVar11 = uVar9;
            if (uVar14 <= uVar9) {
              uVar11 = uVar14;
            }
            iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar8,uVar11);
            if (iVar5 == 0) {
              if (uVar14 < uVar9) goto LAB_0c80e9aa;
            }
            else if (iVar5 < 0) goto LAB_0c80e9aa;
            pbVar23 = pbVar23 + 0xc;
          } while( true );
        }
      }
      else if (iVar5 < 0) goto LAB_0c80e94a;
      puVar21 = unaff_r11 + 3;
      puVar19 = unaff_r11;
      if (puVar21 < *(uint **)(unaff_r7 + 0x28)) {
        do {
          pbVar23 = (byte *)((int)puVar21 + 1);
          if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
            uVar9 = puVar21[1];
            pbVar23 = (byte *)puVar21[2];
          }
          else {
            uVar9 = (uint)(byte)((byte)*puVar21 >> 1);
          }
          uVar11 = uVar9;
          if (uVar14 <= uVar9) {
            uVar11 = uVar14;
          }
          iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar23,uVar11);
          if (iVar5 == 0) {
            if (uVar14 < uVar9) goto LAB_0c80e9aa;
          }
          else if (iVar5 < 0) goto LAB_0c80e9aa;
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
    uVar14 = uVar9 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar14 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar9;
    puVar21 = unaff_r11 + (uVar14 & 0xfffffffe) + ((int)uVar14 >> 1);
    goto LAB_0c80cefc;
  }
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  puVar21 = *(uint **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    puVar19 = *(uint **)(unaff_r7 + 0x2c);
    if (puVar21 == puVar19) {
      return;
    }
    puVar22 = puVar19 + 3;
    if (puVar21 == puVar22) {
      return;
    }
    pbVar23 = (byte *)((int)puVar19 + 1);
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    do {
      if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar23 + 3);
        pbVar8 = *(byte **)(pbVar23 + 7);
      }
      else {
        uVar9 = (uint)(byte)((byte)puVar22[-3] >> 1);
        pbVar8 = pbVar23;
      }
      iVar5 = FUN_0c80b670(puVar22,pbVar8,uVar9);
      if (iVar5 < 0) {
        uVar7 = *(undefined4 *)(pbVar23 + 0xf);
        uVar13 = *(undefined4 *)(pbVar23 + 0x13);
        *puVar21 = *(uint *)(pbVar23 + 0xb);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        pbVar8 = (byte *)((int)puVar22 + -0x17);
        puVar19 = puVar22;
        do {
          puVar25 = puVar19;
          puVar19 = puVar25 + -3;
          *(undefined4 *)(pbVar8 + 0x17) = *(undefined4 *)(pbVar8 + 0xb);
          *(undefined4 *)(pbVar8 + 0x1b) = *(undefined4 *)(pbVar8 + 0xf);
          *(undefined4 *)(pbVar8 + 0x1f) = *(undefined4 *)(pbVar8 + 0x13);
          *(byte *)puVar19 = 0;
          pbVar8[0xc] = 0;
          if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
            uVar9 = *(uint *)(pbVar8 + 3);
            pbVar26 = *(byte **)(pbVar8 + 7);
          }
          else {
            uVar9 = (uint)(byte)((byte)puVar25[-6] >> 1);
            pbVar26 = pbVar8;
          }
          iVar5 = FUN_0c80b670(puVar21,pbVar26,uVar9);
          pbVar8 = pbVar8 + -0xc;
        } while (iVar5 < 0);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar14 = *(uint *)(unaff_r7 + 0x44);
        *puVar19 = *puVar21;
        puVar25[-2] = uVar9;
        puVar25[-1] = uVar14;
      }
      puVar22 = puVar22 + 3;
      pbVar23 = pbVar23 + 0xc;
    } while (*(uint **)(unaff_r7 + 0x28) != puVar22);
    return;
  }
  if (puVar21 == unaff_r11) {
    return;
  }
  puVar19 = unaff_r11 + 3;
  if (puVar21 == puVar19) {
    return;
  }
  pbVar23 = (byte *)((int)unaff_r11 + 1);
  puVar21 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80ce52;
LAB_0c80d4a4:
  pbVar23 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar26 = pbVar23 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar26 + 3);
        pbVar23 = *(byte **)(pbVar26 + 7);
      }
      else {
        uVar14 = (uint)(pbVar26[-1] >> 1);
        pbVar23 = pbVar26;
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      iVar5 = FUN_0c130b48(pbVar23,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      pbVar23 = pbVar26 + -1;
      if (iVar5 == 0) {
        if (uVar14 < uVar9) goto LAB_0c80e358;
      }
      else if (iVar5 < 0) goto LAB_0c80e358;
      pbVar26 = pbVar26 + -0xc;
    } while( true );
  }
  if (pbVar8 < pbVar23) {
    pbVar26 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar23 = pbVar26 + -0xc;
      if ((int)((uint)*pbVar23 << 0x1f) < 0) {
        uVar14 = *(uint *)(pbVar26 + -8);
        pbVar26 = *(byte **)(pbVar26 + -4);
      }
      else {
        uVar14 = (uint)(pbVar26[-0xc] >> 1);
        pbVar26 = pbVar26 + -0xb;
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      iVar5 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      if (iVar5 == 0) {
        if (uVar14 < uVar9) {
LAB_0c80d6d6:
          if (pbVar8 < pbVar23) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar8;
          goto LAB_0c80d556;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80d6d6;
      pbVar26 = pbVar23;
    } while (pbVar8 < pbVar23);
    *(byte **)(unaff_r7 + 0x2c) = pbVar8;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar8;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar18 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar7 = *puVar18;
  uVar13 = puVar18[1];
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar5 + -4) = puVar18[2];
  *(undefined4 *)(iVar5 + -8) = uVar13;
  *(undefined4 *)(iVar5 + -0xc) = uVar7;
  if (pbVar23 <= pbVar8) goto code_r0x0c80d584;
LAB_0c80d6bc:
  FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,*(undefined4 *)(unaff_r7 + 0x24)
              );
  unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar8 < pbVar23) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar23;
    *(byte **)(unaff_r7 + 0x10) = pbVar8;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar18 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar7 = *(undefined4 *)(pbVar8 + 4);
    uVar13 = *(undefined4 *)(pbVar8 + 8);
    *puVar18 = *(undefined4 *)pbVar8;
    puVar18[1] = uVar7;
    puVar18[2] = uVar13;
    uVar7 = *(undefined4 *)(pbVar23 + 4);
    uVar13 = *(undefined4 *)(pbVar23 + 8);
    *(undefined4 *)pbVar8 = *(undefined4 *)pbVar23;
    *(undefined4 *)(pbVar8 + 4) = uVar7;
    *(undefined4 *)(pbVar8 + 8) = uVar13;
    uVar7 = puVar18[1];
    uVar13 = puVar18[2];
    *(undefined4 *)pbVar23 = *puVar18;
    *(undefined4 *)(pbVar23 + 4) = uVar7;
    *(undefined4 *)(pbVar23 + 8) = uVar13;
    *(byte **)(unaff_r7 + 0x18) = pbVar8;
    pbVar26 = pbVar8;
    do {
      pbVar8 = pbVar26 + 0xc;
      bVar1 = *pbVar8;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar14 = (uint)bVar1;
      iVar5 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar14 = *(uint *)(pbVar26 + 0x10);
        iVar5 = *(int *)(pbVar26 + 0x14);
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      if (iVar5 == 0) {
        if (uVar9 <= uVar14) goto LAB_0c80d742;
      }
      else if (-1 < iVar5) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar8;
      pbVar26 = pbVar8;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar8;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  uVar9 = *(uint *)(iVar5 + -8);
  uVar14 = *(uint *)(iVar5 + -4);
  *unaff_r11 = *(uint *)(iVar5 + -0xc);
  unaff_r11[1] = uVar9;
  unaff_r11[2] = uVar14;
  puVar21 = *(uint **)(unaff_r7 + 0x14);
  uVar9 = puVar21[1];
  uVar14 = puVar21[2];
  *(uint *)(iVar5 + -0xc) = *puVar21;
  *(uint *)(iVar5 + -8) = uVar9;
  *(uint *)(iVar5 + -4) = uVar14;
  if (pbVar23 <= pbVar8) {
    iVar5 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar21 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    unaff_r9 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar9 = unaff_r11[1];
    }
    iVar5 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
    bVar1 = (byte)unaff_r11[3];
    if (-1 < iVar5) {
      if ((bVar1 & 1) == 0) {
        uVar14 = (uint)(bVar1 >> 1);
      }
      else {
        uVar14 = unaff_r11[4];
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar5 = FUN_0c80b670(unaff_r9,*(undefined4 *)(unaff_r7 + 0x20),uVar14);
      if (iVar5 < 0) {
        puVar19 = (uint *)(unaff_r7 + 0x3c);
        uVar14 = unaff_r11[4];
        uVar11 = unaff_r11[5];
        *puVar19 = *puVar21;
        *(uint *)(unaff_r7 + 0x40) = uVar14;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        *puVar21 = *unaff_r9;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar14 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *unaff_r9 = *puVar19;
        unaff_r11[7] = uVar14;
        unaff_r11[8] = uVar11;
        iVar5 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
        if (iVar5 < 0) {
          uVar9 = unaff_r11[1];
          uVar14 = unaff_r11[2];
          *puVar19 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar14;
          *unaff_r11 = *puVar21;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar14 = *(uint *)(unaff_r7 + 0x44);
          *puVar21 = *puVar19;
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar14;
        }
      }
      goto LAB_0c80e40a;
    }
    if ((bVar1 & 1) == 0) {
      uVar14 = *(uint *)(unaff_r7 + 0x20);
      uVar11 = (uint)(bVar1 >> 1);
    }
    else {
      uVar11 = unaff_r11[4];
      uVar14 = unaff_r11[5];
    }
    iVar5 = FUN_0c80b670(unaff_r9,uVar14,uVar11);
    unaff_r4 = (uint *)(unaff_r7 + 0x3c);
    uVar14 = unaff_r11[1];
    uVar11 = unaff_r11[2];
    *unaff_r4 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar14;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    if (iVar5 < 0) {
      param_1 = *unaff_r9;
      param_2 = unaff_r11[7];
      param_3 = unaff_r11[8];
      goto code_r0x0c80e55c;
    }
    iVar5 = *(int *)(unaff_r7 + 0x10);
    *unaff_r11 = *puVar21;
    unaff_r11[1] = unaff_r11[4];
    unaff_r11[2] = unaff_r11[5];
    uVar14 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar21 = *unaff_r4;
    unaff_r11[4] = uVar14;
    unaff_r11[5] = uVar11;
    if (iVar5 != 0) {
      *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
    }
    iVar5 = FUN_0c80b670(unaff_r9,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
    if (iVar5 < 0) {
      uVar9 = unaff_r11[4];
      uVar14 = unaff_r11[5];
      *unaff_r4 = *puVar21;
      *(uint *)(unaff_r7 + 0x40) = uVar9;
      *(uint *)(unaff_r7 + 0x44) = uVar14;
      *puVar21 = *unaff_r9;
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      uVar14 = *(uint *)(unaff_r7 + 0x44);
      *unaff_r9 = *unaff_r4;
      unaff_r11[7] = uVar9;
      unaff_r11[8] = uVar14;
    }
    goto LAB_0c80e40a;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar26 = pbVar23 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar18;
  do {
    if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
      uVar14 = *(uint *)(pbVar26 + 3);
      pbVar23 = *(byte **)(pbVar26 + 7);
    }
    else {
      uVar14 = (uint)(pbVar26[-1] >> 1);
      pbVar23 = pbVar26;
    }
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    iVar5 = FUN_0c130b48(pbVar23,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
    pbVar23 = pbVar26 + -1;
    if (iVar5 == 0) {
      if (uVar14 < uVar9) break;
    }
    else if (iVar5 < 0) break;
    pbVar26 = pbVar26 + -0xc;
  } while( true );
  puVar18 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar23 <= pbVar8) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar23 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar8;
  pbVar8 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
code_r0x0c80d584:
  *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
  iVar5 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
  if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar5 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
    return;
  }
  goto LAB_0c80dfa2;
LAB_0c80e9aa:
  if (puVar21 < *(uint **)(unaff_r7 + 0x28)) {
    iVar5 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar5 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar5 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar5 + 3);
          iVar4 = *(int *)(iVar5 + 7);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar5 + -1) >> 1);
          iVar4 = iVar5;
        }
        uVar11 = uVar9;
        if (uVar14 <= uVar9) {
          uVar11 = uVar14;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar4,uVar11);
        if (iVar4 != 0) break;
        if (uVar9 <= uVar14) goto LAB_0c80e9e2;
        iVar5 = iVar5 + -0xc;
      }
      iVar5 = iVar5 + -0xc;
    } while (iVar4 < 0);
LAB_0c80e9e2:
    puVar22 = *(uint **)(unaff_r7 + 0x20);
    if (puVar21 < puVar22) {
      puVar25 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar9 = puVar21[1];
      uVar11 = puVar21[2];
      *puVar25 = *puVar21;
      puVar25[1] = uVar9;
      puVar25[2] = uVar11;
      uVar9 = puVar22[1];
      uVar11 = puVar22[2];
      *puVar21 = *puVar22;
      puVar21[1] = uVar9;
      puVar21[2] = uVar11;
      uVar9 = puVar25[1];
      uVar11 = puVar25[2];
      *puVar22 = *puVar25;
      puVar22[1] = uVar9;
      puVar22[2] = uVar11;
      *(uint **)(unaff_r7 + 0x20) = puVar21;
      puVar19 = puVar21;
      do {
        puVar21 = puVar19 + 3;
        bVar1 = (byte)*puVar21;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar11 = (uint)bVar1;
        uVar9 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar11 = puVar19[4];
          uVar9 = puVar19[5];
        }
        uVar10 = uVar11;
        if (uVar14 <= uVar11) {
          uVar10 = uVar14;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar9,uVar10);
        if (iVar5 == 0) {
          if (uVar14 < uVar11) goto LAB_0c80ea80;
        }
        else if (iVar5 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar21;
        puVar19 = puVar21;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar19 = puVar21 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar19;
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
    uVar9 = puVar19[1];
    uVar14 = puVar19[2];
    *unaff_r11 = *puVar19;
    unaff_r11[1] = uVar9;
    unaff_r11[2] = uVar14;
    *(byte *)((int)puVar21 + -0xb) = 0;
    *(byte *)(puVar21 + -3) = 0;
  }
  puVar22 = *(uint **)(unaff_r7 + 0x14);
  uVar9 = puVar22[1];
  uVar14 = puVar22[2];
  *puVar19 = *puVar22;
  puVar19[1] = uVar9;
  puVar19[2] = uVar14;
  unaff_r11 = puVar21;
  goto LAB_0c80c274;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar25;
  pbVar23 = (byte *)((int)puVar22 + -0xb);
  do {
    while( true ) {
      puVar22 = (uint *)(pbVar23 + -1);
      if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar23 + 3);
        pbVar8 = *(byte **)(pbVar23 + 7);
      }
      else {
        uVar9 = (uint)(pbVar23[-1] >> 1);
        pbVar8 = pbVar23;
      }
      uVar11 = uVar9;
      if (uVar14 <= uVar9) {
        uVar11 = uVar14;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar8,uVar11);
      if (iVar5 != 0) break;
      if (uVar9 <= uVar14) goto LAB_0c80eaba;
      pbVar23 = pbVar23 + -0xc;
    }
    pbVar23 = pbVar23 + -0xc;
  } while (iVar5 < 0);
LAB_0c80eaba:
  puVar25 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar22 <= puVar21) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80cefc:
  do {
    iVar5 = (int)puVar21 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar5 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar5 * -0x55555555)) {
      iVar4 = iVar5 * 0x55555556 + 1;
      puVar19 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
      iVar5 = iVar5 * 0x55555556 + 2;
      if (iVar5 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar19[3] << 0x1f) < 0) {
          uVar9 = puVar19[4];
          pbVar23 = (byte *)puVar19[5];
        }
        else {
          pbVar23 = (byte *)((int)puVar19 + 0xd);
          uVar9 = (uint)(byte)((byte)puVar19[3] >> 1);
        }
        iVar15 = FUN_0c80b670(puVar19,pbVar23,uVar9);
        if (iVar15 < 0) {
          puVar19 = puVar19 + 3;
          iVar4 = iVar5;
        }
      }
      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
        uVar9 = puVar21[1];
        pbVar23 = (byte *)puVar21[2];
      }
      else {
        uVar9 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar23 = (byte *)((int)puVar21 + 1);
      }
      iVar5 = FUN_0c80b670(puVar19,pbVar23,uVar9);
      if (-1 < iVar5) {
        uVar9 = puVar21[1];
        uVar11 = puVar21[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar21;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar9 = *(uint *)(unaff_r7 + 0x14);
        uVar11 = *(uint *)(unaff_r7 + 0x40);
        iVar5 = *(int *)(unaff_r7 + 0x44);
        *puVar21 = uVar9;
        puVar21[1] = uVar9;
        puVar21[2] = uVar9;
        *(uint **)(unaff_r7 + 0x20) = puVar21;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar9 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar9 = uVar11;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar9;
        iVar15 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar15 = iVar5;
        }
        *(int *)(unaff_r7 + 0xc) = iVar15;
LAB_0c80cfa2:
        do {
          puVar22 = puVar19;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar9 = puVar22[1];
          uVar11 = puVar22[2];
          *puVar21 = *puVar22;
          puVar21[1] = uVar9;
          puVar21[2] = uVar11;
          *(short *)puVar22 = (short)uVar7;
          if (*(int *)(unaff_r7 + 0x1c) < iVar4) break;
          iVar5 = iVar4 * 2 + 1;
          iVar4 = iVar4 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          puVar19 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
            bVar24 = (byte)puVar19[3];
            *(uint *)(unaff_r7 + 0x10) = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              uVar9 = (uint)(bVar24 >> 1);
              pbVar23 = (byte *)((int)puVar19 + 0xd);
            }
            else {
              uVar9 = puVar19[4];
              pbVar23 = (byte *)puVar19[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = (byte *)((int)puVar19 + 1);
              uVar11 = (uint)(byte)((byte)*puVar19 >> 1);
            }
            else {
              uVar11 = puVar19[1];
              pbVar8 = (byte *)puVar19[2];
            }
            uVar10 = uVar9;
            if (uVar11 <= uVar9) {
              uVar10 = uVar11;
            }
            *(uint *)(unaff_r7 + 8) = uVar11;
            iVar15 = FUN_0c130b48(pbVar8,pbVar23,uVar10);
            if (iVar15 == 0) {
              if (uVar9 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar15) goto LAB_0c80d016;
            puVar19 = puVar19 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar9 = puVar19[1];
            pbVar23 = (byte *)puVar19[2];
          }
          else {
LAB_0c80d016:
            iVar4 = iVar5;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar23 = (byte *)((int)puVar19 + 1);
            uVar9 = (uint)(byte)((byte)*puVar19 >> 1);
          }
          uVar11 = *(uint *)(unaff_r7 + 0x18);
          if (uVar9 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar11 = uVar9;
          }
          iVar5 = FUN_0c130b48(pbVar23,*(undefined4 *)(unaff_r7 + 0xc),uVar11);
          puVar21 = puVar22;
          if (iVar5 != 0) {
            if (iVar5 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar9);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *(uint *)(unaff_r7 + 0x3c);
        puVar22[1] = uVar9;
        puVar22[2] = uVar11;
        puVar21 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar21 != *(uint **)(unaff_r7 + 0x2c);
    puVar21 = puVar21 + -3;
  } while (bVar29);
  pbVar8 = *(byte **)(unaff_r7 + 0x28);
  pbVar23 = *(byte **)(unaff_r7 + 0x2c);
  puVar18 = (undefined4 *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar4 = 0;
    uVar7 = *(undefined4 *)pbVar23;
    uVar13 = *(undefined4 *)(pbVar23 + 4);
    uVar12 = *(undefined4 *)(pbVar23 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar18;
    *(byte **)(unaff_r7 + 0x28) = pbVar8;
    *puVar18 = uVar7;
    puVar18[1] = uVar13;
    puVar18[2] = uVar12;
    pbVar23[0] = 0;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    pbVar23[4] = 0;
    pbVar23[5] = 0;
    pbVar23[6] = 0;
    pbVar23[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar14 >> 1;
    pbVar23[8] = 0;
    pbVar23[9] = 0;
    pbVar23[10] = 0;
    pbVar23[0xb] = 0;
    pbVar8 = pbVar23;
    do {
      iVar15 = iVar4 * 2 + 2;
      pbVar26 = pbVar8 + (iVar4 + 1) * 0xc;
      iVar4 = iVar4 * 2 + 1;
      if (iVar15 < iVar5) {
        bVar1 = *pbVar26;
        if ((int)((uint)pbVar26[0xc] << 0x1f) < 0) {
          uVar9 = *(uint *)(pbVar26 + 0x10);
          pbVar6 = *(byte **)(pbVar26 + 0x14);
        }
        else {
          uVar9 = (uint)(pbVar26[0xc] >> 1);
          pbVar6 = pbVar26 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar14 = (uint)bVar1;
        if (bVar29) {
          pbVar2 = pbVar26 + 1;
        }
        else {
          uVar14 = *(uint *)(pbVar26 + 4);
          pbVar2 = *(byte **)(pbVar26 + 8);
        }
        uVar11 = uVar9;
        if (uVar14 <= uVar9) {
          uVar11 = uVar14;
        }
        *(int *)(unaff_r7 + 0x20) = iVar15;
        iVar15 = FUN_0c130b48(pbVar2,pbVar6,uVar11);
        if (iVar15 == 0) {
          if (uVar14 < uVar9) {
LAB_0c80d2ca:
            pbVar26 = pbVar26 + 0xc;
            iVar4 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar15 < 0) goto LAB_0c80d2ca;
      }
      uVar7 = *(undefined4 *)(pbVar26 + 4);
      uVar13 = *(undefined4 *)(pbVar26 + 8);
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar26;
      *(undefined4 *)(pbVar8 + 4) = uVar7;
      *(undefined4 *)(pbVar8 + 8) = uVar13;
      pbVar26[0] = 0;
      pbVar26[1] = 0;
      pbVar8 = pbVar26;
    } while (iVar4 <= *(int *)(unaff_r7 + 0x2c));
    iVar4 = *(int *)(unaff_r7 + 0x28);
    pbVar8 = (byte *)(iVar4 + -0xc);
    puVar18 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar26 == pbVar8) {
      uVar7 = puVar18[1];
      uVar13 = puVar18[2];
      *(undefined4 *)pbVar8 = *puVar18;
      *(undefined4 *)(iVar4 + -8) = uVar7;
      *(undefined4 *)(iVar4 + -4) = uVar13;
    }
    else {
      uVar7 = *(undefined4 *)(iVar4 + -8);
      uVar13 = *(undefined4 *)(iVar4 + -4);
      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar8;
      *(undefined4 *)(pbVar26 + 4) = uVar7;
      *(undefined4 *)(pbVar26 + 8) = uVar13;
      uVar7 = puVar18[1];
      uVar13 = puVar18[2];
      *(undefined4 *)pbVar8 = *puVar18;
      *(undefined4 *)(iVar4 + -8) = uVar7;
      *(undefined4 *)(iVar4 + -4) = uVar13;
      if (0xc < (int)(pbVar26 + (0xc - (int)pbVar23))) {
        uVar9 = ((int)(pbVar26 + (0xc - (int)pbVar23)) >> 2) * -0x55555555 - 2;
        iVar4 = (int)uVar9 >> 1;
        if ((int)((uint)*pbVar26 << 0x1f) < 0) {
          uVar14 = *(uint *)(pbVar26 + 4);
          pbVar6 = *(byte **)(pbVar26 + 8);
        }
        else {
          uVar14 = (uint)(*pbVar26 >> 1);
          pbVar6 = pbVar26 + 1;
        }
        iVar15 = FUN_0c80b670(pbVar23 + ((uVar9 & 0xfffffffe) + iVar4) * 4,pbVar6,uVar14);
        if (iVar15 < 0) {
          uVar7 = *(undefined4 *)(pbVar26 + 4);
          uVar13 = *(undefined4 *)(pbVar26 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar26;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar11 = *(uint *)(unaff_r7 + 0x40);
          iVar15 = *(int *)(unaff_r7 + 0x44);
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          pbVar26[4] = 0;
          pbVar26[5] = 0;
          pbVar26[6] = 0;
          pbVar26[7] = 0;
          pbVar26[8] = 0;
          pbVar26[9] = 0;
          pbVar26[10] = 0;
          pbVar26[0xb] = 0;
          bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar14 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar14 = uVar11;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar14;
          iVar3 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar3 = iVar15;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar3;
          pbVar6 = pbVar23 + ((uVar9 & 0xfffffffe) + iVar4) * 4;
          do {
            pbVar2 = pbVar6;
            uVar7 = *(undefined4 *)(pbVar2 + 4);
            uVar13 = *(undefined4 *)(pbVar2 + 8);
            *(undefined4 *)pbVar26 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar26 + 4) = uVar7;
            *(undefined4 *)(pbVar26 + 8) = uVar13;
            iVar15 = iVar4 + -1;
            pbVar2[0] = 0;
            pbVar2[1] = 0;
            if (iVar4 == 0) break;
            iVar3 = FUN_0c80b670(pbVar23 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2)
                                           * 4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar4 = iVar15 / 2;
            pbVar6 = pbVar23 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2) * 4;
            pbVar26 = pbVar2;
          } while (iVar3 < 0);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar2 + 4) = uVar7;
          *(undefined4 *)(pbVar2 + 8) = uVar13;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    uVar14 = iVar5 - 3;
    iVar5 = iVar5 + -1;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
    uVar9 = *(uint *)(pbVar23 + 3);
    pbVar8 = *(byte **)(pbVar23 + 7);
  }
  else {
    uVar9 = (uint)(byte)((byte)puVar19[-3] >> 1);
    pbVar8 = pbVar23;
  }
  iVar5 = FUN_0c80b670(puVar19,pbVar8,uVar9);
  if (iVar5 < 0) {
    uVar7 = *(undefined4 *)(pbVar23 + 0xf);
    uVar13 = *(undefined4 *)(pbVar23 + 0x13);
    *puVar21 = *(uint *)(pbVar23 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    *puVar19 = 0;
    puVar19[1] = 0;
    puVar19[2] = 0;
    pbVar8 = (byte *)((int)puVar19 + -0x17);
    puVar22 = puVar19;
    while( true ) {
      puVar17 = puVar22 + -3;
      *(undefined4 *)(pbVar8 + 0x17) = *(undefined4 *)(pbVar8 + 0xb);
      *(undefined4 *)(pbVar8 + 0x1b) = *(undefined4 *)(pbVar8 + 0xf);
      *(undefined4 *)(pbVar8 + 0x1f) = *(undefined4 *)(pbVar8 + 0x13);
      puVar25 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar17 = 0;
      pbVar8[0xc] = 0;
      if (puVar25 == puVar17) break;
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        iVar5 = FUN_0c80b670(puVar21,*(undefined4 *)(pbVar8 + 7),*(undefined4 *)(pbVar8 + 3));
      }
      else {
        iVar5 = FUN_0c80b670(puVar21,pbVar8,(byte)puVar22[-6] >> 1);
      }
      if (-1 < iVar5) break;
      pbVar8 = pbVar8 + -0xc;
      puVar22 = puVar17;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    uVar14 = *(uint *)(unaff_r7 + 0x44);
    *puVar17 = *puVar21;
    puVar22[-2] = uVar9;
    puVar22[-1] = uVar14;
  }
  puVar19 = puVar19 + 3;
  pbVar23 = pbVar23 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar19) {
    return;
  }
  goto LAB_0c80ce52;
}


