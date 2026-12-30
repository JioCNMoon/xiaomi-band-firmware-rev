// FUN_0c80ea4e @ 0xc80ea4e  (thumb)

void FUN_0c80ea4e(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  uint *puVar20;
  int unaff_r4;
  undefined4 *puVar21;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *puVar22;
  uint unaff_r8;
  byte bVar23;
  byte *pbVar24;
  uint *puVar25;
  uint unaff_r9;
  byte *pbVar26;
  int unaff_r10;
  byte bVar27;
  uint *puVar28;
  uint *unaff_r11;
  uint *puVar29;
  bool bVar30;
  
LAB_0c80e9cc:
  uVar8 = unaff_r9;
  if (unaff_r8 <= unaff_r9) {
    uVar8 = unaff_r8;
  }
  iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),param_2,uVar8);
  if (iVar5 == 0) {
    if (unaff_r9 <= unaff_r8) {
LAB_0c80e9e2:
      puVar16 = *(uint **)(unaff_r7 + 0x20);
      if (puVar16 <= unaff_r5) goto LAB_0c80cde2;
      puVar20 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar8 = unaff_r5[1];
      uVar13 = unaff_r5[2];
      *puVar20 = *unaff_r5;
      puVar20[1] = uVar8;
      puVar20[2] = uVar13;
      uVar8 = puVar16[1];
      uVar13 = puVar16[2];
      *unaff_r5 = *puVar16;
      unaff_r5[1] = uVar8;
      unaff_r5[2] = uVar13;
      uVar8 = puVar20[1];
      uVar13 = puVar20[2];
      *puVar16 = *puVar20;
      puVar16[1] = uVar8;
      puVar16[2] = uVar13;
      *(uint **)(unaff_r7 + 0x20) = unaff_r5;
      puVar28 = unaff_r5;
      do {
        unaff_r5 = puVar28 + 3;
        bVar1 = (byte)*unaff_r5;
        bVar30 = (bVar1 & 1) == 0;
        if (bVar30) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        uVar8 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar30) {
          uVar13 = puVar28[4];
          uVar8 = puVar28[5];
        }
        uVar10 = uVar13;
        if (unaff_r8 <= uVar13) {
          uVar10 = unaff_r8;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar8,uVar10);
        if (iVar5 == 0) {
          if (unaff_r8 < uVar13) goto LAB_0c80ea80;
        }
        else if (iVar5 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = unaff_r5;
        puVar28 = unaff_r5;
      } while( true );
    }
    unaff_r4 = unaff_r4 + -0xc;
  }
  else {
    unaff_r4 = unaff_r4 + -0xc;
    if (-1 < iVar5) goto LAB_0c80e9e2;
  }
  goto LAB_0c80e9b8;
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar20;
  pbVar26 = (byte *)((int)puVar16 + -0xb);
  do {
    while( true ) {
      puVar16 = (uint *)(pbVar26 + -1);
      if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar26 + 3);
        pbVar24 = *(byte **)(pbVar26 + 7);
      }
      else {
        uVar8 = (uint)(pbVar26[-1] >> 1);
        pbVar24 = pbVar26;
      }
      uVar13 = uVar8;
      if (unaff_r8 <= uVar8) {
        uVar13 = unaff_r8;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar24,uVar13);
      if (iVar5 != 0) break;
      if (uVar8 <= unaff_r8) goto LAB_0c80eaba;
      pbVar26 = pbVar26 + -0xc;
    }
    pbVar26 = pbVar26 + -0xc;
  } while (iVar5 < 0);
LAB_0c80eaba:
  puVar20 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar16 <= unaff_r5) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
LAB_0c80cde8:
  if (unaff_r11 == *(uint **)(unaff_r7 + 0x20)) goto LAB_0c80e97c;
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  uVar8 = puVar28[1];
  uVar13 = puVar28[2];
  *unaff_r11 = *puVar28;
  unaff_r11[1] = uVar8;
  unaff_r11[2] = uVar13;
  *(byte *)((int)unaff_r5 + -0xb) = 0;
  *(byte *)(unaff_r5 + -3) = 0;
LAB_0c80ce18:
  puVar16 = *(uint **)(unaff_r7 + 0x14);
  uVar8 = puVar16[1];
  uVar13 = puVar16[2];
  *puVar28 = *puVar16;
  puVar28[1] = uVar8;
  puVar28[2] = uVar13;
  puVar28 = unaff_r5;
LAB_0c80c274:
  pbVar26 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)puVar28);
  uVar8 = unaff_r6 * ((int)pbVar26 >> 2);
  switch(uVar8) {
  case 0:
  case 1:
    goto LAB_0c80c38c;
  case 2:
    uVar8 = (uint)(byte)*puVar28;
    *(uint **)(unaff_r7 + 0x2c) = puVar28;
    bVar30 = (int)(uVar8 << 0x1f) < 0;
    if (!bVar30) {
      pbVar26 = (byte *)((int)puVar28 + 1);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if (bVar30) {
      uVar8 = puVar28[1];
      pbVar26 = (byte *)puVar28[2];
    }
    if (!bVar30) {
      uVar8 = uVar8 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar26,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    goto LAB_0c80c3d8;
  case 3:
    bVar1 = (byte)*puVar28;
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 1);
    }
    else {
      uVar8 = puVar28[1];
      pbVar26 = (byte *)puVar28[2];
    }
    if ((int)((uint)(byte)puVar28[3] << 0x1f) < 0) {
      uVar13 = puVar28[4];
      pbVar24 = (byte *)puVar28[5];
    }
    else {
      uVar13 = (uint)(byte)((byte)puVar28[3] >> 1);
      pbVar24 = (byte *)((int)puVar28 + 0xd);
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    *(uint **)(unaff_r7 + 0x2c) = puVar28;
    iVar5 = FUN_0c130b48(pbVar24,pbVar26,uVar10);
    if (iVar5 == 0) {
      if (uVar13 < uVar8) {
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
        if (uVar13 <= uVar10) {
          uVar9 = uVar13;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar24,uVar9);
        if (iVar5 == 0) {
          if (uVar13 <= uVar10) {
LAB_0c80c8e6:
            puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar21 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar7 = puVar19[1];
            uVar12 = puVar19[2];
            *puVar21 = *puVar19;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            puVar15 = puVar19 + 3;
            *puVar19 = *puVar15;
            puVar19[1] = puVar19[4];
            puVar19[2] = puVar19[5];
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar15 = *puVar21;
            puVar19[4] = uVar7;
            puVar19[5] = uVar12;
            if ((bVar1 & 1) == 0) {
              iVar5 = (int)puVar19 + 0xd;
            }
            else {
              iVar5 = puVar19[5];
            }
            iVar2 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
              uVar13 = *(uint *)(iVar2 + -8);
              iVar2 = *(int *)(iVar2 + -4);
            }
            else {
              uVar13 = (uint)(*(byte *)(iVar2 + -0xc) >> 1);
              iVar2 = iVar2 + -0xb;
            }
            uVar10 = uVar8;
            if (uVar13 <= uVar8) {
              uVar10 = uVar13;
            }
            iVar5 = FUN_0c130b48(iVar2,iVar5,uVar10);
            if (iVar5 == 0) {
              if (uVar8 <= uVar13) {
                return;
              }
            }
            else if (-1 < iVar5) {
              return;
            }
            uVar7 = puVar19[4];
            uVar12 = puVar19[5];
            *puVar21 = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            iVar5 = *(int *)(unaff_r7 + 0x28);
            uVar7 = *(undefined4 *)(iVar5 + -8);
            uVar12 = *(undefined4 *)(iVar5 + -4);
            *puVar15 = *(undefined4 *)(iVar5 + -0xc);
            puVar19[4] = uVar7;
            puVar19[5] = uVar12;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar5 + -0xc) = *puVar21;
            *(undefined4 *)(iVar5 + -8) = uVar7;
            *(undefined4 *)(iVar5 + -4) = uVar12;
            return;
          }
        }
        else if (-1 < iVar5) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar7 = puVar19[1];
        uVar12 = puVar19[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar19;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar7 = *(undefined4 *)(iVar5 + -8);
        uVar12 = *(undefined4 *)(iVar5 + -4);
        *puVar19 = *(undefined4 *)(iVar5 + -0xc);
        puVar19[1] = uVar7;
        puVar19[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar5 + -8) = uVar7;
        *(undefined4 *)(iVar5 + -4) = uVar12;
        return;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c8b8;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar8 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar24,uVar10);
    if (iVar5 == 0) {
      if (uVar13 <= uVar8) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    pbVar26 = *(byte **)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(pbVar26 + 0xc);
    uVar7 = *(undefined4 *)(pbVar26 + 0x10);
    uVar12 = *(undefined4 *)(pbVar26 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar16;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar5 + -8);
    uVar12 = *(undefined4 *)(iVar5 + -4);
    *puVar16 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(pbVar26 + 0x10) = uVar7;
    *(undefined4 *)(pbVar26 + 0x14) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar5 + -8) = uVar7;
    *(undefined4 *)(iVar5 + -4) = uVar12;
    if ((int)((uint)*pbVar26 << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar26 + 4);
      pbVar24 = *(byte **)(pbVar26 + 8);
    }
    else {
      pbVar24 = pbVar26 + 1;
      uVar8 = (uint)(*pbVar26 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    puVar16 = puVar28 + 3;
    bVar23 = (byte)*puVar28;
    bVar1 = (byte)puVar28[3];
    if ((bVar23 & 1) == 0) {
      uVar8 = (uint)(bVar23 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 1);
    }
    else {
      uVar8 = puVar28[1];
      pbVar26 = (byte *)puVar28[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      pbVar24 = (byte *)((int)puVar28 + 0xd);
    }
    else {
      uVar13 = puVar28[4];
      pbVar24 = (byte *)puVar28[5];
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar24;
    *(uint **)(unaff_r7 + 0x2c) = puVar28;
    iVar5 = FUN_0c130b48(pbVar24,pbVar26,uVar10);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar23 = *(byte *)(iVar5 + 0x18);
      if ((bVar23 & 1) == 0) {
        uVar10 = (uint)(bVar23 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar10 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar9 = uVar13;
      if (uVar10 <= uVar13) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
      bVar27 = bVar23 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar13) {
LAB_0c80c9d4:
          uVar13 = puVar28[4];
          uVar10 = puVar28[5];
          puVar20 = (uint *)(unaff_r7 + 0x3c);
          *puVar20 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar13 = *(uint *)(iVar5 + 0x1c);
          uVar10 = *(uint *)(iVar5 + 0x20);
          *puVar16 = *(uint *)(iVar5 + 0x18);
          puVar28[4] = uVar13;
          puVar28[5] = uVar10;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar20;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar12;
          iVar5 = FUN_0c80b670(puVar16,pbVar26,uVar8);
          bVar27 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar8 = puVar22[1];
            uVar13 = puVar22[2];
            *puVar20 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            *(uint *)(unaff_r7 + 0x44) = uVar13;
            uVar8 = puVar28[4];
            uVar13 = puVar28[5];
            *puVar22 = *puVar16;
            puVar22[1] = uVar8;
            puVar22[2] = uVar13;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            uVar13 = *(uint *)(unaff_r7 + 0x44);
            *puVar16 = *puVar20;
            puVar28[4] = uVar8;
            puVar28[5] = uVar13;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c9d4;
      goto LAB_0c80c52c;
    }
    if (uVar8 <= uVar13) goto LAB_0c80c4fa;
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
    uVar9 = uVar13;
    if (uVar10 <= uVar13) {
      uVar9 = uVar10;
    }
    iVar2 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
    if (iVar2 == 0) {
      if (uVar10 < uVar13) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar20 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar13 = puVar20[1];
      uVar9 = puVar20[2];
      *puVar22 = *puVar20;
      *(uint *)(unaff_r7 + 0x40) = uVar13;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      uVar13 = puVar28[4];
      uVar9 = puVar28[5];
      *puVar20 = *puVar16;
      puVar20[1] = uVar13;
      puVar20[2] = uVar9;
      uVar13 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar16 = *puVar22;
      puVar28[4] = uVar13;
      puVar28[5] = uVar9;
      if ((bVar23 & 1) == 0) {
        uVar13 = (int)puVar20 + 0xd;
      }
      else {
        uVar13 = puVar20[5];
      }
      uVar9 = uVar8;
      if (uVar10 <= uVar8) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar13,uVar9);
      bVar27 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar8) {
LAB_0c80c894:
          uVar8 = puVar28[4];
          uVar13 = puVar28[5];
          *puVar22 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar8 = *(uint *)(iVar5 + 0x1c);
          uVar13 = *(uint *)(iVar5 + 0x20);
          *puVar16 = *(uint *)(iVar5 + 0x18);
          puVar28[4] = uVar8;
          puVar28[5] = uVar13;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar22;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar12;
          bVar27 = bVar23 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c894;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c852;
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
      bVar27 = bVar23 & 1;
    }
LAB_0c80c52c:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar2 = iVar5 + 0x19;
      uVar8 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar8 = *(uint *)(iVar5 + 0x1c);
      iVar2 = *(int *)(iVar5 + 0x20);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar2,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar2 + 0x18);
    uVar7 = *(undefined4 *)(iVar2 + 0x1c);
    uVar12 = *(undefined4 *)(iVar2 + 0x20);
    *puVar20 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar5 + -8);
    uVar12 = *(undefined4 *)(iVar5 + -4);
    *puVar22 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar2 + 0x1c) = uVar7;
    *(undefined4 *)(iVar2 + 0x20) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar20;
    *(undefined4 *)(iVar5 + -8) = uVar7;
    *(undefined4 *)(iVar5 + -4) = uVar12;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar5 + 0x10);
      iVar14 = *(int *)(iVar5 + 0x14);
    }
    else {
      uVar8 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
      iVar14 = iVar5 + 0xd;
    }
    bVar30 = (bVar1 & 1) == 0;
    if (bVar30) {
      bVar1 = bVar1 >> 1;
    }
    uVar13 = (uint)bVar1;
    if (bVar30) {
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar14,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    uVar8 = puVar28[4];
    uVar13 = puVar28[5];
    *puVar20 = *puVar16;
    *(uint *)(unaff_r7 + 0x40) = uVar8;
    *(uint *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = *(uint *)(iVar2 + 0x1c);
    uVar13 = *(uint *)(iVar2 + 0x20);
    *puVar16 = *puVar22;
    puVar28[4] = uVar8;
    puVar28[5] = uVar13;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar20;
    *(undefined4 *)(iVar2 + 0x1c) = uVar7;
    *(undefined4 *)(iVar2 + 0x20) = uVar12;
    pbVar26 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar26 << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar26 + 4);
      pbVar24 = *(byte **)(pbVar26 + 8);
    }
    else {
      pbVar24 = pbVar26 + 1;
      uVar8 = (uint)(*pbVar26 >> 1);
    }
LAB_0c80c6c4:
    iVar5 = FUN_0c80b670(puVar16,pbVar24,uVar8);
    if (-1 < iVar5) {
      return;
    }
    puVar20 = *(uint **)(unaff_r7 + 0x2c);
    uVar8 = puVar20[1];
    uVar13 = puVar20[2];
    *(uint *)(unaff_r7 + 0x3c) = *puVar20;
    *(uint *)(unaff_r7 + 0x40) = uVar8;
    *(uint *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = puVar16[1];
    uVar13 = puVar16[2];
    *puVar20 = *puVar16;
    puVar20[1] = uVar8;
    puVar20[2] = uVar13;
    uVar8 = *(uint *)(unaff_r7 + 0x40);
    uVar13 = *(uint *)(unaff_r7 + 0x44);
    *puVar16 = *(uint *)(unaff_r7 + 0x3c);
    puVar16[1] = uVar8;
    puVar16[2] = uVar13;
    return;
  case 5:
    puVar16 = puVar28 + 3;
    bVar23 = (byte)*puVar28;
    bVar1 = (byte)puVar28[3];
    if ((bVar23 & 1) == 0) {
      uVar8 = (uint)(bVar23 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 1);
    }
    else {
      uVar8 = puVar28[1];
      pbVar26 = (byte *)puVar28[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      pbVar24 = (byte *)((int)puVar28 + 0xd);
    }
    else {
      uVar13 = puVar28[4];
      pbVar24 = (byte *)puVar28[5];
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar24;
    *(uint **)(unaff_r7 + 0x2c) = puVar28;
    iVar5 = FUN_0c130b48(pbVar24,pbVar26,uVar10);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar23 = *(byte *)(iVar5 + 0x18);
      if ((bVar23 & 1) == 0) {
        uVar10 = (uint)(bVar23 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar10 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar9 = uVar13;
      if (uVar10 <= uVar13) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
      bVar27 = bVar23 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar13) {
LAB_0c80c980:
          uVar13 = puVar28[4];
          uVar10 = puVar28[5];
          puVar20 = (uint *)(unaff_r7 + 0x3c);
          *puVar20 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar13;
          *(uint *)(unaff_r7 + 0x44) = uVar10;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar13 = *(uint *)(iVar5 + 0x1c);
          uVar10 = *(uint *)(iVar5 + 0x20);
          *puVar16 = *(uint *)(iVar5 + 0x18);
          puVar28[4] = uVar13;
          puVar28[5] = uVar10;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar20;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar12;
          iVar5 = FUN_0c80b670(puVar16,pbVar26,uVar8);
          bVar27 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar22 = *(uint **)(unaff_r7 + 0x2c);
            uVar8 = puVar22[1];
            uVar13 = puVar22[2];
            *puVar20 = *puVar22;
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            *(uint *)(unaff_r7 + 0x44) = uVar13;
            uVar8 = puVar28[4];
            uVar13 = puVar28[5];
            *puVar22 = *puVar16;
            puVar22[1] = uVar8;
            puVar22[2] = uVar13;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            uVar13 = *(uint *)(unaff_r7 + 0x44);
            *puVar16 = *puVar20;
            puVar28[4] = uVar8;
            puVar28[5] = uVar13;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar8 <= uVar13) goto LAB_0c80c2e4;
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
    uVar9 = uVar13;
    if (uVar10 <= uVar13) {
      uVar9 = uVar10;
    }
    iVar2 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
    if (iVar2 == 0) {
      if (uVar10 < uVar13) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar20 = *(uint **)(unaff_r7 + 0x2c);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar13 = puVar20[1];
      uVar9 = puVar20[2];
      *puVar22 = *puVar20;
      *(uint *)(unaff_r7 + 0x40) = uVar13;
      *(uint *)(unaff_r7 + 0x44) = uVar9;
      uVar13 = puVar28[4];
      uVar9 = puVar28[5];
      *puVar20 = *puVar16;
      puVar20[1] = uVar13;
      puVar20[2] = uVar9;
      uVar13 = *(uint *)(unaff_r7 + 0x40);
      uVar9 = *(uint *)(unaff_r7 + 0x44);
      *puVar16 = *puVar22;
      puVar28[4] = uVar13;
      puVar28[5] = uVar9;
      if ((bVar23 & 1) == 0) {
        uVar13 = (int)puVar20 + 0xd;
      }
      else {
        uVar13 = puVar20[5];
      }
      uVar9 = uVar8;
      if (uVar10 <= uVar8) {
        uVar9 = uVar10;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar13,uVar9);
      bVar27 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar10 < uVar8) {
LAB_0c80c7fa:
          uVar8 = puVar28[4];
          uVar13 = puVar28[5];
          *puVar22 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar8 = *(uint *)(iVar5 + 0x1c);
          uVar13 = *(uint *)(iVar5 + 0x20);
          *puVar16 = *(uint *)(iVar5 + 0x18);
          puVar28[4] = uVar8;
          puVar28[5] = uVar13;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar22;
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
          *(undefined4 *)(iVar5 + 0x20) = uVar12;
          bVar27 = bVar23 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c7b6;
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
      bVar27 = bVar23 & 1;
    }
LAB_0c80c316:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar27 == 0) {
      iVar2 = iVar5 + 0x19;
      uVar8 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar8 = *(uint *)(iVar5 + 0x1c);
      iVar2 = *(int *)(iVar5 + 0x20);
    }
    bVar1 = *(byte *)(iVar5 + 0x24);
    bVar23 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x25;
    }
    else {
      uVar13 = *(uint *)(iVar5 + 0x28);
      iVar5 = *(int *)(iVar5 + 0x2c);
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar2,uVar10);
    if (iVar5 == 0) {
      if (uVar13 < uVar8) {
LAB_0c80c710:
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        puVar22 = (uint *)(iVar5 + 0x18);
        uVar7 = *(undefined4 *)(iVar5 + 0x1c);
        uVar12 = *(undefined4 *)(iVar5 + 0x20);
        *puVar20 = *puVar22;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        *puVar22 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x2c);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar5 + 0x24) = *puVar20;
        *(undefined4 *)(iVar5 + 0x28) = uVar7;
        *(undefined4 *)(iVar5 + 0x2c) = uVar12;
        iVar2 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
          uVar8 = *(uint *)(iVar2 + 0x10);
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        else {
          uVar8 = (uint)(*(byte *)(iVar2 + 0xc) >> 1);
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar14 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar10 = uVar8;
        if (uVar13 <= uVar8) {
          uVar10 = uVar13;
        }
        iVar2 = FUN_0c130b48(iVar14,iVar2,uVar10);
        bVar23 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar2 == 0) {
          if (uVar13 < uVar8) {
LAB_0c80ca2e:
            uVar8 = puVar28[4];
            uVar13 = puVar28[5];
            *puVar20 = *puVar16;
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            *(uint *)(unaff_r7 + 0x44) = uVar13;
            uVar8 = *(uint *)(iVar5 + 0x1c);
            uVar13 = *(uint *)(iVar5 + 0x20);
            *puVar16 = *puVar22;
            puVar28[4] = uVar8;
            puVar28[5] = uVar13;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar22 = *puVar20;
            *(undefined4 *)(iVar5 + 0x1c) = uVar7;
            *(undefined4 *)(iVar5 + 0x20) = uVar12;
            pbVar26 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar26 << 0x1f) < 0) {
              uVar8 = *(uint *)(pbVar26 + 4);
              iVar5 = *(int *)(pbVar26 + 8);
            }
            else {
              uVar8 = (uint)(*pbVar26 >> 1);
              iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar5 = FUN_0c80b670(puVar16,iVar5,uVar8);
            if (iVar5 < 0) {
              puVar22 = *(uint **)(unaff_r7 + 0x2c);
              uVar8 = puVar22[1];
              uVar13 = puVar22[2];
              *puVar20 = *puVar22;
              *(uint *)(unaff_r7 + 0x40) = uVar8;
              *(uint *)(unaff_r7 + 0x44) = uVar13;
              uVar8 = puVar28[4];
              uVar13 = puVar28[5];
              *puVar22 = *puVar16;
              puVar22[1] = uVar8;
              puVar22[2] = uVar13;
              uVar8 = *(uint *)(unaff_r7 + 0x40);
              uVar13 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar20;
              puVar28[4] = uVar8;
              puVar28[5] = uVar13;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80ca2e;
        bVar23 = bVar23 & 1;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c710;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar23 == 0) {
      iVar2 = iVar5 + 0x25;
      uVar8 = (uint)(*(byte *)(iVar5 + 0x24) >> 1);
    }
    else {
      uVar8 = *(uint *)(iVar5 + 0x28);
      iVar2 = *(int *)(iVar5 + 0x2c);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar2,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    puVar22 = (uint *)(iVar2 + 0x24);
    uVar7 = *(undefined4 *)(iVar2 + 0x28);
    uVar12 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar20 = *puVar22;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(iVar5 + -8);
    uVar12 = *(undefined4 *)(iVar5 + -4);
    *puVar22 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar2 + 0x28) = uVar7;
    *(undefined4 *)(iVar2 + 0x2c) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar20;
    *(undefined4 *)(iVar5 + -8) = uVar7;
    *(undefined4 *)(iVar5 + -4) = uVar12;
    if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar2 + 0x1c);
      iVar5 = *(int *)(iVar2 + 0x20);
    }
    else {
      uVar8 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
      iVar5 = iVar2 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
      uVar13 = *(uint *)(iVar2 + 0x28);
      iVar14 = *(int *)(iVar2 + 0x2c);
    }
    else {
      uVar13 = (uint)(*(byte *)(iVar2 + 0x24) >> 1);
      iVar14 = iVar2 + 0x25;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar14,iVar5,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    puVar25 = (uint *)(iVar5 + 0x18);
    uVar7 = *(undefined4 *)(iVar5 + 0x1c);
    uVar12 = *(undefined4 *)(iVar5 + 0x20);
    *puVar20 = *puVar25;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    uVar7 = *(undefined4 *)(iVar2 + 0x28);
    uVar12 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar25 = *puVar22;
    *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    *(undefined4 *)(iVar5 + 0x20) = uVar12;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar22 = *puVar20;
    *(undefined4 *)(iVar2 + 0x28) = uVar7;
    *(undefined4 *)(iVar2 + 0x2c) = uVar12;
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar5 + 0x10);
      iVar2 = *(int *)(iVar5 + 0x14);
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar8 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
    }
    iVar2 = FUN_0c80b670(puVar25,iVar2,uVar8);
    if (-1 < iVar2) {
      return;
    }
    uVar8 = puVar28[4];
    uVar13 = puVar28[5];
    *puVar20 = *puVar16;
    *(uint *)(unaff_r7 + 0x40) = uVar8;
    *(uint *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = *(uint *)(iVar5 + 0x1c);
    uVar13 = *(uint *)(iVar5 + 0x20);
    *puVar16 = *puVar25;
    puVar28[4] = uVar8;
    puVar28[5] = uVar13;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar25 = *puVar20;
    *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    *(undefined4 *)(iVar5 + 0x20) = uVar12;
    pbVar26 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar26 << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar26 + 4);
      pbVar24 = *(byte **)(pbVar26 + 8);
    }
    else {
      pbVar24 = pbVar26 + 1;
      uVar8 = (uint)(*pbVar26 >> 1);
    }
    goto LAB_0c80c6c4;
  }
  if ((int)pbVar26 < 0x115) {
    *(uint **)(unaff_r7 + 0x2c) = puVar28;
    puVar16 = *(uint **)(unaff_r7 + 0x28);
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      puVar20 = *(uint **)(unaff_r7 + 0x2c);
      if (puVar16 == puVar20) {
        return;
      }
      puVar28 = puVar20 + 3;
      if (puVar16 == puVar28) {
        return;
      }
      pbVar26 = (byte *)((int)puVar20 + 1);
      puVar16 = (uint *)(unaff_r7 + 0x3c);
      do {
        if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar26 + 3);
          pbVar24 = *(byte **)(pbVar26 + 7);
        }
        else {
          uVar8 = (uint)(byte)((byte)puVar28[-3] >> 1);
          pbVar24 = pbVar26;
        }
        iVar5 = FUN_0c80b670(puVar28,pbVar24,uVar8);
        if (iVar5 < 0) {
          uVar7 = *(undefined4 *)(pbVar26 + 0xf);
          uVar12 = *(undefined4 *)(pbVar26 + 0x13);
          *puVar16 = *(uint *)(pbVar26 + 0xb);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          *puVar28 = 0;
          puVar28[1] = 0;
          puVar28[2] = 0;
          pbVar24 = (byte *)((int)puVar28 + -0x17);
          puVar20 = puVar28;
          do {
            puVar22 = puVar20;
            puVar20 = puVar22 + -3;
            *(undefined4 *)(pbVar24 + 0x17) = *(undefined4 *)(pbVar24 + 0xb);
            *(undefined4 *)(pbVar24 + 0x1b) = *(undefined4 *)(pbVar24 + 0xf);
            *(undefined4 *)(pbVar24 + 0x1f) = *(undefined4 *)(pbVar24 + 0x13);
            *(byte *)puVar20 = 0;
            pbVar24[0xc] = 0;
            if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
              uVar8 = *(uint *)(pbVar24 + 3);
              pbVar18 = *(byte **)(pbVar24 + 7);
            }
            else {
              uVar8 = (uint)(byte)((byte)puVar22[-6] >> 1);
              pbVar18 = pbVar24;
            }
            iVar5 = FUN_0c80b670(puVar16,pbVar18,uVar8);
            pbVar24 = pbVar24 + -0xc;
          } while (iVar5 < 0);
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar16;
          puVar22[-2] = uVar8;
          puVar22[-1] = uVar13;
        }
        puVar28 = puVar28 + 3;
        pbVar26 = pbVar26 + 0xc;
      } while (*(uint **)(unaff_r7 + 0x28) != puVar28);
      return;
    }
    if (puVar16 == puVar28) {
      return;
    }
    puVar20 = puVar28 + 3;
    if (puVar16 == puVar20) {
      return;
    }
    pbVar26 = (byte *)((int)puVar28 + 1);
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    goto LAB_0c80ce52;
  }
  if (unaff_r10 == 0) {
    *(uint **)(unaff_r7 + 0x2c) = puVar28;
    if (*(uint **)(unaff_r7 + 0x28) == puVar28) {
      return;
    }
    uVar13 = uVar8 - 2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x1c) = (int)uVar13 >> 1;
    *(uint *)(unaff_r7 + 0x24) = uVar8;
    puVar16 = puVar28 + (uVar13 & 0xfffffffe) + ((int)uVar13 >> 1);
    goto LAB_0c80cefc;
  }
  iVar5 = (uVar8 & 0xfffffffe) + ((int)uVar8 >> 1);
  *(int *)(unaff_r7 + 0x18) = iVar5 * 4;
  bVar23 = (byte)puVar28[iVar5];
  bVar1 = (byte)*puVar28;
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
  unaff_r10 = unaff_r10 + -1;
  puVar16 = puVar28 + iVar5;
  if ((int)pbVar26 < 0x601) {
    if ((bVar23 & 1) == 0) {
      uVar8 = (uint)(bVar23 >> 1);
      pbVar26 = (byte *)((int)puVar16 + 1);
      if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
      uVar13 = puVar28[1];
      pbVar24 = (byte *)puVar28[2];
    }
    else {
      uVar8 = puVar16[1];
      pbVar26 = (byte *)puVar16[2];
      if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
      pbVar24 = (byte *)((int)puVar28 + 1);
      uVar13 = (uint)(byte)((byte)*puVar28 >> 1);
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    *(byte **)(unaff_r7 + 0x2c) = pbVar24;
    iVar5 = FUN_0c130b48(pbVar24,pbVar26,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) goto LAB_0c80d072;
LAB_0c80d3c0:
      iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),uVar13)
      ;
      puVar20 = (uint *)(unaff_r7 + 0x3c);
      uVar13 = puVar16[1];
      uVar10 = puVar16[2];
      *puVar20 = *puVar16;
      *(uint *)(unaff_r7 + 0x40) = uVar13;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar5 < 0) {
        puVar22 = *(uint **)(unaff_r7 + 0x1c);
        uVar8 = puVar22[1];
        uVar13 = puVar22[2];
        *puVar16 = *puVar22;
        puVar16[1] = uVar8;
        puVar16[2] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar20;
        puVar22[1] = uVar8;
        puVar22[2] = uVar13;
      }
      else {
        uVar13 = puVar28[1];
        uVar10 = puVar28[2];
        *puVar16 = *puVar28;
        puVar16[1] = uVar13;
        puVar16[2] = uVar10;
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        pbVar26 = *(byte **)(unaff_r7 + 0x44);
        *puVar28 = *puVar20;
        puVar28[1] = uVar13;
        puVar28[2] = (uint)pbVar26;
        if ((bVar23 & 1) == 0) {
          pbVar26 = (byte *)((int)puVar28 + 1);
        }
        iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar26,uVar8);
        if (iVar5 < 0) {
          uVar8 = puVar28[1];
          uVar13 = puVar28[2];
          *puVar20 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          puVar16 = *(uint **)(unaff_r7 + 0x1c);
          uVar8 = puVar16[1];
          uVar13 = puVar16[2];
          *puVar28 = *puVar16;
          puVar28[1] = uVar8;
          puVar28[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar20;
          puVar16[1] = uVar8;
          puVar16[2] = uVar13;
        }
      }
    }
    else {
      if (iVar5 < 0) goto LAB_0c80d3c0;
LAB_0c80d072:
      iVar5 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar5 + -0xc);
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        iVar5 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar8 = (uint)bVar1;
      if (bVar30) {
        iVar5 = iVar5 + -0xb;
      }
      else {
        uVar8 = *(uint *)(iVar5 + -8);
        iVar5 = *(int *)(iVar5 + -4);
      }
      uVar10 = uVar13;
      if (uVar8 <= uVar13) {
        uVar10 = uVar8;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar5 == 0) {
        if (uVar8 < uVar13) {
LAB_0c80d0a6:
          puVar22 = (uint *)(unaff_r7 + 0x3c);
          uVar8 = puVar28[1];
          uVar13 = puVar28[2];
          *puVar22 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          puVar20 = *(uint **)(unaff_r7 + 0x1c);
          uVar8 = puVar20[1];
          uVar13 = puVar20[2];
          *puVar28 = *puVar20;
          puVar28[1] = uVar8;
          puVar28[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar22;
          puVar20[1] = uVar8;
          puVar20[2] = uVar13;
          if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
            uVar8 = puVar16[1];
            pbVar26 = (byte *)puVar16[2];
          }
          else {
            uVar8 = (uint)(byte)((byte)*puVar16 >> 1);
            pbVar26 = (byte *)((int)puVar16 + 1);
          }
          iVar5 = FUN_0c80b670(puVar28,pbVar26,uVar8);
          if (iVar5 < 0) {
            uVar8 = puVar16[1];
            uVar13 = puVar16[2];
            *puVar22 = *puVar16;
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            *(uint *)(unaff_r7 + 0x44) = uVar13;
            uVar8 = puVar28[1];
            uVar13 = puVar28[2];
            *puVar16 = *puVar28;
            puVar16[1] = uVar8;
            puVar16[2] = uVar13;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            uVar13 = *(uint *)(unaff_r7 + 0x44);
            *puVar28 = *puVar22;
            puVar28[1] = uVar8;
            puVar28[2] = uVar13;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80d0a6;
    }
  }
  else {
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 1);
      if ((bVar23 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
      uVar13 = puVar16[1];
      pbVar24 = (byte *)puVar16[2];
    }
    else {
      uVar8 = puVar28[1];
      pbVar26 = (byte *)puVar28[2];
      if ((bVar23 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
      pbVar24 = (byte *)((int)puVar16 + 1);
      uVar13 = (uint)(byte)((byte)*puVar16 >> 1);
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
    iVar5 = FUN_0c130b48(pbVar24,pbVar26,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) goto LAB_0c80cb6e;
LAB_0c80e5ee:
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar24,uVar13);
      puVar20 = (uint *)(unaff_r7 + 0x3c);
      iVar2 = *(int *)(unaff_r7 + 0x2c);
      uVar13 = puVar28[1];
      uVar10 = puVar28[2];
      *puVar20 = *puVar28;
      *(uint *)(unaff_r7 + 0x40) = uVar13;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar5 < 0) {
        puVar22 = *(uint **)(unaff_r7 + 0x1c);
        uVar8 = puVar22[1];
        uVar13 = puVar22[2];
        *puVar28 = *puVar22;
        puVar28[1] = uVar8;
        puVar28[2] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar20;
        puVar22[1] = uVar8;
        puVar22[2] = uVar13;
      }
      else {
        uVar13 = puVar16[1];
        uVar10 = puVar16[2];
        *puVar28 = *puVar16;
        puVar28[1] = uVar13;
        puVar28[2] = uVar10;
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        pbVar26 = *(byte **)(unaff_r7 + 0x44);
        *puVar16 = *puVar20;
        puVar16[1] = uVar13;
        puVar16[2] = (uint)pbVar26;
        if (iVar2 == 0) {
          pbVar26 = (byte *)((int)puVar16 + 1);
        }
        iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar26,uVar8);
        if (iVar5 < 0) {
          uVar8 = puVar16[1];
          uVar13 = puVar16[2];
          *puVar20 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          puVar22 = *(uint **)(unaff_r7 + 0x1c);
          uVar8 = puVar22[1];
          uVar13 = puVar22[2];
          *puVar16 = *puVar22;
          puVar16[1] = uVar8;
          puVar16[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar22 = *puVar20;
          puVar22[1] = uVar8;
          puVar22[2] = uVar13;
        }
      }
    }
    else {
      if (iVar5 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
      iVar5 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar5 + -0xc);
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        iVar5 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar8 = (uint)bVar1;
      if (bVar30) {
        iVar5 = iVar5 + -0xb;
      }
      else {
        uVar8 = *(uint *)(iVar5 + -8);
        iVar5 = *(int *)(iVar5 + -4);
      }
      uVar10 = uVar13;
      if (uVar8 <= uVar13) {
        uVar10 = uVar8;
      }
      iVar5 = FUN_0c130b48(iVar5,pbVar24,uVar10);
      if (iVar5 == 0) {
        if (uVar8 < uVar13) {
LAB_0c80e656:
          uVar8 = puVar16[1];
          uVar13 = puVar16[2];
          puVar22 = (uint *)(unaff_r7 + 0x3c);
          *puVar22 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          puVar20 = *(uint **)(unaff_r7 + 0x1c);
          uVar8 = puVar20[1];
          uVar13 = puVar20[2];
          *puVar16 = *puVar20;
          puVar16[1] = uVar8;
          puVar16[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar22;
          puVar20[1] = uVar8;
          puVar20[2] = uVar13;
          if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
            uVar8 = puVar28[1];
            pbVar26 = (byte *)puVar28[2];
          }
          else {
            uVar8 = (uint)(byte)((byte)*puVar28 >> 1);
            pbVar26 = (byte *)((int)puVar28 + 1);
          }
          iVar5 = FUN_0c80b670(puVar16,pbVar26,uVar8);
          if (iVar5 < 0) {
            uVar8 = puVar28[1];
            uVar13 = puVar28[2];
            *puVar22 = *puVar28;
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            *(uint *)(unaff_r7 + 0x44) = uVar13;
            uVar8 = puVar16[1];
            uVar13 = puVar16[2];
            *puVar28 = *puVar16;
            puVar28[1] = uVar8;
            puVar28[2] = uVar13;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            uVar13 = *(uint *)(unaff_r7 + 0x44);
            *puVar16 = *puVar22;
            puVar16[1] = uVar8;
            puVar16[2] = uVar13;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80e656;
    }
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    bVar1 = (byte)puVar28[3];
    iVar5 = *(int *)(unaff_r7 + 0x28);
    puVar22 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)puVar28);
    puVar25 = (uint *)(iVar5 + -0x18);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 0xd);
    }
    else {
      pbVar26 = (byte *)puVar28[5];
      *(uint *)(unaff_r7 + 0x2c) = puVar28[4];
    }
    uVar8 = (uint)(byte)*puVar22;
    bVar30 = -1 < (int)(uVar8 << 0x1f);
    if (bVar30) {
      pbVar24 = (byte *)((int)puVar22 + 1);
    }
    else {
      uVar8 = puVar22[1];
      pbVar24 = (byte *)puVar22[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar24;
    if (bVar30) {
      uVar8 = uVar8 >> 1;
    }
    uVar13 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar8 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar13 = uVar8;
    }
    *(uint *)(unaff_r7 + 0x10) = uVar8;
    iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar26,uVar13);
    uVar8 = *(uint *)(unaff_r7 + 0x10);
    if (iVar2 == 0) {
      if (*(uint *)(unaff_r7 + 0x2c) <= uVar8) goto LAB_0c80cbfe;
LAB_0c80e78e:
      iVar2 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
      puVar17 = puVar28 + 3;
      uVar8 = puVar28[4];
      uVar13 = puVar28[5];
      *puVar20 = *puVar17;
      *(uint *)(unaff_r7 + 0x40) = uVar8;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar2 < 0) {
        uVar8 = *(uint *)(iVar5 + -0x14);
        uVar13 = *(uint *)(iVar5 + -0x10);
        *puVar17 = *puVar25;
        puVar28[4] = uVar8;
        puVar28[5] = uVar13;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        *(undefined4 *)(iVar5 + -0x14) = uVar7;
        *(undefined4 *)(iVar5 + -0x10) = uVar12;
      }
      else {
        uVar8 = puVar22[1];
        uVar13 = puVar22[2];
        *puVar17 = *puVar22;
        puVar28[4] = uVar8;
        puVar28[5] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        pbVar26 = *(byte **)(unaff_r7 + 0x44);
        iVar2 = *(int *)(unaff_r7 + 0x14);
        *puVar22 = *puVar20;
        puVar22[1] = uVar8;
        puVar22[2] = (uint)pbVar26;
        if (iVar2 == 0) {
          pbVar26 = (byte *)((int)puVar22 + 1);
        }
        iVar2 = FUN_0c80b670(puVar25,pbVar26,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar2 < 0) {
          uVar8 = puVar22[1];
          uVar13 = puVar22[2];
          *puVar20 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = *(uint *)(iVar5 + -0x14);
          uVar13 = *(uint *)(iVar5 + -0x10);
          *puVar22 = *puVar25;
          puVar22[1] = uVar8;
          puVar22[2] = uVar13;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar25 = *puVar20;
          *(undefined4 *)(iVar5 + -0x14) = uVar7;
          *(undefined4 *)(iVar5 + -0x10) = uVar12;
        }
      }
    }
    else {
      if (iVar2 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
      iVar2 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
      if (iVar2 < 0) {
        uVar8 = puVar22[1];
        uVar13 = puVar22[2];
        *puVar20 = *puVar22;
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        uVar8 = *(uint *)(iVar5 + -0x14);
        uVar13 = *(uint *)(iVar5 + -0x10);
        *puVar22 = *puVar25;
        puVar22[1] = uVar8;
        puVar22[2] = uVar13;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        *(undefined4 *)(iVar5 + -0x14) = uVar7;
        *(undefined4 *)(iVar5 + -0x10) = uVar12;
        if ((int)((uint)(byte)puVar28[3] << 0x1f) < 0) {
          uVar8 = puVar28[4];
          pbVar26 = (byte *)puVar28[5];
        }
        else {
          uVar8 = (uint)(byte)((byte)puVar28[3] >> 1);
          pbVar26 = (byte *)((int)puVar28 + 0xd);
        }
        iVar5 = FUN_0c80b670(puVar22,pbVar26,uVar8);
        if (iVar5 < 0) {
          uVar8 = puVar28[4];
          uVar13 = puVar28[5];
          *puVar20 = puVar28[3];
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = puVar22[1];
          uVar13 = puVar22[2];
          puVar28[3] = *puVar22;
          puVar28[4] = uVar8;
          puVar28[5] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar22 = *puVar20;
          puVar22[1] = uVar8;
          puVar22[2] = uVar13;
        }
      }
    }
    bVar1 = (byte)puVar28[6];
    puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)puVar28);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 0x19);
    }
    else {
      pbVar26 = (byte *)puVar28[8];
      *(uint *)(unaff_r7 + 0x20) = puVar28[7];
    }
    if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
      *(uint *)(unaff_r7 + 0x2c) = puVar25[1];
      *(uint *)(unaff_r7 + 0x18) = puVar25[2];
    }
    else {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*puVar25 >> 1);
      *(byte **)(unaff_r7 + 0x18) = (byte *)((int)puVar25 + 1);
    }
    uVar8 = *(uint *)(unaff_r7 + 0x20);
    if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
      uVar8 = *(uint *)(unaff_r7 + 0x2c);
    }
    iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar26,uVar8);
    if (iVar5 == 0) {
      if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar5 = *(int *)(unaff_r7 + 0x28) + -0x24;
      *(int *)(unaff_r7 + 0x2c) = iVar5;
      iVar5 = FUN_0c80b670(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar7);
      puVar29 = puVar28 + 6;
      puVar17 = *(uint **)(unaff_r7 + 0x2c);
      uVar8 = puVar28[7];
      uVar13 = puVar28[8];
      *puVar20 = *puVar29;
      *(uint *)(unaff_r7 + 0x40) = uVar8;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar5 < 0) {
        uVar8 = puVar17[1];
        uVar13 = puVar17[2];
        *puVar29 = *puVar17;
        puVar28[7] = uVar8;
        puVar28[8] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *puVar20;
        puVar17[1] = uVar8;
        puVar17[2] = uVar13;
      }
      else {
        uVar8 = puVar25[1];
        uVar13 = puVar25[2];
        *puVar29 = *puVar25;
        puVar28[7] = uVar8;
        puVar28[8] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        pbVar26 = *(byte **)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        puVar25[1] = uVar8;
        puVar25[2] = (uint)pbVar26;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          pbVar26 = (byte *)((int)puVar25 + 1);
        }
        *(uint **)(unaff_r7 + 0x2c) = puVar17;
        iVar5 = FUN_0c80b670(puVar17,pbVar26,*(undefined4 *)(unaff_r7 + 0x20));
        puVar17 = *(uint **)(unaff_r7 + 0x2c);
        if (iVar5 < 0) {
          uVar8 = puVar25[1];
          uVar13 = puVar25[2];
          *puVar20 = *puVar25;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = puVar17[1];
          uVar13 = puVar17[2];
          *puVar25 = *puVar17;
          puVar25[1] = uVar8;
          puVar25[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar20;
          puVar17[1] = uVar8;
          puVar17[2] = uVar13;
        }
      }
    }
    else {
      if (iVar5 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
      iVar5 = *(int *)(unaff_r7 + 0x28);
      uVar8 = (uint)*(byte *)(iVar5 + -0x24);
      bVar30 = -1 < (int)(uVar8 << 0x1f);
      if (bVar30) {
        iVar5 = *(int *)(unaff_r7 + 0x28) + -0x23;
      }
      else {
        uVar8 = *(uint *)(iVar5 + -0x20);
        iVar5 = *(int *)(iVar5 + -0x1c);
      }
      if (bVar30) {
        uVar8 = uVar8 >> 1;
      }
      uVar13 = *(uint *)(unaff_r7 + 0x2c);
      if (uVar8 <= *(uint *)(unaff_r7 + 0x2c)) {
        uVar13 = uVar8;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar8;
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar13);
      if (iVar5 == 0) {
        if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
          uVar8 = puVar25[1];
          uVar13 = puVar25[2];
          *puVar20 = *puVar25;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          iVar5 = *(int *)(unaff_r7 + 0x28);
          uVar8 = *(uint *)(iVar5 + -0x20);
          uVar13 = *(uint *)(iVar5 + -0x1c);
          *puVar25 = *(uint *)(iVar5 + -0x24);
          puVar25[1] = uVar8;
          puVar25[2] = uVar13;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + -0x24) = *puVar20;
          *(undefined4 *)(iVar5 + -0x20) = uVar7;
          *(undefined4 *)(iVar5 + -0x1c) = uVar12;
          if ((int)((uint)(byte)puVar28[6] << 0x1f) < 0) {
            uVar8 = puVar28[7];
            pbVar26 = (byte *)puVar28[8];
          }
          else {
            uVar8 = (uint)(byte)((byte)puVar28[6] >> 1);
            pbVar26 = (byte *)((int)puVar28 + 0x19);
          }
          iVar5 = FUN_0c80b670(puVar25,pbVar26,uVar8);
          if (iVar5 < 0) {
            uVar8 = puVar28[7];
            uVar13 = puVar28[8];
            *puVar20 = puVar28[6];
            *(uint *)(unaff_r7 + 0x40) = uVar8;
            *(uint *)(unaff_r7 + 0x44) = uVar13;
            uVar8 = puVar25[1];
            uVar13 = puVar25[2];
            puVar28[6] = *puVar25;
            puVar28[7] = uVar8;
            puVar28[8] = uVar13;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            uVar13 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar20;
            puVar25[1] = uVar8;
            puVar25[2] = uVar13;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80eb42;
    }
    bVar1 = (byte)*puVar22;
    *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar26 = (byte *)((int)puVar22 + 1);
    }
    else {
      pbVar26 = (byte *)puVar22[2];
      *(uint *)(unaff_r7 + 0x2c) = puVar22[1];
    }
    uVar8 = (uint)(byte)*puVar16;
    bVar30 = -1 < (int)(uVar8 << 0x1f);
    if (bVar30) {
      pbVar24 = (byte *)((int)puVar16 + 1);
    }
    else {
      uVar8 = puVar16[1];
      pbVar24 = (byte *)puVar16[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar24;
    if (bVar30) {
      uVar8 = uVar8 >> 1;
    }
    uVar13 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar8 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar13 = uVar8;
    }
    *(uint *)(unaff_r7 + 0x14) = uVar8;
    iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar26,uVar13);
    uVar8 = *(uint *)(unaff_r7 + 0x14);
    if (iVar5 == 0) {
      if (*(uint *)(unaff_r7 + 0x2c) <= uVar8) goto LAB_0c80ccde;
LAB_0c80ebe0:
      iVar5 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
      uVar8 = puVar22[1];
      uVar13 = puVar22[2];
      *puVar20 = *puVar22;
      *(uint *)(unaff_r7 + 0x40) = uVar8;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar5 < 0) {
        uVar8 = puVar25[1];
        uVar13 = puVar25[2];
        *puVar22 = *puVar25;
        puVar22[1] = uVar8;
        puVar22[2] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        puVar25[1] = uVar8;
        puVar25[2] = uVar13;
      }
      else {
        uVar8 = puVar16[1];
        uVar13 = puVar16[2];
        iVar5 = *(int *)(unaff_r7 + 0x18);
        *puVar22 = *puVar16;
        puVar22[1] = uVar8;
        puVar22[2] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        pbVar26 = *(byte **)(unaff_r7 + 0x44);
        *puVar16 = *puVar20;
        puVar16[1] = uVar8;
        puVar16[2] = (uint)pbVar26;
        if (iVar5 == 0) {
          pbVar26 = (byte *)((int)puVar16 + 1);
        }
        iVar5 = FUN_0c80b670(puVar25,pbVar26,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar5 < 0) {
          uVar8 = puVar16[1];
          uVar13 = puVar16[2];
          *puVar20 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = puVar25[1];
          uVar13 = puVar25[2];
          *puVar16 = *puVar25;
          puVar16[1] = uVar8;
          puVar16[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar25 = *puVar20;
          puVar25[1] = uVar8;
          puVar25[2] = uVar13;
        }
      }
    }
    else {
      if (iVar5 < 0) goto LAB_0c80ebe0;
LAB_0c80ccde:
      iVar5 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
      if (iVar5 < 0) {
        uVar8 = puVar16[1];
        uVar13 = puVar16[2];
        *puVar20 = *puVar16;
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        uVar8 = puVar25[1];
        uVar13 = puVar25[2];
        *puVar16 = *puVar25;
        puVar16[1] = uVar8;
        puVar16[2] = uVar13;
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        puVar25[1] = uVar8;
        puVar25[2] = uVar13;
        if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) {
          uVar8 = puVar22[1];
          pbVar26 = (byte *)puVar22[2];
        }
        else {
          uVar8 = (uint)(byte)((byte)*puVar22 >> 1);
          pbVar26 = (byte *)((int)puVar22 + 1);
        }
        iVar5 = FUN_0c80b670(puVar16,pbVar26,uVar8);
        if (iVar5 < 0) {
          uVar8 = puVar22[1];
          uVar13 = puVar22[2];
          *puVar20 = *puVar22;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          uVar8 = puVar16[1];
          uVar13 = puVar16[2];
          *puVar22 = *puVar16;
          puVar22[1] = uVar8;
          puVar22[2] = uVar13;
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar20;
          puVar16[1] = uVar8;
          puVar16[2] = uVar13;
        }
      }
    }
    uVar8 = puVar28[1];
    uVar13 = puVar28[2];
    *puVar20 = *puVar28;
    *(uint *)(unaff_r7 + 0x40) = uVar8;
    *(uint *)(unaff_r7 + 0x44) = uVar13;
    uVar8 = puVar16[1];
    uVar13 = puVar16[2];
    *puVar28 = *puVar16;
    puVar28[1] = uVar8;
    puVar28[2] = uVar13;
    uVar8 = *(uint *)(unaff_r7 + 0x40);
    uVar13 = *(uint *)(unaff_r7 + 0x44);
    *puVar16 = *puVar20;
    puVar16[1] = uVar8;
    puVar16[2] = uVar13;
  }
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
      uVar8 = puVar28[1];
      pbVar26 = (byte *)puVar28[2];
    }
    else {
      uVar8 = (uint)(byte)((byte)*puVar28 >> 1);
      pbVar26 = (byte *)((int)puVar28 + 1);
    }
    if ((int)((uint)(byte)puVar28[-3] << 0x1f) < 0) {
      uVar13 = puVar28[-2];
      pbVar24 = (byte *)puVar28[-1];
    }
    else {
      uVar13 = (uint)(byte)((byte)puVar28[-3] >> 1);
      pbVar24 = (byte *)((int)puVar28 + -0xb);
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(pbVar24,pbVar26,uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) goto LAB_0c80cd4a;
    }
    else if (-1 < iVar5) goto LAB_0c80cd4a;
  }
  pbVar26 = (byte *)((int)puVar28 + 0xd);
  *(byte **)(unaff_r7 + 0x20) = pbVar26;
  uVar8 = puVar28[1];
  uVar13 = puVar28[2];
  *(uint *)(unaff_r7 + 0x30) = *puVar28;
  *(uint *)(unaff_r7 + 0x34) = uVar8;
  *(uint *)(unaff_r7 + 0x38) = uVar13;
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar30 = (bVar1 & 1) == 0;
  *puVar28 = 0;
  puVar28[1] = 0;
  puVar28[2] = 0;
  iVar5 = *(int *)(unaff_r7 + 0x38);
  if (bVar30) {
    iVar5 = unaff_r7 + 0x31;
  }
  uVar8 = *(uint *)(unaff_r7 + 0x34);
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  if (bVar30) {
    uVar8 = (uint)(bVar1 >> 1);
  }
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  *(uint **)(unaff_r7 + 0x18) = puVar28;
  do {
    pbVar24 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar26 + 3);
      pbVar18 = *(byte **)(pbVar26 + 7);
    }
    else {
      uVar13 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
      pbVar18 = pbVar26;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(pbVar18,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
    if (iVar5 == 0) {
      if (uVar8 <= uVar13) goto LAB_0c80d4a4;
    }
    else if (-1 < iVar5) goto LAB_0c80d4a4;
    pbVar26 = pbVar26 + 0xc;
    *(byte **)(unaff_r7 + 0x18) = pbVar24;
  } while( true );
LAB_0c80ce52:
  if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
    uVar8 = *(uint *)(pbVar26 + 3);
    pbVar24 = *(byte **)(pbVar26 + 7);
  }
  else {
    uVar8 = (uint)(byte)((byte)puVar20[-3] >> 1);
    pbVar24 = pbVar26;
  }
  iVar5 = FUN_0c80b670(puVar20,pbVar24,uVar8);
  if (iVar5 < 0) {
    uVar7 = *(undefined4 *)(pbVar26 + 0xf);
    uVar12 = *(undefined4 *)(pbVar26 + 0x13);
    *puVar16 = *(uint *)(pbVar26 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
    *puVar20 = 0;
    puVar20[1] = 0;
    puVar20[2] = 0;
    pbVar24 = (byte *)((int)puVar20 + -0x17);
    puVar28 = puVar20;
    while( true ) {
      puVar25 = puVar28 + -3;
      *(undefined4 *)(pbVar24 + 0x17) = *(undefined4 *)(pbVar24 + 0xb);
      *(undefined4 *)(pbVar24 + 0x1b) = *(undefined4 *)(pbVar24 + 0xf);
      *(undefined4 *)(pbVar24 + 0x1f) = *(undefined4 *)(pbVar24 + 0x13);
      puVar22 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar25 = 0;
      pbVar24[0xc] = 0;
      if (puVar22 == puVar25) break;
      if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
        iVar5 = FUN_0c80b670(puVar16,*(undefined4 *)(pbVar24 + 7),*(undefined4 *)(pbVar24 + 3));
      }
      else {
        iVar5 = FUN_0c80b670(puVar16,pbVar24,(byte)puVar28[-6] >> 1);
      }
      if (-1 < iVar5) break;
      pbVar24 = pbVar24 + -0xc;
      puVar28 = puVar25;
    }
    uVar8 = *(uint *)(unaff_r7 + 0x40);
    uVar13 = *(uint *)(unaff_r7 + 0x44);
    *puVar25 = *puVar16;
    puVar28[-2] = uVar8;
    puVar28[-1] = uVar13;
  }
  puVar20 = puVar20 + 3;
  pbVar26 = pbVar26 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar20) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar5 = (int)puVar16 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar5 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar5 * -0x55555555)) {
      iVar2 = iVar5 * 0x55555556 + 1;
      puVar20 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar2 * 0xc);
      iVar5 = iVar5 * 0x55555556 + 2;
      if (iVar5 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar20[3] << 0x1f) < 0) {
          uVar8 = puVar20[4];
          pbVar26 = (byte *)puVar20[5];
        }
        else {
          pbVar26 = (byte *)((int)puVar20 + 0xd);
          uVar8 = (uint)(byte)((byte)puVar20[3] >> 1);
        }
        iVar14 = FUN_0c80b670(puVar20,pbVar26,uVar8);
        if (iVar14 < 0) {
          puVar20 = puVar20 + 3;
          iVar2 = iVar5;
        }
      }
      if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
        uVar8 = puVar16[1];
        pbVar26 = (byte *)puVar16[2];
      }
      else {
        uVar8 = (uint)(byte)((byte)*puVar16 >> 1);
        pbVar26 = (byte *)((int)puVar16 + 1);
      }
      iVar5 = FUN_0c80b670(puVar20,pbVar26,uVar8);
      if (-1 < iVar5) {
        uVar8 = puVar16[1];
        uVar10 = puVar16[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar16;
        *(uint *)(unaff_r7 + 0x40) = uVar8;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        uVar8 = *(uint *)(unaff_r7 + 0x14);
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        iVar5 = *(int *)(unaff_r7 + 0x44);
        *puVar16 = uVar8;
        puVar16[1] = uVar8;
        puVar16[2] = uVar8;
        *(uint **)(unaff_r7 + 0x20) = puVar16;
        bVar30 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar8 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar30) {
          uVar8 = uVar10;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar8;
        iVar14 = unaff_r7 + 0x3d;
        if (bVar30) {
          iVar14 = iVar5;
        }
        *(int *)(unaff_r7 + 0xc) = iVar14;
LAB_0c80cfa2:
        do {
          puVar28 = puVar20;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar8 = puVar28[1];
          uVar10 = puVar28[2];
          *puVar16 = *puVar28;
          puVar16[1] = uVar8;
          puVar16[2] = uVar10;
          *(short *)puVar28 = (short)uVar7;
          if (*(int *)(unaff_r7 + 0x1c) < iVar2) break;
          iVar5 = iVar2 * 2 + 1;
          iVar2 = iVar2 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          puVar20 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          if (iVar2 < *(int *)(unaff_r7 + 0x24)) {
            bVar23 = (byte)puVar20[3];
            *(uint *)(unaff_r7 + 0x10) = bVar23 & 1;
            if ((bVar23 & 1) == 0) {
              uVar8 = (uint)(bVar23 >> 1);
              pbVar26 = (byte *)((int)puVar20 + 0xd);
            }
            else {
              uVar8 = puVar20[4];
              pbVar26 = (byte *)puVar20[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar24 = (byte *)((int)puVar20 + 1);
              uVar10 = (uint)(byte)((byte)*puVar20 >> 1);
            }
            else {
              uVar10 = puVar20[1];
              pbVar24 = (byte *)puVar20[2];
            }
            uVar9 = uVar8;
            if (uVar10 <= uVar8) {
              uVar9 = uVar10;
            }
            *(uint *)(unaff_r7 + 8) = uVar10;
            iVar14 = FUN_0c130b48(pbVar24,pbVar26,uVar9);
            if (iVar14 == 0) {
              if (uVar8 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar14) goto LAB_0c80d016;
            puVar20 = puVar20 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar8 = puVar20[1];
            pbVar26 = (byte *)puVar20[2];
          }
          else {
LAB_0c80d016:
            iVar2 = iVar5;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar26 = (byte *)((int)puVar20 + 1);
            uVar8 = (uint)(byte)((byte)*puVar20 >> 1);
          }
          uVar10 = *(uint *)(unaff_r7 + 0x18);
          if (uVar8 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar10 = uVar8;
          }
          iVar5 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0xc),uVar10);
          puVar16 = puVar28;
          if (iVar5 != 0) {
            if (iVar5 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar8);
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar28 = *(uint *)(unaff_r7 + 0x3c);
        puVar28[1] = uVar8;
        puVar28[2] = uVar10;
        puVar16 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar30 = puVar16 != *(uint **)(unaff_r7 + 0x2c);
    puVar16 = puVar16 + -3;
  } while (bVar30);
  pbVar24 = *(byte **)(unaff_r7 + 0x28);
  pbVar26 = *(byte **)(unaff_r7 + 0x2c);
  puVar19 = (undefined4 *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar2 = 0;
    uVar7 = *(undefined4 *)pbVar26;
    uVar12 = *(undefined4 *)(pbVar26 + 4);
    uVar11 = *(undefined4 *)(pbVar26 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar19;
    *(byte **)(unaff_r7 + 0x28) = pbVar24;
    *puVar19 = uVar7;
    puVar19[1] = uVar12;
    puVar19[2] = uVar11;
    pbVar26[0] = 0;
    pbVar26[1] = 0;
    pbVar26[2] = 0;
    pbVar26[3] = 0;
    pbVar26[4] = 0;
    pbVar26[5] = 0;
    pbVar26[6] = 0;
    pbVar26[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar13 >> 1;
    pbVar26[8] = 0;
    pbVar26[9] = 0;
    pbVar26[10] = 0;
    pbVar26[0xb] = 0;
    pbVar24 = pbVar26;
    do {
      iVar14 = iVar2 * 2 + 2;
      pbVar18 = pbVar24 + (iVar2 + 1) * 0xc;
      iVar2 = iVar2 * 2 + 1;
      if (iVar14 < iVar5) {
        bVar1 = *pbVar18;
        if ((int)((uint)pbVar18[0xc] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar18 + 0x10);
          pbVar6 = *(byte **)(pbVar18 + 0x14);
        }
        else {
          uVar8 = (uint)(pbVar18[0xc] >> 1);
          pbVar6 = pbVar18 + 0xd;
        }
        bVar30 = (bVar1 & 1) == 0;
        if (bVar30) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        if (bVar30) {
          pbVar3 = pbVar18 + 1;
        }
        else {
          uVar13 = *(uint *)(pbVar18 + 4);
          pbVar3 = *(byte **)(pbVar18 + 8);
        }
        uVar10 = uVar8;
        if (uVar13 <= uVar8) {
          uVar10 = uVar13;
        }
        *(int *)(unaff_r7 + 0x20) = iVar14;
        iVar14 = FUN_0c130b48(pbVar3,pbVar6,uVar10);
        if (iVar14 == 0) {
          if (uVar13 < uVar8) {
LAB_0c80d2ca:
            pbVar18 = pbVar18 + 0xc;
            iVar2 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar14 < 0) goto LAB_0c80d2ca;
      }
      uVar7 = *(undefined4 *)(pbVar18 + 4);
      uVar12 = *(undefined4 *)(pbVar18 + 8);
      *(undefined4 *)pbVar24 = *(undefined4 *)pbVar18;
      *(undefined4 *)(pbVar24 + 4) = uVar7;
      *(undefined4 *)(pbVar24 + 8) = uVar12;
      pbVar18[0] = 0;
      pbVar18[1] = 0;
      pbVar24 = pbVar18;
    } while (iVar2 <= *(int *)(unaff_r7 + 0x2c));
    iVar2 = *(int *)(unaff_r7 + 0x28);
    pbVar24 = (byte *)(iVar2 + -0xc);
    puVar19 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar18 == pbVar24) {
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *(undefined4 *)pbVar24 = *puVar19;
      *(undefined4 *)(iVar2 + -8) = uVar7;
      *(undefined4 *)(iVar2 + -4) = uVar12;
    }
    else {
      uVar7 = *(undefined4 *)(iVar2 + -8);
      uVar12 = *(undefined4 *)(iVar2 + -4);
      *(undefined4 *)pbVar18 = *(undefined4 *)pbVar24;
      *(undefined4 *)(pbVar18 + 4) = uVar7;
      *(undefined4 *)(pbVar18 + 8) = uVar12;
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *(undefined4 *)pbVar24 = *puVar19;
      *(undefined4 *)(iVar2 + -8) = uVar7;
      *(undefined4 *)(iVar2 + -4) = uVar12;
      if (0xc < (int)(pbVar18 + (0xc - (int)pbVar26))) {
        uVar8 = ((int)(pbVar18 + (0xc - (int)pbVar26)) >> 2) * -0x55555555 - 2;
        iVar2 = (int)uVar8 >> 1;
        if ((int)((uint)*pbVar18 << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar18 + 4);
          pbVar6 = *(byte **)(pbVar18 + 8);
        }
        else {
          uVar13 = (uint)(*pbVar18 >> 1);
          pbVar6 = pbVar18 + 1;
        }
        iVar14 = FUN_0c80b670(pbVar26 + ((uVar8 & 0xfffffffe) + iVar2) * 4,pbVar6,uVar13);
        if (iVar14 < 0) {
          uVar7 = *(undefined4 *)(pbVar18 + 4);
          uVar12 = *(undefined4 *)(pbVar18 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar18;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          iVar14 = *(int *)(unaff_r7 + 0x44);
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          pbVar18[4] = 0;
          pbVar18[5] = 0;
          pbVar18[6] = 0;
          pbVar18[7] = 0;
          pbVar18[8] = 0;
          pbVar18[9] = 0;
          pbVar18[10] = 0;
          pbVar18[0xb] = 0;
          bVar30 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar13 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar30) {
            uVar13 = uVar10;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar13;
          iVar4 = unaff_r7 + 0x3d;
          if (bVar30) {
            iVar4 = iVar14;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          pbVar6 = pbVar26 + ((uVar8 & 0xfffffffe) + iVar2) * 4;
          do {
            pbVar3 = pbVar6;
            uVar7 = *(undefined4 *)(pbVar3 + 4);
            uVar12 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar18 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar18 + 4) = uVar7;
            *(undefined4 *)(pbVar18 + 8) = uVar12;
            iVar14 = iVar2 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar2 == 0) break;
            iVar4 = FUN_0c80b670(pbVar26 + ((iVar14 - (iVar14 >> 0x1f) & 0xfffffffeU) + iVar14 / 2)
                                           * 4,*(undefined4 *)(unaff_r7 + 0x2c),
                                 *(undefined4 *)(unaff_r7 + 0x28));
            iVar2 = iVar14 / 2;
            pbVar6 = pbVar26 + ((iVar14 - (iVar14 >> 0x1f) & 0xfffffffeU) + iVar14 / 2) * 4;
            pbVar18 = pbVar3;
          } while (iVar4 < 0);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar3 + 4) = uVar7;
          *(undefined4 *)(pbVar3 + 8) = uVar12;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    uVar13 = iVar5 - 3;
    iVar5 = iVar5 + -1;
  } while( true );
LAB_0c80cd4a:
  uVar8 = *puVar28;
  uVar13 = puVar28[1];
  uVar10 = puVar28[2];
  *puVar28 = 0;
  puVar28[1] = 0;
  puVar28[2] = 0;
  *(uint *)(unaff_r7 + 0x30) = uVar8;
  *(uint *)(unaff_r7 + 0x34) = uVar13;
  *(uint *)(unaff_r7 + 0x38) = uVar10;
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar8 = *(uint *)(iVar5 + -8);
    iVar2 = *(int *)(iVar5 + -4);
  }
  else {
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar8 = (uint)(bVar1 >> 1);
    iVar2 = iVar5 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar30 = (bVar1 & 1) == 0;
  if (bVar30) {
    iVar5 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  unaff_r8 = (uint)bVar1;
  if (!bVar30) {
    unaff_r8 = *(uint *)(unaff_r7 + 0x34);
    iVar5 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  uVar13 = uVar8;
  if (unaff_r8 <= uVar8) {
    uVar13 = unaff_r8;
  }
  iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar13);
  unaff_r11 = puVar28;
  if (iVar5 == 0) {
    if (unaff_r8 < uVar8) {
LAB_0c80e94a:
      pbVar26 = (byte *)((int)puVar28 + 0xd);
      goto LAB_0c80e94e;
    }
  }
  else if (iVar5 < 0) goto LAB_0c80e94a;
  unaff_r5 = puVar28 + 3;
  if (*(uint **)(unaff_r7 + 0x28) <= unaff_r5) {
LAB_0c80e97c:
    if ((int)((uint)(byte)unaff_r5[-3] << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[-1],unaff_r5[-3] & 0xfffffffe);
    }
    goto LAB_0c80ce18;
  }
  goto LAB_0c80cdb2;
LAB_0c80e94e:
  unaff_r5 = (uint *)(pbVar26 + -1);
  if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
    uVar8 = *(uint *)(pbVar26 + 3);
    pbVar24 = *(byte **)(pbVar26 + 7);
  }
  else {
    uVar8 = (uint)(pbVar26[-1] >> 1);
    pbVar24 = pbVar26;
  }
  uVar13 = uVar8;
  if (unaff_r8 <= uVar8) {
    uVar13 = unaff_r8;
  }
  iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar24,uVar13);
  if (iVar5 == 0) {
    if (unaff_r8 < uVar8) goto LAB_0c80e9aa;
  }
  else if (iVar5 < 0) goto LAB_0c80e9aa;
  pbVar26 = pbVar26 + 0xc;
  goto LAB_0c80e94e;
LAB_0c80cdb2:
  do {
    pbVar26 = (byte *)((int)unaff_r5 + 1);
    if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
      uVar8 = unaff_r5[1];
      pbVar26 = (byte *)unaff_r5[2];
    }
    else {
      uVar8 = (uint)(byte)((byte)*unaff_r5 >> 1);
    }
    uVar13 = uVar8;
    if (unaff_r8 <= uVar8) {
      uVar13 = unaff_r8;
    }
    iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar26,uVar13);
    if (iVar5 == 0) {
      if (unaff_r8 < uVar8) goto LAB_0c80e9aa;
    }
    else if (iVar5 < 0) goto LAB_0c80e9aa;
    unaff_r5 = unaff_r5 + 3;
  } while (unaff_r5 < *(uint **)(unaff_r7 + 0x28));
  goto LAB_0c80cde2;
LAB_0c80e9aa:
  if (unaff_r5 < *(uint **)(unaff_r7 + 0x28)) goto code_r0x0c80e9b2;
LAB_0c80cde2:
  puVar28 = unaff_r5 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar28;
  goto LAB_0c80cde8;
code_r0x0c80e9b2:
  unaff_r4 = *(int *)(unaff_r7 + 0x28) + -0xb;
LAB_0c80e9b8:
  bVar1 = *(byte *)(unaff_r4 + -1);
  *(int *)(unaff_r7 + 0x20) = unaff_r4 + -1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    unaff_r9 = *(uint *)(unaff_r4 + 3);
    param_2 = *(int *)(unaff_r4 + 7);
  }
  else {
    unaff_r9 = (uint)(*(byte *)(unaff_r4 + -1) >> 1);
    param_2 = unaff_r4;
  }
  goto LAB_0c80e9cc;
LAB_0c80d4a4:
  pbVar26 = *(byte **)(unaff_r7 + 0x28);
  if (puVar28 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar18 = pbVar26 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar18 + 3);
        pbVar26 = *(byte **)(pbVar18 + 7);
      }
      else {
        uVar13 = (uint)(pbVar18[-1] >> 1);
        pbVar26 = pbVar18;
      }
      uVar10 = uVar8;
      if (uVar13 <= uVar8) {
        uVar10 = uVar13;
      }
      iVar5 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      pbVar26 = pbVar18 + -1;
      if (iVar5 == 0) {
        if (uVar13 < uVar8) goto LAB_0c80e358;
      }
      else if (iVar5 < 0) goto LAB_0c80e358;
      pbVar18 = pbVar18 + -0xc;
    } while( true );
  }
  if (pbVar24 < pbVar26) {
    pbVar18 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar26 = pbVar18 + -0xc;
      if ((int)((uint)*pbVar26 << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar18 + -8);
        pbVar18 = *(byte **)(pbVar18 + -4);
      }
      else {
        uVar13 = (uint)(pbVar18[-0xc] >> 1);
        pbVar18 = pbVar18 + -0xb;
      }
      uVar10 = uVar8;
      if (uVar13 <= uVar8) {
        uVar10 = uVar13;
      }
      iVar5 = FUN_0c130b48(pbVar18,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar5 == 0) {
        if (uVar13 < uVar8) {
LAB_0c80d6d6:
          if (pbVar24 < pbVar26) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar24;
          goto LAB_0c80d556;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80d6d6;
      pbVar18 = pbVar26;
    } while (pbVar24 < pbVar26);
    *(byte **)(unaff_r7 + 0x2c) = pbVar24;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar19 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar7 = *puVar19;
  uVar12 = puVar19[1];
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar5 + -4) = puVar19[2];
  *(undefined4 *)(iVar5 + -8) = uVar12;
  *(undefined4 *)(iVar5 + -0xc) = uVar7;
  if (pbVar26 <= pbVar24) {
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
    pbVar26 = *(byte **)(unaff_r7 + 0x2c);
    pbVar24 = pbVar26 + 0xc;
    bVar1 = *pbVar26;
    pbVar18 = pbVar26 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar5 = *(int *)(pbVar26 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar26 + 4);
    }
    iVar2 = FUN_0c80b670(pbVar24,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar14 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar14 + 0xc);
    if (iVar2 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar8 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar5 = FUN_0c80b670(pbVar18,iVar5,uVar8);
      puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar15 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar7 = puVar19[1];
      uVar12 = puVar19[2];
      *puVar15 = *puVar19;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
      if (iVar5 < 0) {
        uVar7 = *(undefined4 *)(pbVar26 + 0x1c);
        uVar12 = *(undefined4 *)(pbVar26 + 0x20);
        *puVar19 = *(undefined4 *)pbVar18;
        puVar19[1] = uVar7;
        puVar19[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar18 = *puVar15;
        *(undefined4 *)(pbVar26 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar26 + 0x20) = uVar12;
      }
      else {
        uVar7 = *(undefined4 *)(pbVar26 + 0x10);
        uVar12 = *(undefined4 *)(pbVar26 + 0x14);
        *puVar19 = *(undefined4 *)pbVar24;
        puVar19[1] = uVar7;
        puVar19[2] = uVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar24 = *puVar15;
        *(undefined4 *)(pbVar26 + 0x10) = uVar7;
        *(undefined4 *)(pbVar26 + 0x14) = uVar12;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar5 = puVar19[5];
        }
        iVar5 = FUN_0c80b670(pbVar18,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 < 0) {
          uVar7 = *(undefined4 *)(pbVar26 + 0x10);
          uVar12 = *(undefined4 *)(pbVar26 + 0x14);
          *puVar15 = *(undefined4 *)pbVar24;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar18;
          *(undefined4 *)(pbVar26 + 0x10) = *(undefined4 *)(pbVar26 + 0x1c);
          *(undefined4 *)(pbVar26 + 0x14) = *(undefined4 *)(pbVar26 + 0x20);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar18 = *puVar15;
          *(undefined4 *)(pbVar26 + 0x1c) = uVar7;
          *(undefined4 *)(pbVar26 + 0x20) = uVar12;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar8 = *(uint *)(iVar14 + 0x10);
        iVar2 = *(int *)(iVar14 + 0x14);
      }
      iVar2 = FUN_0c80b670(pbVar18,iVar2,uVar8);
      if (iVar2 < 0) {
        puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar7 = *(undefined4 *)(pbVar26 + 0x10);
        uVar12 = *(undefined4 *)(pbVar26 + 0x14);
        *puVar19 = *(undefined4 *)pbVar24;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
        *(undefined4 *)pbVar24 = *(undefined4 *)pbVar18;
        *(undefined4 *)(pbVar26 + 0x10) = *(undefined4 *)(pbVar26 + 0x1c);
        *(undefined4 *)(pbVar26 + 0x14) = *(undefined4 *)(pbVar26 + 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar18 = *puVar19;
        *(undefined4 *)(pbVar26 + 0x1c) = uVar7;
        *(undefined4 *)(pbVar26 + 0x20) = uVar12;
        iVar5 = FUN_0c80b670(pbVar24,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 < 0) {
          puVar15 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar7 = puVar15[1];
          uVar12 = puVar15[2];
          *puVar19 = *puVar15;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
          uVar7 = *(undefined4 *)(pbVar26 + 0x10);
          uVar12 = *(undefined4 *)(pbVar26 + 0x14);
          *puVar15 = *(undefined4 *)pbVar24;
          puVar15[1] = uVar7;
          puVar15[2] = uVar12;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar24 = *puVar19;
          *(undefined4 *)(pbVar26 + 0x10) = uVar7;
          *(undefined4 *)(pbVar26 + 0x14) = uVar12;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar26 = (byte *)(iVar5 + -1);
        if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar5 + -5);
          uVar8 = *(uint *)(iVar5 + -9);
        }
        else {
          iVar2 = iVar5 + -0xc;
          uVar8 = (uint)(*(byte *)(iVar5 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
          uVar13 = *(uint *)(iVar5 + 3);
          iVar14 = *(int *)(iVar5 + 7);
        }
        else {
          uVar13 = (uint)(*pbVar26 >> 1);
          iVar14 = iVar5;
        }
        uVar10 = uVar8;
        if (uVar13 <= uVar8) {
          uVar10 = uVar13;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar8;
        iVar2 = FUN_0c130b48(iVar14,iVar2,uVar10);
        if (iVar2 == 0) {
          if (uVar13 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar7 = *(undefined4 *)(iVar5 + 3);
            uVar12 = *(undefined4 *)(iVar5 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar26;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            *(undefined4 *)(iVar5 + 3) = 0;
            bVar30 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar5 + 7) = 0;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            if (bVar30) {
              uVar8 = (uint)(bVar1 >> 1);
            }
            iVar2 = unaff_r7 + 0x3d;
            if (!bVar30) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar26;
            *(int *)(unaff_r7 + 0x14) = iVar2;
            pbVar24 = (byte *)(iVar5 + -0xd);
            while( true ) {
              pbVar18 = pbVar24;
              uVar7 = *(undefined4 *)(pbVar18 + 4);
              uVar12 = *(undefined4 *)(pbVar18 + 8);
              *(undefined4 *)pbVar26 = *(undefined4 *)pbVar18;
              *(undefined4 *)(pbVar26 + 4) = uVar7;
              *(undefined4 *)(pbVar26 + 8) = uVar12;
              *pbVar18 = 0;
              pbVar18[1] = 0;
              if (pbVar18 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar18[-0xc];
              pbVar26 = pbVar18 + -0xb;
              bVar30 = (bVar1 & 1) == 0;
              if (bVar30) {
                bVar1 = bVar1 >> 1;
              }
              uVar13 = (uint)bVar1;
              if (!bVar30) {
                uVar13 = *(uint *)(pbVar18 + -8);
                pbVar26 = *(byte **)(pbVar18 + -4);
              }
              uVar10 = uVar13;
              if (uVar8 <= uVar13) {
                uVar10 = uVar8;
              }
              iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar26,uVar10);
              if (iVar2 == 0) {
                if (uVar13 <= uVar8) break;
              }
              else if (-1 < iVar2) break;
              pbVar24 = pbVar18 + -0xc;
              pbVar26 = pbVar18;
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar12 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar14 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar18 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar18 + 4) = uVar7;
            *(undefined4 *)(pbVar18 + 8) = uVar12;
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            if (iVar2 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar14 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                puVar28 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80e1e0;
        iVar2 = iVar5 + 0xb;
        iVar5 = iVar5 + 0xc;
      } while (*(int *)(unaff_r7 + 0x28) != iVar2);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      return;
    }
    goto LAB_0c80c274;
  }
LAB_0c80d6bc:
  FUN_0c80c260(puVar28,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,*(undefined4 *)(unaff_r7 + 0x24));
  puVar28 = *(uint **)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar24 < pbVar26) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar26;
    *(byte **)(unaff_r7 + 0x10) = pbVar24;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar7 = *(undefined4 *)(pbVar24 + 4);
    uVar12 = *(undefined4 *)(pbVar24 + 8);
    *puVar19 = *(undefined4 *)pbVar24;
    puVar19[1] = uVar7;
    puVar19[2] = uVar12;
    uVar7 = *(undefined4 *)(pbVar26 + 4);
    uVar12 = *(undefined4 *)(pbVar26 + 8);
    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar26;
    *(undefined4 *)(pbVar24 + 4) = uVar7;
    *(undefined4 *)(pbVar24 + 8) = uVar12;
    uVar7 = puVar19[1];
    uVar12 = puVar19[2];
    *(undefined4 *)pbVar26 = *puVar19;
    *(undefined4 *)(pbVar26 + 4) = uVar7;
    *(undefined4 *)(pbVar26 + 8) = uVar12;
    *(byte **)(unaff_r7 + 0x18) = pbVar24;
    pbVar18 = pbVar24;
    do {
      pbVar24 = pbVar18 + 0xc;
      bVar1 = *pbVar24;
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        bVar1 = bVar1 >> 1;
      }
      uVar13 = (uint)bVar1;
      iVar5 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar30) {
        uVar13 = *(uint *)(pbVar18 + 0x10);
        iVar5 = *(int *)(pbVar18 + 0x14);
      }
      uVar10 = uVar8;
      if (uVar13 <= uVar8) {
        uVar10 = uVar13;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
      if (iVar5 == 0) {
        if (uVar8 <= uVar13) goto LAB_0c80d742;
      }
      else if (-1 < iVar5) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar24;
      pbVar18 = pbVar24;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
    FUN_0c688864(puVar28[2],*puVar28 & 0xfffffffe);
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  uVar8 = *(uint *)(iVar5 + -8);
  uVar13 = *(uint *)(iVar5 + -4);
  *puVar28 = *(uint *)(iVar5 + -0xc);
  puVar28[1] = uVar8;
  puVar28[2] = uVar13;
  puVar16 = *(uint **)(unaff_r7 + 0x14);
  uVar8 = puVar16[1];
  uVar13 = puVar16[2];
  *(uint *)(iVar5 + -0xc) = *puVar16;
  *(uint *)(iVar5 + -8) = uVar8;
  *(uint *)(iVar5 + -4) = uVar13;
  if (pbVar26 <= pbVar24) {
    iVar5 = *(int *)(unaff_r7 + 0x18) - (int)puVar28 >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar16 = puVar28 + 3;
    bVar1 = (byte)*puVar28;
    puVar20 = puVar28 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)puVar28 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = puVar28[2];
      uVar8 = puVar28[1];
    }
    iVar5 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x14),uVar8);
    bVar1 = (byte)puVar28[3];
    if (iVar5 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar13 = *(uint *)(unaff_r7 + 0x20);
        uVar10 = (uint)(bVar1 >> 1);
      }
      else {
        uVar10 = puVar28[4];
        uVar13 = puVar28[5];
      }
      iVar5 = FUN_0c80b670(puVar20,uVar13,uVar10);
      puVar22 = (uint *)(unaff_r7 + 0x3c);
      uVar13 = puVar28[1];
      uVar10 = puVar28[2];
      *puVar22 = *puVar28;
      *(uint *)(unaff_r7 + 0x40) = uVar13;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      if (iVar5 < 0) {
        *puVar28 = *puVar20;
        puVar28[1] = puVar28[7];
        puVar28[2] = puVar28[8];
        uVar8 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar22;
        puVar28[7] = uVar8;
        puVar28[8] = uVar13;
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x10);
        *puVar28 = *puVar16;
        puVar28[1] = puVar28[4];
        puVar28[2] = puVar28[5];
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar22;
        puVar28[4] = uVar13;
        puVar28[5] = uVar10;
        if (iVar5 != 0) {
          *(uint *)(unaff_r7 + 0x20) = puVar28[5];
        }
        iVar5 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar8);
        if (iVar5 < 0) {
          uVar8 = puVar28[4];
          uVar13 = puVar28[5];
          *puVar22 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          *puVar16 = *puVar20;
          puVar28[4] = puVar28[7];
          puVar28[5] = puVar28[8];
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar22;
          puVar28[7] = uVar8;
          puVar28[8] = uVar13;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar13 = (uint)(bVar1 >> 1);
      }
      else {
        uVar13 = puVar28[4];
        *(uint *)(unaff_r7 + 0x20) = puVar28[5];
      }
      iVar5 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar13);
      if (iVar5 < 0) {
        puVar22 = (uint *)(unaff_r7 + 0x3c);
        uVar13 = puVar28[4];
        uVar10 = puVar28[5];
        *puVar22 = *puVar16;
        *(uint *)(unaff_r7 + 0x40) = uVar13;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        *puVar16 = *puVar20;
        puVar28[4] = puVar28[7];
        puVar28[5] = puVar28[8];
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar22;
        puVar28[7] = uVar13;
        puVar28[8] = uVar10;
        iVar5 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x14),uVar8);
        if (iVar5 < 0) {
          uVar8 = puVar28[1];
          uVar13 = puVar28[2];
          *puVar22 = *puVar28;
          *(uint *)(unaff_r7 + 0x40) = uVar8;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          *puVar28 = *puVar16;
          puVar28[1] = puVar28[4];
          puVar28[2] = puVar28[5];
          uVar8 = *(uint *)(unaff_r7 + 0x40);
          uVar13 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar22;
          puVar28[4] = uVar8;
          puVar28[5] = uVar13;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != puVar28 + 9) {
      pbVar26 = (byte *)((int)puVar28 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar16 = (uint *)(pbVar26 + -1);
        if ((int)((uint)pbVar26[-0xd] << 0x1f) < 0) {
          pbVar24 = *(byte **)(pbVar26 + -5);
          uVar8 = *(uint *)(pbVar26 + -9);
        }
        else {
          pbVar24 = pbVar26 + -0xc;
          uVar8 = (uint)(pbVar26[-0xd] >> 1);
        }
        if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
          uVar13 = *(uint *)(pbVar26 + 3);
          pbVar18 = *(byte **)(pbVar26 + 7);
        }
        else {
          uVar13 = (uint)(byte)((byte)*puVar16 >> 1);
          pbVar18 = pbVar26;
        }
        uVar10 = uVar8;
        if (uVar13 <= uVar8) {
          uVar10 = uVar13;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar8;
        iVar5 = FUN_0c130b48(pbVar18,pbVar24,uVar10);
        if (iVar5 == 0) {
          if (uVar13 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar7 = *(undefined4 *)(pbVar26 + 3);
            uVar12 = *(undefined4 *)(pbVar26 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar12;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar16 = 0;
            pbVar26[3] = 0;
            pbVar26[4] = 0;
            pbVar26[5] = 0;
            pbVar26[6] = 0;
            bVar30 = (bVar1 & 1) == 0;
            pbVar26[7] = 0;
            pbVar26[8] = 0;
            pbVar26[9] = 0;
            pbVar26[10] = 0;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            if (bVar30) {
              uVar8 = (uint)(bVar1 >> 1);
            }
            iVar5 = unaff_r7 + 0x3d;
            if (!bVar30) {
              iVar5 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar16;
            *(int *)(unaff_r7 + 0x14) = iVar5;
            puVar20 = (uint *)(pbVar26 + -0xd);
            while( true ) {
              puVar22 = puVar20;
              uVar13 = puVar22[1];
              uVar10 = puVar22[2];
              *puVar16 = *puVar22;
              puVar16[1] = uVar13;
              puVar16[2] = uVar10;
              *(byte *)puVar22 = 0;
              *(byte *)((int)puVar22 + 1) = 0;
              if (puVar28 == puVar22) break;
              bVar1 = (byte)puVar22[-3];
              pbVar24 = (byte *)((int)puVar22 + -0xb);
              bVar30 = (bVar1 & 1) == 0;
              if (bVar30) {
                bVar1 = bVar1 >> 1;
              }
              uVar13 = (uint)bVar1;
              if (!bVar30) {
                uVar13 = puVar22[-2];
                pbVar24 = (byte *)puVar22[-1];
              }
              uVar10 = uVar13;
              if (uVar8 <= uVar13) {
                uVar10 = uVar8;
              }
              iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar24,uVar10);
              if (iVar5 == 0) {
                if (uVar13 <= uVar8) break;
              }
              else if (-1 < iVar5) break;
              puVar20 = puVar22 + -3;
              puVar16 = puVar22;
            }
            iVar5 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar8 = *(uint *)(unaff_r7 + 0x40);
            uVar13 = *(uint *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *puVar22 = *(uint *)(unaff_r7 + 0x3c);
            puVar22[1] = uVar8;
            puVar22[2] = uVar13;
            *(int *)(unaff_r7 + 0x20) = iVar5;
            if (iVar5 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar2 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar5 < 0) goto LAB_0c80e89e;
        pbVar24 = pbVar26 + 0xb;
        pbVar26 = pbVar26 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar24);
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
  pbVar18 = pbVar26 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar19;
  do {
    if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
      uVar13 = *(uint *)(pbVar18 + 3);
      pbVar26 = *(byte **)(pbVar18 + 7);
    }
    else {
      uVar13 = (uint)(pbVar18[-1] >> 1);
      pbVar26 = pbVar18;
    }
    uVar10 = uVar8;
    if (uVar13 <= uVar8) {
      uVar10 = uVar13;
    }
    iVar5 = FUN_0c130b48(pbVar26,*(undefined4 *)(unaff_r7 + 0x2c),uVar10);
    pbVar26 = pbVar18 + -1;
    if (iVar5 == 0) {
      if (uVar13 < uVar8) break;
    }
    else if (iVar5 < 0) break;
    pbVar18 = pbVar18 + -0xc;
  } while( true );
  puVar19 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar26 <= pbVar24) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar26 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar24;
  pbVar24 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (puVar28 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
}


