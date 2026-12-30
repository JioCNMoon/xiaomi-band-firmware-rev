// FUN_0c80e8f4 @ 0xc80e8f4  (thumb)

void FUN_0c80e8f4(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint *unaff_r4;
  undefined4 *puVar18;
  uint unaff_r5;
  int iVar19;
  uint *puVar20;
  int unaff_r6;
  int unaff_r7;
  uint *puVar21;
  byte *pbVar22;
  byte *unaff_r8;
  byte bVar23;
  uint *puVar24;
  byte *pbVar25;
  uint unaff_r9;
  uint uVar26;
  int unaff_r10;
  byte bVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
code_r0x0c80e8f4:
  if ((unaff_r9 & 1) == 0) {
    uVar26 = unaff_r9 >> 1;
  }
  else {
    uVar26 = unaff_r4[-2];
    param_2 = (byte *)unaff_r4[-1];
  }
  uVar11 = uVar26;
  if (unaff_r5 <= uVar26) {
    uVar11 = unaff_r5;
  }
  iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),param_2,uVar11);
  if (iVar4 == 0) {
    if (unaff_r5 < uVar26) {
LAB_0c80ea78:
      puVar20 = unaff_r4 + -3;
      goto LAB_0c80e8d8;
    }
  }
  else if (iVar4 < 0) goto LAB_0c80ea78;
LAB_0c80e91c:
  iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
  uVar26 = *(uint *)(unaff_r7 + 0x40);
  uVar11 = *(uint *)(unaff_r7 + 0x44);
  iVar19 = *(int *)(unaff_r7 + 0x10);
  *unaff_r4 = *(uint *)(unaff_r7 + 0x3c);
  unaff_r4[1] = uVar26;
  unaff_r4[2] = uVar11;
  *(int *)(unaff_r7 + 0x20) = iVar4;
  if (iVar4 != 8) goto LAB_0c80e466;
  *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar19 + 0xc);
LAB_0c80d588:
  iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
  if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(ushort *)(iVar4 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
    return;
  }
LAB_0c80dfa2:
  pbVar12 = *(byte **)(unaff_r7 + 0x2c);
  pbVar22 = pbVar12 + 0xc;
  bVar1 = *pbVar12;
  pbVar25 = pbVar12 + 0x18;
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
  }
  else {
    iVar4 = *(int *)(pbVar12 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar12 + 4);
  }
  iVar19 = FUN_0c80b670(pbVar22,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
  iVar13 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar13 + 0xc);
  if (iVar19 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar26 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
    }
    iVar4 = FUN_0c80b670(pbVar25,iVar4,uVar26);
    puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
    puVar14 = (undefined4 *)(unaff_r7 + 0x3c);
    uVar6 = puVar17[1];
    uVar10 = puVar17[2];
    *puVar14 = *puVar17;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    if (iVar4 < 0) {
      uVar6 = *(undefined4 *)(pbVar12 + 0x1c);
      uVar10 = *(undefined4 *)(pbVar12 + 0x20);
      *puVar17 = *(undefined4 *)pbVar25;
      puVar17[1] = uVar6;
      puVar17[2] = uVar10;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar25 = *puVar14;
      *(undefined4 *)(pbVar12 + 0x1c) = uVar6;
      *(undefined4 *)(pbVar12 + 0x20) = uVar10;
    }
    else {
      uVar6 = *(undefined4 *)(pbVar12 + 0x10);
      uVar10 = *(undefined4 *)(pbVar12 + 0x14);
      *puVar17 = *(undefined4 *)pbVar22;
      puVar17[1] = uVar6;
      puVar17[2] = uVar10;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar22 = *puVar14;
      *(undefined4 *)(pbVar12 + 0x10) = uVar6;
      *(undefined4 *)(pbVar12 + 0x14) = uVar10;
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        iVar4 = puVar17[5];
      }
      iVar4 = FUN_0c80b670(pbVar25,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar4 < 0) {
        uVar6 = *(undefined4 *)(pbVar12 + 0x10);
        uVar10 = *(undefined4 *)(pbVar12 + 0x14);
        *puVar14 = *(undefined4 *)pbVar22;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
        *(undefined4 *)pbVar22 = *(undefined4 *)pbVar25;
        *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)(pbVar12 + 0x1c);
        *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(pbVar12 + 0x20);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar25 = *puVar14;
        *(undefined4 *)(pbVar12 + 0x1c) = uVar6;
        *(undefined4 *)(pbVar12 + 0x20) = uVar10;
      }
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar26 = (uint)(bVar1 >> 1);
      iVar19 = *(int *)(unaff_r7 + 0x2c) + 0xd;
    }
    else {
      uVar26 = *(uint *)(iVar13 + 0x10);
      iVar19 = *(int *)(iVar13 + 0x14);
    }
    iVar19 = FUN_0c80b670(pbVar25,iVar19,uVar26);
    if (iVar19 < 0) {
      puVar17 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar6 = *(undefined4 *)(pbVar12 + 0x10);
      uVar10 = *(undefined4 *)(pbVar12 + 0x14);
      *puVar17 = *(undefined4 *)pbVar22;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar25;
      *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)(pbVar12 + 0x1c);
      *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(pbVar12 + 0x20);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)pbVar25 = *puVar17;
      *(undefined4 *)(pbVar12 + 0x1c) = uVar6;
      *(undefined4 *)(pbVar12 + 0x20) = uVar10;
      iVar4 = FUN_0c80b670(pbVar22,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar4 < 0) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar6 = puVar14[1];
        uVar10 = puVar14[2];
        *puVar17 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
        uVar6 = *(undefined4 *)(pbVar12 + 0x10);
        uVar10 = *(undefined4 *)(pbVar12 + 0x14);
        *puVar14 = *(undefined4 *)pbVar22;
        puVar14[1] = uVar6;
        puVar14[2] = uVar10;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar22 = *puVar17;
        *(undefined4 *)(pbVar12 + 0x10) = uVar6;
        *(undefined4 *)(pbVar12 + 0x14) = uVar10;
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 0x25;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      pbVar12 = (byte *)(iVar4 + -1);
      if ((int)((uint)*(byte *)(iVar4 + -0xd) << 0x1f) < 0) {
        iVar19 = *(int *)(iVar4 + -5);
        uVar26 = *(uint *)(iVar4 + -9);
      }
      else {
        iVar19 = iVar4 + -0xc;
        uVar26 = (uint)(*(byte *)(iVar4 + -0xd) >> 1);
      }
      if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
        uVar11 = *(uint *)(iVar4 + 3);
        iVar13 = *(int *)(iVar4 + 7);
      }
      else {
        uVar11 = (uint)(*pbVar12 >> 1);
        iVar13 = iVar4;
      }
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar26;
      iVar19 = FUN_0c130b48(iVar13,iVar19,uVar8);
      if (iVar19 == 0) {
        if (uVar11 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
          uVar6 = *(undefined4 *)(iVar4 + 3);
          uVar10 = *(undefined4 *)(iVar4 + 7);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar12;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
          bVar1 = *(byte *)(unaff_r7 + 0x3c);
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          *(undefined4 *)(iVar4 + 3) = 0;
          bVar29 = (bVar1 & 1) == 0;
          *(undefined4 *)(iVar4 + 7) = 0;
          uVar26 = *(uint *)(unaff_r7 + 0x40);
          if (bVar29) {
            uVar26 = (uint)(bVar1 >> 1);
          }
          iVar19 = unaff_r7 + 0x3d;
          if (!bVar29) {
            iVar19 = *(int *)(unaff_r7 + 0x44);
          }
          *(byte **)(unaff_r7 + 0x10) = pbVar12;
          *(int *)(unaff_r7 + 0x14) = iVar19;
          pbVar22 = (byte *)(iVar4 + -0xd);
          while( true ) {
            pbVar25 = pbVar22;
            uVar6 = *(undefined4 *)(pbVar25 + 4);
            uVar10 = *(undefined4 *)(pbVar25 + 8);
            *(undefined4 *)pbVar12 = *(undefined4 *)pbVar25;
            *(undefined4 *)(pbVar12 + 4) = uVar6;
            *(undefined4 *)(pbVar12 + 8) = uVar10;
            *pbVar25 = 0;
            pbVar25[1] = 0;
            if (pbVar25 == *(byte **)(unaff_r7 + 0x2c)) break;
            bVar1 = pbVar25[-0xc];
            pbVar12 = pbVar25 + -0xb;
            bVar29 = (bVar1 & 1) == 0;
            if (bVar29) {
              bVar1 = bVar1 >> 1;
            }
            uVar11 = (uint)bVar1;
            if (!bVar29) {
              uVar11 = *(uint *)(pbVar25 + -8);
              pbVar12 = *(byte **)(pbVar25 + -4);
            }
            uVar8 = uVar11;
            if (uVar26 <= uVar11) {
              uVar8 = uVar26;
            }
            iVar19 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar12,uVar8);
            if (iVar19 == 0) {
              if (uVar11 <= uVar26) break;
            }
            else if (-1 < iVar19) break;
            pbVar22 = pbVar25 + -0xc;
            pbVar12 = pbVar25;
          }
          iVar19 = *(int *)(unaff_r7 + 0x1c) + 1;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
          iVar13 = *(int *)(unaff_r7 + 0x10);
          *(undefined4 *)pbVar25 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar25 + 4) = uVar6;
          *(undefined4 *)(pbVar25 + 8) = uVar10;
          *(int *)(unaff_r7 + 0x1c) = iVar19;
          if (iVar19 == 8) {
            if (*(int *)(unaff_r7 + 0x28) != iVar13 + 0xc) {
              if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
              unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
              goto LAB_0c80c274;
            }
            break;
          }
        }
      }
      else if (iVar19 < 0) goto LAB_0c80e1e0;
      iVar19 = iVar4 + 0xb;
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(unaff_r7 + 0x28) != iVar19);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    return;
  }
LAB_0c80c274:
  pbVar12 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar26 = unaff_r6 * ((int)pbVar12 >> 2);
  switch(uVar26) {
  case 0:
  case 1:
    return;
  case 2:
    uVar26 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar26 << 0x1f) < 0;
    if (!bVar29) {
      pbVar12 = (byte *)((int)unaff_r11 + 1);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar26 = unaff_r11[1];
      pbVar12 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar26 = uVar26 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,pbVar12,uVar8);
    if (iVar4 == 0) {
      if (uVar26 <= uVar11) {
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
      uVar26 = (uint)(bVar1 >> 1);
      pbVar12 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar26 = unaff_r11[1];
      pbVar12 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar11 = unaff_r11[4];
      pbVar22 = (byte *)unaff_r11[5];
    }
    else {
      uVar11 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar22 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
    if (iVar4 == 0) {
      if (uVar11 < uVar26) {
LAB_0c80c8b8:
        iVar4 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
          uVar8 = *(uint *)(iVar4 + -8);
          iVar4 = *(int *)(iVar4 + -4);
        }
        else {
          uVar8 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
          iVar4 = iVar4 + -0xb;
        }
        uVar7 = uVar8;
        if (uVar11 <= uVar8) {
          uVar7 = uVar11;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar22,uVar7);
        if (iVar4 == 0) {
          if (uVar11 <= uVar8) {
LAB_0c80c8e6:
            puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar18 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar6 = puVar17[1];
            uVar10 = puVar17[2];
            *puVar18 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
            puVar14 = puVar17 + 3;
            *puVar17 = *puVar14;
            puVar17[1] = puVar17[4];
            puVar17[2] = puVar17[5];
            uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar14 = *puVar18;
            puVar17[4] = uVar6;
            puVar17[5] = uVar10;
            if ((bVar1 & 1) == 0) {
              iVar4 = (int)puVar17 + 0xd;
            }
            else {
              iVar4 = puVar17[5];
            }
            iVar19 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar19 + -0xc) << 0x1f) < 0) {
              uVar11 = *(uint *)(iVar19 + -8);
              iVar19 = *(int *)(iVar19 + -4);
            }
            else {
              uVar11 = (uint)(*(byte *)(iVar19 + -0xc) >> 1);
              iVar19 = iVar19 + -0xb;
            }
            uVar8 = uVar26;
            if (uVar11 <= uVar26) {
              uVar8 = uVar11;
            }
            iVar4 = FUN_0c130b48(iVar19,iVar4,uVar8);
            if (iVar4 == 0) {
              if (uVar26 <= uVar11) {
                return;
              }
            }
            else if (-1 < iVar4) {
              return;
            }
            uVar6 = puVar17[4];
            uVar10 = puVar17[5];
            *puVar18 = *puVar14;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
            iVar4 = *(int *)(unaff_r7 + 0x28);
            uVar6 = *(undefined4 *)(iVar4 + -8);
            uVar10 = *(undefined4 *)(iVar4 + -4);
            *puVar14 = *(undefined4 *)(iVar4 + -0xc);
            puVar17[4] = uVar6;
            puVar17[5] = uVar10;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar4 + -0xc) = *puVar18;
            *(undefined4 *)(iVar4 + -8) = uVar6;
            *(undefined4 *)(iVar4 + -4) = uVar10;
            return;
          }
        }
        else if (-1 < iVar4) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar6 = puVar17[1];
        uVar10 = puVar17[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar17;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar6 = *(undefined4 *)(iVar4 + -8);
        uVar10 = *(undefined4 *)(iVar4 + -4);
        *puVar17 = *(undefined4 *)(iVar4 + -0xc);
        puVar17[1] = uVar6;
        puVar17[2] = uVar10;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar4 + -8) = uVar6;
        *(undefined4 *)(iVar4 + -4) = uVar10;
        return;
      }
    }
    else if (iVar4 < 0) goto LAB_0c80c8b8;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,pbVar22,uVar8);
    if (iVar4 == 0) {
      if (uVar11 <= uVar26) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(pbVar12 + 0xc);
    uVar6 = *(undefined4 *)(pbVar12 + 0x10);
    uVar10 = *(undefined4 *)(pbVar12 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar20;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar6 = *(undefined4 *)(iVar4 + -8);
    uVar10 = *(undefined4 *)(iVar4 + -4);
    *puVar20 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar12 + 0x10) = uVar6;
    *(undefined4 *)(pbVar12 + 0x14) = uVar10;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar4 + -8) = uVar6;
    *(undefined4 *)(iVar4 + -4) = uVar10;
    if ((int)((uint)*pbVar12 << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar12 + 4);
      pbVar22 = *(byte **)(pbVar12 + 8);
    }
    else {
      pbVar22 = pbVar12 + 1;
      uVar26 = (uint)(*pbVar12 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar20 = unaff_r11 + 3;
    bVar23 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar23 & 1) == 0) {
      uVar26 = (uint)(bVar23 >> 1);
      pbVar12 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar26 = unaff_r11[1];
      pbVar12 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar22 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar11 = unaff_r11[4];
      pbVar22 = (byte *)unaff_r11[5];
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
    if (iVar4 != 0) {
      if (iVar4 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      bVar23 = *(byte *)(iVar4 + 0x18);
      if ((bVar23 & 1) == 0) {
        uVar8 = (uint)(bVar23 >> 1);
        iVar4 = iVar4 + 0x19;
      }
      else {
        uVar8 = *(uint *)(iVar4 + 0x1c);
        iVar4 = *(int *)(iVar4 + 0x20);
      }
      uVar7 = uVar11;
      if (uVar8 <= uVar11) {
        uVar7 = uVar8;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
      bVar27 = bVar23 & 1;
      if (iVar4 == 0) {
        if (uVar8 < uVar11) {
LAB_0c80c9d4:
          uVar11 = unaff_r11[4];
          uVar8 = unaff_r11[5];
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar8;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = *(uint *)(iVar4 + 0x1c);
          uVar8 = *(uint *)(iVar4 + 0x20);
          *puVar20 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar11;
          unaff_r11[5] = uVar8;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar15;
          *(undefined4 *)(iVar4 + 0x1c) = uVar6;
          *(undefined4 *)(iVar4 + 0x20) = uVar10;
          iVar4 = FUN_0c80b670(puVar20,pbVar12,uVar26);
          bVar27 = bVar1 & 1;
          if (iVar4 < 0) {
            puVar21 = *(uint **)(unaff_r7 + 0x2c);
            uVar26 = puVar21[1];
            uVar11 = puVar21[2];
            *puVar15 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar26;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar26 = unaff_r11[4];
            uVar11 = unaff_r11[5];
            *puVar21 = *puVar20;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar20 = *puVar15;
            unaff_r11[4] = uVar26;
            unaff_r11[5] = uVar11;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar26 <= uVar11) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar4 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      iVar4 = iVar4 + 0x19;
    }
    else {
      uVar8 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    uVar7 = uVar11;
    if (uVar8 <= uVar11) {
      uVar7 = uVar8;
    }
    iVar19 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
    if (iVar19 == 0) {
      if (uVar8 < uVar11) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar15 = *(uint **)(unaff_r7 + 0x2c);
      puVar21 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar15[1];
      uVar7 = puVar15[2];
      *puVar21 = *puVar15;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar7;
      uVar11 = unaff_r11[4];
      uVar7 = unaff_r11[5];
      *puVar15 = *puVar20;
      puVar15[1] = uVar11;
      puVar15[2] = uVar7;
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar7 = *(uint *)(unaff_r7 + 0x44);
      *puVar20 = *puVar21;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar7;
      if ((bVar23 & 1) == 0) {
        uVar11 = (int)puVar15 + 0xd;
      }
      else {
        uVar11 = puVar15[5];
      }
      uVar7 = uVar26;
      if (uVar8 <= uVar26) {
        uVar7 = uVar8;
      }
      iVar4 = FUN_0c130b48(iVar4,uVar11,uVar7);
      bVar27 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar8 < uVar26) {
LAB_0c80c894:
          uVar26 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar21 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar26 = *(uint *)(iVar4 + 0x1c);
          uVar11 = *(uint *)(iVar4 + 0x20);
          *puVar20 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar26;
          unaff_r11[5] = uVar11;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar21;
          *(undefined4 *)(iVar4 + 0x1c) = uVar6;
          *(undefined4 *)(iVar4 + 0x20) = uVar10;
          bVar27 = bVar23 & 1;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar19) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar6 = puVar17[1];
      uVar10 = puVar17[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar17;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
      *puVar17 = puVar17[6];
      puVar17[1] = puVar17[7];
      puVar17[2] = puVar17[8];
      uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar17[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar17[7] = uVar6;
      puVar17[8] = uVar10;
      bVar27 = bVar23 & 1;
    }
LAB_0c80c52c:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar19 = iVar4 + 0x19;
      uVar26 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
    }
    else {
      uVar26 = *(uint *)(iVar4 + 0x1c);
      iVar19 = *(int *)(iVar4 + 0x20);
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
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar19,uVar8);
    if (iVar4 == 0) {
      if (uVar26 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar19 = *(int *)(unaff_r7 + 0x2c);
    puVar15 = (uint *)(unaff_r7 + 0x3c);
    puVar21 = (uint *)(iVar19 + 0x18);
    uVar6 = *(undefined4 *)(iVar19 + 0x1c);
    uVar10 = *(undefined4 *)(iVar19 + 0x20);
    *puVar15 = *puVar21;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar6 = *(undefined4 *)(iVar4 + -8);
    uVar10 = *(undefined4 *)(iVar4 + -4);
    *puVar21 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(iVar19 + 0x1c) = uVar6;
    *(undefined4 *)(iVar19 + 0x20) = uVar10;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *puVar15;
    *(undefined4 *)(iVar4 + -8) = uVar6;
    *(undefined4 *)(iVar4 + -4) = uVar10;
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar4 + 0x18);
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar4 + 0x10);
      iVar13 = *(int *)(iVar4 + 0x14);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
      iVar13 = iVar4 + 0xd;
    }
    bVar29 = (bVar1 & 1) == 0;
    if (bVar29) {
      bVar1 = bVar1 >> 1;
    }
    uVar11 = (uint)bVar1;
    if (bVar29) {
      iVar4 = iVar4 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar13,uVar8);
    if (iVar4 == 0) {
      if (uVar26 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    uVar26 = unaff_r11[4];
    uVar11 = unaff_r11[5];
    *puVar15 = *puVar20;
    *(uint *)(unaff_r7 + 0x40) = uVar26;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar26 = *(uint *)(iVar19 + 0x1c);
    uVar11 = *(uint *)(iVar19 + 0x20);
    *puVar20 = *puVar21;
    unaff_r11[4] = uVar26;
    unaff_r11[5] = uVar11;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar21 = *puVar15;
    *(undefined4 *)(iVar19 + 0x1c) = uVar6;
    *(undefined4 *)(iVar19 + 0x20) = uVar10;
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar12 << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar12 + 4);
      pbVar22 = *(byte **)(pbVar12 + 8);
    }
    else {
      pbVar22 = pbVar12 + 1;
      uVar26 = (uint)(*pbVar12 >> 1);
    }
LAB_0c80c6c4:
    iVar4 = FUN_0c80b670(puVar20,pbVar22,uVar26);
    if (-1 < iVar4) {
      return;
    }
    puVar15 = *(uint **)(unaff_r7 + 0x2c);
    uVar26 = puVar15[1];
    uVar11 = puVar15[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar15;
    *(uint *)(unaff_r7 + 0x40) = uVar26;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar26 = puVar20[1];
    uVar11 = puVar20[2];
    *puVar15 = *puVar20;
    puVar15[1] = uVar26;
    puVar15[2] = uVar11;
    uVar26 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar20 = *(uint *)(unaff_r7 + 0x3c);
    puVar20[1] = uVar26;
    puVar20[2] = uVar11;
    return;
  case 5:
    puVar20 = unaff_r11 + 3;
    bVar23 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar23 & 1) == 0) {
      uVar26 = (uint)(bVar23 >> 1);
      pbVar12 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar26 = unaff_r11[1];
      pbVar12 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      pbVar22 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar11 = unaff_r11[4];
      pbVar22 = (byte *)unaff_r11[5];
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
    if (iVar4 != 0) {
      if (iVar4 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      bVar23 = *(byte *)(iVar4 + 0x18);
      if ((bVar23 & 1) == 0) {
        uVar8 = (uint)(bVar23 >> 1);
        iVar4 = iVar4 + 0x19;
      }
      else {
        uVar8 = *(uint *)(iVar4 + 0x1c);
        iVar4 = *(int *)(iVar4 + 0x20);
      }
      uVar7 = uVar11;
      if (uVar8 <= uVar11) {
        uVar7 = uVar8;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
      bVar27 = bVar23 & 1;
      if (iVar4 == 0) {
        if (uVar8 < uVar11) {
LAB_0c80c980:
          uVar11 = unaff_r11[4];
          uVar8 = unaff_r11[5];
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          *puVar15 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar8;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = *(uint *)(iVar4 + 0x1c);
          uVar8 = *(uint *)(iVar4 + 0x20);
          *puVar20 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar11;
          unaff_r11[5] = uVar8;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar15;
          *(undefined4 *)(iVar4 + 0x1c) = uVar6;
          *(undefined4 *)(iVar4 + 0x20) = uVar10;
          iVar4 = FUN_0c80b670(puVar20,pbVar12,uVar26);
          bVar27 = bVar1 & 1;
          if (iVar4 < 0) {
            puVar21 = *(uint **)(unaff_r7 + 0x2c);
            uVar26 = puVar21[1];
            uVar11 = puVar21[2];
            *puVar15 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar26;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar26 = unaff_r11[4];
            uVar11 = unaff_r11[5];
            *puVar21 = *puVar20;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar20 = *puVar15;
            unaff_r11[4] = uVar26;
            unaff_r11[5] = uVar11;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar26 <= uVar11) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar4 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      iVar4 = iVar4 + 0x19;
    }
    else {
      uVar8 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    uVar7 = uVar11;
    if (uVar8 <= uVar11) {
      uVar7 = uVar8;
    }
    iVar19 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
    if (iVar19 == 0) {
      if (uVar8 < uVar11) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar15 = *(uint **)(unaff_r7 + 0x2c);
      puVar21 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = puVar15[1];
      uVar7 = puVar15[2];
      *puVar21 = *puVar15;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar7;
      uVar11 = unaff_r11[4];
      uVar7 = unaff_r11[5];
      *puVar15 = *puVar20;
      puVar15[1] = uVar11;
      puVar15[2] = uVar7;
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar7 = *(uint *)(unaff_r7 + 0x44);
      *puVar20 = *puVar21;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar7;
      if ((bVar23 & 1) == 0) {
        uVar11 = (int)puVar15 + 0xd;
      }
      else {
        uVar11 = puVar15[5];
      }
      uVar7 = uVar26;
      if (uVar8 <= uVar26) {
        uVar7 = uVar8;
      }
      iVar4 = FUN_0c130b48(iVar4,uVar11,uVar7);
      bVar27 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar8 < uVar26) {
LAB_0c80c7fa:
          uVar26 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar21 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar26 = *(uint *)(iVar4 + 0x1c);
          uVar11 = *(uint *)(iVar4 + 0x20);
          *puVar20 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar26;
          unaff_r11[5] = uVar11;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar21;
          *(undefined4 *)(iVar4 + 0x1c) = uVar6;
          *(undefined4 *)(iVar4 + 0x20) = uVar10;
          bVar27 = bVar23 & 1;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar19) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar6 = puVar17[1];
      uVar10 = puVar17[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar17;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
      *puVar17 = puVar17[6];
      puVar17[1] = puVar17[7];
      puVar17[2] = puVar17[8];
      uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar17[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar17[7] = uVar6;
      puVar17[8] = uVar10;
      bVar27 = bVar23 & 1;
    }
LAB_0c80c316:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar19 = iVar4 + 0x19;
      uVar26 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
    }
    else {
      uVar26 = *(uint *)(iVar4 + 0x1c);
      iVar19 = *(int *)(iVar4 + 0x20);
    }
    bVar1 = *(byte *)(iVar4 + 0x24);
    bVar23 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar4 = iVar4 + 0x25;
    }
    else {
      uVar11 = *(uint *)(iVar4 + 0x28);
      iVar4 = *(int *)(iVar4 + 0x2c);
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar19,uVar8);
    if (iVar4 == 0) {
      if (uVar11 < uVar26) {
LAB_0c80c710:
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        puVar15 = (uint *)(unaff_r7 + 0x3c);
        puVar21 = (uint *)(iVar4 + 0x18);
        uVar6 = *(undefined4 *)(iVar4 + 0x1c);
        uVar10 = *(undefined4 *)(iVar4 + 0x20);
        *puVar15 = *puVar21;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
        *puVar21 = *(uint *)(iVar4 + 0x24);
        *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x2c);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar4 + 0x24) = *puVar15;
        *(undefined4 *)(iVar4 + 0x28) = uVar6;
        *(undefined4 *)(iVar4 + 0x2c) = uVar10;
        iVar19 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar19 + 0xc) << 0x1f) < 0) {
          uVar26 = *(uint *)(iVar19 + 0x10);
          iVar19 = *(int *)(iVar19 + 0x14);
        }
        else {
          uVar26 = (uint)(*(byte *)(iVar19 + 0xc) >> 1);
          iVar19 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar13 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar8 = uVar26;
        if (uVar11 <= uVar26) {
          uVar8 = uVar11;
        }
        iVar19 = FUN_0c130b48(iVar13,iVar19,uVar8);
        bVar23 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar19 == 0) {
          if (uVar11 < uVar26) {
LAB_0c80ca2e:
            uVar26 = unaff_r11[4];
            uVar11 = unaff_r11[5];
            *puVar15 = *puVar20;
            *(uint *)(unaff_r7 + 0x40) = uVar26;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar26 = *(uint *)(iVar4 + 0x1c);
            uVar11 = *(uint *)(iVar4 + 0x20);
            *puVar20 = *puVar21;
            unaff_r11[4] = uVar26;
            unaff_r11[5] = uVar11;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            *(undefined4 *)(iVar4 + 0x1c) = uVar6;
            *(undefined4 *)(iVar4 + 0x20) = uVar10;
            pbVar12 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar12 << 0x1f) < 0) {
              uVar26 = *(uint *)(pbVar12 + 4);
              iVar4 = *(int *)(pbVar12 + 8);
            }
            else {
              uVar26 = (uint)(*pbVar12 >> 1);
              iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar4 = FUN_0c80b670(puVar20,iVar4,uVar26);
            if (iVar4 < 0) {
              puVar21 = *(uint **)(unaff_r7 + 0x2c);
              uVar26 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar15 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar26 = unaff_r11[4];
              uVar11 = unaff_r11[5];
              *puVar21 = *puVar20;
              puVar21[1] = uVar26;
              puVar21[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar20 = *puVar15;
              unaff_r11[4] = uVar26;
              unaff_r11[5] = uVar11;
            }
          }
        }
        else if (iVar19 < 0) goto LAB_0c80ca2e;
        bVar23 = bVar23 & 1;
      }
    }
    else if (iVar4 < 0) goto LAB_0c80c710;
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar23 == 0) {
      iVar19 = iVar4 + 0x25;
      uVar26 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
    }
    else {
      uVar26 = *(uint *)(iVar4 + 0x28);
      iVar19 = *(int *)(iVar4 + 0x2c);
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
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar19,uVar8);
    if (iVar4 == 0) {
      if (uVar26 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar19 = *(int *)(unaff_r7 + 0x2c);
    puVar15 = (uint *)(unaff_r7 + 0x3c);
    puVar21 = (uint *)(iVar19 + 0x24);
    uVar6 = *(undefined4 *)(iVar19 + 0x28);
    uVar10 = *(undefined4 *)(iVar19 + 0x2c);
    *puVar15 = *puVar21;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar6 = *(undefined4 *)(iVar4 + -8);
    uVar10 = *(undefined4 *)(iVar4 + -4);
    *puVar21 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(iVar19 + 0x28) = uVar6;
    *(undefined4 *)(iVar19 + 0x2c) = uVar10;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *puVar15;
    *(undefined4 *)(iVar4 + -8) = uVar6;
    *(undefined4 *)(iVar4 + -4) = uVar10;
    if ((int)((uint)*(byte *)(iVar19 + 0x18) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar19 + 0x1c);
      iVar4 = *(int *)(iVar19 + 0x20);
    }
    else {
      uVar26 = (uint)(*(byte *)(iVar19 + 0x18) >> 1);
      iVar4 = iVar19 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar19 + 0x24) << 0x1f) < 0) {
      uVar11 = *(uint *)(iVar19 + 0x28);
      iVar13 = *(int *)(iVar19 + 0x2c);
    }
    else {
      uVar11 = (uint)(*(byte *)(iVar19 + 0x24) >> 1);
      iVar13 = iVar19 + 0x25;
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar13,iVar4,uVar8);
    if (iVar4 == 0) {
      if (uVar26 <= uVar11) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar24 = (uint *)(iVar4 + 0x18);
    uVar6 = *(undefined4 *)(iVar4 + 0x1c);
    uVar10 = *(undefined4 *)(iVar4 + 0x20);
    *puVar15 = *puVar24;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    uVar6 = *(undefined4 *)(iVar19 + 0x28);
    uVar10 = *(undefined4 *)(iVar19 + 0x2c);
    *puVar24 = *puVar21;
    *(undefined4 *)(iVar4 + 0x1c) = uVar6;
    *(undefined4 *)(iVar4 + 0x20) = uVar10;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar21 = *puVar15;
    *(undefined4 *)(iVar19 + 0x28) = uVar6;
    *(undefined4 *)(iVar19 + 0x2c) = uVar10;
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      uVar26 = *(uint *)(iVar4 + 0x10);
      iVar19 = *(int *)(iVar4 + 0x14);
    }
    else {
      iVar19 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar26 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
    }
    iVar19 = FUN_0c80b670(puVar24,iVar19,uVar26);
    if (-1 < iVar19) {
      return;
    }
    uVar26 = unaff_r11[4];
    uVar11 = unaff_r11[5];
    *puVar15 = *puVar20;
    *(uint *)(unaff_r7 + 0x40) = uVar26;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar26 = *(uint *)(iVar4 + 0x1c);
    uVar11 = *(uint *)(iVar4 + 0x20);
    *puVar20 = *puVar24;
    unaff_r11[4] = uVar26;
    unaff_r11[5] = uVar11;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar24 = *puVar15;
    *(undefined4 *)(iVar4 + 0x1c) = uVar6;
    *(undefined4 *)(iVar4 + 0x20) = uVar10;
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar12 << 0x1f) < 0) {
      uVar26 = *(uint *)(pbVar12 + 4);
      pbVar22 = *(byte **)(pbVar12 + 8);
    }
    else {
      pbVar22 = pbVar12 + 1;
      uVar26 = (uint)(*pbVar12 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if (0x114 < (int)pbVar12) {
    if (unaff_r10 != 0) {
      iVar4 = (uVar26 & 0xfffffffe) + ((int)uVar26 >> 1);
      *(int *)(unaff_r7 + 0x18) = iVar4 * 4;
      bVar23 = (byte)unaff_r11[iVar4];
      bVar1 = (byte)*unaff_r11;
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
      unaff_r10 = unaff_r10 + -1;
      puVar20 = unaff_r11 + iVar4;
      if ((int)pbVar12 < 0x601) {
        if ((bVar23 & 1) == 0) {
          uVar26 = (uint)(bVar23 >> 1);
          pbVar12 = (byte *)((int)puVar20 + 1);
          if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
          uVar11 = unaff_r11[1];
          pbVar22 = (byte *)unaff_r11[2];
        }
        else {
          uVar26 = puVar20[1];
          pbVar12 = (byte *)puVar20[2];
          if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
          pbVar22 = (byte *)((int)unaff_r11 + 1);
          uVar11 = (uint)(byte)((byte)*unaff_r11 >> 1);
        }
        uVar8 = uVar26;
        if (uVar11 <= uVar26) {
          uVar8 = uVar11;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar22;
        iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
        if (iVar4 == 0) {
          if (uVar26 <= uVar11) goto LAB_0c80d072;
LAB_0c80d3c0:
          iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                               uVar11);
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          uVar11 = puVar20[1];
          uVar8 = puVar20[2];
          *puVar15 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar8;
          if (iVar4 < 0) {
            puVar21 = *(uint **)(unaff_r7 + 0x1c);
            uVar26 = puVar21[1];
            uVar11 = puVar21[2];
            *puVar20 = *puVar21;
            puVar20[1] = uVar26;
            puVar20[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
          }
          else {
            uVar11 = unaff_r11[1];
            uVar8 = unaff_r11[2];
            *puVar20 = *unaff_r11;
            puVar20[1] = uVar11;
            puVar20[2] = uVar8;
            uVar11 = *(uint *)(unaff_r7 + 0x40);
            pbVar12 = *(byte **)(unaff_r7 + 0x44);
            *unaff_r11 = *puVar15;
            unaff_r11[1] = uVar11;
            unaff_r11[2] = (uint)pbVar12;
            if ((bVar23 & 1) == 0) {
              pbVar12 = (byte *)((int)unaff_r11 + 1);
            }
            iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar12,uVar26);
            if (iVar4 < 0) {
              uVar26 = unaff_r11[1];
              uVar11 = unaff_r11[2];
              *puVar15 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar20 = *(uint **)(unaff_r7 + 0x1c);
              uVar26 = puVar20[1];
              uVar11 = puVar20[2];
              *unaff_r11 = *puVar20;
              unaff_r11[1] = uVar26;
              unaff_r11[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar20 = *puVar15;
              puVar20[1] = uVar26;
              puVar20[2] = uVar11;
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
          uVar26 = (uint)bVar1;
          if (bVar29) {
            iVar4 = iVar4 + -0xb;
          }
          else {
            uVar26 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          uVar8 = uVar11;
          if (uVar26 <= uVar11) {
            uVar8 = uVar26;
          }
          iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar8);
          if (iVar4 == 0) {
            if (uVar26 < uVar11) {
LAB_0c80d0a6:
              puVar21 = (uint *)(unaff_r7 + 0x3c);
              uVar26 = unaff_r11[1];
              uVar11 = unaff_r11[2];
              *puVar21 = *unaff_r11;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar15 = *(uint **)(unaff_r7 + 0x1c);
              uVar26 = puVar15[1];
              uVar11 = puVar15[2];
              *unaff_r11 = *puVar15;
              unaff_r11[1] = uVar26;
              unaff_r11[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar15 = *puVar21;
              puVar15[1] = uVar26;
              puVar15[2] = uVar11;
              if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
                uVar26 = puVar20[1];
                pbVar12 = (byte *)puVar20[2];
              }
              else {
                uVar26 = (uint)(byte)((byte)*puVar20 >> 1);
                pbVar12 = (byte *)((int)puVar20 + 1);
              }
              iVar4 = FUN_0c80b670(unaff_r11,pbVar12,uVar26);
              if (iVar4 < 0) {
                uVar26 = puVar20[1];
                uVar11 = puVar20[2];
                *puVar21 = *puVar20;
                *(uint *)(unaff_r7 + 0x40) = uVar26;
                *(uint *)(unaff_r7 + 0x44) = uVar11;
                uVar26 = unaff_r11[1];
                uVar11 = unaff_r11[2];
                *puVar20 = *unaff_r11;
                puVar20[1] = uVar26;
                puVar20[2] = uVar11;
                uVar26 = *(uint *)(unaff_r7 + 0x40);
                uVar11 = *(uint *)(unaff_r7 + 0x44);
                *unaff_r11 = *puVar21;
                unaff_r11[1] = uVar26;
                unaff_r11[2] = uVar11;
              }
            }
          }
          else if (iVar4 < 0) goto LAB_0c80d0a6;
        }
      }
      else {
        if ((bVar1 & 1) == 0) {
          uVar26 = (uint)(bVar1 >> 1);
          pbVar12 = (byte *)((int)unaff_r11 + 1);
          if ((bVar23 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
          uVar11 = puVar20[1];
          pbVar22 = (byte *)puVar20[2];
        }
        else {
          uVar26 = unaff_r11[1];
          pbVar12 = (byte *)unaff_r11[2];
          if ((bVar23 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
          pbVar22 = (byte *)((int)puVar20 + 1);
          uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
        }
        uVar8 = uVar26;
        if (uVar11 <= uVar26) {
          uVar8 = uVar11;
        }
        *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
        iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
        if (iVar4 == 0) {
          if (uVar26 <= uVar11) goto LAB_0c80cb6e;
LAB_0c80e5ee:
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar22,uVar11);
          puVar15 = (uint *)(unaff_r7 + 0x3c);
          iVar19 = *(int *)(unaff_r7 + 0x2c);
          uVar11 = unaff_r11[1];
          uVar8 = unaff_r11[2];
          *puVar15 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar11;
          *(uint *)(unaff_r7 + 0x44) = uVar8;
          if (iVar4 < 0) {
            puVar21 = *(uint **)(unaff_r7 + 0x1c);
            uVar26 = puVar21[1];
            uVar11 = puVar21[2];
            *unaff_r11 = *puVar21;
            unaff_r11[1] = uVar26;
            unaff_r11[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar21 = *puVar15;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
          }
          else {
            uVar11 = puVar20[1];
            uVar8 = puVar20[2];
            *unaff_r11 = *puVar20;
            unaff_r11[1] = uVar11;
            unaff_r11[2] = uVar8;
            uVar11 = *(uint *)(unaff_r7 + 0x40);
            pbVar12 = *(byte **)(unaff_r7 + 0x44);
            *puVar20 = *puVar15;
            puVar20[1] = uVar11;
            puVar20[2] = (uint)pbVar12;
            if (iVar19 == 0) {
              pbVar12 = (byte *)((int)puVar20 + 1);
            }
            iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar12,uVar26);
            if (iVar4 < 0) {
              uVar26 = puVar20[1];
              uVar11 = puVar20[2];
              *puVar15 = *puVar20;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar21 = *(uint **)(unaff_r7 + 0x1c);
              uVar26 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar20 = *puVar21;
              puVar20[1] = uVar26;
              puVar20[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar15;
              puVar21[1] = uVar26;
              puVar21[2] = uVar11;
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
          uVar26 = (uint)bVar1;
          if (bVar29) {
            iVar4 = iVar4 + -0xb;
          }
          else {
            uVar26 = *(uint *)(iVar4 + -8);
            iVar4 = *(int *)(iVar4 + -4);
          }
          uVar8 = uVar11;
          if (uVar26 <= uVar11) {
            uVar8 = uVar26;
          }
          iVar4 = FUN_0c130b48(iVar4,pbVar22,uVar8);
          if (iVar4 == 0) {
            if (uVar26 < uVar11) {
LAB_0c80e656:
              uVar26 = puVar20[1];
              uVar11 = puVar20[2];
              puVar21 = (uint *)(unaff_r7 + 0x3c);
              *puVar21 = *puVar20;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              puVar15 = *(uint **)(unaff_r7 + 0x1c);
              uVar26 = puVar15[1];
              uVar11 = puVar15[2];
              *puVar20 = *puVar15;
              puVar20[1] = uVar26;
              puVar20[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar15 = *puVar21;
              puVar15[1] = uVar26;
              puVar15[2] = uVar11;
              if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                uVar26 = unaff_r11[1];
                pbVar12 = (byte *)unaff_r11[2];
              }
              else {
                uVar26 = (uint)(byte)((byte)*unaff_r11 >> 1);
                pbVar12 = (byte *)((int)unaff_r11 + 1);
              }
              iVar4 = FUN_0c80b670(puVar20,pbVar12,uVar26);
              if (iVar4 < 0) {
                uVar26 = unaff_r11[1];
                uVar11 = unaff_r11[2];
                *puVar21 = *unaff_r11;
                *(uint *)(unaff_r7 + 0x40) = uVar26;
                *(uint *)(unaff_r7 + 0x44) = uVar11;
                uVar26 = puVar20[1];
                uVar11 = puVar20[2];
                *unaff_r11 = *puVar20;
                unaff_r11[1] = uVar26;
                unaff_r11[2] = uVar11;
                uVar26 = *(uint *)(unaff_r7 + 0x40);
                uVar11 = *(uint *)(unaff_r7 + 0x44);
                *puVar20 = *puVar21;
                puVar20[1] = uVar26;
                puVar20[2] = uVar11;
              }
            }
          }
          else if (iVar4 < 0) goto LAB_0c80e656;
        }
        puVar15 = (uint *)(unaff_r7 + 0x3c);
        bVar1 = (byte)unaff_r11[3];
        iVar4 = *(int *)(unaff_r7 + 0x28);
        puVar21 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
        puVar24 = (uint *)(iVar4 + -0x18);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar12 = (byte *)((int)unaff_r11 + 0xd);
        }
        else {
          pbVar12 = (byte *)unaff_r11[5];
          *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
        }
        uVar26 = (uint)(byte)*puVar21;
        bVar29 = -1 < (int)(uVar26 << 0x1f);
        if (bVar29) {
          pbVar22 = (byte *)((int)puVar21 + 1);
        }
        else {
          uVar26 = puVar21[1];
          pbVar22 = (byte *)puVar21[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar22;
        if (bVar29) {
          uVar26 = uVar26 >> 1;
        }
        uVar11 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar26 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar11 = uVar26;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar26;
        iVar19 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar12,uVar11);
        uVar26 = *(uint *)(unaff_r7 + 0x10);
        if (iVar19 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar26) goto LAB_0c80cbfe;
LAB_0c80e78e:
          iVar19 = FUN_0c80b670(puVar24,*(undefined4 *)(unaff_r7 + 0x20),uVar26);
          puVar16 = unaff_r11 + 3;
          uVar26 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          *puVar15 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar19 < 0) {
            uVar26 = *(uint *)(iVar4 + -0x14);
            uVar11 = *(uint *)(iVar4 + -0x10);
            *puVar16 = *puVar24;
            unaff_r11[4] = uVar26;
            unaff_r11[5] = uVar11;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar24 = *puVar15;
            *(undefined4 *)(iVar4 + -0x14) = uVar6;
            *(undefined4 *)(iVar4 + -0x10) = uVar10;
          }
          else {
            uVar26 = puVar21[1];
            uVar11 = puVar21[2];
            *puVar16 = *puVar21;
            unaff_r11[4] = uVar26;
            unaff_r11[5] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            pbVar12 = *(byte **)(unaff_r7 + 0x44);
            iVar19 = *(int *)(unaff_r7 + 0x14);
            *puVar21 = *puVar15;
            puVar21[1] = uVar26;
            puVar21[2] = (uint)pbVar12;
            if (iVar19 == 0) {
              pbVar12 = (byte *)((int)puVar21 + 1);
            }
            iVar19 = FUN_0c80b670(puVar24,pbVar12,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar19 < 0) {
              uVar26 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar15 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar26 = *(uint *)(iVar4 + -0x14);
              uVar11 = *(uint *)(iVar4 + -0x10);
              *puVar21 = *puVar24;
              puVar21[1] = uVar26;
              puVar21[2] = uVar11;
              uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
              *puVar24 = *puVar15;
              *(undefined4 *)(iVar4 + -0x14) = uVar6;
              *(undefined4 *)(iVar4 + -0x10) = uVar10;
            }
          }
        }
        else {
          if (iVar19 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
          iVar19 = FUN_0c80b670(puVar24,*(undefined4 *)(unaff_r7 + 0x20),uVar26);
          if (iVar19 < 0) {
            uVar26 = puVar21[1];
            uVar11 = puVar21[2];
            *puVar15 = *puVar21;
            *(uint *)(unaff_r7 + 0x40) = uVar26;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar26 = *(uint *)(iVar4 + -0x14);
            uVar11 = *(uint *)(iVar4 + -0x10);
            *puVar21 = *puVar24;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar24 = *puVar15;
            *(undefined4 *)(iVar4 + -0x14) = uVar6;
            *(undefined4 *)(iVar4 + -0x10) = uVar10;
            if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
              uVar26 = unaff_r11[4];
              pbVar12 = (byte *)unaff_r11[5];
            }
            else {
              uVar26 = (uint)(byte)((byte)unaff_r11[3] >> 1);
              pbVar12 = (byte *)((int)unaff_r11 + 0xd);
            }
            iVar4 = FUN_0c80b670(puVar21,pbVar12,uVar26);
            if (iVar4 < 0) {
              uVar26 = unaff_r11[4];
              uVar11 = unaff_r11[5];
              *puVar15 = unaff_r11[3];
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar26 = puVar21[1];
              uVar11 = puVar21[2];
              unaff_r11[3] = *puVar21;
              unaff_r11[4] = uVar26;
              unaff_r11[5] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar21 = *puVar15;
              puVar21[1] = uVar26;
              puVar21[2] = uVar11;
            }
          }
        }
        bVar1 = (byte)unaff_r11[6];
        puVar24 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
        *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
          pbVar12 = (byte *)((int)unaff_r11 + 0x19);
        }
        else {
          pbVar12 = (byte *)unaff_r11[8];
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[7];
        }
        if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
          *(uint *)(unaff_r7 + 0x2c) = puVar24[1];
          *(uint *)(unaff_r7 + 0x18) = puVar24[2];
        }
        else {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*puVar24 >> 1);
          *(byte **)(unaff_r7 + 0x18) = (byte *)((int)puVar24 + 1);
        }
        uVar26 = *(uint *)(unaff_r7 + 0x20);
        if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
          uVar26 = *(uint *)(unaff_r7 + 0x2c);
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar12,uVar26);
        if (iVar4 == 0) {
          if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
          uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar4 = *(int *)(unaff_r7 + 0x28) + -0x24;
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          iVar4 = FUN_0c80b670(iVar4,*(undefined4 *)(unaff_r7 + 0x18),uVar6);
          puVar28 = unaff_r11 + 6;
          puVar16 = *(uint **)(unaff_r7 + 0x2c);
          uVar26 = unaff_r11[7];
          uVar11 = unaff_r11[8];
          *puVar15 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar4 < 0) {
            uVar26 = puVar16[1];
            uVar11 = puVar16[2];
            *puVar28 = *puVar16;
            unaff_r11[7] = uVar26;
            unaff_r11[8] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar16 = *puVar15;
            puVar16[1] = uVar26;
            puVar16[2] = uVar11;
          }
          else {
            uVar26 = puVar24[1];
            uVar11 = puVar24[2];
            *puVar28 = *puVar24;
            unaff_r11[7] = uVar26;
            unaff_r11[8] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            pbVar12 = *(byte **)(unaff_r7 + 0x44);
            *puVar24 = *puVar15;
            puVar24[1] = uVar26;
            puVar24[2] = (uint)pbVar12;
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              pbVar12 = (byte *)((int)puVar24 + 1);
            }
            *(uint **)(unaff_r7 + 0x2c) = puVar16;
            iVar4 = FUN_0c80b670(puVar16,pbVar12,*(undefined4 *)(unaff_r7 + 0x20));
            puVar16 = *(uint **)(unaff_r7 + 0x2c);
            if (iVar4 < 0) {
              uVar26 = puVar24[1];
              uVar11 = puVar24[2];
              *puVar15 = *puVar24;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar26 = puVar16[1];
              uVar11 = puVar16[2];
              *puVar24 = *puVar16;
              puVar24[1] = uVar26;
              puVar24[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar15;
              puVar16[1] = uVar26;
              puVar16[2] = uVar11;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
          iVar4 = *(int *)(unaff_r7 + 0x28);
          uVar26 = (uint)*(byte *)(iVar4 + -0x24);
          bVar29 = -1 < (int)(uVar26 << 0x1f);
          if (bVar29) {
            iVar4 = *(int *)(unaff_r7 + 0x28) + -0x23;
          }
          else {
            uVar26 = *(uint *)(iVar4 + -0x20);
            iVar4 = *(int *)(iVar4 + -0x1c);
          }
          if (bVar29) {
            uVar26 = uVar26 >> 1;
          }
          uVar11 = *(uint *)(unaff_r7 + 0x2c);
          if (uVar26 <= *(uint *)(unaff_r7 + 0x2c)) {
            uVar11 = uVar26;
          }
          *(uint *)(unaff_r7 + 0x20) = uVar26;
          iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x18),uVar11);
          if (iVar4 == 0) {
            if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
              uVar26 = puVar24[1];
              uVar11 = puVar24[2];
              *puVar15 = *puVar24;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              iVar4 = *(int *)(unaff_r7 + 0x28);
              uVar26 = *(uint *)(iVar4 + -0x20);
              uVar11 = *(uint *)(iVar4 + -0x1c);
              *puVar24 = *(uint *)(iVar4 + -0x24);
              puVar24[1] = uVar26;
              puVar24[2] = uVar11;
              uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
              *(uint *)(iVar4 + -0x24) = *puVar15;
              *(undefined4 *)(iVar4 + -0x20) = uVar6;
              *(undefined4 *)(iVar4 + -0x1c) = uVar10;
              if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
                uVar26 = unaff_r11[7];
                pbVar12 = (byte *)unaff_r11[8];
              }
              else {
                uVar26 = (uint)(byte)((byte)unaff_r11[6] >> 1);
                pbVar12 = (byte *)((int)unaff_r11 + 0x19);
              }
              iVar4 = FUN_0c80b670(puVar24,pbVar12,uVar26);
              if (iVar4 < 0) {
                uVar26 = unaff_r11[7];
                uVar11 = unaff_r11[8];
                *puVar15 = unaff_r11[6];
                *(uint *)(unaff_r7 + 0x40) = uVar26;
                *(uint *)(unaff_r7 + 0x44) = uVar11;
                uVar26 = puVar24[1];
                uVar11 = puVar24[2];
                unaff_r11[6] = *puVar24;
                unaff_r11[7] = uVar26;
                unaff_r11[8] = uVar11;
                uVar26 = *(uint *)(unaff_r7 + 0x40);
                uVar11 = *(uint *)(unaff_r7 + 0x44);
                *puVar24 = *puVar15;
                puVar24[1] = uVar26;
                puVar24[2] = uVar11;
              }
            }
          }
          else if (iVar4 < 0) goto LAB_0c80eb42;
        }
        bVar1 = (byte)*puVar21;
        *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
          pbVar12 = (byte *)((int)puVar21 + 1);
        }
        else {
          pbVar12 = (byte *)puVar21[2];
          *(uint *)(unaff_r7 + 0x2c) = puVar21[1];
        }
        uVar26 = (uint)(byte)*puVar20;
        bVar29 = -1 < (int)(uVar26 << 0x1f);
        if (bVar29) {
          pbVar22 = (byte *)((int)puVar20 + 1);
        }
        else {
          uVar26 = puVar20[1];
          pbVar22 = (byte *)puVar20[2];
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar22;
        if (bVar29) {
          uVar26 = uVar26 >> 1;
        }
        uVar11 = *(uint *)(unaff_r7 + 0x2c);
        if (uVar26 <= *(uint *)(unaff_r7 + 0x2c)) {
          uVar11 = uVar26;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar26;
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar12,uVar11);
        uVar26 = *(uint *)(unaff_r7 + 0x14);
        if (iVar4 == 0) {
          if (*(uint *)(unaff_r7 + 0x2c) <= uVar26) goto LAB_0c80ccde;
LAB_0c80ebe0:
          iVar4 = FUN_0c80b670(puVar24,*(undefined4 *)(unaff_r7 + 0x20),uVar26);
          uVar26 = puVar21[1];
          uVar11 = puVar21[2];
          *puVar15 = *puVar21;
          *(uint *)(unaff_r7 + 0x40) = uVar26;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          if (iVar4 < 0) {
            uVar26 = puVar24[1];
            uVar11 = puVar24[2];
            *puVar21 = *puVar24;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar24 = *puVar15;
            puVar24[1] = uVar26;
            puVar24[2] = uVar11;
          }
          else {
            uVar26 = puVar20[1];
            uVar11 = puVar20[2];
            iVar4 = *(int *)(unaff_r7 + 0x18);
            *puVar21 = *puVar20;
            puVar21[1] = uVar26;
            puVar21[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            pbVar12 = *(byte **)(unaff_r7 + 0x44);
            *puVar20 = *puVar15;
            puVar20[1] = uVar26;
            puVar20[2] = (uint)pbVar12;
            if (iVar4 == 0) {
              pbVar12 = (byte *)((int)puVar20 + 1);
            }
            iVar4 = FUN_0c80b670(puVar24,pbVar12,*(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar4 < 0) {
              uVar26 = puVar20[1];
              uVar11 = puVar20[2];
              *puVar15 = *puVar20;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar26 = puVar24[1];
              uVar11 = puVar24[2];
              *puVar20 = *puVar24;
              puVar20[1] = uVar26;
              puVar20[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar24 = *puVar15;
              puVar24[1] = uVar26;
              puVar24[2] = uVar11;
            }
          }
        }
        else {
          if (iVar4 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
          iVar4 = FUN_0c80b670(puVar24,*(undefined4 *)(unaff_r7 + 0x20),uVar26);
          if (iVar4 < 0) {
            uVar26 = puVar20[1];
            uVar11 = puVar20[2];
            *puVar15 = *puVar20;
            *(uint *)(unaff_r7 + 0x40) = uVar26;
            *(uint *)(unaff_r7 + 0x44) = uVar11;
            uVar26 = puVar24[1];
            uVar11 = puVar24[2];
            *puVar20 = *puVar24;
            puVar20[1] = uVar26;
            puVar20[2] = uVar11;
            uVar26 = *(uint *)(unaff_r7 + 0x40);
            uVar11 = *(uint *)(unaff_r7 + 0x44);
            *puVar24 = *puVar15;
            puVar24[1] = uVar26;
            puVar24[2] = uVar11;
            if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
              uVar26 = puVar21[1];
              pbVar12 = (byte *)puVar21[2];
            }
            else {
              uVar26 = (uint)(byte)((byte)*puVar21 >> 1);
              pbVar12 = (byte *)((int)puVar21 + 1);
            }
            iVar4 = FUN_0c80b670(puVar20,pbVar12,uVar26);
            if (iVar4 < 0) {
              uVar26 = puVar21[1];
              uVar11 = puVar21[2];
              *puVar15 = *puVar21;
              *(uint *)(unaff_r7 + 0x40) = uVar26;
              *(uint *)(unaff_r7 + 0x44) = uVar11;
              uVar26 = puVar20[1];
              uVar11 = puVar20[2];
              *puVar21 = *puVar20;
              puVar21[1] = uVar26;
              puVar21[2] = uVar11;
              uVar26 = *(uint *)(unaff_r7 + 0x40);
              uVar11 = *(uint *)(unaff_r7 + 0x44);
              *puVar20 = *puVar15;
              puVar20[1] = uVar26;
              puVar20[2] = uVar11;
            }
          }
        }
        uVar26 = unaff_r11[1];
        uVar11 = unaff_r11[2];
        *puVar15 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar26;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar26 = puVar20[1];
        uVar11 = puVar20[2];
        *unaff_r11 = *puVar20;
        unaff_r11[1] = uVar26;
        unaff_r11[2] = uVar11;
        uVar26 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar15;
        puVar20[1] = uVar26;
        puVar20[2] = uVar11;
      }
      if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
        pbVar12 = (byte *)((int)unaff_r11 + 0xd);
        *(byte **)(unaff_r7 + 0x20) = pbVar12;
        uVar26 = unaff_r11[1];
        uVar11 = unaff_r11[2];
        *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
        *(uint *)(unaff_r7 + 0x34) = uVar26;
        *(uint *)(unaff_r7 + 0x38) = uVar11;
        bVar1 = *(byte *)(unaff_r7 + 0x30);
        bVar29 = (bVar1 & 1) == 0;
        *unaff_r11 = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        iVar4 = *(int *)(unaff_r7 + 0x38);
        if (bVar29) {
          iVar4 = unaff_r7 + 0x31;
        }
        uVar26 = *(uint *)(unaff_r7 + 0x34);
        *(int *)(unaff_r7 + 0x2c) = iVar4;
        if (bVar29) {
          uVar26 = (uint)(bVar1 >> 1);
        }
        *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
        *(uint **)(unaff_r7 + 0x18) = unaff_r11;
        do {
          pbVar22 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
          if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
            uVar11 = *(uint *)(pbVar12 + 3);
            pbVar25 = *(byte **)(pbVar12 + 7);
          }
          else {
            uVar11 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
            pbVar25 = pbVar12;
          }
          uVar8 = uVar26;
          if (uVar11 <= uVar26) {
            uVar8 = uVar11;
          }
          iVar4 = FUN_0c130b48(pbVar25,*(undefined4 *)(unaff_r7 + 0x2c),uVar8);
          if (iVar4 == 0) {
            if (uVar26 <= uVar11) goto LAB_0c80d4a4;
          }
          else if (-1 < iVar4) goto LAB_0c80d4a4;
          pbVar12 = pbVar12 + 0xc;
          *(byte **)(unaff_r7 + 0x18) = pbVar22;
        } while( true );
      }
      if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
        uVar26 = unaff_r11[1];
        pbVar12 = (byte *)unaff_r11[2];
      }
      else {
        uVar26 = (uint)(byte)((byte)*unaff_r11 >> 1);
        pbVar12 = (byte *)((int)unaff_r11 + 1);
      }
      if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
        uVar11 = unaff_r11[-2];
        pbVar22 = (byte *)unaff_r11[-1];
      }
      else {
        uVar11 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
        pbVar22 = (byte *)((int)unaff_r11 + -0xb);
      }
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
      if (iVar4 == 0) {
        if (uVar11 < uVar26) goto LAB_0c80d42a;
      }
      else if (iVar4 < 0) goto LAB_0c80d42a;
      uVar26 = *unaff_r11;
      uVar11 = unaff_r11[1];
      uVar8 = unaff_r11[2];
      *unaff_r11 = 0;
      unaff_r11[1] = 0;
      unaff_r11[2] = 0;
      *(uint *)(unaff_r7 + 0x30) = uVar26;
      *(uint *)(unaff_r7 + 0x34) = uVar11;
      *(uint *)(unaff_r7 + 0x38) = uVar8;
      *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar26 = *(uint *)(iVar4 + -8);
        iVar19 = *(int *)(iVar4 + -4);
      }
      else {
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar26 = (uint)(bVar1 >> 1);
        iVar19 = iVar4 + -0xb;
      }
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar4 = unaff_r7 + 0x31;
        bVar1 = bVar1 >> 1;
      }
      uVar11 = (uint)bVar1;
      if (!bVar29) {
        uVar11 = *(uint *)(unaff_r7 + 0x34);
        iVar4 = *(int *)(unaff_r7 + 0x38);
      }
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar19,uVar8);
      if (iVar4 == 0) {
        if (uVar11 < uVar26) {
LAB_0c80e94a:
          pbVar12 = (byte *)((int)unaff_r11 + 0xd);
          do {
            puVar20 = (uint *)(pbVar12 + -1);
            if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
              uVar26 = *(uint *)(pbVar12 + 3);
              pbVar22 = *(byte **)(pbVar12 + 7);
            }
            else {
              uVar26 = (uint)(pbVar12[-1] >> 1);
              pbVar22 = pbVar12;
            }
            uVar8 = uVar26;
            if (uVar11 <= uVar26) {
              uVar8 = uVar11;
            }
            iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar22,uVar8);
            if (iVar4 == 0) {
              if (uVar11 < uVar26) goto LAB_0c80e9aa;
            }
            else if (iVar4 < 0) goto LAB_0c80e9aa;
            pbVar12 = pbVar12 + 0xc;
          } while( true );
        }
      }
      else if (iVar4 < 0) goto LAB_0c80e94a;
      puVar20 = unaff_r11 + 3;
      puVar15 = unaff_r11;
      if (puVar20 < *(uint **)(unaff_r7 + 0x28)) {
        do {
          pbVar12 = (byte *)((int)puVar20 + 1);
          if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
            uVar26 = puVar20[1];
            pbVar12 = (byte *)puVar20[2];
          }
          else {
            uVar26 = (uint)(byte)((byte)*puVar20 >> 1);
          }
          uVar8 = uVar26;
          if (uVar11 <= uVar26) {
            uVar8 = uVar11;
          }
          iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar12,uVar8);
          if (iVar4 == 0) {
            if (uVar11 < uVar26) goto LAB_0c80e9aa;
          }
          else if (iVar4 < 0) goto LAB_0c80e9aa;
          puVar20 = puVar20 + 3;
        } while (puVar20 < *(uint **)(unaff_r7 + 0x28));
        goto LAB_0c80cde2;
      }
      goto LAB_0c80e97c;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
      return;
    }
    uVar11 = uVar26 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar11 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar26;
    puVar20 = unaff_r11 + (uVar11 & 0xfffffffe) + ((int)uVar11 >> 1);
    goto LAB_0c80cefc;
  }
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  puVar20 = *(uint **)(unaff_r7 + 0x28);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    puVar15 = *(uint **)(unaff_r7 + 0x2c);
    if (puVar20 == puVar15) {
      return;
    }
    puVar21 = puVar15 + 3;
    if (puVar20 == puVar21) {
      return;
    }
    pbVar12 = (byte *)((int)puVar15 + 1);
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    do {
      if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar12 + 3);
        pbVar22 = *(byte **)(pbVar12 + 7);
      }
      else {
        uVar26 = (uint)(byte)((byte)puVar21[-3] >> 1);
        pbVar22 = pbVar12;
      }
      iVar4 = FUN_0c80b670(puVar21,pbVar22,uVar26);
      if (iVar4 < 0) {
        uVar6 = *(undefined4 *)(pbVar12 + 0xf);
        uVar10 = *(undefined4 *)(pbVar12 + 0x13);
        *puVar20 = *(uint *)(pbVar12 + 0xb);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
        *puVar21 = 0;
        puVar21[1] = 0;
        puVar21[2] = 0;
        pbVar22 = (byte *)((int)puVar21 + -0x17);
        puVar15 = puVar21;
        do {
          puVar24 = puVar15;
          puVar15 = puVar24 + -3;
          *(undefined4 *)(pbVar22 + 0x17) = *(undefined4 *)(pbVar22 + 0xb);
          *(undefined4 *)(pbVar22 + 0x1b) = *(undefined4 *)(pbVar22 + 0xf);
          *(undefined4 *)(pbVar22 + 0x1f) = *(undefined4 *)(pbVar22 + 0x13);
          *(byte *)puVar15 = 0;
          pbVar22[0xc] = 0;
          if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
            uVar26 = *(uint *)(pbVar22 + 3);
            pbVar25 = *(byte **)(pbVar22 + 7);
          }
          else {
            uVar26 = (uint)(byte)((byte)puVar24[-6] >> 1);
            pbVar25 = pbVar22;
          }
          iVar4 = FUN_0c80b670(puVar20,pbVar25,uVar26);
          pbVar22 = pbVar22 + -0xc;
        } while (iVar4 < 0);
        uVar26 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar15 = *puVar20;
        puVar24[-2] = uVar26;
        puVar24[-1] = uVar11;
      }
      puVar21 = puVar21 + 3;
      pbVar12 = pbVar12 + 0xc;
    } while (*(uint **)(unaff_r7 + 0x28) != puVar21);
    return;
  }
  if (puVar20 == unaff_r11) {
    return;
  }
  puVar15 = unaff_r11 + 3;
  if (puVar20 == puVar15) {
    return;
  }
  pbVar12 = (byte *)((int)unaff_r11 + 1);
  puVar20 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80ce52;
LAB_0c80d4a4:
  pbVar12 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar25 = pbVar12 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar25 + 3);
        pbVar12 = *(byte **)(pbVar25 + 7);
      }
      else {
        uVar11 = (uint)(pbVar25[-1] >> 1);
        pbVar12 = pbVar25;
      }
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      iVar4 = FUN_0c130b48(pbVar12,*(undefined4 *)(unaff_r7 + 0x2c),uVar8);
      pbVar12 = pbVar25 + -1;
      if (iVar4 == 0) {
        if (uVar11 < uVar26) goto LAB_0c80e358;
      }
      else if (iVar4 < 0) goto LAB_0c80e358;
      pbVar25 = pbVar25 + -0xc;
    } while( true );
  }
  if (pbVar22 < pbVar12) {
    pbVar25 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar12 = pbVar25 + -0xc;
      if ((int)((uint)*pbVar12 << 0x1f) < 0) {
        uVar11 = *(uint *)(pbVar25 + -8);
        pbVar25 = *(byte **)(pbVar25 + -4);
      }
      else {
        uVar11 = (uint)(pbVar25[-0xc] >> 1);
        pbVar25 = pbVar25 + -0xb;
      }
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      iVar4 = FUN_0c130b48(pbVar25,*(undefined4 *)(unaff_r7 + 0x2c),uVar8);
      if (iVar4 == 0) {
        if (uVar11 < uVar26) {
LAB_0c80d6d6:
          if (pbVar22 < pbVar12) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar22;
          goto LAB_0c80d556;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80d6d6;
      pbVar25 = pbVar12;
    } while (pbVar22 < pbVar12);
    *(byte **)(unaff_r7 + 0x2c) = pbVar22;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar22;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar17 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar6 = *puVar17;
  uVar10 = puVar17[1];
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar4 + -4) = puVar17[2];
  *(undefined4 *)(iVar4 + -8) = uVar10;
  *(undefined4 *)(iVar4 + -0xc) = uVar6;
  if (pbVar12 <= pbVar22) {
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
  if (pbVar22 < pbVar12) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar12;
    *(byte **)(unaff_r7 + 0x10) = pbVar22;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar17 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar6 = *(undefined4 *)(pbVar22 + 4);
    uVar10 = *(undefined4 *)(pbVar22 + 8);
    *puVar17 = *(undefined4 *)pbVar22;
    puVar17[1] = uVar6;
    puVar17[2] = uVar10;
    uVar6 = *(undefined4 *)(pbVar12 + 4);
    uVar10 = *(undefined4 *)(pbVar12 + 8);
    *(undefined4 *)pbVar22 = *(undefined4 *)pbVar12;
    *(undefined4 *)(pbVar22 + 4) = uVar6;
    *(undefined4 *)(pbVar22 + 8) = uVar10;
    uVar6 = puVar17[1];
    uVar10 = puVar17[2];
    *(undefined4 *)pbVar12 = *puVar17;
    *(undefined4 *)(pbVar12 + 4) = uVar6;
    *(undefined4 *)(pbVar12 + 8) = uVar10;
    *(byte **)(unaff_r7 + 0x18) = pbVar22;
    pbVar25 = pbVar22;
    do {
      pbVar22 = pbVar25 + 0xc;
      bVar1 = *pbVar22;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar11 = (uint)bVar1;
      iVar4 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar11 = *(uint *)(pbVar25 + 0x10);
        iVar4 = *(int *)(pbVar25 + 0x14);
      }
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar8);
      if (iVar4 == 0) {
        if (uVar26 <= uVar11) goto LAB_0c80d742;
      }
      else if (-1 < iVar4) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar22;
      pbVar25 = pbVar22;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar22;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  uVar26 = *(uint *)(iVar4 + -8);
  uVar11 = *(uint *)(iVar4 + -4);
  *unaff_r11 = *(uint *)(iVar4 + -0xc);
  unaff_r11[1] = uVar26;
  unaff_r11[2] = uVar11;
  puVar20 = *(uint **)(unaff_r7 + 0x14);
  uVar26 = puVar20[1];
  uVar11 = puVar20[2];
  *(uint *)(iVar4 + -0xc) = *puVar20;
  *(uint *)(iVar4 + -8) = uVar26;
  *(uint *)(iVar4 + -4) = uVar11;
  if (pbVar12 <= pbVar22) goto code_r0x0c80d616;
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar25 = pbVar12 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar17;
  do {
    if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
      uVar11 = *(uint *)(pbVar25 + 3);
      pbVar12 = *(byte **)(pbVar25 + 7);
    }
    else {
      uVar11 = (uint)(pbVar25[-1] >> 1);
      pbVar12 = pbVar25;
    }
    uVar8 = uVar26;
    if (uVar11 <= uVar26) {
      uVar8 = uVar11;
    }
    iVar4 = FUN_0c130b48(pbVar12,*(undefined4 *)(unaff_r7 + 0x2c),uVar8);
    pbVar12 = pbVar25 + -1;
    if (iVar4 == 0) {
      if (uVar11 < uVar26) break;
    }
    else if (iVar4 < 0) break;
    pbVar25 = pbVar25 + -0xc;
  } while( true );
  puVar17 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar12 <= pbVar22) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar12 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar22;
  pbVar22 = *(byte **)(unaff_r7 + 0x10);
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
  puVar20 = unaff_r11 + 3;
  bVar1 = (byte)*unaff_r11;
  puVar15 = unaff_r11 + 6;
  *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar26 = (uint)(bVar1 >> 1);
    *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
    uVar26 = unaff_r11[1];
  }
  iVar4 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x14),uVar26);
  bVar1 = (byte)unaff_r11[3];
  if (iVar4 < 0) {
    if ((bVar1 & 1) == 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x20);
      uVar8 = (uint)(bVar1 >> 1);
    }
    else {
      uVar8 = unaff_r11[4];
      uVar11 = unaff_r11[5];
    }
    iVar4 = FUN_0c80b670(puVar15,uVar11,uVar8);
    puVar21 = (uint *)(unaff_r7 + 0x3c);
    uVar11 = unaff_r11[1];
    uVar8 = unaff_r11[2];
    *puVar21 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar11;
    *(uint *)(unaff_r7 + 0x44) = uVar8;
    if (iVar4 < 0) {
      *unaff_r11 = *puVar15;
      unaff_r11[1] = unaff_r11[7];
      unaff_r11[2] = unaff_r11[8];
      uVar26 = *(uint *)(unaff_r7 + 0x40);
      uVar11 = *(uint *)(unaff_r7 + 0x44);
      *puVar15 = *puVar21;
      unaff_r11[7] = uVar26;
      unaff_r11[8] = uVar11;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x10);
      *unaff_r11 = *puVar20;
      unaff_r11[1] = unaff_r11[4];
      unaff_r11[2] = unaff_r11[5];
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar20 = *puVar21;
      unaff_r11[4] = uVar11;
      unaff_r11[5] = uVar8;
      if (iVar4 != 0) {
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar4 = FUN_0c80b670(puVar15,*(undefined4 *)(unaff_r7 + 0x20),uVar26);
      if (iVar4 < 0) {
        uVar26 = unaff_r11[4];
        uVar11 = unaff_r11[5];
        *puVar21 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar26;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        *puVar20 = *puVar15;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar26 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar15 = *puVar21;
        unaff_r11[7] = uVar26;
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
    iVar4 = FUN_0c80b670(puVar15,*(undefined4 *)(unaff_r7 + 0x20),uVar11);
    if (iVar4 < 0) {
      puVar21 = (uint *)(unaff_r7 + 0x3c);
      uVar11 = unaff_r11[4];
      uVar8 = unaff_r11[5];
      *puVar21 = *puVar20;
      *(uint *)(unaff_r7 + 0x40) = uVar11;
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      *puVar20 = *puVar15;
      unaff_r11[4] = unaff_r11[7];
      unaff_r11[5] = unaff_r11[8];
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      *puVar15 = *puVar21;
      unaff_r11[7] = uVar11;
      unaff_r11[8] = uVar8;
      iVar4 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x14),uVar26);
      if (iVar4 < 0) {
        uVar26 = unaff_r11[1];
        uVar11 = unaff_r11[2];
        *puVar21 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar26;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        *unaff_r11 = *puVar20;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar26 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar21;
        unaff_r11[4] = uVar26;
        unaff_r11[5] = uVar11;
      }
    }
  }
  if (*(uint **)(unaff_r7 + 0x18) == unaff_r11 + 9) {
LAB_0c80d82e:
    iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar4 * -0x55555554 + 0xc80d848))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  unaff_r8 = (byte *)((int)unaff_r11 + 0x25);
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
LAB_0c80e41e:
  puVar20 = (uint *)(unaff_r8 + -0xd);
  unaff_r4 = (uint *)(unaff_r8 + -1);
  if ((int)((uint)unaff_r8[-0xd] << 0x1f) < 0) {
    pbVar12 = *(byte **)(unaff_r8 + -5);
    uVar26 = *(uint *)(unaff_r8 + -9);
  }
  else {
    pbVar12 = unaff_r8 + -0xc;
    uVar26 = (uint)(unaff_r8[-0xd] >> 1);
  }
  if ((int)((uint)unaff_r8[-1] << 0x1f) < 0) {
    uVar11 = *(uint *)(unaff_r8 + 3);
    pbVar22 = *(byte **)(unaff_r8 + 7);
  }
  else {
    uVar11 = (uint)(byte)((byte)*unaff_r4 >> 1);
    pbVar22 = unaff_r8;
  }
  uVar8 = uVar26;
  if (uVar11 <= uVar26) {
    uVar8 = uVar11;
  }
  *(uint *)(unaff_r7 + 0x14) = uVar26;
  iVar4 = FUN_0c130b48(pbVar22,pbVar12,uVar8);
  if (iVar4 == 0) {
    if (uVar11 < *(uint *)(unaff_r7 + 0x14)) goto LAB_0c80e89e;
  }
  else if (iVar4 < 0) goto LAB_0c80e89e;
LAB_0c80e466:
  pbVar12 = unaff_r8 + 0xb;
  unaff_r8 = unaff_r8 + 0xc;
  if (*(byte **)(unaff_r7 + 0x18) == pbVar12) goto LAB_0c80d82e;
  goto LAB_0c80e41e;
LAB_0c80e89e:
  uVar6 = *(undefined4 *)(unaff_r8 + 3);
  uVar10 = *(undefined4 *)(unaff_r8 + 7);
  *(uint *)(unaff_r7 + 0x3c) = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
  bVar1 = *(byte *)(unaff_r7 + 0x3c);
  *unaff_r4 = 0;
  unaff_r8[3] = 0;
  unaff_r8[4] = 0;
  unaff_r8[5] = 0;
  unaff_r8[6] = 0;
  bVar29 = (bVar1 & 1) == 0;
  unaff_r8[7] = 0;
  unaff_r8[8] = 0;
  unaff_r8[9] = 0;
  unaff_r8[10] = 0;
  unaff_r5 = *(uint *)(unaff_r7 + 0x40);
  if (bVar29) {
    unaff_r5 = (uint)(bVar1 >> 1);
  }
  iVar4 = unaff_r7 + 0x3d;
  if (!bVar29) {
    iVar4 = *(int *)(unaff_r7 + 0x44);
  }
  *(uint **)(unaff_r7 + 0x10) = unaff_r4;
  *(int *)(unaff_r7 + 0x14) = iVar4;
LAB_0c80e8d8:
  uVar26 = puVar20[1];
  uVar11 = puVar20[2];
  *unaff_r4 = *puVar20;
  unaff_r4[1] = uVar26;
  unaff_r4[2] = uVar11;
  *(byte *)puVar20 = 0;
  *(byte *)((int)puVar20 + 1) = 0;
  unaff_r4 = puVar20;
  if (unaff_r11 != puVar20) goto code_r0x0c80e8ec;
  goto LAB_0c80e91c;
code_r0x0c80e8ec:
  unaff_r9 = (uint)(byte)puVar20[-3];
  param_2 = (byte *)((int)puVar20 + -0xb);
  goto code_r0x0c80e8f4;
LAB_0c80e9aa:
  if (puVar20 < *(uint **)(unaff_r7 + 0x28)) {
    iVar4 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar4 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar4 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar26 = *(uint *)(iVar4 + 3);
          iVar19 = *(int *)(iVar4 + 7);
        }
        else {
          uVar26 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar19 = iVar4;
        }
        uVar8 = uVar26;
        if (uVar11 <= uVar26) {
          uVar8 = uVar11;
        }
        iVar19 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar19,uVar8);
        if (iVar19 != 0) break;
        if (uVar26 <= uVar11) goto LAB_0c80e9e2;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar19 < 0);
LAB_0c80e9e2:
    puVar21 = *(uint **)(unaff_r7 + 0x20);
    if (puVar20 < puVar21) {
      puVar24 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar26 = puVar20[1];
      uVar8 = puVar20[2];
      *puVar24 = *puVar20;
      puVar24[1] = uVar26;
      puVar24[2] = uVar8;
      uVar26 = puVar21[1];
      uVar8 = puVar21[2];
      *puVar20 = *puVar21;
      puVar20[1] = uVar26;
      puVar20[2] = uVar8;
      uVar26 = puVar24[1];
      uVar8 = puVar24[2];
      *puVar21 = *puVar24;
      puVar21[1] = uVar26;
      puVar21[2] = uVar8;
      *(uint **)(unaff_r7 + 0x20) = puVar20;
      puVar15 = puVar20;
      do {
        puVar20 = puVar15 + 3;
        bVar1 = (byte)*puVar20;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar8 = (uint)bVar1;
        uVar26 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar8 = puVar15[4];
          uVar26 = puVar15[5];
        }
        uVar7 = uVar8;
        if (uVar11 <= uVar8) {
          uVar7 = uVar11;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar26,uVar7);
        if (iVar4 == 0) {
          if (uVar11 < uVar8) goto LAB_0c80ea80;
        }
        else if (iVar4 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar20;
        puVar15 = puVar20;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar15 = puVar20 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar15;
LAB_0c80cde8:
  if (unaff_r11 == *(uint **)(unaff_r7 + 0x20)) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puVar20[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar20[-1],puVar20[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar26 = puVar15[1];
    uVar11 = puVar15[2];
    *unaff_r11 = *puVar15;
    unaff_r11[1] = uVar26;
    unaff_r11[2] = uVar11;
    *(byte *)((int)puVar20 + -0xb) = 0;
    *(byte *)(puVar20 + -3) = 0;
  }
  puVar21 = *(uint **)(unaff_r7 + 0x14);
  uVar26 = puVar21[1];
  uVar11 = puVar21[2];
  *puVar15 = *puVar21;
  puVar15[1] = uVar26;
  puVar15[2] = uVar11;
  unaff_r11 = puVar20;
  goto LAB_0c80c274;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar24;
  pbVar12 = (byte *)((int)puVar21 + -0xb);
  do {
    while( true ) {
      puVar21 = (uint *)(pbVar12 + -1);
      if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
        uVar26 = *(uint *)(pbVar12 + 3);
        pbVar22 = *(byte **)(pbVar12 + 7);
      }
      else {
        uVar26 = (uint)(pbVar12[-1] >> 1);
        pbVar22 = pbVar12;
      }
      uVar8 = uVar26;
      if (uVar11 <= uVar26) {
        uVar8 = uVar11;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar22,uVar8);
      if (iVar4 != 0) break;
      if (uVar26 <= uVar11) goto LAB_0c80eaba;
      pbVar12 = pbVar12 + -0xc;
    }
    pbVar12 = pbVar12 + -0xc;
  } while (iVar4 < 0);
LAB_0c80eaba:
  puVar24 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar21 <= puVar20) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80cefc:
  do {
    iVar4 = (int)puVar20 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar4 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar4 * -0x55555555)) {
      iVar19 = iVar4 * 0x55555556 + 1;
      puVar15 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar19 * 0xc);
      iVar4 = iVar4 * 0x55555556 + 2;
      if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar15[3] << 0x1f) < 0) {
          uVar26 = puVar15[4];
          pbVar12 = (byte *)puVar15[5];
        }
        else {
          pbVar12 = (byte *)((int)puVar15 + 0xd);
          uVar26 = (uint)(byte)((byte)puVar15[3] >> 1);
        }
        iVar13 = FUN_0c80b670(puVar15,pbVar12,uVar26);
        if (iVar13 < 0) {
          puVar15 = puVar15 + 3;
          iVar19 = iVar4;
        }
      }
      if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
        uVar26 = puVar20[1];
        pbVar12 = (byte *)puVar20[2];
      }
      else {
        uVar26 = (uint)(byte)((byte)*puVar20 >> 1);
        pbVar12 = (byte *)((int)puVar20 + 1);
      }
      iVar4 = FUN_0c80b670(puVar15,pbVar12,uVar26);
      if (-1 < iVar4) {
        uVar26 = puVar20[1];
        uVar8 = puVar20[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar26;
        *(uint *)(unaff_r7 + 0x44) = uVar8;
        uVar26 = *(uint *)(unaff_r7 + 0x14);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        iVar4 = *(int *)(unaff_r7 + 0x44);
        *puVar20 = uVar26;
        puVar20[1] = uVar26;
        puVar20[2] = uVar26;
        *(uint **)(unaff_r7 + 0x20) = puVar20;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar26 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar26 = uVar8;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar26;
        iVar13 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar13 = iVar4;
        }
        *(int *)(unaff_r7 + 0xc) = iVar13;
LAB_0c80cfa2:
        do {
          puVar21 = puVar15;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar26 = puVar21[1];
          uVar8 = puVar21[2];
          *puVar20 = *puVar21;
          puVar20[1] = uVar26;
          puVar20[2] = uVar8;
          *(short *)puVar21 = (short)uVar6;
          if (*(int *)(unaff_r7 + 0x1c) < iVar19) break;
          iVar4 = iVar19 * 2 + 1;
          iVar19 = iVar19 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          puVar15 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          if (iVar19 < *(int *)(unaff_r7 + 0x24)) {
            bVar23 = (byte)puVar15[3];
            *(uint *)(unaff_r7 + 0x10) = bVar23 & 1;
            if ((bVar23 & 1) == 0) {
              uVar26 = (uint)(bVar23 >> 1);
              pbVar12 = (byte *)((int)puVar15 + 0xd);
            }
            else {
              uVar26 = puVar15[4];
              pbVar12 = (byte *)puVar15[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar22 = (byte *)((int)puVar15 + 1);
              uVar8 = (uint)(byte)((byte)*puVar15 >> 1);
            }
            else {
              uVar8 = puVar15[1];
              pbVar22 = (byte *)puVar15[2];
            }
            uVar7 = uVar26;
            if (uVar8 <= uVar26) {
              uVar7 = uVar8;
            }
            *(uint *)(unaff_r7 + 8) = uVar8;
            iVar13 = FUN_0c130b48(pbVar22,pbVar12,uVar7);
            if (iVar13 == 0) {
              if (uVar26 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar13) goto LAB_0c80d016;
            puVar15 = puVar15 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar26 = puVar15[1];
            pbVar12 = (byte *)puVar15[2];
          }
          else {
LAB_0c80d016:
            iVar19 = iVar4;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar12 = (byte *)((int)puVar15 + 1);
            uVar26 = (uint)(byte)((byte)*puVar15 >> 1);
          }
          uVar8 = *(uint *)(unaff_r7 + 0x18);
          if (uVar26 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar8 = uVar26;
          }
          iVar4 = FUN_0c130b48(pbVar12,*(undefined4 *)(unaff_r7 + 0xc),uVar8);
          puVar20 = puVar21;
          if (iVar4 != 0) {
            if (iVar4 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar26);
        uVar26 = *(uint *)(unaff_r7 + 0x40);
        uVar8 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *(uint *)(unaff_r7 + 0x3c);
        puVar21[1] = uVar26;
        puVar21[2] = uVar8;
        puVar20 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar20 != *(uint **)(unaff_r7 + 0x2c);
    puVar20 = puVar20 + -3;
  } while (bVar29);
  pbVar22 = *(byte **)(unaff_r7 + 0x28);
  pbVar12 = *(byte **)(unaff_r7 + 0x2c);
  puVar17 = (undefined4 *)(unaff_r7 + 0x30);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar19 = 0;
    uVar6 = *(undefined4 *)pbVar12;
    uVar10 = *(undefined4 *)(pbVar12 + 4);
    uVar9 = *(undefined4 *)(pbVar12 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar17;
    *(byte **)(unaff_r7 + 0x28) = pbVar22;
    *puVar17 = uVar6;
    puVar17[1] = uVar10;
    puVar17[2] = uVar9;
    pbVar12[0] = 0;
    pbVar12[1] = 0;
    pbVar12[2] = 0;
    pbVar12[3] = 0;
    pbVar12[4] = 0;
    pbVar12[5] = 0;
    pbVar12[6] = 0;
    pbVar12[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar11 >> 1;
    pbVar12[8] = 0;
    pbVar12[9] = 0;
    pbVar12[10] = 0;
    pbVar12[0xb] = 0;
    pbVar22 = pbVar12;
    do {
      iVar13 = iVar19 * 2 + 2;
      pbVar25 = pbVar22 + (iVar19 + 1) * 0xc;
      iVar19 = iVar19 * 2 + 1;
      if (iVar13 < iVar4) {
        bVar1 = *pbVar25;
        if ((int)((uint)pbVar25[0xc] << 0x1f) < 0) {
          uVar26 = *(uint *)(pbVar25 + 0x10);
          pbVar5 = *(byte **)(pbVar25 + 0x14);
        }
        else {
          uVar26 = (uint)(pbVar25[0xc] >> 1);
          pbVar5 = pbVar25 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar11 = (uint)bVar1;
        if (bVar29) {
          pbVar2 = pbVar25 + 1;
        }
        else {
          uVar11 = *(uint *)(pbVar25 + 4);
          pbVar2 = *(byte **)(pbVar25 + 8);
        }
        uVar8 = uVar26;
        if (uVar11 <= uVar26) {
          uVar8 = uVar11;
        }
        *(int *)(unaff_r7 + 0x20) = iVar13;
        iVar13 = FUN_0c130b48(pbVar2,pbVar5,uVar8);
        if (iVar13 == 0) {
          if (uVar11 < uVar26) {
LAB_0c80d2ca:
            pbVar25 = pbVar25 + 0xc;
            iVar19 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar13 < 0) goto LAB_0c80d2ca;
      }
      uVar6 = *(undefined4 *)(pbVar25 + 4);
      uVar10 = *(undefined4 *)(pbVar25 + 8);
      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar25;
      *(undefined4 *)(pbVar22 + 4) = uVar6;
      *(undefined4 *)(pbVar22 + 8) = uVar10;
      pbVar25[0] = 0;
      pbVar25[1] = 0;
      pbVar22 = pbVar25;
    } while (iVar19 <= *(int *)(unaff_r7 + 0x2c));
    iVar19 = *(int *)(unaff_r7 + 0x28);
    pbVar22 = (byte *)(iVar19 + -0xc);
    puVar17 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar25 == pbVar22) {
      uVar6 = puVar17[1];
      uVar10 = puVar17[2];
      *(undefined4 *)pbVar22 = *puVar17;
      *(undefined4 *)(iVar19 + -8) = uVar6;
      *(undefined4 *)(iVar19 + -4) = uVar10;
    }
    else {
      uVar6 = *(undefined4 *)(iVar19 + -8);
      uVar10 = *(undefined4 *)(iVar19 + -4);
      *(undefined4 *)pbVar25 = *(undefined4 *)pbVar22;
      *(undefined4 *)(pbVar25 + 4) = uVar6;
      *(undefined4 *)(pbVar25 + 8) = uVar10;
      uVar6 = puVar17[1];
      uVar10 = puVar17[2];
      *(undefined4 *)pbVar22 = *puVar17;
      *(undefined4 *)(iVar19 + -8) = uVar6;
      *(undefined4 *)(iVar19 + -4) = uVar10;
      if (0xc < (int)(pbVar25 + (0xc - (int)pbVar12))) {
        uVar26 = ((int)(pbVar25 + (0xc - (int)pbVar12)) >> 2) * -0x55555555 - 2;
        iVar19 = (int)uVar26 >> 1;
        if ((int)((uint)*pbVar25 << 0x1f) < 0) {
          uVar11 = *(uint *)(pbVar25 + 4);
          pbVar5 = *(byte **)(pbVar25 + 8);
        }
        else {
          uVar11 = (uint)(*pbVar25 >> 1);
          pbVar5 = pbVar25 + 1;
        }
        iVar13 = FUN_0c80b670(pbVar12 + ((uVar26 & 0xfffffffe) + iVar19) * 4,pbVar5,uVar11);
        if (iVar13 < 0) {
          uVar6 = *(undefined4 *)(pbVar25 + 4);
          uVar10 = *(undefined4 *)(pbVar25 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar25;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          iVar13 = *(int *)(unaff_r7 + 0x44);
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          pbVar25[4] = 0;
          pbVar25[5] = 0;
          pbVar25[6] = 0;
          pbVar25[7] = 0;
          pbVar25[8] = 0;
          pbVar25[9] = 0;
          pbVar25[10] = 0;
          pbVar25[0xb] = 0;
          bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar11 = uVar8;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar11;
          iVar3 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar3 = iVar13;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar3;
          pbVar5 = pbVar12 + ((uVar26 & 0xfffffffe) + iVar19) * 4;
          do {
            pbVar2 = pbVar5;
            uVar6 = *(undefined4 *)(pbVar2 + 4);
            uVar10 = *(undefined4 *)(pbVar2 + 8);
            *(undefined4 *)pbVar25 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar25 + 4) = uVar6;
            *(undefined4 *)(pbVar25 + 8) = uVar10;
            iVar13 = iVar19 + -1;
            pbVar2[0] = 0;
            pbVar2[1] = 0;
            if (iVar19 == 0) break;
            iVar3 = FUN_0c80b670(pbVar12 + ((iVar13 - (iVar13 >> 0x1f) & 0xfffffffeU) + iVar13 / 2)
                                           * 4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar19 = iVar13 / 2;
            pbVar5 = pbVar12 + ((iVar13 - (iVar13 >> 0x1f) & 0xfffffffeU) + iVar13 / 2) * 4;
            pbVar25 = pbVar2;
          } while (iVar3 < 0);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar2 + 4) = uVar6;
          *(undefined4 *)(pbVar2 + 8) = uVar10;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    uVar11 = iVar4 - 3;
    iVar4 = iVar4 + -1;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
    uVar26 = *(uint *)(pbVar12 + 3);
    pbVar22 = *(byte **)(pbVar12 + 7);
  }
  else {
    uVar26 = (uint)(byte)((byte)puVar15[-3] >> 1);
    pbVar22 = pbVar12;
  }
  iVar4 = FUN_0c80b670(puVar15,pbVar22,uVar26);
  if (iVar4 < 0) {
    uVar6 = *(undefined4 *)(pbVar12 + 0xf);
    uVar10 = *(undefined4 *)(pbVar12 + 0x13);
    *puVar20 = *(uint *)(pbVar12 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    pbVar22 = (byte *)((int)puVar15 + -0x17);
    puVar21 = puVar15;
    while( true ) {
      puVar16 = puVar21 + -3;
      *(undefined4 *)(pbVar22 + 0x17) = *(undefined4 *)(pbVar22 + 0xb);
      *(undefined4 *)(pbVar22 + 0x1b) = *(undefined4 *)(pbVar22 + 0xf);
      *(undefined4 *)(pbVar22 + 0x1f) = *(undefined4 *)(pbVar22 + 0x13);
      puVar24 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar16 = 0;
      pbVar22[0xc] = 0;
      if (puVar24 == puVar16) break;
      if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
        iVar4 = FUN_0c80b670(puVar20,*(undefined4 *)(pbVar22 + 7),*(undefined4 *)(pbVar22 + 3));
      }
      else {
        iVar4 = FUN_0c80b670(puVar20,pbVar22,(byte)puVar21[-6] >> 1);
      }
      if (-1 < iVar4) break;
      pbVar22 = pbVar22 + -0xc;
      puVar21 = puVar16;
    }
    uVar26 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar16 = *puVar20;
    puVar21[-2] = uVar26;
    puVar21[-1] = uVar11;
  }
  puVar15 = puVar15 + 3;
  pbVar12 = pbVar12 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar15) {
    return;
  }
  goto LAB_0c80ce52;
}


