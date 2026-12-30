// FUN_0c80da6c @ 0xc80da6c  (thumb)

void FUN_0c80da6c(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *unaff_r4;
  undefined4 *puVar20;
  uint *puVar21;
  int unaff_r6;
  int unaff_r7;
  uint *puVar22;
  uint *unaff_r8;
  byte *pbVar23;
  byte bVar24;
  uint *puVar25;
  byte *pbVar26;
  int unaff_r10;
  byte bVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
  uVar6 = unaff_r11[1];
  uVar11 = unaff_r11[2];
  *unaff_r4 = *unaff_r11;
  unaff_r4[1] = uVar6;
  unaff_r4[2] = uVar11;
  uVar6 = unaff_r8[1];
  uVar11 = unaff_r8[2];
  *unaff_r11 = *unaff_r8;
  unaff_r11[1] = uVar6;
  unaff_r11[2] = uVar11;
  uVar6 = unaff_r4[1];
  uVar11 = unaff_r4[2];
  *unaff_r8 = *unaff_r4;
  unaff_r8[1] = uVar6;
  unaff_r8[2] = uVar11;
LAB_0c80d82e:
  iVar13 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
  if ((uint)(iVar13 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar13 * -0x55555554 + 0xc80d848))();
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80dfa2:
  pbVar14 = *(byte **)(unaff_r7 + 0x2c);
  pbVar23 = pbVar14 + 0xc;
  bVar1 = *pbVar14;
  pbVar26 = pbVar14 + 0x18;
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
    iVar13 = *(int *)(unaff_r7 + 0x2c) + 1;
  }
  else {
    iVar13 = *(int *)(pbVar14 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar14 + 4);
  }
  iVar4 = FUN_0c80b670(pbVar23,iVar13,*(undefined4 *)(unaff_r7 + 0x1c));
  iVar15 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar15 + 0xc);
  if (iVar4 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      iVar13 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar6 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
      iVar13 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
    }
    iVar13 = FUN_0c80b670(pbVar26,iVar13,uVar6);
    puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
    puVar16 = (undefined4 *)(unaff_r7 + 0x3c);
    uVar7 = puVar19[1];
    uVar12 = puVar19[2];
    *puVar16 = *puVar19;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    if (iVar13 < 0) {
      uVar7 = *(undefined4 *)(pbVar14 + 0x1c);
      uVar12 = *(undefined4 *)(pbVar14 + 0x20);
      *puVar19 = *(undefined4 *)pbVar26;
      puVar19[1] = uVar7;
      puVar19[2] = uVar12;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar26 = *puVar16;
      *(undefined4 *)(pbVar14 + 0x1c) = uVar7;
      *(undefined4 *)(pbVar14 + 0x20) = uVar12;
    }
    else {
      uVar7 = *(undefined4 *)(pbVar14 + 0x10);
      uVar12 = *(undefined4 *)(pbVar14 + 0x14);
      *puVar19 = *(undefined4 *)pbVar23;
      puVar19[1] = uVar7;
      puVar19[2] = uVar12;
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar23 = *puVar16;
      *(undefined4 *)(pbVar14 + 0x10) = uVar7;
      *(undefined4 *)(pbVar14 + 0x14) = uVar12;
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        iVar13 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        iVar13 = puVar19[5];
      }
      iVar13 = FUN_0c80b670(pbVar26,iVar13,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar13 < 0) {
        uVar7 = *(undefined4 *)(pbVar14 + 0x10);
        uVar12 = *(undefined4 *)(pbVar14 + 0x14);
        *puVar16 = *(undefined4 *)pbVar23;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar26;
        *(undefined4 *)(pbVar14 + 0x10) = *(undefined4 *)(pbVar14 + 0x1c);
        *(undefined4 *)(pbVar14 + 0x14) = *(undefined4 *)(pbVar14 + 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar26 = *puVar16;
        *(undefined4 *)(pbVar14 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar14 + 0x20) = uVar12;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar6 = *(uint *)(iVar15 + 0x10);
      iVar4 = *(int *)(iVar15 + 0x14);
    }
    iVar4 = FUN_0c80b670(pbVar26,iVar4,uVar6);
    if (iVar4 < 0) {
      puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar7 = *(undefined4 *)(pbVar14 + 0x10);
      uVar12 = *(undefined4 *)(pbVar14 + 0x14);
      *puVar19 = *(undefined4 *)pbVar23;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar26;
      *(undefined4 *)(pbVar14 + 0x10) = *(undefined4 *)(pbVar14 + 0x1c);
      *(undefined4 *)(pbVar14 + 0x14) = *(undefined4 *)(pbVar14 + 0x20);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar26 = *puVar19;
      *(undefined4 *)(pbVar14 + 0x1c) = uVar7;
      *(undefined4 *)(pbVar14 + 0x20) = uVar12;
      iVar13 = FUN_0c80b670(pbVar23,iVar13,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar13 < 0) {
        puVar16 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar16[1];
        uVar12 = puVar16[2];
        *puVar19 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        uVar7 = *(undefined4 *)(pbVar14 + 0x10);
        uVar12 = *(undefined4 *)(pbVar14 + 0x14);
        *puVar16 = *(undefined4 *)pbVar23;
        puVar16[1] = uVar7;
        puVar16[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar23 = *puVar19;
        *(undefined4 *)(pbVar14 + 0x10) = uVar7;
        *(undefined4 *)(pbVar14 + 0x14) = uVar12;
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
    iVar13 = *(int *)(unaff_r7 + 0x2c) + 0x25;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      pbVar14 = (byte *)(iVar13 + -1);
      if ((int)((uint)*(byte *)(iVar13 + -0xd) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar13 + -5);
        uVar6 = *(uint *)(iVar13 + -9);
      }
      else {
        iVar4 = iVar13 + -0xc;
        uVar6 = (uint)(*(byte *)(iVar13 + -0xd) >> 1);
      }
      if ((int)((uint)*(byte *)(iVar13 + -1) << 0x1f) < 0) {
        uVar11 = *(uint *)(iVar13 + 3);
        iVar15 = *(int *)(iVar13 + 7);
      }
      else {
        uVar11 = (uint)(*pbVar14 >> 1);
        iVar15 = iVar13;
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar6;
      iVar4 = FUN_0c130b48(iVar15,iVar4,uVar9);
      if (iVar4 == 0) {
        if (uVar11 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
          uVar7 = *(undefined4 *)(iVar13 + 3);
          uVar12 = *(undefined4 *)(iVar13 + 7);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar14;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          bVar1 = *(byte *)(unaff_r7 + 0x3c);
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          *(undefined4 *)(iVar13 + 3) = 0;
          bVar29 = (bVar1 & 1) == 0;
          *(undefined4 *)(iVar13 + 7) = 0;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          if (bVar29) {
            uVar6 = (uint)(bVar1 >> 1);
          }
          iVar4 = unaff_r7 + 0x3d;
          if (!bVar29) {
            iVar4 = *(int *)(unaff_r7 + 0x44);
          }
          *(byte **)(unaff_r7 + 0x10) = pbVar14;
          *(int *)(unaff_r7 + 0x14) = iVar4;
          pbVar23 = (byte *)(iVar13 + -0xd);
          while( true ) {
            pbVar26 = pbVar23;
            uVar7 = *(undefined4 *)(pbVar26 + 4);
            uVar12 = *(undefined4 *)(pbVar26 + 8);
            *(undefined4 *)pbVar14 = *(undefined4 *)pbVar26;
            *(undefined4 *)(pbVar14 + 4) = uVar7;
            *(undefined4 *)(pbVar14 + 8) = uVar12;
            *pbVar26 = 0;
            pbVar26[1] = 0;
            if (pbVar26 == *(byte **)(unaff_r7 + 0x2c)) break;
            bVar1 = pbVar26[-0xc];
            pbVar14 = pbVar26 + -0xb;
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              bVar1 = bVar1 >> 1;
            }
            uVar11 = (uint)bVar1;
            if (!bVar29) {
              uVar11 = *(uint *)(pbVar26 + -8);
              pbVar14 = *(byte **)(pbVar26 + -4);
            }
            uVar9 = uVar11;
            if (uVar6 <= uVar11) {
              uVar9 = uVar6;
            }
            iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar14,uVar9);
            if (iVar4 == 0) {
              if (uVar11 <= uVar6) break;
            }
            else if (-1 < iVar4) break;
            pbVar23 = pbVar26 + -0xc;
            pbVar14 = pbVar26;
          }
          iVar4 = *(int *)(unaff_r7 + 0x1c) + 1;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          iVar15 = *(int *)(unaff_r7 + 0x10);
          *(undefined4 *)pbVar26 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar26 + 4) = uVar7;
          *(undefined4 *)(pbVar26 + 8) = uVar12;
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
      iVar4 = iVar13 + 0xb;
      iVar13 = iVar13 + 0xc;
    } while (*(int *)(unaff_r7 + 0x28) != iVar4);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    return;
  }
LAB_0c80c274:
  pbVar14 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar6 = unaff_r6 * ((int)pbVar14 >> 2);
  switch(uVar6) {
  case 0:
  case 1:
    return;
  case 2:
    uVar6 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar6 << 0x1f) < 0;
    if (!bVar29) {
      pbVar14 = (byte *)((int)unaff_r11 + 1);
    }
    iVar13 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar6 = unaff_r11[1];
      pbVar14 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar6 = uVar6 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar13 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar13 + -8);
      iVar13 = *(int *)(iVar13 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar13 + -0xc) >> 1);
      iVar13 = iVar13 + -0xb;
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar13,pbVar14,uVar9);
    if (iVar13 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar13) {
      return;
    }
    goto LAB_0c80c3d8;
  case 3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
      pbVar14 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar6 = unaff_r11[1];
      pbVar14 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar11 = unaff_r11[4];
      pbVar23 = (byte *)unaff_r11[5];
    }
    else {
      uVar11 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar23 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar13 = FUN_0c130b48(pbVar23,pbVar14,uVar9);
    if (iVar13 == 0) {
      if (uVar11 < uVar6) {
LAB_0c80c8b8:
        iVar13 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar13 + -0xc) << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar13 + -8);
          iVar13 = *(int *)(iVar13 + -4);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar13 + -0xc) >> 1);
          iVar13 = iVar13 + -0xb;
        }
        uVar8 = uVar9;
        if (uVar11 <= uVar9) {
          uVar8 = uVar11;
        }
        iVar13 = FUN_0c130b48(iVar13,pbVar23,uVar8);
        if (iVar13 == 0) {
          if (uVar11 <= uVar9) {
LAB_0c80c8e6:
            puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar20 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar7 = puVar19[1];
            uVar12 = puVar19[2];
            *puVar20 = *puVar19;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            puVar16 = puVar19 + 3;
            *puVar19 = *puVar16;
            puVar19[1] = puVar19[4];
            puVar19[2] = puVar19[5];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar16 = *puVar20;
            puVar19[4] = uVar7;
            puVar19[5] = uVar12;
            if ((bVar1 & 1) == 0) {
              iVar13 = (int)puVar19 + 0xd;
            }
            else {
              iVar13 = puVar19[5];
            }
            iVar4 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
              uVar11 = *(uint *)(iVar4 + -8);
              iVar4 = *(int *)(iVar4 + -4);
            }
            else {
              uVar11 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
              iVar4 = iVar4 + -0xb;
            }
            uVar9 = uVar6;
            if (uVar11 <= uVar6) {
              uVar9 = uVar11;
            }
            iVar13 = FUN_0c130b48(iVar4,iVar13,uVar9);
            if (iVar13 == 0) {
              if (uVar6 <= uVar11) {
                return;
              }
            }
            else if (-1 < iVar13) {
              return;
            }
            uVar7 = puVar19[4];
            uVar12 = puVar19[5];
            *puVar20 = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            iVar13 = *(int *)(unaff_r7 + 0x28);
            uVar7 = *(undefined4 *)(iVar13 + -8);
            uVar12 = *(undefined4 *)(iVar13 + -4);
            *puVar16 = *(undefined4 *)(iVar13 + -0xc);
            puVar19[4] = uVar7;
            puVar19[5] = uVar12;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar13 + -0xc) = *puVar20;
            *(undefined4 *)(iVar13 + -8) = uVar7;
            *(undefined4 *)(iVar13 + -4) = uVar12;
            return;
          }
        }
        else if (-1 < iVar13) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar19[1];
        uVar12 = puVar19[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar19;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        iVar13 = *(int *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(iVar13 + -8);
        uVar12 = *(undefined4 *)(iVar13 + -4);
        *puVar19 = *(undefined4 *)(iVar13 + -0xc);
        puVar19[1] = uVar7;
        puVar19[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar13 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar13 + -8) = uVar7;
        *(undefined4 *)(iVar13 + -4) = uVar12;
        return;
      }
    }
    else if (iVar13 < 0) goto LAB_0c80c8b8;
    iVar13 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar13 + -0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar13 + -8);
      iVar13 = *(int *)(iVar13 + -4);
    }
    else {
      uVar6 = (uint)(*(byte *)(iVar13 + -0xc) >> 1);
      iVar13 = iVar13 + -0xb;
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar13,pbVar23,uVar9);
    if (iVar13 == 0) {
      if (uVar11 <= uVar6) {
        return;
      }
    }
    else if (-1 < iVar13) {
      return;
    }
    pbVar14 = *(byte **)(unaff_r7 + 0x2c);
    puVar21 = (uint *)(pbVar14 + 0xc);
    uVar7 = *(undefined4 *)(pbVar14 + 0x10);
    uVar12 = *(undefined4 *)(pbVar14 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar21;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    iVar13 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar13 + -8);
    uVar12 = *(undefined4 *)(iVar13 + -4);
    *puVar21 = *(uint *)(iVar13 + -0xc);
    *(undefined4 *)(pbVar14 + 0x10) = uVar7;
    *(undefined4 *)(pbVar14 + 0x14) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar13 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar13 + -8) = uVar7;
    *(undefined4 *)(iVar13 + -4) = uVar12;
    if ((int)((uint)*pbVar14 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar14 + 4);
      pbVar23 = *(byte **)(pbVar14 + 8);
    }
    else {
      pbVar23 = pbVar14 + 1;
      uVar6 = (uint)(*pbVar14 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar21 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar6 = (uint)(bVar24 >> 1);
      pbVar14 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar6 = unaff_r11[1];
      pbVar14 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar23 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar11 = unaff_r11[4];
      pbVar23 = (byte *)unaff_r11[5];
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar23;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar13 = FUN_0c130b48(pbVar23,pbVar14,uVar9);
    if (iVar13 != 0) {
      if (iVar13 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar13 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar13 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar9 = (uint)(bVar24 >> 1);
        iVar13 = iVar13 + 0x19;
      }
      else {
        uVar9 = *(uint *)(iVar13 + 0x1c);
        iVar13 = *(int *)(iVar13 + 0x20);
      }
      uVar8 = uVar11;
      if (uVar9 <= uVar11) {
        uVar8 = uVar9;
      }
      iVar13 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
      bVar27 = bVar24 & 1;
      if (iVar13 == 0) {
        if (uVar9 < uVar11) {
LAB_0c80c9d4:
          uVar11 = unaff_r11[4];
          uVar9 = unaff_r11[5];
          puVar17 = (uint *)(unaff_r7 + 0x3c);
          *puVar17 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          iVar13 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = *(uint *)(iVar13 + 0x1c);
          uVar9 = *(uint *)(iVar13 + 0x20);
          *puVar21 = *(uint *)(iVar13 + 0x18);
          unaff_r11[4] = uVar11;
          unaff_r11[5] = uVar9;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar13 + 0x18) = *puVar17;
          *(undefined4 *)(iVar13 + 0x1c) = uVar7;
          *(undefined4 *)(iVar13 + 0x20) = uVar12;
          iVar13 = FUN_0c80b670(puVar21,pbVar14,uVar6);
          bVar27 = bVar1 & 1;
          if (iVar13 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar6 = puVar22[1];
            uVar11 = puVar22[2];
            *puVar17 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = unaff_r11[4];
            uVar11 = unaff_r11[5];
            *puVar22 = *puVar21;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar17;
            unaff_r11[4] = uVar6;
            unaff_r11[5] = uVar11;
          }
        }
      }
      else if (iVar13 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar6 <= uVar11) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar13 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      iVar13 = iVar13 + 0x19;
    }
    else {
      uVar9 = *(uint *)(iVar13 + 0x1c);
      iVar13 = *(int *)(iVar13 + 0x20);
    }
    uVar8 = uVar11;
    if (uVar9 <= uVar11) {
      uVar8 = uVar9;
    }
    iVar4 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
    if (iVar4 == 0) {
      if (uVar9 < uVar11) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar17 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar17[1];
      uVar8 = puVar17[2];
      *puVar22 = *puVar17;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar11 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar17 = *puVar21;
      puVar17[1] = uVar11;
      puVar17[2] = uVar8;
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar8;
      if ((bVar24 & 1) == 0) {
        uVar11 = (int)puVar17 + 0xd;
      }
      else {
        uVar11 = puVar17[5];
      }
      uVar8 = uVar6;
      if (uVar9 <= uVar6) {
        uVar8 = uVar9;
      }
      iVar13 = FUN_0c130b48(iVar13,uVar11,uVar8);
      bVar27 = bVar1 & 1;
      if (iVar13 == 0) {
        if (uVar9 < uVar6) {
LAB_0c80c894:
          uVar6 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar22 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar13 = *(int *)(unaff_r7 + 0x2c);
          uVar6 = *(uint *)(iVar13 + 0x1c);
          uVar11 = *(uint *)(iVar13 + 0x20);
          *puVar21 = *(uint *)(iVar13 + 0x18);
          unaff_r11[4] = uVar6;
          unaff_r11[5] = uVar11;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar13 + 0x18) = *puVar22;
          *(undefined4 *)(iVar13 + 0x1c) = uVar7;
          *(undefined4 *)(iVar13 + 0x20) = uVar12;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar13 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar4) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar19;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
      *puVar19 = puVar19[6];
      puVar19[1] = puVar19[7];
      puVar19[2] = puVar19[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar19[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar19[7] = uVar7;
      puVar19[8] = uVar12;
      bVar27 = bVar24 & 1;
    }
LAB_0c80c52c:
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar4 = iVar13 + 0x19;
      uVar6 = (uint)(*(byte *)(iVar13 + 0x18) >> 1);
    }
    else {
      uVar6 = *(uint *)(iVar13 + 0x1c);
      iVar4 = *(int *)(iVar13 + 0x20);
    }
    iVar13 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar13 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar13 + -8);
      iVar13 = *(int *)(iVar13 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar13 + -0xc) >> 1);
      iVar13 = iVar13 + -0xb;
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar13,iVar4,uVar9);
    if (iVar13 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar13) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar17 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar4 + 0x18);
    uVar7 = *(undefined4 *)(iVar4 + 0x1c);
    uVar12 = *(undefined4 *)(iVar4 + 0x20);
    *puVar17 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    iVar13 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar13 + -8);
    uVar12 = *(undefined4 *)(iVar13 + -4);
    *puVar22 = *(uint *)(iVar13 + -0xc);
    *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    *(undefined4 *)(iVar4 + 0x20) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar13 + -0xc) = *puVar17;
    *(undefined4 *)(iVar13 + -8) = uVar7;
    *(undefined4 *)(iVar13 + -4) = uVar12;
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar13 + 0x18);
    if ((int)((uint)*(byte *)(iVar13 + 0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar13 + 0x10);
      iVar15 = *(int *)(iVar13 + 0x14);
    }
    else {
      uVar6 = (uint)(*(byte *)(iVar13 + 0xc) >> 1);
      iVar15 = iVar13 + 0xd;
    }
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar11 = (uint)bVar1;
    if (bVar29) {
      iVar13 = iVar13 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar13 + 0x1c);
      iVar13 = *(int *)(iVar13 + 0x20);
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar13,iVar15,uVar9);
    if (iVar13 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar13) {
      return;
    }
    uVar6 = unaff_r11[4];
    uVar11 = unaff_r11[5];
    *puVar17 = *puVar21;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = *(uint *)(iVar4 + 0x1c);
    uVar11 = *(uint *)(iVar4 + 0x20);
    *puVar21 = *puVar22;
    unaff_r11[4] = uVar6;
    unaff_r11[5] = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar17;
    *(undefined4 *)(iVar4 + 0x1c) = uVar7;
    *(undefined4 *)(iVar4 + 0x20) = uVar12;
    pbVar14 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar14 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar14 + 4);
      pbVar23 = *(byte **)(pbVar14 + 8);
    }
    else {
      pbVar23 = pbVar14 + 1;
      uVar6 = (uint)(*pbVar14 >> 1);
    }
LAB_0c80c6c4:
    iVar13 = FUN_0c80b670(puVar21,pbVar23,uVar6);
    if (-1 < iVar13) {
      return;
    }
    puVar17 = *(uint **)(unaff_r7 + 0x2c);
    uVar6 = puVar17[1];
    uVar11 = puVar17[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar17;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = puVar21[1];
    uVar11 = puVar21[2];
    *puVar17 = *puVar21;
    puVar17[1] = uVar6;
    puVar17[2] = uVar11;
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar21 = *(uint *)(unaff_r7 + 0x3c);
    puVar21[1] = uVar6;
    puVar21[2] = uVar11;
    return;
  case 5:
    puVar21 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar6 = (uint)(bVar24 >> 1);
      pbVar14 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar6 = unaff_r11[1];
      pbVar14 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar23 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar11 = unaff_r11[4];
      pbVar23 = (byte *)unaff_r11[5];
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar23;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar13 = FUN_0c130b48(pbVar23,pbVar14,uVar9);
    if (iVar13 != 0) {
      if (iVar13 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar13 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar13 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar9 = (uint)(bVar24 >> 1);
        iVar13 = iVar13 + 0x19;
      }
      else {
        uVar9 = *(uint *)(iVar13 + 0x1c);
        iVar13 = *(int *)(iVar13 + 0x20);
      }
      uVar8 = uVar11;
      if (uVar9 <= uVar11) {
        uVar8 = uVar9;
      }
      iVar13 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
      bVar27 = bVar24 & 1;
      if (iVar13 == 0) {
        if (uVar9 < uVar11) {
LAB_0c80c980:
          uVar11 = unaff_r11[4];
          uVar9 = unaff_r11[5];
          puVar17 = (uint *)(unaff_r7 + 0x3c);
          *puVar17 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          iVar13 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = *(uint *)(iVar13 + 0x1c);
          uVar9 = *(uint *)(iVar13 + 0x20);
          *puVar21 = *(uint *)(iVar13 + 0x18);
          unaff_r11[4] = uVar11;
          unaff_r11[5] = uVar9;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar13 + 0x18) = *puVar17;
          *(undefined4 *)(iVar13 + 0x1c) = uVar7;
          *(undefined4 *)(iVar13 + 0x20) = uVar12;
          iVar13 = FUN_0c80b670(puVar21,pbVar14,uVar6);
          bVar27 = bVar1 & 1;
          if (iVar13 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar6 = puVar22[1];
            uVar11 = puVar22[2];
            *puVar17 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = unaff_r11[4];
            uVar11 = unaff_r11[5];
            *puVar22 = *puVar21;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar17;
            unaff_r11[4] = uVar6;
            unaff_r11[5] = uVar11;
          }
        }
      }
      else if (iVar13 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar6 <= uVar11) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar13 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      iVar13 = iVar13 + 0x19;
    }
    else {
      uVar9 = *(uint *)(iVar13 + 0x1c);
      iVar13 = *(int *)(iVar13 + 0x20);
    }
    uVar8 = uVar11;
    if (uVar9 <= uVar11) {
      uVar8 = uVar9;
    }
    iVar4 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x24),uVar8);
    if (iVar4 == 0) {
      if (uVar9 < uVar11) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar17 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar17[1];
      uVar8 = puVar17[2];
      *puVar22 = *puVar17;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      uVar11 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar17 = *puVar21;
      puVar17[1] = uVar11;
      puVar17[2] = uVar8;
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar8;
      if ((bVar24 & 1) == 0) {
        uVar11 = (int)puVar17 + 0xd;
      }
      else {
        uVar11 = puVar17[5];
      }
      uVar8 = uVar6;
      if (uVar9 <= uVar6) {
        uVar8 = uVar9;
      }
      iVar13 = FUN_0c130b48(iVar13,uVar11,uVar8);
      bVar27 = bVar1 & 1;
      if (iVar13 == 0) {
        if (uVar9 < uVar6) {
LAB_0c80c7fa:
          uVar6 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar22 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar13 = *(int *)(unaff_r7 + 0x2c);
          uVar6 = *(uint *)(iVar13 + 0x1c);
          uVar11 = *(uint *)(iVar13 + 0x20);
          *puVar21 = *(uint *)(iVar13 + 0x18);
          unaff_r11[4] = uVar6;
          unaff_r11[5] = uVar11;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar13 + 0x18) = *puVar22;
          *(undefined4 *)(iVar13 + 0x1c) = uVar7;
          *(undefined4 *)(iVar13 + 0x20) = uVar12;
          bVar27 = bVar24 & 1;
        }
      }
      else if (iVar13 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar4) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar19;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
      *puVar19 = puVar19[6];
      puVar19[1] = puVar19[7];
      puVar19[2] = puVar19[8];
      uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar19[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar19[7] = uVar7;
      puVar19[8] = uVar12;
      bVar27 = bVar24 & 1;
    }
LAB_0c80c316:
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar4 = iVar13 + 0x19;
      uVar6 = (uint)(*(byte *)(iVar13 + 0x18) >> 1);
    }
    else {
      uVar6 = *(uint *)(iVar13 + 0x1c);
      iVar4 = *(int *)(iVar13 + 0x20);
    }
    bVar1 = *(byte *)(iVar13 + 0x24);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar13 = iVar13 + 0x25;
    }
    else {
      uVar11 = *(uint *)(iVar13 + 0x28);
      iVar13 = *(int *)(iVar13 + 0x2c);
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar13,iVar4,uVar9);
    if (iVar13 == 0) {
      if (uVar11 < uVar6) {
LAB_0c80c710:
        iVar13 = *(int *)(unaff_r7 + 0x2c);
        puVar17 = (uint *)(unaff_r7 + 0x3c);
        puVar22 = (uint *)(iVar13 + 0x18);
        uVar7 = *(undefined4 *)(iVar13 + 0x1c);
        uVar12 = *(undefined4 *)(iVar13 + 0x20);
        *puVar17 = *puVar22;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        *puVar22 = *(uint *)(iVar13 + 0x24);
        *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar13 + 0x28);
        *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar13 + 0x2c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar13 + 0x24) = *puVar17;
        *(undefined4 *)(iVar13 + 0x28) = uVar7;
        *(undefined4 *)(iVar13 + 0x2c) = uVar12;
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
          uVar6 = *(uint *)(iVar4 + 0x10);
          iVar4 = *(int *)(iVar4 + 0x14);
        }
        else {
          uVar6 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
          iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar15 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar15 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar9 = uVar6;
        if (uVar11 <= uVar6) {
          uVar9 = uVar11;
        }
        iVar4 = FUN_0c130b48(iVar15,iVar4,uVar9);
        bVar24 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar4 == 0) {
          if (uVar11 < uVar6) {
LAB_0c80ca2e:
            uVar6 = unaff_r11[4];
            uVar11 = unaff_r11[5];
            *puVar17 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = *(uint *)(iVar13 + 0x1c);
            uVar11 = *(uint *)(iVar13 + 0x20);
            *puVar21 = *puVar22;
            unaff_r11[4] = uVar6;
            unaff_r11[5] = uVar11;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar22 = *puVar17;
            *(undefined4 *)(iVar13 + 0x1c) = uVar7;
            *(undefined4 *)(iVar13 + 0x20) = uVar12;
            pbVar14 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar14 + 4);
              iVar13 = *(int *)(pbVar14 + 8);
            }
            else {
              uVar6 = (uint)(*pbVar14 >> 1);
              iVar13 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar13 = FUN_0c80b670(puVar21,iVar13,uVar6);
            if (iVar13 < 0) {
              puVar22 = *(uint **)(unaff_r7 + 0x2c);
              uVar6 = puVar22[1];
              uVar11 = puVar22[2];
              *puVar17 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = unaff_r11[4];
              uVar11 = unaff_r11[5];
              *puVar22 = *puVar21;
              puVar22[1] = uVar6;
              puVar22[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar17;
              unaff_r11[4] = uVar6;
              unaff_r11[5] = uVar11;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c80ca2e;
        bVar24 = bVar24 & 1;
      }
    }
    else if (iVar13 < 0) goto LAB_0c80c710;
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    if (bVar24 == 0) {
      iVar4 = iVar13 + 0x25;
      uVar6 = (uint)(*(byte *)(iVar13 + 0x24) >> 1);
    }
    else {
      uVar6 = *(uint *)(iVar13 + 0x28);
      iVar4 = *(int *)(iVar13 + 0x2c);
    }
    iVar13 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar13 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar13 + -8);
      iVar13 = *(int *)(iVar13 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar13 + -0xc) >> 1);
      iVar13 = iVar13 + -0xb;
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar13,iVar4,uVar9);
    if (iVar13 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar13) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar17 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar4 + 0x24);
    uVar7 = *(undefined4 *)(iVar4 + 0x28);
    uVar12 = *(undefined4 *)(iVar4 + 0x2c);
    *puVar17 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    iVar13 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar13 + -8);
    uVar12 = *(undefined4 *)(iVar13 + -4);
    *puVar22 = *(uint *)(iVar13 + -0xc);
    *(undefined4 *)(iVar4 + 0x28) = uVar7;
    *(undefined4 *)(iVar4 + 0x2c) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar13 + -0xc) = *puVar17;
    *(undefined4 *)(iVar13 + -8) = uVar7;
    *(undefined4 *)(iVar13 + -4) = uVar12;
    if ((int)((uint)*(byte *)(iVar4 + 0x18) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar4 + 0x1c);
      iVar13 = *(int *)(iVar4 + 0x20);
    }
    else {
      uVar6 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
      iVar13 = iVar4 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar4 + 0x24) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar4 + 0x28);
      iVar15 = *(int *)(iVar4 + 0x2c);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
      iVar15 = iVar4 + 0x25;
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(iVar15,iVar13,uVar9);
    if (iVar13 == 0) {
      if (uVar6 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar13) {
      return;
    }
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    puVar25 = (uint *)(iVar13 + 0x18);
    uVar7 = *(undefined4 *)(iVar13 + 0x1c);
    uVar12 = *(undefined4 *)(iVar13 + 0x20);
    *puVar17 = *puVar25;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    uVar7 = *(undefined4 *)(iVar4 + 0x28);
    uVar12 = *(undefined4 *)(iVar4 + 0x2c);
    *puVar25 = *puVar22;
    *(undefined4 *)(iVar13 + 0x1c) = uVar7;
    *(undefined4 *)(iVar13 + 0x20) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar17;
    *(undefined4 *)(iVar4 + 0x28) = uVar7;
    *(undefined4 *)(iVar4 + 0x2c) = uVar12;
    if ((int)((uint)*(byte *)(iVar13 + 0xc) << 0x1f) < 0) {
      uVar6 = *(uint *)(iVar13 + 0x10);
      iVar4 = *(int *)(iVar13 + 0x14);
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar6 = (uint)(*(byte *)(iVar13 + 0xc) >> 1);
    }
    iVar4 = FUN_0c80b670(puVar25,iVar4,uVar6);
    if (-1 < iVar4) {
      return;
    }
    uVar6 = unaff_r11[4];
    uVar11 = unaff_r11[5];
    *puVar17 = *puVar21;
    *(uint *)(unaff_r7 + 0x40) = uVar6;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar6 = *(uint *)(iVar13 + 0x1c);
    uVar11 = *(uint *)(iVar13 + 0x20);
    *puVar21 = *puVar25;
    unaff_r11[4] = uVar6;
    unaff_r11[5] = uVar11;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar25 = *puVar17;
    *(undefined4 *)(iVar13 + 0x1c) = uVar7;
    *(undefined4 *)(iVar13 + 0x20) = uVar12;
    pbVar14 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar14 << 0x1f) < 0) {
      uVar6 = *(uint *)(pbVar14 + 4);
      pbVar23 = *(byte **)(pbVar14 + 8);
    }
    else {
      pbVar23 = pbVar14 + 1;
      uVar6 = (uint)(*pbVar14 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if (0x114 < (int)pbVar14) {
    if (unaff_r10 != 0) {
      iVar13 = (uVar6 & 0xfffffffe) + ((int)uVar6 >> 1);
      *(int *)(unaff_r7 + 0x18) = iVar13 * 4;
      bVar24 = (byte)unaff_r11[iVar13];
      bVar1 = (byte)*unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
      unaff_r10 = unaff_r10 + -1;
      puVar21 = unaff_r11 + iVar13;
      if ((int)pbVar14 < 0x601) {
        if ((bVar24 & 1) == 0) {
          uVar6 = (uint)(bVar24 >> 1);
          pbVar14 = (byte *)((int)puVar21 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar11 = unaff_r11[1];
          pbVar23 = (byte *)unaff_r11[2];
        }
        else {
          uVar6 = puVar21[1];
          pbVar14 = (byte *)puVar21[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar23 = (byte *)((int)unaff_r11 + 1);
          uVar11 = (uint)(byte)((byte)*unaff_r11 >> 1);
        }
        uVar9 = uVar6;
        if (uVar11 <= uVar6) {
          uVar9 = uVar11;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar23;
        iVar13 = FUN_0c130b48(pbVar23,pbVar14,uVar9);
        if (iVar13 == 0) {
          if (uVar6 <= uVar11) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar13 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                                uVar11);
          puVar17 = (uint *)(unaff_r7 + 0x3c);
          uVar11 = puVar21[1];
          uVar9 = puVar21[2];
          *puVar17 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          if (iVar13 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar6 = puVar22[1];
            uVar11 = puVar22[2];
            *puVar21 = *puVar22;
            puVar21[1] = uVar6;
            puVar21[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar17;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
          }
          else {
            uVar11 = unaff_r11[1];
            uVar9 = unaff_r11[2];
            *puVar21 = *unaff_r11;
            puVar21[1] = uVar11;
            puVar21[2] = uVar9;
            uVar11 = *(uint *)(unaff_r7 + 0x40);
            pbVar14 = *(byte **)(unaff_r7 + 0x44);
            *unaff_r11 = *puVar17;
            unaff_r11[1] = uVar11;
            unaff_r11[2] = (uint)pbVar14;
            if ((bVar24 & 1) == 0) {
              pbVar14 = (byte *)((int)unaff_r11 + 1);
            }
            iVar13 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar14,uVar6);
            if (iVar13 < 0) {
              uVar6 = unaff_r11[1];
              uVar11 = unaff_r11[2];
              *puVar17 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar21 = *(uint **)(unaff_r7 + 0x1c);
              uVar6 = puVar21[1];
              uVar11 = puVar21[2];
              *unaff_r11 = *puVar21;
              unaff_r11[1] = uVar6;
              unaff_r11[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar17;
              puVar21[1] = uVar6;
              puVar21[2] = uVar11;
            }
          }
        }
        else {
          if (iVar13 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
          iVar13 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar13 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar13 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar6 = (uint)bVar1;
          if (bVar29) {
            iVar13 = iVar13 + -0xb;
          }
          else {
            uVar6 = *(uint *)(iVar13 + -8);
            iVar13 = *(int *)(iVar13 + -4);
          }
          uVar9 = uVar11;
          if (uVar6 <= uVar11) {
            uVar9 = uVar6;
          }
          iVar13 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar13 == 0) {
            if (uVar6 < uVar11) {
LAB_0c80d0a6:
              puVar22 = (uint *)(unaff_r7 + 0x3c);
              uVar6 = unaff_r11[1];
              uVar11 = unaff_r11[2];
              *puVar22 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar17 = *(uint **)(unaff_r7 + 0x1c);
              uVar6 = puVar17[1];
              uVar11 = puVar17[2];
              *unaff_r11 = *puVar17;
              unaff_r11[1] = uVar6;
              unaff_r11[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar17 = *puVar22;
              puVar17[1] = uVar6;
              puVar17[2] = uVar11;
              if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
                uVar6 = puVar21[1];
                pbVar14 = (byte *)puVar21[2];
              }
              else {
                uVar6 = (uint)(byte)((byte)*puVar21 >> 1);
                pbVar14 = (byte *)((int)puVar21 + 1);
              }
              iVar13 = FUN_0c80b670(unaff_r11,pbVar14,uVar6);
              if (iVar13 < 0) {
                uVar6 = puVar21[1];
                uVar11 = puVar21[2];
                *puVar22 = *puVar21;
                *(uint *)(unaff_r7 + 0x40) = uVar6;
                *(uint *)(unaff_r7 + 0x44) = uVar11;
                uVar6 = unaff_r11[1];
                uVar11 = unaff_r11[2];
                *puVar21 = *unaff_r11;
                puVar21[1] = uVar6;
                puVar21[2] = uVar11;
                uVar6 = *(uint *)(unaff_r7 + 0x40);
                uVar11 = *(uint *)(unaff_r7 + 0x44);
                *unaff_r11 = *puVar22;
                unaff_r11[1] = uVar6;
                unaff_r11[2] = uVar11;
              }
            }
          }
          else if (iVar13 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
          pbVar14 = (byte *)((int)unaff_r11 + 1);
          if ((bVar24 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar11 = puVar21[1];
          pbVar23 = (byte *)puVar21[2];
        }
        else {
          uVar6 = unaff_r11[1];
          pbVar14 = (byte *)unaff_r11[2];
          if ((bVar24 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar23 = (byte *)((int)puVar21 + 1);
          uVar11 = (uint)(byte)((byte)*puVar21 >> 1);
        }
        uVar9 = uVar6;
        if (uVar11 <= uVar6) {
          uVar9 = uVar11;
        }
        *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
        iVar13 = FUN_0c130b48(pbVar23,pbVar14,uVar9);
        if (iVar13 == 0) {
          if (uVar6 <= uVar11) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar13 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar23,uVar11);
          puVar17 = (uint *)(unaff_r7 + 0x3c);
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = unaff_r11[1];
          uVar9 = unaff_r11[2];
          *puVar17 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar9;
          if (iVar13 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar6 = puVar22[1];
            uVar11 = puVar22[2];
            *unaff_r11 = *puVar22;
            unaff_r11[1] = uVar6;
            unaff_r11[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar17;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
          }
          else {
            uVar11 = puVar21[1];
            uVar9 = puVar21[2];
            *unaff_r11 = *puVar21;
            unaff_r11[1] = uVar11;
            unaff_r11[2] = uVar9;
            uVar11 = *(uint *)(unaff_r7 + 0x40);
            pbVar14 = *(byte **)(unaff_r7 + 0x44);
            *puVar21 = *puVar17;
            puVar21[1] = uVar11;
            puVar21[2] = (uint)pbVar14;
            if (iVar4 == 0) {
              pbVar14 = (byte *)((int)puVar21 + 1);
            }
            iVar13 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar14,uVar6);
            if (iVar13 < 0) {
              uVar6 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar17 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar22 = *(uint **)(unaff_r7 + 0x1c);
              uVar6 = puVar22[1];
              uVar11 = puVar22[2];
              *puVar21 = *puVar22;
              puVar21[1] = uVar6;
              puVar21[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar17;
              puVar22[1] = uVar6;
              puVar22[2] = uVar11;
            }
          }
        }
        else {
          if (iVar13 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
          iVar13 = *(int *)(unaff_r7 + 0x28);
          bVar1 = *(byte *)(iVar13 + -0xc);
          bVar29 = (bVar1 & 1) == 0;
          if (bVar29) {
            iVar13 = *(int *)(unaff_r7 + 0x28);
            bVar1 = bVar1 >> 1;
          }
          uVar6 = (uint)bVar1;
          if (bVar29) {
            iVar13 = iVar13 + -0xb;
          }
          else {
            uVar6 = *(uint *)(iVar13 + -8);
            iVar13 = *(int *)(iVar13 + -4);
          }
          uVar9 = uVar11;
          if (uVar6 <= uVar11) {
            uVar9 = uVar6;
          }
          iVar13 = FUN_0c130b48(iVar13,pbVar23,uVar9);
          if (iVar13 == 0) {
            if (uVar6 < uVar11) {
LAB_0c80e656:
              uVar6 = puVar21[1];
              uVar11 = puVar21[2];
              puVar22 = (uint *)(unaff_r7 + 0x3c);
              *puVar22 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar17 = *(uint **)(unaff_r7 + 0x1c);
              uVar6 = puVar17[1];
              uVar11 = puVar17[2];
              *puVar21 = *puVar17;
              puVar21[1] = uVar6;
              puVar21[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar17 = *puVar22;
              puVar17[1] = uVar6;
              puVar17[2] = uVar11;
              if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                uVar6 = unaff_r11[1];
                pbVar14 = (byte *)unaff_r11[2];
              }
              else {
                uVar6 = (uint)(byte)((byte)*unaff_r11 >> 1);
                pbVar14 = (byte *)((int)unaff_r11 + 1);
              }
              iVar13 = FUN_0c80b670(puVar21,pbVar14,uVar6);
              if (iVar13 < 0) {
                uVar6 = unaff_r11[1];
                uVar11 = unaff_r11[2];
                *puVar22 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar6;
                *(uint *)(unaff_r7 + 0x44) = uVar11;
                uVar6 = puVar21[1];
                uVar11 = puVar21[2];
                *unaff_r11 = *puVar21;
                unaff_r11[1] = uVar6;
                unaff_r11[2] = uVar11;
                uVar6 = *(uint *)(unaff_r7 + 0x40);
                uVar11 = *(uint *)(unaff_r7 + 0x44);
                *puVar21 = *puVar22;
                puVar21[1] = uVar6;
                puVar21[2] = uVar11;
              }
            }
          }
          else if (iVar13 < 0) goto LAB_0c80e656;
        }
        puVar17 = (uint *)(unaff_r7 + 0x3c);
        bVar1 = (byte)unaff_r11[3];
        iVar13 = *(int *)(unaff_r7 + 0x28);
        puVar22 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
        puVar25 = (uint *)(iVar13 + -0x18);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar14 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar14 = (byte *)unaff_r11[5];
          *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
        }
        uVar6 = (uint)(byte)*puVar22;
        bVar29 = -1 < (int)(uVar6 << 0x1f);
        if (bVar29) {
          pbVar23 = (byte *)((int)puVar22 + 1);
        }
        else {
          uVar6 = puVar22[1];
          pbVar23 = (byte *)puVar22[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar23;
        if (bVar29) {
          uVar6 = uVar6 >> 1;
        }
        uVar11 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar6 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar11 = uVar6;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar6;
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar14,uVar11);
        uVar6 = *(uint *)(unaff_r7 + 0x10);
        if (iVar4 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar6) goto LAB_0c80cbfe;
LAB_0c80e78e:
          iVar4 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
          puVar18 = unaff_r11 + 3;
          uVar6 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar17 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar4 < 0) {
            uVar6 = *(uint *)(iVar13 + -0x14);
            uVar11 = *(uint *)(iVar13 + -0x10);
            *puVar18 = *puVar25;
            unaff_r11[4] = uVar6;
            unaff_r11[5] = uVar11;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar25 = *puVar17;
            *(undefined4 *)(iVar13 + -0x14) = uVar7;
            *(undefined4 *)(iVar13 + -0x10) = uVar12;
          }
          else {
            uVar6 = puVar22[1];
            uVar11 = puVar22[2];
            *puVar18 = *puVar22;
            unaff_r11[4] = uVar6;
            unaff_r11[5] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            pbVar14 = *(byte **)(unaff_r7 + 0x44);
            iVar4 = *(int *)(unaff_r7 + 0x14);
            *puVar22 = *puVar17;
            puVar22[1] = uVar6;
            puVar22[2] = (uint)pbVar14;
            if (iVar4 == 0) {
              pbVar14 = (byte *)((int)puVar22 + 1);
            }
            iVar4 = FUN_0c80b670(puVar25,pbVar14,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar4 < 0) {
              uVar6 = puVar22[1];
              uVar11 = puVar22[2];
              *puVar17 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = *(uint *)(iVar13 + -0x14);
              uVar11 = *(uint *)(iVar13 + -0x10);
              *puVar22 = *puVar25;
              puVar22[1] = uVar6;
              puVar22[2] = uVar11;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar25 = *puVar17;
              *(undefined4 *)(iVar13 + -0x14) = uVar7;
              *(undefined4 *)(iVar13 + -0x10) = uVar12;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
          iVar4 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
          if (iVar4 < 0) {
            uVar6 = puVar22[1];
            uVar11 = puVar22[2];
            *puVar17 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = *(uint *)(iVar13 + -0x14);
            uVar11 = *(uint *)(iVar13 + -0x10);
            *puVar22 = *puVar25;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar25 = *puVar17;
            *(undefined4 *)(iVar13 + -0x14) = uVar7;
            *(undefined4 *)(iVar13 + -0x10) = uVar12;
            if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
              uVar6 = unaff_r11[4];
              pbVar14 = (byte *)unaff_r11[5];
            }
            else {
              uVar6 = (uint)(byte)((byte)unaff_r11[3] >> 1);
              pbVar14 = (byte *)((int)unaff_r11 + 0xd);
            }
            iVar13 = FUN_0c80b670(puVar22,pbVar14,uVar6);
            if (iVar13 < 0) {
              uVar6 = unaff_r11[4];
              uVar11 = unaff_r11[5];
              *puVar17 = unaff_r11[3];
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = puVar22[1];
              uVar11 = puVar22[2];
              unaff_r11[3] = *puVar22;
              unaff_r11[4] = uVar6;
              unaff_r11[5] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar22 = *puVar17;
              puVar22[1] = uVar6;
              puVar22[2] = uVar11;
            }
          }
        }
        bVar1 = (byte)unaff_r11[6];
        puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
          pbVar14 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar14 = (byte *)unaff_r11[8];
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
        uVar6 = *(uint *)(unaff_r7 + 0x20);
        if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
          uVar6 = *(uint *)(unaff_r7 + 0x2c);
        }
        iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar14,uVar6);
        if (iVar13 == 0) {
          if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
          uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar13 = *(int *)(unaff_r7 + 0x28) + -0x24;
          *(int *)(unaff_r7 + 0x2c) = iVar13;
          iVar13 = FUN_0c80b670(iVar13,*(undefined4 *)(unaff_r7 + 0x18),uVar7);
          puVar28 = unaff_r11 + 6;
          puVar18 = *(uint **)(unaff_r7 + 0x2c);
          uVar6 = unaff_r11[7];
          uVar11 = unaff_r11[8];
          *puVar17 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar13 < 0) {
            uVar6 = puVar18[1];
            uVar11 = puVar18[2];
            *puVar28 = *puVar18;
            unaff_r11[7] = uVar6;
            unaff_r11[8] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar18 = *puVar17;
            puVar18[1] = uVar6;
            puVar18[2] = uVar11;
          }
          else {
            uVar6 = puVar25[1];
            uVar11 = puVar25[2];
            *puVar28 = *puVar25;
            unaff_r11[7] = uVar6;
            unaff_r11[8] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            pbVar14 = *(byte **)(unaff_r7 + 0x44);
            *puVar25 = *puVar17;
            puVar25[1] = uVar6;
            puVar25[2] = (uint)pbVar14;
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              pbVar14 = (byte *)((int)puVar25 + 1);
            }
            *(uint **)(unaff_r7 + 0x2c) = puVar18;
            iVar13 = FUN_0c80b670(puVar18,pbVar14,*(undefined4 *)(unaff_r7 + 0x20));
            puVar18 = *(uint **)(unaff_r7 + 0x2c);
            if (iVar13 < 0) {
              uVar6 = puVar25[1];
              uVar11 = puVar25[2];
              *puVar17 = *puVar25;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = puVar18[1];
              uVar11 = puVar18[2];
              *puVar25 = *puVar18;
              puVar25[1] = uVar6;
              puVar25[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar18 = *puVar17;
              puVar18[1] = uVar6;
              puVar18[2] = uVar11;
            }
          }
        }
        else {
          if (iVar13 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          iVar13 = *(int *)(unaff_r7 + 0x28);
          uVar6 = (uint)*(byte *)(iVar13 + -0x24);
          bVar29 = -1 < (int)(uVar6 << 0x1f);
          if (bVar29) {
            iVar13 = *(int *)(unaff_r7 + 0x28) + -0x23;
          }
          else {
            uVar6 = *(uint *)(iVar13 + -0x20);
            iVar13 = *(int *)(iVar13 + -0x1c);
          }
          if (bVar29) {
            uVar6 = uVar6 >> 1;
          }
          uVar11 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar6 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar11 = uVar6;
          }
          *(uint *)(unaff_r7 + 0x20) = uVar6;
          iVar13 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x18),uVar11);
          if (iVar13 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
              uVar6 = puVar25[1];
              uVar11 = puVar25[2];
              *puVar17 = *puVar25;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              iVar13 = *(int *)(unaff_r7 + 0x28);
              uVar6 = *(uint *)(iVar13 + -0x20);
              uVar11 = *(uint *)(iVar13 + -0x1c);
              *puVar25 = *(uint *)(iVar13 + -0x24);
              puVar25[1] = uVar6;
              puVar25[2] = uVar11;
              uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar13 + -0x24) = *puVar17;
              *(undefined4 *)(iVar13 + -0x20) = uVar7;
              *(undefined4 *)(iVar13 + -0x1c) = uVar12;
              if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                uVar6 = unaff_r11[7];
                pbVar14 = (byte *)unaff_r11[8];
              }
              else {
                uVar6 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                pbVar14 = (byte *)((int)unaff_r11 + 0x19);
              }
              iVar13 = FUN_0c80b670(puVar25,pbVar14,uVar6);
              if (iVar13 < 0) {
                uVar6 = unaff_r11[7];
                uVar11 = unaff_r11[8];
                *puVar17 = unaff_r11[6];
                *(uint *)(unaff_r7 + 0x40) = uVar6;
                *(uint *)(unaff_r7 + 0x44) = uVar11;
                uVar6 = puVar25[1];
                uVar11 = puVar25[2];
                unaff_r11[6] = *puVar25;
                unaff_r11[7] = uVar6;
                unaff_r11[8] = uVar11;
                uVar6 = *(uint *)(unaff_r7 + 0x40);
                uVar11 = *(uint *)(unaff_r7 + 0x44);
                *puVar25 = *puVar17;
                puVar25[1] = uVar6;
                puVar25[2] = uVar11;
              }
            }
          }
          else if (iVar13 < 0) goto LAB_0c80eb42;
        }
        bVar1 = (byte)*puVar22;
        *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar14 = (byte *)((int)puVar22 + 1);
        }
        else {
          pbVar14 = (byte *)puVar22[2];
          *(uint *)(unaff_r7 + 0x2c) = puVar22[1];
        }
        uVar6 = (uint)(byte)*puVar21;
        bVar29 = -1 < (int)(uVar6 << 0x1f);
        if (bVar29) {
          pbVar23 = (byte *)((int)puVar21 + 1);
        }
        else {
          uVar6 = puVar21[1];
          pbVar23 = (byte *)puVar21[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar23;
        if (bVar29) {
          uVar6 = uVar6 >> 1;
        }
        uVar11 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar6 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar11 = uVar6;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
        iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar14,uVar11);
        uVar6 = *(uint *)(unaff_r7 + 0x14);
        if (iVar13 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar6) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar13 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
          uVar6 = puVar22[1];
          uVar11 = puVar22[2];
          *puVar17 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar6;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar13 < 0) {
            uVar6 = puVar25[1];
            uVar11 = puVar25[2];
            *puVar22 = *puVar25;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar17;
            puVar25[1] = uVar6;
            puVar25[2] = uVar11;
          }
          else {
            uVar6 = puVar21[1];
            uVar11 = puVar21[2];
            iVar13 = *(int *)(unaff_r7 + 0x18);
            *puVar22 = *puVar21;
            puVar22[1] = uVar6;
            puVar22[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            pbVar14 = *(byte **)(unaff_r7 + 0x44);
            *puVar21 = *puVar17;
            puVar21[1] = uVar6;
            puVar21[2] = (uint)pbVar14;
            if (iVar13 == 0) {
              pbVar14 = (byte *)((int)puVar21 + 1);
            }
            iVar13 = FUN_0c80b670(puVar25,pbVar14,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar13 < 0) {
              uVar6 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar17 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = puVar25[1];
              uVar11 = puVar25[2];
              *puVar21 = *puVar25;
              puVar21[1] = uVar6;
              puVar21[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar25 = *puVar17;
              puVar25[1] = uVar6;
              puVar25[2] = uVar11;
            }
          }
        }
        else {
          if (iVar13 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar13 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
          if (iVar13 < 0) {
            uVar6 = puVar21[1];
            uVar11 = puVar21[2];
            *puVar17 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar6;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar6 = puVar25[1];
            uVar11 = puVar25[2];
            *puVar21 = *puVar25;
            puVar21[1] = uVar6;
            puVar21[2] = uVar11;
            uVar6 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar17;
            puVar25[1] = uVar6;
            puVar25[2] = uVar11;
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
              uVar6 = puVar22[1];
              pbVar14 = (byte *)puVar22[2];
            }
            else {
              uVar6 = (uint)(byte)((byte)*puVar22 >> 1);
              pbVar14 = (byte *)((int)puVar22 + 1);
            }
            iVar13 = FUN_0c80b670(puVar21,pbVar14,uVar6);
            if (iVar13 < 0) {
              uVar6 = puVar22[1];
              uVar11 = puVar22[2];
              *puVar17 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar6;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar6 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar22 = *puVar21;
              puVar22[1] = uVar6;
              puVar22[2] = uVar11;
              uVar6 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar17;
              puVar21[1] = uVar6;
              puVar21[2] = uVar11;
            }
          }
        }
        uVar6 = unaff_r11[1];
        uVar11 = unaff_r11[2];
        *puVar17 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar6 = puVar21[1];
        uVar11 = puVar21[2];
        *unaff_r11 = *puVar21;
        unaff_r11[1] = uVar6;
        unaff_r11[2] = uVar11;
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar17;
        puVar21[1] = uVar6;
        puVar21[2] = uVar11;
      }
      if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
        pbVar14 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar14;
        uVar6 = unaff_r11[1];
        uVar11 = unaff_r11[2];
        *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
        *(uint *)(unaff_r7 + 0x34) = uVar6;
        *(uint *)(unaff_r7 + 0x38) = uVar11;
        bVar1 = *(byte *)(unaff_r7 + 0x30);
        bVar29 = (bVar1 & 1) == 0;
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        iVar13 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar13 = unaff_r7 + 0x31;
        }
        uVar6 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar13;
        if (bVar29) {
          uVar6 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar23 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
            uVar11 = *(uint *)(pbVar14 + 3);
            pbVar26 = *(byte **)(pbVar14 + 7);
          }
          else {
            uVar11 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar26 = pbVar14;
          }
          uVar9 = uVar6;
          if (uVar11 <= uVar6) {
            uVar9 = uVar11;
          }
          iVar13 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
          if (iVar13 == 0) {
            if (uVar6 <= uVar11) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar13) goto LAB_0c80d4a4;
          pbVar14 = pbVar14 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar23;
        } while( true );
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        uVar6 = unaff_r11[1];
        pbVar14 = (byte *)unaff_r11[2];
      }
      else {
        uVar6 = (uint)(byte)((byte)*unaff_r11 >> 1);
        pbVar14 = (byte *)((int)unaff_r11 + 1);
      }
      if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
        uVar11 = unaff_r11[-2];
        pbVar23 = (byte *)unaff_r11[-1];
      }
      else {
        uVar11 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
        pbVar23 = (byte *)((int)unaff_r11 + -0xb);
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      iVar13 = FUN_0c130b48(pbVar23,pbVar14,uVar9);
      if (iVar13 == 0) {
        if (uVar11 < uVar6) goto LAB_0c80d42a;
      }
      else if (iVar13 < 0) goto LAB_0c80d42a;
      uVar6 = *unaff_r11;
      uVar11 = unaff_r11[1];
      uVar9 = unaff_r11[2];
      *unaff_r11 = 0;
      unaff_r11[1] = 0;
      unaff_r11[2] = 0;
      *(uint *)(unaff_r7 + 0x30) = uVar6;
      *(uint *)(unaff_r7 + 0x34) = uVar11;
      *(uint *)(unaff_r7 + 0x38) = uVar9;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar13 = *(int *)(unaff_r7 + 0x28);
        uVar6 = *(uint *)(iVar13 + -8);
        iVar4 = *(int *)(iVar13 + -4);
      }
      else {
        iVar13 = *(int *)(unaff_r7 + 0x28);
        uVar6 = (uint)(bVar1 >> 1);
        iVar4 = iVar13 + -0xb;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar13 = unaff_r7 + 0x31;
        bVar1 = bVar1 >> 1;
      }
      uVar11 = (uint)bVar1;
      if (!bVar29) {
        uVar11 = *(uint *)(unaff_r7 + 0x34);
        iVar13 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0x2c) = iVar13;
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar4,uVar9);
      if (iVar13 == 0) {
        if (uVar11 < uVar6) {
LAB_0c80e94a:
          pbVar14 = (byte *)((int)unaff_r11 + 0xd);
          do {
            puVar21 = (uint *)(pbVar14 + -1);
            if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
              uVar6 = *(uint *)(pbVar14 + 3);
              pbVar23 = *(byte **)(pbVar14 + 7);
            }
            else {
              uVar6 = (uint)(pbVar14[-1] >> 1);
              pbVar23 = pbVar14;
            }
            uVar9 = uVar6;
            if (uVar11 <= uVar6) {
              uVar9 = uVar11;
            }
            iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar23,uVar9);
            if (iVar13 == 0) {
              if (uVar11 < uVar6) goto LAB_0c80e9aa;
            }
            else if (iVar13 < 0) goto LAB_0c80e9aa;
            pbVar14 = pbVar14 + 0xc;
          } while( true );
        }
      }
      else if (iVar13 < 0) goto LAB_0c80e94a;
      puVar21 = unaff_r11 + 3;
      puVar17 = unaff_r11;
      if (puVar21 < *(uint **)(unaff_r7 + 0x28)) {
        do {
          pbVar14 = (byte *)((int)puVar21 + 1);
          if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
            uVar6 = puVar21[1];
            pbVar14 = (byte *)puVar21[2];
          }
          else {
            uVar6 = (uint)(byte)((byte)*puVar21 >> 1);
          }
          uVar9 = uVar6;
          if (uVar11 <= uVar6) {
            uVar9 = uVar11;
          }
          iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar14,uVar9);
          if (iVar13 == 0) {
            if (uVar11 < uVar6) goto LAB_0c80e9aa;
          }
          else if (iVar13 < 0) goto LAB_0c80e9aa;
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
    uVar11 = uVar6 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar11 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar6;
    puVar21 = unaff_r11 + (uVar11 & 0xfffffffe) + ((int)uVar11 >> 1);
    goto LAB_0c80cefc;
  }
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  puVar21 = *(uint **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    puVar17 = *(uint **)(unaff_r7 + 0x2c);
    if (puVar21 == puVar17) {
      return;
    }
    puVar22 = puVar17 + 3;
    if (puVar21 == puVar22) {
      return;
    }
    pbVar14 = (byte *)((int)puVar17 + 1);
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    do {
      if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
        uVar6 = *(uint *)(pbVar14 + 3);
        pbVar23 = *(byte **)(pbVar14 + 7);
      }
      else {
        uVar6 = (uint)(byte)((byte)puVar22[-3] >> 1);
        pbVar23 = pbVar14;
      }
      iVar13 = FUN_0c80b670(puVar22,pbVar23,uVar6);
      if (iVar13 < 0) {
        uVar7 = *(undefined4 *)(pbVar14 + 0xf);
        uVar12 = *(undefined4 *)(pbVar14 + 0x13);
        *puVar21 = *(uint *)(pbVar14 + 0xb);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        pbVar23 = (byte *)((int)puVar22 + -0x17);
        puVar17 = puVar22;
        do {
          puVar25 = puVar17;
          puVar17 = puVar25 + -3;
          *(undefined4 *)(pbVar23 + 0x17) = *(undefined4 *)(pbVar23 + 0xb);
          *(undefined4 *)(pbVar23 + 0x1b) = *(undefined4 *)(pbVar23 + 0xf);
          *(undefined4 *)(pbVar23 + 0x1f) = *(undefined4 *)(pbVar23 + 0x13);
          *(byte *)puVar17 = 0;
          pbVar23[0xc] = 0;
          if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
            uVar6 = *(uint *)(pbVar23 + 3);
            pbVar26 = *(byte **)(pbVar23 + 7);
          }
          else {
            uVar6 = (uint)(byte)((byte)puVar25[-6] >> 1);
            pbVar26 = pbVar23;
          }
          iVar13 = FUN_0c80b670(puVar21,pbVar26,uVar6);
          pbVar23 = pbVar23 + -0xc;
        } while (iVar13 < 0);
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *puVar21;
        puVar25[-2] = uVar6;
        puVar25[-1] = uVar11;
      }
      puVar22 = puVar22 + 3;
      pbVar14 = pbVar14 + 0xc;
    } while (*(uint **)(unaff_r7 + 0x28) != puVar22);
    return;
  }
  if (puVar21 == unaff_r11) {
    return;
  }
  puVar17 = unaff_r11 + 3;
  if (puVar21 == puVar17) {
    return;
  }
  pbVar14 = (byte *)((int)unaff_r11 + 1);
  puVar21 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80ce52;
LAB_0c80d4a4:
  pbVar14 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar26 = pbVar14 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar26 + 3);
        pbVar14 = *(byte **)(pbVar26 + 7);
      }
      else {
        uVar11 = (uint)(pbVar26[-1] >> 1);
        pbVar14 = pbVar26;
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      iVar13 = FUN_0c130b48(pbVar14,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      pbVar14 = pbVar26 + -1;
      if (iVar13 == 0) {
        if (uVar11 < uVar6) goto LAB_0c80e358;
      }
      else if (iVar13 < 0) goto LAB_0c80e358;
      pbVar26 = pbVar26 + -0xc;
    } while( true );
  }
  if (pbVar23 < pbVar14) {
    pbVar26 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar14 = pbVar26 + -0xc;
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar26 + -8);
        pbVar26 = *(byte **)(pbVar26 + -4);
      }
      else {
        uVar11 = (uint)(pbVar26[-0xc] >> 1);
        pbVar26 = pbVar26 + -0xb;
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      iVar13 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar13 == 0) {
        if (uVar11 < uVar6) {
LAB_0c80d6d6:
          if (pbVar23 < pbVar14) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar23;
          goto LAB_0c80d556;
        }
      }
      else if (iVar13 < 0) goto LAB_0c80d6d6;
      pbVar26 = pbVar14;
    } while (pbVar23 < pbVar14);
    *(byte **)(unaff_r7 + 0x2c) = pbVar23;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar23;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar19 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar7 = *puVar19;
  uVar12 = puVar19[1];
  iVar13 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar13 + -4) = puVar19[2];
  *(undefined4 *)(iVar13 + -8) = uVar12;
  *(undefined4 *)(iVar13 + -0xc) = uVar7;
  if (pbVar14 <= pbVar23) {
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
  if (pbVar23 < pbVar14) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar14;
    *(byte **)(unaff_r7 + 0x10) = pbVar23;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar7 = *(undefined4 *)(pbVar23 + 4);
    uVar12 = *(undefined4 *)(pbVar23 + 8);
    *puVar19 = *(undefined4 *)pbVar23;
    puVar19[1] = uVar7;
    puVar19[2] = uVar12;
    uVar7 = *(undefined4 *)(pbVar14 + 4);
    uVar12 = *(undefined4 *)(pbVar14 + 8);
    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar14;
    *(undefined4 *)(pbVar23 + 4) = uVar7;
    *(undefined4 *)(pbVar23 + 8) = uVar12;
    uVar7 = puVar19[1];
    uVar12 = puVar19[2];
    *(undefined4 *)pbVar14 = *puVar19;
    *(undefined4 *)(pbVar14 + 4) = uVar7;
    *(undefined4 *)(pbVar14 + 8) = uVar12;
    *(byte **)(unaff_r7 + 0x18) = pbVar23;
    pbVar26 = pbVar23;
    do {
      pbVar23 = pbVar26 + 0xc;
      bVar1 = *pbVar23;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar11 = (uint)bVar1;
      iVar13 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar11 = *(uint *)(pbVar26 + 0x10);
        iVar13 = *(int *)(pbVar26 + 0x14);
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      iVar13 = FUN_0c130b48(iVar13,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
      if (iVar13 == 0) {
        if (uVar6 <= uVar11) goto LAB_0c80d742;
      }
      else if (-1 < iVar13) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar23;
      pbVar26 = pbVar23;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar23;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar13 = *(int *)(unaff_r7 + 0x2c);
  uVar6 = *(uint *)(iVar13 + -8);
  uVar11 = *(uint *)(iVar13 + -4);
  *unaff_r11 = *(uint *)(iVar13 + -0xc);
  unaff_r11[1] = uVar6;
  unaff_r11[2] = uVar11;
  puVar21 = *(uint **)(unaff_r7 + 0x14);
  uVar6 = puVar21[1];
  uVar11 = puVar21[2];
  *(uint *)(iVar13 + -0xc) = *puVar21;
  *(uint *)(iVar13 + -8) = uVar6;
  *(uint *)(iVar13 + -4) = uVar11;
  if (pbVar14 <= pbVar23) goto code_r0x0c80d616;
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar26 = pbVar14 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar19;
  do {
    if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
      uVar11 = *(uint *)(pbVar26 + 3);
      pbVar14 = *(byte **)(pbVar26 + 7);
    }
    else {
      uVar11 = (uint)(pbVar26[-1] >> 1);
      pbVar14 = pbVar26;
    }
    uVar9 = uVar6;
    if (uVar11 <= uVar6) {
      uVar9 = uVar11;
    }
    iVar13 = FUN_0c130b48(pbVar14,*(undefined4 *)(unaff_r7 + 0x2c),uVar9);
    pbVar14 = pbVar26 + -1;
    if (iVar13 == 0) {
      if (uVar11 < uVar6) break;
    }
    else if (iVar13 < 0) break;
    pbVar26 = pbVar26 + -0xc;
  } while( true );
  puVar19 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar14 <= pbVar23) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar14 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar23;
  pbVar23 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
code_r0x0c80d616:
  iVar13 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
  if ((uint)(iVar13 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar13 * -0x55555554 + 0xc80d630))();
    return;
  }
  puVar21 = unaff_r11 + 3;
  bVar1 = (byte)*unaff_r11;
  puVar17 = unaff_r11 + 6;
  *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar6 = (uint)(bVar1 >> 1);
    *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
    uVar6 = unaff_r11[1];
  }
  iVar13 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar6);
  bVar1 = (byte)unaff_r11[3];
  if (iVar13 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x20);
      uVar9 = (uint)(bVar1 >> 1);
    }
    else {
      uVar9 = unaff_r11[4];
      uVar11 = unaff_r11[5];
    }
    iVar13 = FUN_0c80b670(puVar17,uVar11,uVar9);
    puVar22 = (uint *)(unaff_r7 + 0x3c);
    uVar11 = unaff_r11[1];
    uVar9 = unaff_r11[2];
    *puVar22 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar11;
    *(uint *)(unaff_r7 + 0x44) = uVar9;
    if (iVar13 < 0) {
      *unaff_r11 = *puVar17;
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar6 = *(uint *)(unaff_r7 + 0x40);
      uVar11 = *(uint *)(unaff_r7 + 0x44);
      *puVar17 = *puVar22;
      unaff_r11[7] = uVar6;
      unaff_r11[8] = uVar11;
    }
    else {
      iVar13 = *(int *)(unaff_r7 + 0x10);
      *unaff_r11 = *puVar21;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar21 = *puVar22;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar9;
      if (iVar13 != 0) {
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar13 = FUN_0c80b670(puVar17,*(undefined4 *)(unaff_r7 + 0x20),uVar6);
      if (iVar13 < 0) {
        uVar6 = unaff_r11[4];
        uVar11 = unaff_r11[5];
        *puVar22 = *puVar21;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        *puVar21 = *puVar17;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *puVar22;
        unaff_r11[7] = uVar6;
        unaff_r11[8] = uVar11;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
    }
    else {
      uVar11 = unaff_r11[4];
      *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
    }
    iVar13 = FUN_0c80b670(puVar17,*(undefined4 *)(unaff_r7 + 0x20),uVar11);
    if (iVar13 < 0) {
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = unaff_r11[4];
      uVar9 = unaff_r11[5];
      *puVar22 = *puVar21;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      *puVar21 = *puVar17;
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar17 = *puVar22;
      unaff_r11[7] = uVar11;
      unaff_r11[8] = uVar9;
      iVar13 = FUN_0c80b670(puVar21,*(undefined4 *)(unaff_r7 + 0x14),uVar6);
      if (iVar13 < 0) {
        uVar6 = unaff_r11[1];
        uVar11 = unaff_r11[2];
        *puVar22 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        *unaff_r11 = *puVar21;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar22;
        unaff_r11[4] = uVar6;
        unaff_r11[5] = uVar11;
      }
    }
  }
  if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
    pbVar14 = (byte *)((int)unaff_r11 + 0x25);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      puVar21 = (uint *)(pbVar14 + -1);
      if ((int)((uint)pbVar14[-0xd] << 0x1f) < 0) {
        pbVar23 = *(byte **)(pbVar14 + -5);
        uVar6 = *(uint *)(pbVar14 + -9);
      }
      else {
        pbVar23 = pbVar14 + -0xc;
        uVar6 = (uint)(pbVar14[-0xd] >> 1);
      }
      if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar14 + 3);
        pbVar26 = *(byte **)(pbVar14 + 7);
      }
      else {
        uVar11 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar26 = pbVar14;
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar6;
      iVar13 = FUN_0c130b48(pbVar26,pbVar23,uVar9);
      if (iVar13 == 0) {
        if (uVar11 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
          uVar7 = *(undefined4 *)(pbVar14 + 3);
          uVar12 = *(undefined4 *)(pbVar14 + 7);
          *(uint *)(unaff_r7 + 0x3c) = *puVar21;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          bVar1 = *(byte *)(unaff_r7 + 0x3c);
          *puVar21 = 0;
          pbVar14[3] = 0;
          pbVar14[4] = 0;
          pbVar14[5] = 0;
          pbVar14[6] = 0;
          bVar29 = (bVar1 & 1) == 0;
          pbVar14[7] = 0;
          pbVar14[8] = 0;
          pbVar14[9] = 0;
          pbVar14[10] = 0;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          if (bVar29) {
            uVar6 = (uint)(bVar1 >> 1);
          }
          iVar13 = unaff_r7 + 0x3d;
          if (!bVar29) {
            iVar13 = *(int *)(unaff_r7 + 0x44);
          }
          *(uint **)(unaff_r7 + 0x10) = puVar21;
          *(int *)(unaff_r7 + 0x14) = iVar13;
          puVar17 = (uint *)(pbVar14 + -0xd);
          while( true ) {
            puVar22 = puVar17;
            uVar11 = puVar22[1];
            uVar9 = puVar22[2];
            *puVar21 = *puVar22;
            puVar21[1] = uVar11;
            puVar21[2] = uVar9;
            *(byte *)puVar22 = 0;
            *(byte *)((int)puVar22 + 1) = 0;
            if (unaff_r11 == puVar22) break;
            bVar1 = (byte)puVar22[-3];
            pbVar23 = (byte *)((int)puVar22 + -0xb);
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              bVar1 = bVar1 >> 1;
            }
            uVar11 = (uint)bVar1;
            if (!bVar29) {
              uVar11 = puVar22[-2];
              pbVar23 = (byte *)puVar22[-1];
            }
            uVar9 = uVar11;
            if (uVar6 <= uVar11) {
              uVar9 = uVar6;
            }
            iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar23,uVar9);
            if (iVar13 == 0) {
              if (uVar11 <= uVar6) break;
            }
            else if (-1 < iVar13) break;
            puVar17 = puVar22 + -3;
            puVar21 = puVar22;
          }
          iVar13 = *(int *)(unaff_r7 + 0x20) + 1;
          uVar6 = *(uint *)(unaff_r7 + 0x40);
          uVar11 = *(uint *)(unaff_r7 + 0x44);
          iVar4 = *(int *)(unaff_r7 + 0x10);
          *puVar22 = *(uint *)(unaff_r7 + 0x3c);
          puVar22[1] = uVar6;
          puVar22[2] = uVar11;
          *(int *)(unaff_r7 + 0x20) = iVar13;
          if (iVar13 == 8) goto code_r0x0c80e934;
        }
      }
      else if (iVar13 < 0) goto LAB_0c80e89e;
      pbVar23 = pbVar14 + 0xb;
      pbVar14 = pbVar14 + 0xc;
      if (*(byte **)(unaff_r7 + 0x18) == pbVar23) break;
    } while( true );
  }
  goto LAB_0c80d82e;
code_r0x0c80e934:
  *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar4 + 0xc);
LAB_0c80d588:
  iVar13 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
  if ((uint)(iVar13 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar13 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
    return;
  }
  goto LAB_0c80dfa2;
LAB_0c80e9aa:
  if (puVar21 < *(uint **)(unaff_r7 + 0x28)) {
    iVar13 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar13 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar13 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar6 = *(uint *)(iVar13 + 3);
          iVar4 = *(int *)(iVar13 + 7);
        }
        else {
          uVar6 = (uint)(*(byte *)(iVar13 + -1) >> 1);
          iVar4 = iVar13;
        }
        uVar9 = uVar6;
        if (uVar11 <= uVar6) {
          uVar9 = uVar11;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar4,uVar9);
        if (iVar4 != 0) break;
        if (uVar6 <= uVar11) goto LAB_0c80e9e2;
        iVar13 = iVar13 + -0xc;
      }
      iVar13 = iVar13 + -0xc;
    } while (iVar4 < 0);
LAB_0c80e9e2:
    puVar22 = *(uint **)(unaff_r7 + 0x20);
    if (puVar21 < puVar22) {
      puVar25 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar6 = puVar21[1];
      uVar9 = puVar21[2];
      *puVar25 = *puVar21;
      puVar25[1] = uVar6;
      puVar25[2] = uVar9;
      uVar6 = puVar22[1];
      uVar9 = puVar22[2];
      *puVar21 = *puVar22;
      puVar21[1] = uVar6;
      puVar21[2] = uVar9;
      uVar6 = puVar25[1];
      uVar9 = puVar25[2];
      *puVar22 = *puVar25;
      puVar22[1] = uVar6;
      puVar22[2] = uVar9;
      *(uint **)(unaff_r7 + 0x20) = puVar21;
      puVar17 = puVar21;
      do {
        puVar21 = puVar17 + 3;
        bVar1 = (byte)*puVar21;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar9 = (uint)bVar1;
        uVar6 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar9 = puVar17[4];
          uVar6 = puVar17[5];
        }
        uVar8 = uVar9;
        if (uVar11 <= uVar9) {
          uVar8 = uVar11;
        }
        iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar6,uVar8);
        if (iVar13 == 0) {
          if (uVar11 < uVar9) goto LAB_0c80ea80;
        }
        else if (iVar13 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar21;
        puVar17 = puVar21;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar17 = puVar21 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar17;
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
    uVar6 = puVar17[1];
    uVar11 = puVar17[2];
    *unaff_r11 = *puVar17;
    unaff_r11[1] = uVar6;
    unaff_r11[2] = uVar11;
    *(byte *)((int)puVar21 + -0xb) = 0;
    *(byte *)(puVar21 + -3) = 0;
  }
  puVar22 = *(uint **)(unaff_r7 + 0x14);
  uVar6 = puVar22[1];
  uVar11 = puVar22[2];
  *puVar17 = *puVar22;
  puVar17[1] = uVar6;
  puVar17[2] = uVar11;
  unaff_r11 = puVar21;
  goto LAB_0c80c274;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar25;
  pbVar14 = (byte *)((int)puVar22 + -0xb);
  do {
    while( true ) {
      puVar22 = (uint *)(pbVar14 + -1);
      if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
        uVar6 = *(uint *)(pbVar14 + 3);
        pbVar23 = *(byte **)(pbVar14 + 7);
      }
      else {
        uVar6 = (uint)(pbVar14[-1] >> 1);
        pbVar23 = pbVar14;
      }
      uVar9 = uVar6;
      if (uVar11 <= uVar6) {
        uVar9 = uVar11;
      }
      iVar13 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar23,uVar9);
      if (iVar13 != 0) break;
      if (uVar6 <= uVar11) goto LAB_0c80eaba;
      pbVar14 = pbVar14 + -0xc;
    }
    pbVar14 = pbVar14 + -0xc;
  } while (iVar13 < 0);
LAB_0c80eaba:
  puVar25 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar22 <= puVar21) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80cefc:
  do {
    iVar13 = (int)puVar21 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar13 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar13 * -0x55555555)) {
      iVar4 = iVar13 * 0x55555556 + 1;
      puVar17 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
      iVar13 = iVar13 * 0x55555556 + 2;
      if (iVar13 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar17[3] << 0x1f) < 0) {
          uVar6 = puVar17[4];
          pbVar14 = (byte *)puVar17[5];
        }
        else {
          pbVar14 = (byte *)((int)puVar17 + 0xd);
          uVar6 = (uint)(byte)((byte)puVar17[3] >> 1);
        }
        iVar15 = FUN_0c80b670(puVar17,pbVar14,uVar6);
        if (iVar15 < 0) {
          puVar17 = puVar17 + 3;
          iVar4 = iVar13;
        }
      }
      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
        uVar6 = puVar21[1];
        pbVar14 = (byte *)puVar21[2];
      }
      else {
        uVar6 = (uint)(byte)((byte)*puVar21 >> 1);
        pbVar14 = (byte *)((int)puVar21 + 1);
      }
      iVar13 = FUN_0c80b670(puVar17,pbVar14,uVar6);
      if (-1 < iVar13) {
        uVar6 = puVar21[1];
        uVar9 = puVar21[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar21;
        *(uint *)(unaff_r7 + 0x40) = uVar6;
        *(uint *)(unaff_r7 + 0x44) = uVar9;
        uVar6 = *(uint *)(unaff_r7 + 0x14);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        iVar13 = *(int *)(unaff_r7 + 0x44);
        *puVar21 = uVar6;
        puVar21[1] = uVar6;
        puVar21[2] = uVar6;
        *(uint **)(unaff_r7 + 0x20) = puVar21;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar6 = uVar9;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar6;
        iVar15 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar15 = iVar13;
        }
        *(int *)(unaff_r7 + 0xc) = iVar15;
LAB_0c80cfa2:
        do {
          puVar22 = puVar17;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar6 = puVar22[1];
          uVar9 = puVar22[2];
          *puVar21 = *puVar22;
          puVar21[1] = uVar6;
          puVar21[2] = uVar9;
          *(short *)puVar22 = (short)uVar7;
          if (*(int *)(unaff_r7 + 0x1c) < iVar4) break;
          iVar13 = iVar4 * 2 + 1;
          iVar4 = iVar4 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar13 * 0xc);
          puVar17 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar13 * 0xc);
          if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
            bVar24 = (byte)puVar17[3];
            *(uint *)(unaff_r7 + 0x10) = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              uVar6 = (uint)(bVar24 >> 1);
              pbVar14 = (byte *)((int)puVar17 + 0xd);
            }
            else {
              uVar6 = puVar17[4];
              pbVar14 = (byte *)puVar17[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar23 = (byte *)((int)puVar17 + 1);
              uVar9 = (uint)(byte)((byte)*puVar17 >> 1);
            }
            else {
              uVar9 = puVar17[1];
              pbVar23 = (byte *)puVar17[2];
            }
            uVar8 = uVar6;
            if (uVar9 <= uVar6) {
              uVar8 = uVar9;
            }
            *(uint *)(unaff_r7 + 8) = uVar9;
            iVar15 = FUN_0c130b48(pbVar23,pbVar14,uVar8);
            if (iVar15 == 0) {
              if (uVar6 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar15) goto LAB_0c80d016;
            puVar17 = puVar17 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar6 = puVar17[1];
            pbVar14 = (byte *)puVar17[2];
          }
          else {
LAB_0c80d016:
            iVar4 = iVar13;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar14 = (byte *)((int)puVar17 + 1);
            uVar6 = (uint)(byte)((byte)*puVar17 >> 1);
          }
          uVar9 = *(uint *)(unaff_r7 + 0x18);
          if (uVar6 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar9 = uVar6;
          }
          iVar13 = FUN_0c130b48(pbVar14,*(undefined4 *)(unaff_r7 + 0xc),uVar9);
          puVar21 = puVar22;
          if (iVar13 != 0) {
            if (iVar13 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar6);
        uVar6 = *(uint *)(unaff_r7 + 0x40);
        uVar9 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *(uint *)(unaff_r7 + 0x3c);
        puVar22[1] = uVar6;
        puVar22[2] = uVar9;
        puVar21 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar21 != *(uint **)(unaff_r7 + 0x2c);
    puVar21 = puVar21 + -3;
  } while (bVar29);
  pbVar23 = *(byte **)(unaff_r7 + 0x28);
  pbVar14 = *(byte **)(unaff_r7 + 0x2c);
  puVar19 = (undefined4 *)(unaff_r7 + 0x30);
  iVar13 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar4 = 0;
    uVar7 = *(undefined4 *)pbVar14;
    uVar12 = *(undefined4 *)(pbVar14 + 4);
    uVar10 = *(undefined4 *)(pbVar14 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar19;
    *(byte **)(unaff_r7 + 0x28) = pbVar23;
    *puVar19 = uVar7;
    puVar19[1] = uVar12;
    puVar19[2] = uVar10;
    pbVar14[0] = 0;
    pbVar14[1] = 0;
    pbVar14[2] = 0;
    pbVar14[3] = 0;
    pbVar14[4] = 0;
    pbVar14[5] = 0;
    pbVar14[6] = 0;
    pbVar14[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar11 >> 1;
    pbVar14[8] = 0;
    pbVar14[9] = 0;
    pbVar14[10] = 0;
    pbVar14[0xb] = 0;
    pbVar23 = pbVar14;
    do {
      iVar15 = iVar4 * 2 + 2;
      pbVar26 = pbVar23 + (iVar4 + 1) * 0xc;
      iVar4 = iVar4 * 2 + 1;
      if (iVar15 < iVar13) {
        bVar1 = *pbVar26;
        if ((int)((uint)pbVar26[0xc] << 0x1f) < 0) {
          uVar6 = *(uint *)(pbVar26 + 0x10);
          pbVar5 = *(byte **)(pbVar26 + 0x14);
        }
        else {
          uVar6 = (uint)(pbVar26[0xc] >> 1);
          pbVar5 = pbVar26 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar11 = (uint)bVar1;
        if (bVar29) {
          pbVar2 = pbVar26 + 1;
        }
        else {
          uVar11 = *(uint *)(pbVar26 + 4);
          pbVar2 = *(byte **)(pbVar26 + 8);
        }
        uVar9 = uVar6;
        if (uVar11 <= uVar6) {
          uVar9 = uVar11;
        }
        *(int *)(unaff_r7 + 0x20) = iVar15;
        iVar15 = FUN_0c130b48(pbVar2,pbVar5,uVar9);
        if (iVar15 == 0) {
          if (uVar11 < uVar6) {
LAB_0c80d2ca:
            pbVar26 = pbVar26 + 0xc;
            iVar4 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar15 < 0) goto LAB_0c80d2ca;
      }
      uVar7 = *(undefined4 *)(pbVar26 + 4);
      uVar12 = *(undefined4 *)(pbVar26 + 8);
      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar26;
      *(undefined4 *)(pbVar23 + 4) = uVar7;
      *(undefined4 *)(pbVar23 + 8) = uVar12;
      pbVar26[0] = 0;
      pbVar26[1] = 0;
      pbVar23 = pbVar26;
    } while (iVar4 <= *(int *)(unaff_r7 + 0x2c));
    iVar4 = *(int *)(unaff_r7 + 0x28);
    pbVar23 = (byte *)(iVar4 + -0xc);
    puVar19 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar26 == pbVar23) {
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *(undefined4 *)pbVar23 = *puVar19;
      *(undefined4 *)(iVar4 + -8) = uVar7;
      *(undefined4 *)(iVar4 + -4) = uVar12;
    }
    else {
      uVar7 = *(undefined4 *)(iVar4 + -8);
      uVar12 = *(undefined4 *)(iVar4 + -4);
      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar23;
      *(undefined4 *)(pbVar26 + 4) = uVar7;
      *(undefined4 *)(pbVar26 + 8) = uVar12;
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *(undefined4 *)pbVar23 = *puVar19;
      *(undefined4 *)(iVar4 + -8) = uVar7;
      *(undefined4 *)(iVar4 + -4) = uVar12;
      if (0xc < (int)(pbVar26 + (0xc - (int)pbVar14))) {
        uVar6 = ((int)(pbVar26 + (0xc - (int)pbVar14)) >> 2) * -0x55555555 - 2;
        iVar4 = (int)uVar6 >> 1;
        if ((int)((uint)*pbVar26 << 0x1f) < 0) {
          uVar11 = *(uint *)(pbVar26 + 4);
          pbVar5 = *(byte **)(pbVar26 + 8);
        }
        else {
          uVar11 = (uint)(*pbVar26 >> 1);
          pbVar5 = pbVar26 + 1;
        }
        iVar15 = FUN_0c80b670(pbVar14 + ((uVar6 & 0xfffffffe) + iVar4) * 4,pbVar5,uVar11);
        if (iVar15 < 0) {
          uVar7 = *(undefined4 *)(pbVar26 + 4);
          uVar12 = *(undefined4 *)(pbVar26 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar26;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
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
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar11 = uVar9;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar11;
          iVar3 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar3 = iVar15;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar3;
          pbVar5 = pbVar14 + ((uVar6 & 0xfffffffe) + iVar4) * 4;
          do {
            pbVar2 = pbVar5;
            uVar7 = *(undefined4 *)(pbVar2 + 4);
            uVar12 = *(undefined4 *)(pbVar2 + 8);
            *(undefined4 *)pbVar26 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar26 + 4) = uVar7;
            *(undefined4 *)(pbVar26 + 8) = uVar12;
            iVar15 = iVar4 + -1;
            pbVar2[0] = 0;
            pbVar2[1] = 0;
            if (iVar4 == 0) break;
            iVar3 = FUN_0c80b670(pbVar14 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2)
                                           * 4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar4 = iVar15 / 2;
            pbVar5 = pbVar14 + ((iVar15 - (iVar15 >> 0x1f) & 0xfffffffeU) + iVar15 / 2) * 4;
            pbVar26 = pbVar2;
          } while (iVar3 < 0);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar2 + 4) = uVar7;
          *(undefined4 *)(pbVar2 + 8) = uVar12;
        }
      }
    }
    if (iVar13 + -1 == 1) {
      return;
    }
    uVar11 = iVar13 - 3;
    iVar13 = iVar13 + -1;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
    uVar6 = *(uint *)(pbVar14 + 3);
    pbVar23 = *(byte **)(pbVar14 + 7);
  }
  else {
    uVar6 = (uint)(byte)((byte)puVar17[-3] >> 1);
    pbVar23 = pbVar14;
  }
  iVar13 = FUN_0c80b670(puVar17,pbVar23,uVar6);
  if (iVar13 < 0) {
    uVar7 = *(undefined4 *)(pbVar14 + 0xf);
    uVar12 = *(undefined4 *)(pbVar14 + 0x13);
    *puVar21 = *(uint *)(pbVar14 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    *puVar17 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
    pbVar23 = (byte *)((int)puVar17 + -0x17);
    puVar22 = puVar17;
    while( true ) {
      puVar18 = puVar22 + -3;
      *(undefined4 *)(pbVar23 + 0x17) = *(undefined4 *)(pbVar23 + 0xb);
      *(undefined4 *)(pbVar23 + 0x1b) = *(undefined4 *)(pbVar23 + 0xf);
      *(undefined4 *)(pbVar23 + 0x1f) = *(undefined4 *)(pbVar23 + 0x13);
      puVar25 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar18 = 0;
      pbVar23[0xc] = 0;
      if (puVar25 == puVar18) break;
      if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
        iVar13 = FUN_0c80b670(puVar21,*(undefined4 *)(pbVar23 + 7),*(undefined4 *)(pbVar23 + 3));
      }
      else {
        iVar13 = FUN_0c80b670(puVar21,pbVar23,(byte)puVar22[-6] >> 1);
      }
      if (-1 < iVar13) break;
      pbVar23 = pbVar23 + -0xc;
      puVar22 = puVar18;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar18 = *puVar21;
    puVar22[-2] = uVar6;
    puVar22[-1] = uVar11;
  }
  puVar17 = puVar17 + 3;
  pbVar14 = pbVar14 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar17) {
    return;
  }
  goto LAB_0c80ce52;
}


