// FUN_0c80d3f4 @ 0xc80d3f4  (thumb)

void FUN_0c80d3f4(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint *puVar21;
  byte *pbVar22;
  uint *unaff_r4;
  undefined4 *puVar23;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte bVar24;
  uint *puVar25;
  int unaff_r10;
  byte bVar26;
  undefined4 *puVar27;
  uint *unaff_r11;
  uint *puVar28;
  bool bVar29;
  
LAB_0c80d3f6:
  iVar6 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),param_3,unaff_r8);
  if (iVar6 < 0) {
    uVar10 = unaff_r11[1];
    uVar15 = unaff_r11[2];
    *unaff_r4 = *unaff_r11;
    unaff_r4[1] = uVar10;
    unaff_r4[2] = uVar15;
    puVar18 = *(uint **)(unaff_r7 + 0x1c);
    uVar10 = puVar18[1];
    uVar15 = puVar18[2];
    *unaff_r11 = *puVar18;
    unaff_r11[1] = uVar10;
    unaff_r11[2] = uVar15;
    uVar10 = unaff_r4[1];
    uVar15 = unaff_r4[2];
    *puVar18 = *unaff_r4;
    puVar18[1] = uVar10;
    puVar18[2] = uVar15;
  }
LAB_0c80cd06:
  if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
    pbVar7 = (byte *)((int)unaff_r11 + 0xd);
    *(byte **)(unaff_r7 + 0x20) = pbVar7;
    uVar10 = unaff_r11[1];
    uVar15 = unaff_r11[2];
    *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
    *(uint *)(unaff_r7 + 0x34) = uVar10;
    *(uint *)(unaff_r7 + 0x38) = uVar15;
    bVar1 = *(byte *)(unaff_r7 + 0x30);
    bVar29 = (bVar1 & 1) == 0;
    *unaff_r11 = 0;
    unaff_r11[1] = 0;
    unaff_r11[2] = 0;
    iVar6 = *(int *)(unaff_r7 + 0x38);
    if (bVar29) {
      iVar6 = unaff_r7 + 0x31;
    }
    uVar10 = *(uint *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x2c) = iVar6;
    if (bVar29) {
      uVar10 = (uint)(bVar1 >> 1);
    }
    *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
    *(uint **)(unaff_r7 + 0x18) = unaff_r11;
    do {
      pbVar2 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar7 + 3);
        pbVar22 = *(byte **)(pbVar7 + 7);
      }
      else {
        uVar15 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
        pbVar22 = pbVar7;
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(pbVar22,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar6 == 0) {
        if (uVar10 <= uVar15) goto LAB_0c80d4a4;
      }
      else if (-1 < iVar6) goto LAB_0c80d4a4;
      pbVar7 = pbVar7 + 0xc;
      *(byte **)(unaff_r7 + 0x18) = pbVar2;
    } while( true );
  }
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar10 = unaff_r11[1];
    pbVar7 = (byte *)unaff_r11[2];
  }
  else {
    uVar10 = (uint)(byte)((byte)*unaff_r11 >> 1);
    pbVar7 = (byte *)((int)unaff_r11 + 1);
  }
  if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
    uVar15 = unaff_r11[-2];
    pbVar2 = (byte *)unaff_r11[-1];
  }
  else {
    uVar15 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
    pbVar2 = (byte *)((int)unaff_r11 + -0xb);
  }
  uVar13 = uVar10;
  if (uVar15 <= uVar10) {
    uVar13 = uVar15;
  }
  iVar6 = FUN_0c130b48(pbVar2,pbVar7,uVar13);
  if (iVar6 == 0) {
    if (uVar15 < uVar10) goto LAB_0c80d42a;
  }
  else if (iVar6 < 0) goto LAB_0c80d42a;
  uVar10 = *unaff_r11;
  uVar15 = unaff_r11[1];
  uVar13 = unaff_r11[2];
  *unaff_r11 = 0;
  unaff_r11[1] = 0;
  unaff_r11[2] = 0;
  *(uint *)(unaff_r7 + 0x30) = uVar10;
  *(uint *)(unaff_r7 + 0x34) = uVar15;
  *(uint *)(unaff_r7 + 0x38) = uVar13;
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar6 = *(int *)(unaff_r7 + 0x28);
    uVar10 = *(uint *)(iVar6 + -8);
    iVar8 = *(int *)(iVar6 + -4);
  }
  else {
    iVar6 = *(int *)(unaff_r7 + 0x28);
    uVar10 = (uint)(bVar1 >> 1);
    iVar8 = iVar6 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar29 = (bVar1 & 1) == 0;
  if (bVar29) {
    iVar6 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  uVar15 = (uint)bVar1;
  if (!bVar29) {
    uVar15 = *(uint *)(unaff_r7 + 0x34);
    iVar6 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar6;
  uVar13 = uVar10;
  if (uVar15 <= uVar10) {
    uVar13 = uVar15;
  }
  iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar8,uVar13);
  if (iVar6 == 0) {
    if (uVar15 < uVar10) {
LAB_0c80e94a:
      pbVar7 = (byte *)((int)unaff_r11 + 0xd);
      do {
        puVar18 = (uint *)(pbVar7 + -1);
        if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar7 + 3);
          pbVar2 = *(byte **)(pbVar7 + 7);
        }
        else {
          uVar10 = (uint)(pbVar7[-1] >> 1);
          pbVar2 = pbVar7;
        }
        uVar13 = uVar10;
        if (uVar15 <= uVar10) {
          uVar13 = uVar15;
        }
        iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar2,uVar13);
        if (iVar6 == 0) {
          if (uVar15 < uVar10) goto LAB_0c80e9aa;
        }
        else if (iVar6 < 0) goto LAB_0c80e9aa;
        pbVar7 = pbVar7 + 0xc;
      } while( true );
    }
  }
  else if (iVar6 < 0) goto LAB_0c80e94a;
  puVar18 = unaff_r11 + 3;
  puVar20 = unaff_r11;
  if (puVar18 < *(uint **)(unaff_r7 + 0x28)) {
    do {
      pbVar7 = (byte *)((int)puVar18 + 1);
      if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
        uVar10 = puVar18[1];
        pbVar7 = (byte *)puVar18[2];
      }
      else {
        uVar10 = (uint)(byte)((byte)*puVar18 >> 1);
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar7,uVar13);
      if (iVar6 == 0) {
        if (uVar15 < uVar10) goto LAB_0c80e9aa;
      }
      else if (iVar6 < 0) goto LAB_0c80e9aa;
      puVar18 = puVar18 + 3;
    } while (puVar18 < *(uint **)(unaff_r7 + 0x28));
    goto LAB_0c80cde2;
  }
  goto LAB_0c80e97c;
LAB_0c80d4a4:
  pbVar7 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar22 = pbVar7 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar22 + 3);
        pbVar7 = *(byte **)(pbVar22 + 7);
      }
      else {
        uVar15 = (uint)(pbVar22[-1] >> 1);
        pbVar7 = pbVar22;
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(pbVar7,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      pbVar7 = pbVar22 + -1;
      if (iVar6 == 0) {
        if (uVar15 < uVar10) goto LAB_0c80e358;
      }
      else if (iVar6 < 0) goto LAB_0c80e358;
      pbVar22 = pbVar22 + -0xc;
    } while( true );
  }
  if (pbVar2 < pbVar7) {
    pbVar22 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar7 = pbVar22 + -0xc;
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar22 + -8);
        pbVar22 = *(byte **)(pbVar22 + -4);
      }
      else {
        uVar15 = (uint)(pbVar22[-0xc] >> 1);
        pbVar22 = pbVar22 + -0xb;
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(pbVar22,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar6 == 0) {
        if (uVar15 < uVar10) {
LAB_0c80d6d6:
          if (pbVar2 < pbVar7) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar2;
          goto LAB_0c80d556;
        }
      }
      else if (iVar6 < 0) goto LAB_0c80d6d6;
      pbVar22 = pbVar7;
    } while (pbVar2 < pbVar7);
    *(byte **)(unaff_r7 + 0x2c) = pbVar2;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar2;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar27 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar11 = *puVar27;
  uVar16 = puVar27[1];
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar6 + -4) = puVar27[2];
  *(undefined4 *)(iVar6 + -8) = uVar16;
  *(undefined4 *)(iVar6 + -0xc) = uVar11;
  if (pbVar2 < pbVar7) {
LAB_0c80d6bc:
    FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,
                 *(undefined4 *)(unaff_r7 + 0x24));
    unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
    iVar6 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar6 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar6 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
      return;
    }
LAB_0c80dfa2:
    pbVar7 = *(byte **)(unaff_r7 + 0x2c);
    pbVar2 = pbVar7 + 0xc;
    bVar1 = *pbVar7;
    pbVar22 = pbVar7 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar6 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar6 = *(int *)(pbVar7 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar7 + 4);
    }
    iVar8 = FUN_0c80b670(pbVar2,iVar6,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar3 + 0xc);
    if (iVar8 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        iVar6 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar6 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar6 = FUN_0c80b670(pbVar22,iVar6,uVar10);
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar11 = puVar27[1];
      uVar16 = puVar27[2];
      *puVar19 = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
      if (iVar6 < 0) {
        uVar11 = *(undefined4 *)(pbVar7 + 0x1c);
        uVar16 = *(undefined4 *)(pbVar7 + 0x20);
        *puVar27 = *(undefined4 *)pbVar22;
        puVar27[1] = uVar11;
        puVar27[2] = uVar16;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar22 = *puVar19;
        *(undefined4 *)(pbVar7 + 0x1c) = uVar11;
        *(undefined4 *)(pbVar7 + 0x20) = uVar16;
      }
      else {
        uVar11 = *(undefined4 *)(pbVar7 + 0x10);
        uVar16 = *(undefined4 *)(pbVar7 + 0x14);
        *puVar27 = *(undefined4 *)pbVar2;
        puVar27[1] = uVar11;
        puVar27[2] = uVar16;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar2 = *puVar19;
        *(undefined4 *)(pbVar7 + 0x10) = uVar11;
        *(undefined4 *)(pbVar7 + 0x14) = uVar16;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar6 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar6 = puVar27[5];
        }
        iVar6 = FUN_0c80b670(pbVar22,iVar6,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar6 < 0) {
          uVar11 = *(undefined4 *)(pbVar7 + 0x10);
          uVar16 = *(undefined4 *)(pbVar7 + 0x14);
          *puVar19 = *(undefined4 *)pbVar2;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar22;
          *(undefined4 *)(pbVar7 + 0x10) = *(undefined4 *)(pbVar7 + 0x1c);
          *(undefined4 *)(pbVar7 + 0x14) = *(undefined4 *)(pbVar7 + 0x20);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar22 = *puVar19;
          *(undefined4 *)(pbVar7 + 0x1c) = uVar11;
          *(undefined4 *)(pbVar7 + 0x20) = uVar16;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        iVar8 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar10 = *(uint *)(iVar3 + 0x10);
        iVar8 = *(int *)(iVar3 + 0x14);
      }
      iVar8 = FUN_0c80b670(pbVar22,iVar8,uVar10);
      if (iVar8 < 0) {
        puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar11 = *(undefined4 *)(pbVar7 + 0x10);
        uVar16 = *(undefined4 *)(pbVar7 + 0x14);
        *puVar27 = *(undefined4 *)pbVar2;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
        *(undefined4 *)pbVar2 = *(undefined4 *)pbVar22;
        *(undefined4 *)(pbVar7 + 0x10) = *(undefined4 *)(pbVar7 + 0x1c);
        *(undefined4 *)(pbVar7 + 0x14) = *(undefined4 *)(pbVar7 + 0x20);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar22 = *puVar27;
        *(undefined4 *)(pbVar7 + 0x1c) = uVar11;
        *(undefined4 *)(pbVar7 + 0x20) = uVar16;
        iVar6 = FUN_0c80b670(pbVar2,iVar6,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar6 < 0) {
          puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar11 = puVar19[1];
          uVar16 = puVar19[2];
          *puVar27 = *puVar19;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
          uVar11 = *(undefined4 *)(pbVar7 + 0x10);
          uVar16 = *(undefined4 *)(pbVar7 + 0x14);
          *puVar19 = *(undefined4 *)pbVar2;
          puVar19[1] = uVar11;
          puVar19[2] = uVar16;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar2 = *puVar27;
          *(undefined4 *)(pbVar7 + 0x10) = uVar11;
          *(undefined4 *)(pbVar7 + 0x14) = uVar16;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar6 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar7 = (byte *)(iVar6 + -1);
        if ((int)((uint)*(byte *)(iVar6 + -0xd) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar6 + -5);
          uVar10 = *(uint *)(iVar6 + -9);
        }
        else {
          iVar8 = iVar6 + -0xc;
          uVar10 = (uint)(*(byte *)(iVar6 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar6 + -1) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar6 + 3);
          iVar3 = *(int *)(iVar6 + 7);
        }
        else {
          uVar15 = (uint)(*pbVar7 >> 1);
          iVar3 = iVar6;
        }
        uVar13 = uVar10;
        if (uVar15 <= uVar10) {
          uVar13 = uVar15;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar10;
        iVar8 = FUN_0c130b48(iVar3,iVar8,uVar13);
        if (iVar8 == 0) {
          if (uVar15 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar11 = *(undefined4 *)(iVar6 + 3);
            uVar16 = *(undefined4 *)(iVar6 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar7;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            *(undefined4 *)(iVar6 + 3) = 0;
            bVar29 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar6 + 7) = 0;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            iVar8 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar8 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar7;
            *(int *)(unaff_r7 + 0x14) = iVar8;
            pbVar2 = (byte *)(iVar6 + -0xd);
            while( true ) {
              pbVar22 = pbVar2;
              uVar11 = *(undefined4 *)(pbVar22 + 4);
              uVar16 = *(undefined4 *)(pbVar22 + 8);
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar22;
              *(undefined4 *)(pbVar7 + 4) = uVar11;
              *(undefined4 *)(pbVar7 + 8) = uVar16;
              *pbVar22 = 0;
              pbVar22[1] = 0;
              if (pbVar22 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar22[-0xc];
              pbVar7 = pbVar22 + -0xb;
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar15 = (uint)bVar1;
              if (!bVar29) {
                uVar15 = *(uint *)(pbVar22 + -8);
                pbVar7 = *(byte **)(pbVar22 + -4);
              }
              uVar13 = uVar15;
              if (uVar10 <= uVar15) {
                uVar13 = uVar10;
              }
              iVar8 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar7,uVar13);
              if (iVar8 == 0) {
                if (uVar15 <= uVar10) break;
              }
              else if (-1 < iVar8) break;
              pbVar2 = pbVar22 + -0xc;
              pbVar7 = pbVar22;
            }
            iVar8 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar3 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar22 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar22 + 4) = uVar11;
            *(undefined4 *)(pbVar22 + 8) = uVar16;
            *(int *)(unaff_r7 + 0x1c) = iVar8;
            if (iVar8 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar3 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar8 < 0) goto LAB_0c80e1e0;
        iVar8 = iVar6 + 0xb;
        iVar6 = iVar6 + 0xc;
      } while (*(int *)(unaff_r7 + 0x28) != iVar8);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      return;
    }
  }
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar2 < pbVar7) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar7;
    *(byte **)(unaff_r7 + 0x10) = pbVar2;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar11 = *(undefined4 *)(pbVar2 + 4);
    uVar16 = *(undefined4 *)(pbVar2 + 8);
    *puVar27 = *(undefined4 *)pbVar2;
    puVar27[1] = uVar11;
    puVar27[2] = uVar16;
    uVar11 = *(undefined4 *)(pbVar7 + 4);
    uVar16 = *(undefined4 *)(pbVar7 + 8);
    *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
    *(undefined4 *)(pbVar2 + 4) = uVar11;
    *(undefined4 *)(pbVar2 + 8) = uVar16;
    uVar11 = puVar27[1];
    uVar16 = puVar27[2];
    *(undefined4 *)pbVar7 = *puVar27;
    *(undefined4 *)(pbVar7 + 4) = uVar11;
    *(undefined4 *)(pbVar7 + 8) = uVar16;
    *(byte **)(unaff_r7 + 0x18) = pbVar2;
    pbVar22 = pbVar2;
    do {
      pbVar2 = pbVar22 + 0xc;
      bVar1 = *pbVar2;
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      iVar6 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar29) {
        uVar15 = *(uint *)(pbVar22 + 0x10);
        iVar6 = *(int *)(pbVar22 + 0x14);
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar6 == 0) {
        if (uVar10 <= uVar15) goto LAB_0c80d742;
      }
      else if (-1 < iVar6) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar2;
      pbVar22 = pbVar2;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar2;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  uVar10 = *(uint *)(iVar6 + -8);
  uVar15 = *(uint *)(iVar6 + -4);
  *unaff_r11 = *(uint *)(iVar6 + -0xc);
  unaff_r11[1] = uVar10;
  unaff_r11[2] = uVar15;
  puVar18 = *(uint **)(unaff_r7 + 0x14);
  uVar10 = puVar18[1];
  uVar15 = puVar18[2];
  *(uint *)(iVar6 + -0xc) = *puVar18;
  *(uint *)(iVar6 + -8) = uVar10;
  *(uint *)(iVar6 + -4) = uVar15;
  if (pbVar7 <= pbVar2) {
    iVar6 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar6 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar18 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    puVar20 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar10 = unaff_r11[1];
    }
    iVar6 = FUN_0c80b670(puVar18,*(undefined4 *)(unaff_r7 + 0x14),uVar10);
    bVar1 = (byte)unaff_r11[3];
    if (iVar6 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x20);
        uVar13 = (uint)(bVar1 >> 1);
      }
      else {
        uVar13 = unaff_r11[4];
        uVar15 = unaff_r11[5];
      }
      iVar6 = FUN_0c80b670(puVar20,uVar15,uVar13);
      puVar17 = (uint *)(unaff_r7 + 0x3c);
      uVar15 = unaff_r11[1];
      uVar13 = unaff_r11[2];
      *puVar17 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar6 < 0) {
        *unaff_r11 = *puVar20;
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar17;
        unaff_r11[7] = uVar10;
        unaff_r11[8] = uVar15;
      }
      else {
        iVar6 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar18;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar18 = *puVar17;
        unaff_r11[4] = uVar15;
        unaff_r11[5] = uVar13;
        if (iVar6 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar6 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
        if (iVar6 < 0) {
          uVar10 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar17 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          *puVar18 = *puVar20;
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar17;
          unaff_r11[7] = uVar10;
          unaff_r11[8] = uVar15;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar15 = (uint)(bVar1 >> 1);
      }
      else {
        uVar15 = unaff_r11[4];
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar6 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar15);
      if (iVar6 < 0) {
        puVar17 = (uint *)(unaff_r7 + 0x3c);
        uVar15 = unaff_r11[4];
        uVar13 = unaff_r11[5];
        *puVar17 = *puVar18;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        *puVar18 = *puVar20;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar17;
        unaff_r11[7] = uVar15;
        unaff_r11[8] = uVar13;
        iVar6 = FUN_0c80b670(puVar18,*(undefined4 *)(unaff_r7 + 0x14),uVar10);
        if (iVar6 < 0) {
          uVar10 = unaff_r11[1];
          uVar15 = unaff_r11[2];
          *puVar17 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          *unaff_r11 = *puVar18;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar18 = *puVar17;
          unaff_r11[4] = uVar10;
          unaff_r11[5] = uVar15;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
      pbVar7 = (byte *)((int)unaff_r11 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar18 = (uint *)(pbVar7 + -1);
        if ((int)((uint)pbVar7[-0xd] << 0x1f) < 0) {
          pbVar2 = *(byte **)(pbVar7 + -5);
          uVar10 = *(uint *)(pbVar7 + -9);
        }
        else {
          pbVar2 = pbVar7 + -0xc;
          uVar10 = (uint)(pbVar7[-0xd] >> 1);
        }
        if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar7 + 3);
          pbVar22 = *(byte **)(pbVar7 + 7);
        }
        else {
          uVar15 = (uint)(byte)((byte)*puVar18 >> 1);
          pbVar22 = pbVar7;
        }
        uVar13 = uVar10;
        if (uVar15 <= uVar10) {
          uVar13 = uVar15;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar10;
        iVar6 = FUN_0c130b48(pbVar22,pbVar2,uVar13);
        if (iVar6 == 0) {
          if (uVar15 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar11 = *(undefined4 *)(pbVar7 + 3);
            uVar16 = *(undefined4 *)(pbVar7 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar18;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar18 = 0;
            pbVar7[3] = 0;
            pbVar7[4] = 0;
            pbVar7[5] = 0;
            pbVar7[6] = 0;
            bVar29 = (bVar1 & 1) == 0;
            pbVar7[7] = 0;
            pbVar7[8] = 0;
            pbVar7[9] = 0;
            pbVar7[10] = 0;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            if (bVar29) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            iVar6 = unaff_r7 + 0x3d;
            if (!bVar29) {
              iVar6 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar18;
            *(int *)(unaff_r7 + 0x14) = iVar6;
            puVar20 = (uint *)(pbVar7 + -0xd);
            while( true ) {
              puVar17 = puVar20;
              uVar15 = puVar17[1];
              uVar13 = puVar17[2];
              *puVar18 = *puVar17;
              puVar18[1] = uVar15;
              puVar18[2] = uVar13;
              *(byte *)puVar17 = 0;
              *(byte *)((int)puVar17 + 1) = 0;
              if (unaff_r11 == puVar17) break;
              bVar1 = (byte)puVar17[-3];
              pbVar2 = (byte *)((int)puVar17 + -0xb);
              bVar29 = (bVar1 & 1) == 0;
              if (bVar29) {
                bVar1 = bVar1 >> 1;
              }
              uVar15 = (uint)bVar1;
              if (!bVar29) {
                uVar15 = puVar17[-2];
                pbVar2 = (byte *)puVar17[-1];
              }
              uVar13 = uVar15;
              if (uVar10 <= uVar15) {
                uVar13 = uVar10;
              }
              iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar2,uVar13);
              if (iVar6 == 0) {
                if (uVar15 <= uVar10) break;
              }
              else if (-1 < iVar6) break;
              puVar20 = puVar17 + -3;
              puVar18 = puVar17;
            }
            iVar6 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            iVar8 = *(int *)(unaff_r7 + 0x10);
            *puVar17 = *(uint *)(unaff_r7 + 0x3c);
            puVar17[1] = uVar10;
            puVar17[2] = uVar15;
            *(int *)(unaff_r7 + 0x20) = iVar6;
            if (iVar6 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar8 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar6 < 0) goto LAB_0c80e89e;
        pbVar2 = pbVar7 + 0xb;
        pbVar7 = pbVar7 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar2);
    }
    iVar6 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar6 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 * -0x55555554 + 0xc80d848))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar22 = pbVar7 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar27;
  do {
    if ((int)((uint)pbVar22[-1] << 0x1f) < 0) {
      uVar15 = *(uint *)(pbVar22 + 3);
      pbVar7 = *(byte **)(pbVar22 + 7);
    }
    else {
      uVar15 = (uint)(pbVar22[-1] >> 1);
      pbVar7 = pbVar22;
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    iVar6 = FUN_0c130b48(pbVar7,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
    pbVar7 = pbVar22 + -1;
    if (iVar6 == 0) {
      if (uVar15 < uVar10) break;
    }
    else if (iVar6 < 0) break;
    pbVar22 = pbVar22 + -0xc;
  } while( true );
  puVar27 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar7 <= pbVar2) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar7 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar2;
  pbVar2 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
LAB_0c80e9aa:
  if (puVar18 < *(uint **)(unaff_r7 + 0x28)) {
    iVar6 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar6 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar6 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar10 = *(uint *)(iVar6 + 3);
          iVar8 = *(int *)(iVar6 + 7);
        }
        else {
          uVar10 = (uint)(*(byte *)(iVar6 + -1) >> 1);
          iVar8 = iVar6;
        }
        uVar13 = uVar10;
        if (uVar15 <= uVar10) {
          uVar13 = uVar15;
        }
        iVar8 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar8,uVar13);
        if (iVar8 != 0) break;
        if (uVar10 <= uVar15) goto LAB_0c80e9e2;
        iVar6 = iVar6 + -0xc;
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar8 < 0);
LAB_0c80e9e2:
    puVar17 = *(uint **)(unaff_r7 + 0x20);
    if (puVar18 < puVar17) {
      puVar25 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar10 = puVar18[1];
      uVar13 = puVar18[2];
      *puVar25 = *puVar18;
      puVar25[1] = uVar10;
      puVar25[2] = uVar13;
      uVar10 = puVar17[1];
      uVar13 = puVar17[2];
      *puVar18 = *puVar17;
      puVar18[1] = uVar10;
      puVar18[2] = uVar13;
      uVar10 = puVar25[1];
      uVar13 = puVar25[2];
      *puVar17 = *puVar25;
      puVar17[1] = uVar10;
      puVar17[2] = uVar13;
      *(uint **)(unaff_r7 + 0x20) = puVar18;
      puVar20 = puVar18;
      do {
        puVar18 = puVar20 + 3;
        bVar1 = (byte)*puVar18;
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        uVar10 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar29) {
          uVar13 = puVar20[4];
          uVar10 = puVar20[5];
        }
        uVar12 = uVar13;
        if (uVar15 <= uVar13) {
          uVar12 = uVar15;
        }
        iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar10,uVar12);
        if (iVar6 == 0) {
          if (uVar15 < uVar13) goto LAB_0c80ea80;
        }
        else if (iVar6 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar18;
        puVar20 = puVar18;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar20 = puVar18 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar20;
LAB_0c80cde8:
  if (unaff_r11 == *(uint **)(unaff_r7 + 0x20)) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puVar18[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar18[-1],puVar18[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar10 = puVar20[1];
    uVar15 = puVar20[2];
    *unaff_r11 = *puVar20;
    unaff_r11[1] = uVar10;
    unaff_r11[2] = uVar15;
    *(byte *)((int)puVar18 + -0xb) = 0;
    *(byte *)(puVar18 + -3) = 0;
  }
  puVar17 = *(uint **)(unaff_r7 + 0x14);
  uVar10 = puVar17[1];
  uVar15 = puVar17[2];
  *puVar20 = *puVar17;
  puVar20[1] = uVar10;
  puVar20[2] = uVar15;
  unaff_r11 = puVar18;
LAB_0c80c274:
  pbVar7 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar10 = unaff_r6 * ((int)pbVar7 >> 2);
  switch(uVar10) {
  case 0:
  case 1:
    goto LAB_0c80c38c;
  case 2:
    uVar10 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar29 = (int)(uVar10 << 0x1f) < 0;
    if (!bVar29) {
      pbVar7 = (byte *)((int)unaff_r11 + 1);
    }
    iVar6 = *(int *)(unaff_r7 + 0x28);
    if (bVar29) {
      uVar10 = unaff_r11[1];
      pbVar7 = (byte *)unaff_r11[2];
    }
    if (!bVar29) {
      uVar10 = uVar10 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar6 + -8);
      iVar6 = *(int *)(iVar6 + -4);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
      iVar6 = iVar6 + -0xb;
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    iVar6 = FUN_0c130b48(iVar6,pbVar7,uVar13);
    if (iVar6 == 0) {
      if (uVar10 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar6) {
      return;
    }
    goto LAB_0c80c3d8;
  case 3:
    bVar1 = (byte)*unaff_r11;
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar10 = unaff_r11[1];
      pbVar7 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar15 = unaff_r11[4];
      pbVar2 = (byte *)unaff_r11[5];
    }
    else {
      uVar15 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar2 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar6 = FUN_0c130b48(pbVar2,pbVar7,uVar13);
    if (iVar6 == 0) {
      if (uVar15 < uVar10) {
LAB_0c80c8b8:
        iVar6 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
          uVar13 = *(uint *)(iVar6 + -8);
          iVar6 = *(int *)(iVar6 + -4);
        }
        else {
          uVar13 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
          iVar6 = iVar6 + -0xb;
        }
        uVar12 = uVar13;
        if (uVar15 <= uVar13) {
          uVar12 = uVar15;
        }
        iVar6 = FUN_0c130b48(iVar6,pbVar2,uVar12);
        if (iVar6 == 0) {
          if (uVar15 <= uVar13) {
LAB_0c80c8e6:
            puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar23 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar11 = puVar27[1];
            uVar16 = puVar27[2];
            *puVar23 = *puVar27;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            puVar19 = puVar27 + 3;
            *puVar27 = *puVar19;
            puVar27[1] = puVar27[4];
            puVar27[2] = puVar27[5];
            uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar19 = *puVar23;
            puVar27[4] = uVar11;
            puVar27[5] = uVar16;
            if ((bVar1 & 1) == 0) {
              iVar6 = (int)puVar27 + 0xd;
            }
            else {
              iVar6 = puVar27[5];
            }
            iVar8 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar8 + -0xc) << 0x1f) < 0) {
              uVar15 = *(uint *)(iVar8 + -8);
              iVar8 = *(int *)(iVar8 + -4);
            }
            else {
              uVar15 = (uint)(*(byte *)(iVar8 + -0xc) >> 1);
              iVar8 = iVar8 + -0xb;
            }
            uVar13 = uVar10;
            if (uVar15 <= uVar10) {
              uVar13 = uVar15;
            }
            iVar6 = FUN_0c130b48(iVar8,iVar6,uVar13);
            if (iVar6 == 0) {
              if (uVar10 <= uVar15) {
                return;
              }
            }
            else if (-1 < iVar6) {
              return;
            }
            uVar11 = puVar27[4];
            uVar16 = puVar27[5];
            *puVar23 = *puVar19;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            iVar6 = *(int *)(unaff_r7 + 0x28);
            uVar11 = *(undefined4 *)(iVar6 + -8);
            uVar16 = *(undefined4 *)(iVar6 + -4);
            *puVar19 = *(undefined4 *)(iVar6 + -0xc);
            puVar27[4] = uVar11;
            puVar27[5] = uVar16;
            uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar6 + -0xc) = *puVar23;
            *(undefined4 *)(iVar6 + -8) = uVar11;
            *(undefined4 *)(iVar6 + -4) = uVar16;
            return;
          }
        }
        else if (-1 < iVar6) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar11 = puVar27[1];
        uVar16 = puVar27[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
        iVar6 = *(int *)(unaff_r7 + 0x28);
        uVar11 = *(undefined4 *)(iVar6 + -8);
        uVar16 = *(undefined4 *)(iVar6 + -4);
        *puVar27 = *(undefined4 *)(iVar6 + -0xc);
        puVar27[1] = uVar11;
        puVar27[2] = uVar16;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar6 + -8) = uVar11;
        *(undefined4 *)(iVar6 + -4) = uVar16;
        return;
      }
    }
    else if (iVar6 < 0) goto LAB_0c80c8b8;
    iVar6 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
      uVar10 = *(uint *)(iVar6 + -8);
      iVar6 = *(int *)(iVar6 + -4);
    }
    else {
      uVar10 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
      iVar6 = iVar6 + -0xb;
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    iVar6 = FUN_0c130b48(iVar6,pbVar2,uVar13);
    if (iVar6 == 0) {
      if (uVar15 <= uVar10) {
        return;
      }
    }
    else if (-1 < iVar6) {
      return;
    }
    pbVar7 = *(byte **)(unaff_r7 + 0x2c);
    puVar18 = (uint *)(pbVar7 + 0xc);
    uVar11 = *(undefined4 *)(pbVar7 + 0x10);
    uVar16 = *(undefined4 *)(pbVar7 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar18;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    iVar6 = *(int *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(iVar6 + -8);
    uVar16 = *(undefined4 *)(iVar6 + -4);
    *puVar18 = *(uint *)(iVar6 + -0xc);
    *(undefined4 *)(pbVar7 + 0x10) = uVar11;
    *(undefined4 *)(pbVar7 + 0x14) = uVar16;
    uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar6 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar6 + -8) = uVar11;
    *(undefined4 *)(iVar6 + -4) = uVar16;
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      uVar10 = *(uint *)(pbVar7 + 4);
      pbVar2 = *(byte **)(pbVar7 + 8);
    }
    else {
      pbVar2 = pbVar7 + 1;
      uVar10 = (uint)(*pbVar7 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    goto code_r0x0c80c4ac;
  case 5:
    puVar18 = unaff_r11 + 3;
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar10 = (uint)(bVar24 >> 1);
      pbVar7 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar10 = unaff_r11[1];
      pbVar7 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
      pbVar2 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar15 = unaff_r11[4];
      pbVar2 = (byte *)unaff_r11[5];
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar2;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar6 = FUN_0c130b48(pbVar2,pbVar7,uVar13);
    if (iVar6 != 0) {
      if (iVar6 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar6 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar13 = (uint)(bVar24 >> 1);
        iVar6 = iVar6 + 0x19;
      }
      else {
        uVar13 = *(uint *)(iVar6 + 0x1c);
        iVar6 = *(int *)(iVar6 + 0x20);
      }
      uVar12 = uVar15;
      if (uVar13 <= uVar15) {
        uVar12 = uVar13;
      }
      iVar6 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x24),uVar12);
      bVar26 = bVar24 & 1;
      if (iVar6 == 0) {
        if (uVar13 < uVar15) {
LAB_0c80c980:
          uVar15 = unaff_r11[4];
          uVar13 = unaff_r11[5];
          puVar20 = (uint *)(unaff_r7 + 0x3c);
          *puVar20 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar15;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          iVar6 = *(int *)(unaff_r7 + 0x2c);
          uVar15 = *(uint *)(iVar6 + 0x1c);
          uVar13 = *(uint *)(iVar6 + 0x20);
          *puVar18 = *(uint *)(iVar6 + 0x18);
          unaff_r11[4] = uVar15;
          unaff_r11[5] = uVar13;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar6 + 0x18) = *puVar20;
          *(undefined4 *)(iVar6 + 0x1c) = uVar11;
          *(undefined4 *)(iVar6 + 0x20) = uVar16;
          iVar6 = FUN_0c80b670(puVar18,pbVar7,uVar10);
          bVar26 = bVar1 & 1;
          if (iVar6 < 0) {
            puVar17 = *(uint **)(unaff_r7 + 0x2c);
            uVar10 = puVar17[1];
            uVar15 = puVar17[2];
            *puVar20 = *puVar17;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar10 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            *puVar17 = *puVar18;
            puVar17[1] = uVar10;
            puVar17[2] = uVar15;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar18 = *puVar20;
            unaff_r11[4] = uVar10;
            unaff_r11[5] = uVar15;
          }
        }
      }
      else if (iVar6 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar10 <= uVar15) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar6 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar6 = iVar6 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar6 + 0x1c);
      iVar6 = *(int *)(iVar6 + 0x20);
    }
    uVar12 = uVar15;
    if (uVar13 <= uVar15) {
      uVar12 = uVar13;
    }
    iVar8 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x24),uVar12);
    if (iVar8 == 0) {
      if (uVar13 < uVar15) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar20 = *(uint **)(unaff_r7 + 0x2c);
      puVar17 = (uint *)(unaff_r7 + 0x3c);
      uVar15 = puVar20[1];
      uVar12 = puVar20[2];
      *puVar17 = *puVar20;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar12;
      uVar15 = unaff_r11[4];
      uVar12 = unaff_r11[5];
      *puVar20 = *puVar18;
      puVar20[1] = uVar15;
      puVar20[2] = uVar12;
      uVar15 = *(uint *)(unaff_r7 + 0x40);
      uVar12 = *(uint *)(unaff_r7 + 0x44);
      *puVar18 = *puVar17;
      unaff_r11[4] = uVar15;
      unaff_r11[5] = uVar12;
      if ((bVar24 & 1) == 0) {
        uVar15 = (int)puVar20 + 0xd;
      }
      else {
        uVar15 = puVar20[5];
      }
      uVar12 = uVar10;
      if (uVar13 <= uVar10) {
        uVar12 = uVar13;
      }
      iVar6 = FUN_0c130b48(iVar6,uVar15,uVar12);
      bVar26 = bVar1 & 1;
      if (iVar6 == 0) {
        if (uVar13 < uVar10) {
LAB_0c80c7fa:
          uVar10 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar17 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          iVar6 = *(int *)(unaff_r7 + 0x2c);
          uVar10 = *(uint *)(iVar6 + 0x1c);
          uVar15 = *(uint *)(iVar6 + 0x20);
          *puVar18 = *(uint *)(iVar6 + 0x18);
          unaff_r11[4] = uVar10;
          unaff_r11[5] = uVar15;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar6 + 0x18) = *puVar17;
          *(undefined4 *)(iVar6 + 0x1c) = uVar11;
          *(undefined4 *)(iVar6 + 0x20) = uVar16;
          bVar26 = bVar24 & 1;
        }
      }
      else if (iVar6 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar8) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar11 = puVar27[1];
      uVar16 = puVar27[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
      *puVar27 = puVar27[6];
      puVar27[1] = puVar27[7];
      puVar27[2] = puVar27[8];
      uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar27[7] = uVar11;
      puVar27[8] = uVar16;
      bVar26 = bVar24 & 1;
    }
LAB_0c80c316:
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    if (bVar26 == 0) {
      iVar8 = iVar6 + 0x19;
      uVar10 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
    }
    else {
      uVar10 = *(uint *)(iVar6 + 0x1c);
      iVar8 = *(int *)(iVar6 + 0x20);
    }
    bVar1 = *(byte *)(iVar6 + 0x24);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
      iVar6 = iVar6 + 0x25;
    }
    else {
      uVar15 = *(uint *)(iVar6 + 0x28);
      iVar6 = *(int *)(iVar6 + 0x2c);
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    iVar6 = FUN_0c130b48(iVar6,iVar8,uVar13);
    if (iVar6 == 0) {
      if (uVar15 < uVar10) {
LAB_0c80c710:
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        puVar17 = (uint *)(iVar6 + 0x18);
        uVar11 = *(undefined4 *)(iVar6 + 0x1c);
        uVar16 = *(undefined4 *)(iVar6 + 0x20);
        *puVar20 = *puVar17;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
        *puVar17 = *(uint *)(iVar6 + 0x24);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x28);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar6 + 0x2c);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar6 + 0x24) = *puVar20;
        *(undefined4 *)(iVar6 + 0x28) = uVar11;
        *(undefined4 *)(iVar6 + 0x2c) = uVar16;
        iVar8 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar8 + 0xc) << 0x1f) < 0) {
          uVar10 = *(uint *)(iVar8 + 0x10);
          iVar8 = *(int *)(iVar8 + 0x14);
        }
        else {
          uVar10 = (uint)(*(byte *)(iVar8 + 0xc) >> 1);
          iVar8 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar3 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar3 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar13 = uVar10;
        if (uVar15 <= uVar10) {
          uVar13 = uVar15;
        }
        iVar8 = FUN_0c130b48(iVar3,iVar8,uVar13);
        bVar24 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar8 == 0) {
          if (uVar15 < uVar10) {
LAB_0c80ca2e:
            uVar10 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            *puVar20 = *puVar18;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar10 = *(uint *)(iVar6 + 0x1c);
            uVar15 = *(uint *)(iVar6 + 0x20);
            *puVar18 = *puVar17;
            unaff_r11[4] = uVar10;
            unaff_r11[5] = uVar15;
            uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar17 = *puVar20;
            *(undefined4 *)(iVar6 + 0x1c) = uVar11;
            *(undefined4 *)(iVar6 + 0x20) = uVar16;
            pbVar7 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
              uVar10 = *(uint *)(pbVar7 + 4);
              iVar6 = *(int *)(pbVar7 + 8);
            }
            else {
              uVar10 = (uint)(*pbVar7 >> 1);
              iVar6 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar6 = FUN_0c80b670(puVar18,iVar6,uVar10);
            if (iVar6 < 0) {
              puVar17 = *(uint **)(unaff_r7 + 0x2c);
              uVar10 = puVar17[1];
              uVar15 = puVar17[2];
              *puVar20 = *puVar17;
              *(uint *)(unaff_r7 + 0x40) = uVar10;
              *(uint *)(unaff_r7 + 0x44) = uVar15;
              uVar10 = unaff_r11[4];
              uVar15 = unaff_r11[5];
              *puVar17 = *puVar18;
              puVar17[1] = uVar10;
              puVar17[2] = uVar15;
              uVar10 = *(uint *)(unaff_r7 + 0x40);
              uVar15 = *(uint *)(unaff_r7 + 0x44);
              *puVar18 = *puVar20;
              unaff_r11[4] = uVar10;
              unaff_r11[5] = uVar15;
            }
          }
        }
        else if (iVar8 < 0) goto LAB_0c80ca2e;
        bVar24 = bVar24 & 1;
      }
    }
    else if (iVar6 < 0) goto LAB_0c80c710;
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    if (bVar24 == 0) {
      iVar8 = iVar6 + 0x25;
      uVar10 = (uint)(*(byte *)(iVar6 + 0x24) >> 1);
    }
    else {
      uVar10 = *(uint *)(iVar6 + 0x28);
      iVar8 = *(int *)(iVar6 + 0x2c);
    }
    iVar6 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar6 + -8);
      iVar6 = *(int *)(iVar6 + -4);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
      iVar6 = iVar6 + -0xb;
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    iVar6 = FUN_0c130b48(iVar6,iVar8,uVar13);
    if (iVar6 == 0) {
      if (uVar10 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar6) {
      return;
    }
    iVar8 = *(int *)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    puVar17 = (uint *)(iVar8 + 0x24);
    uVar11 = *(undefined4 *)(iVar8 + 0x28);
    uVar16 = *(undefined4 *)(iVar8 + 0x2c);
    *puVar20 = *puVar17;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    iVar6 = *(int *)(unaff_r7 + 0x28);
    uVar11 = *(undefined4 *)(iVar6 + -8);
    uVar16 = *(undefined4 *)(iVar6 + -4);
    *puVar17 = *(uint *)(iVar6 + -0xc);
    *(undefined4 *)(iVar8 + 0x28) = uVar11;
    *(undefined4 *)(iVar8 + 0x2c) = uVar16;
    uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar6 + -0xc) = *puVar20;
    *(undefined4 *)(iVar6 + -8) = uVar11;
    *(undefined4 *)(iVar6 + -4) = uVar16;
    if ((int)((uint)*(byte *)(iVar8 + 0x18) << 0x1f) < 0) {
      uVar10 = *(uint *)(iVar8 + 0x1c);
      iVar6 = *(int *)(iVar8 + 0x20);
    }
    else {
      uVar10 = (uint)(*(byte *)(iVar8 + 0x18) >> 1);
      iVar6 = iVar8 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar8 + 0x24) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar8 + 0x28);
      iVar3 = *(int *)(iVar8 + 0x2c);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar8 + 0x24) >> 1);
      iVar3 = iVar8 + 0x25;
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    iVar6 = FUN_0c130b48(iVar3,iVar6,uVar13);
    if (iVar6 == 0) {
      if (uVar10 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar6) {
      return;
    }
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    puVar25 = (uint *)(iVar6 + 0x18);
    uVar11 = *(undefined4 *)(iVar6 + 0x1c);
    uVar16 = *(undefined4 *)(iVar6 + 0x20);
    *puVar20 = *puVar25;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    uVar11 = *(undefined4 *)(iVar8 + 0x28);
    uVar16 = *(undefined4 *)(iVar8 + 0x2c);
    *puVar25 = *puVar17;
    *(undefined4 *)(iVar6 + 0x1c) = uVar11;
    *(undefined4 *)(iVar6 + 0x20) = uVar16;
    uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar17 = *puVar20;
    *(undefined4 *)(iVar8 + 0x28) = uVar11;
    *(undefined4 *)(iVar8 + 0x2c) = uVar16;
    if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
      uVar10 = *(uint *)(iVar6 + 0x10);
      iVar8 = *(int *)(iVar6 + 0x14);
    }
    else {
      iVar8 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar10 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
    }
    iVar8 = FUN_0c80b670(puVar25,iVar8,uVar10);
    if (-1 < iVar8) {
      return;
    }
    uVar10 = unaff_r11[4];
    uVar15 = unaff_r11[5];
    *puVar20 = *puVar18;
    *(uint *)(unaff_r7 + 0x40) = uVar10;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    uVar10 = *(uint *)(iVar6 + 0x1c);
    uVar15 = *(uint *)(iVar6 + 0x20);
    *puVar18 = *puVar25;
    unaff_r11[4] = uVar10;
    unaff_r11[5] = uVar15;
    uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar25 = *puVar20;
    *(undefined4 *)(iVar6 + 0x1c) = uVar11;
    *(undefined4 *)(iVar6 + 0x20) = uVar16;
    pbVar7 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      uVar10 = *(uint *)(pbVar7 + 4);
      pbVar2 = *(byte **)(pbVar7 + 8);
    }
    else {
      pbVar2 = pbVar7 + 1;
      uVar10 = (uint)(*pbVar7 >> 1);
    }
    goto LAB_0c80c6c4;
  default:
    if ((int)pbVar7 < 0x115) {
      *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
      puVar18 = *(uint **)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        puVar20 = *(uint **)(unaff_r7 + 0x2c);
        if (puVar18 == puVar20) {
          return;
        }
        puVar17 = puVar20 + 3;
        if (puVar18 == puVar17) {
          return;
        }
        pbVar7 = (byte *)((int)puVar20 + 1);
        puVar18 = (uint *)(unaff_r7 + 0x3c);
        do {
          if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
            uVar10 = *(uint *)(pbVar7 + 3);
            pbVar2 = *(byte **)(pbVar7 + 7);
          }
          else {
            uVar10 = (uint)(byte)((byte)puVar17[-3] >> 1);
            pbVar2 = pbVar7;
          }
          iVar6 = FUN_0c80b670(puVar17,pbVar2,uVar10);
          if (iVar6 < 0) {
            uVar11 = *(undefined4 *)(pbVar7 + 0xf);
            uVar16 = *(undefined4 *)(pbVar7 + 0x13);
            *puVar18 = *(uint *)(pbVar7 + 0xb);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            pbVar2 = (byte *)((int)puVar17 + -0x17);
            puVar20 = puVar17;
            do {
              puVar25 = puVar20;
              puVar20 = puVar25 + -3;
              *(undefined4 *)(pbVar2 + 0x17) = *(undefined4 *)(pbVar2 + 0xb);
              *(undefined4 *)(pbVar2 + 0x1b) = *(undefined4 *)(pbVar2 + 0xf);
              *(undefined4 *)(pbVar2 + 0x1f) = *(undefined4 *)(pbVar2 + 0x13);
              *(byte *)puVar20 = 0;
              pbVar2[0xc] = 0;
              if ((int)((uint)pbVar2[-1] << 0x1f) < 0) {
                uVar10 = *(uint *)(pbVar2 + 3);
                pbVar22 = *(byte **)(pbVar2 + 7);
              }
              else {
                uVar10 = (uint)(byte)((byte)puVar25[-6] >> 1);
                pbVar22 = pbVar2;
              }
              iVar6 = FUN_0c80b670(puVar18,pbVar22,uVar10);
              pbVar2 = pbVar2 + -0xc;
            } while (iVar6 < 0);
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar20 = *puVar18;
            puVar25[-2] = uVar10;
            puVar25[-1] = uVar15;
          }
          puVar17 = puVar17 + 3;
          pbVar7 = pbVar7 + 0xc;
        } while (*(uint **)(unaff_r7 + 0x28) != puVar17);
        return;
      }
      if (puVar18 == unaff_r11) {
        return;
      }
      puVar20 = unaff_r11 + 3;
      if (puVar18 == puVar20) {
        return;
      }
      pbVar7 = (byte *)((int)unaff_r11 + 1);
      puVar18 = (uint *)(unaff_r7 + 0x3c);
      goto LAB_0c80ce52;
    }
    if (unaff_r10 == 0) {
      *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
      if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
        return;
      }
      uVar15 = uVar10 - 2;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(int *)(unaff_r7 + 0x1c) = (int)uVar15 >> 1;
      *(uint *)(unaff_r7 + 0x24) = uVar10;
      puVar18 = unaff_r11 + (uVar15 & 0xfffffffe) + ((int)uVar15 >> 1);
      goto LAB_0c80cefc;
    }
    iVar6 = (uVar10 & 0xfffffffe) + ((int)uVar10 >> 1);
    *(int *)(unaff_r7 + 0x18) = iVar6 * 4;
    bVar24 = (byte)unaff_r11[iVar6];
    bVar1 = (byte)*unaff_r11;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
    unaff_r10 = unaff_r10 + -1;
    puVar18 = unaff_r11 + iVar6;
    if ((int)pbVar7 < 0x601) {
      if ((bVar24 & 1) == 0) {
        unaff_r8 = (uint)(bVar24 >> 1);
        pbVar7 = (byte *)((int)puVar18 + 1);
        if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
        uVar10 = unaff_r11[1];
        pbVar2 = (byte *)unaff_r11[2];
      }
      else {
        unaff_r8 = puVar18[1];
        pbVar7 = (byte *)puVar18[2];
        if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
        pbVar2 = (byte *)((int)unaff_r11 + 1);
        uVar10 = (uint)(byte)((byte)*unaff_r11 >> 1);
      }
      uVar15 = unaff_r8;
      if (uVar10 <= unaff_r8) {
        uVar15 = uVar10;
      }
      *(byte **)(unaff_r7 + 0x2c) = pbVar2;
      iVar6 = FUN_0c130b48(pbVar2,pbVar7,uVar15);
      if (iVar6 == 0) {
        if (uVar10 < unaff_r8) {
LAB_0c80d3c0:
          iVar6 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                               uVar10);
          unaff_r4 = (uint *)(unaff_r7 + 0x3c);
          uVar10 = puVar18[1];
          uVar15 = puVar18[2];
          *unaff_r4 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          if (-1 < iVar6) goto code_r0x0c80d3dc;
          puVar20 = *(uint **)(unaff_r7 + 0x1c);
          uVar10 = puVar20[1];
          uVar15 = puVar20[2];
          *puVar18 = *puVar20;
          puVar18[1] = uVar10;
          puVar18[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *unaff_r4;
          puVar20[1] = uVar10;
          puVar20[2] = uVar15;
          goto LAB_0c80cd06;
        }
      }
      else if (iVar6 < 0) goto LAB_0c80d3c0;
      iVar6 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar6 + -0xc);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar6 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      if (bVar29) {
        iVar6 = iVar6 + -0xb;
      }
      else {
        uVar15 = *(uint *)(iVar6 + -8);
        iVar6 = *(int *)(iVar6 + -4);
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar6 == 0) {
        if (uVar10 <= uVar15) goto LAB_0c80cd06;
      }
      else if (-1 < iVar6) goto LAB_0c80cd06;
      puVar17 = (uint *)(unaff_r7 + 0x3c);
      uVar10 = unaff_r11[1];
      uVar15 = unaff_r11[2];
      *puVar17 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar10;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      puVar20 = *(uint **)(unaff_r7 + 0x1c);
      uVar10 = puVar20[1];
      uVar15 = puVar20[2];
      *unaff_r11 = *puVar20;
      unaff_r11[1] = uVar10;
      unaff_r11[2] = uVar15;
      uVar10 = *(uint *)(unaff_r7 + 0x40);
      uVar15 = *(uint *)(unaff_r7 + 0x44);
      *puVar20 = *puVar17;
      puVar20[1] = uVar10;
      puVar20[2] = uVar15;
      if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
        uVar10 = puVar18[1];
        pbVar7 = (byte *)puVar18[2];
      }
      else {
        uVar10 = (uint)(byte)((byte)*puVar18 >> 1);
        pbVar7 = (byte *)((int)puVar18 + 1);
      }
      iVar6 = FUN_0c80b670(unaff_r11,pbVar7,uVar10);
      if (iVar6 < 0) {
        uVar10 = puVar18[1];
        uVar15 = puVar18[2];
        *puVar17 = *puVar18;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        uVar10 = unaff_r11[1];
        uVar15 = unaff_r11[2];
        *puVar18 = *unaff_r11;
        puVar18[1] = uVar10;
        puVar18[2] = uVar15;
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *unaff_r11 = *puVar17;
        unaff_r11[1] = uVar10;
        unaff_r11[2] = uVar15;
      }
      goto LAB_0c80cd06;
    }
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)unaff_r11 + 1);
      if ((bVar24 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
      uVar15 = puVar18[1];
      pbVar2 = (byte *)puVar18[2];
    }
    else {
      uVar10 = unaff_r11[1];
      pbVar7 = (byte *)unaff_r11[2];
      if ((bVar24 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
      pbVar2 = (byte *)((int)puVar18 + 1);
      uVar15 = (uint)(byte)((byte)*puVar18 >> 1);
    }
    uVar13 = uVar10;
    if (uVar15 <= uVar10) {
      uVar13 = uVar15;
    }
    *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
    iVar6 = FUN_0c130b48(pbVar2,pbVar7,uVar13);
    if (iVar6 == 0) {
      if (uVar10 <= uVar15) goto LAB_0c80cb6e;
LAB_0c80e5ee:
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar6 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar2,uVar15);
      puVar20 = (uint *)(unaff_r7 + 0x3c);
      iVar8 = *(int *)(unaff_r7 + 0x2c);
      uVar15 = unaff_r11[1];
      uVar13 = unaff_r11[2];
      *puVar20 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar6 < 0) {
        puVar17 = *(uint **)(unaff_r7 + 0x1c);
        uVar10 = puVar17[1];
        uVar15 = puVar17[2];
        *unaff_r11 = *puVar17;
        unaff_r11[1] = uVar10;
        unaff_r11[2] = uVar15;
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *puVar20;
        puVar17[1] = uVar10;
        puVar17[2] = uVar15;
      }
      else {
        uVar15 = puVar18[1];
        uVar13 = puVar18[2];
        *unaff_r11 = *puVar18;
        unaff_r11[1] = uVar15;
        unaff_r11[2] = uVar13;
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        pbVar7 = *(byte **)(unaff_r7 + 0x44);
        *puVar18 = *puVar20;
        puVar18[1] = uVar15;
        puVar18[2] = (uint)pbVar7;
        if (iVar8 == 0) {
          pbVar7 = (byte *)((int)puVar18 + 1);
        }
        iVar6 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar7,uVar10);
        if (iVar6 < 0) {
          uVar10 = puVar18[1];
          uVar15 = puVar18[2];
          *puVar20 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          puVar17 = *(uint **)(unaff_r7 + 0x1c);
          uVar10 = puVar17[1];
          uVar15 = puVar17[2];
          *puVar18 = *puVar17;
          puVar18[1] = uVar10;
          puVar18[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar20;
          puVar17[1] = uVar10;
          puVar17[2] = uVar15;
        }
      }
    }
    else {
      if (iVar6 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
      iVar6 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar6 + -0xc);
      bVar29 = (bVar1 & 1) == 0;
      if (bVar29) {
        iVar6 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar10 = (uint)bVar1;
      if (bVar29) {
        iVar6 = iVar6 + -0xb;
      }
      else {
        uVar10 = *(uint *)(iVar6 + -8);
        iVar6 = *(int *)(iVar6 + -4);
      }
      uVar13 = uVar15;
      if (uVar10 <= uVar15) {
        uVar13 = uVar10;
      }
      iVar6 = FUN_0c130b48(iVar6,pbVar2,uVar13);
      if (iVar6 == 0) {
        if (uVar10 < uVar15) {
LAB_0c80e656:
          uVar10 = puVar18[1];
          uVar15 = puVar18[2];
          puVar17 = (uint *)(unaff_r7 + 0x3c);
          *puVar17 = *puVar18;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          puVar20 = *(uint **)(unaff_r7 + 0x1c);
          uVar10 = puVar20[1];
          uVar15 = puVar20[2];
          *puVar18 = *puVar20;
          puVar18[1] = uVar10;
          puVar18[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar17;
          puVar20[1] = uVar10;
          puVar20[2] = uVar15;
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar10 = unaff_r11[1];
            pbVar7 = (byte *)unaff_r11[2];
          }
          else {
            uVar10 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar7 = (byte *)((int)unaff_r11 + 1);
          }
          iVar6 = FUN_0c80b670(puVar18,pbVar7,uVar10);
          if (iVar6 < 0) {
            uVar10 = unaff_r11[1];
            uVar15 = unaff_r11[2];
            *puVar17 = *unaff_r11;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar10 = puVar18[1];
            uVar15 = puVar18[2];
            *unaff_r11 = *puVar18;
            unaff_r11[1] = uVar10;
            unaff_r11[2] = uVar15;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar18 = *puVar17;
            puVar18[1] = uVar10;
            puVar18[2] = uVar15;
          }
        }
      }
      else if (iVar6 < 0) goto LAB_0c80e656;
    }
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    bVar1 = (byte)unaff_r11[3];
    iVar6 = *(int *)(unaff_r7 + 0x28);
    puVar17 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
    puVar25 = (uint *)(iVar6 + -0x18);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      pbVar7 = (byte *)unaff_r11[5];
      *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
    }
    uVar10 = (uint)(byte)*puVar17;
    bVar29 = -1 < (int)(uVar10 << 0x1f);
    if (bVar29) {
      pbVar2 = (byte *)((int)puVar17 + 1);
    }
    else {
      uVar10 = puVar17[1];
      pbVar2 = (byte *)puVar17[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar2;
    if (bVar29) {
      uVar10 = uVar10 >> 1;
    }
    uVar15 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar10 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar15 = uVar10;
    }
    *(uint *)(unaff_r7 + 0x10) = uVar10;
    iVar8 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar7,uVar15);
    uVar10 = *(uint *)(unaff_r7 + 0x10);
    if (iVar8 == 0) {
      if (*(uint *)(unaff_r7 + 0x2c) <= uVar10) goto LAB_0c80cbfe;
LAB_0c80e78e:
      iVar8 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
      puVar21 = unaff_r11 + 3;
      uVar10 = unaff_r11[4];
      uVar15 = unaff_r11[5];
      *puVar20 = *puVar21;
      *(uint *)(unaff_r7 + 0x40) = uVar10;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      if (iVar8 < 0) {
        uVar10 = *(uint *)(iVar6 + -0x14);
        uVar15 = *(uint *)(iVar6 + -0x10);
        *puVar21 = *puVar25;
        unaff_r11[4] = uVar10;
        unaff_r11[5] = uVar15;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        *(undefined4 *)(iVar6 + -0x14) = uVar11;
        *(undefined4 *)(iVar6 + -0x10) = uVar16;
      }
      else {
        uVar10 = puVar17[1];
        uVar15 = puVar17[2];
        *puVar21 = *puVar17;
        unaff_r11[4] = uVar10;
        unaff_r11[5] = uVar15;
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        pbVar7 = *(byte **)(unaff_r7 + 0x44);
        iVar8 = *(int *)(unaff_r7 + 0x14);
        *puVar17 = *puVar20;
        puVar17[1] = uVar10;
        puVar17[2] = (uint)pbVar7;
        if (iVar8 == 0) {
          pbVar7 = (byte *)((int)puVar17 + 1);
        }
        iVar8 = FUN_0c80b670(puVar25,pbVar7,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar8 < 0) {
          uVar10 = puVar17[1];
          uVar15 = puVar17[2];
          *puVar20 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar10 = *(uint *)(iVar6 + -0x14);
          uVar15 = *(uint *)(iVar6 + -0x10);
          *puVar17 = *puVar25;
          puVar17[1] = uVar10;
          puVar17[2] = uVar15;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar25 = *puVar20;
          *(undefined4 *)(iVar6 + -0x14) = uVar11;
          *(undefined4 *)(iVar6 + -0x10) = uVar16;
        }
      }
    }
    else {
      if (iVar8 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
      iVar8 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
      if (iVar8 < 0) {
        uVar10 = puVar17[1];
        uVar15 = puVar17[2];
        *puVar20 = *puVar17;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        uVar10 = *(uint *)(iVar6 + -0x14);
        uVar15 = *(uint *)(iVar6 + -0x10);
        *puVar17 = *puVar25;
        puVar17[1] = uVar10;
        puVar17[2] = uVar15;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        *(undefined4 *)(iVar6 + -0x14) = uVar11;
        *(undefined4 *)(iVar6 + -0x10) = uVar16;
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar10 = unaff_r11[4];
          pbVar7 = (byte *)unaff_r11[5];
        }
        else {
          uVar10 = (uint)(byte)((byte)unaff_r11[3] >> 1);
          pbVar7 = (byte *)((int)unaff_r11 + 0xd);
        }
        iVar6 = FUN_0c80b670(puVar17,pbVar7,uVar10);
        if (iVar6 < 0) {
          uVar10 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar20 = unaff_r11[3];
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar10 = puVar17[1];
          uVar15 = puVar17[2];
          unaff_r11[3] = *puVar17;
          unaff_r11[4] = uVar10;
          unaff_r11[5] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar17 = *puVar20;
          puVar17[1] = uVar10;
          puVar17[2] = uVar15;
        }
      }
    }
    bVar1 = (byte)unaff_r11[6];
    puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      pbVar7 = (byte *)unaff_r11[8];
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
    uVar10 = *(uint *)(unaff_r7 + 0x20);
    if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
      uVar10 = *(uint *)(unaff_r7 + 0x2c);
    }
    iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar7,uVar10);
    if (iVar6 == 0) {
      if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
      uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar6 = *(int *)(unaff_r7 + 0x28) + -0x24;
      *(int *)(unaff_r7 + 0x2c) = iVar6;
      iVar6 = FUN_0c80b670(iVar6,*(undefined4 *)(unaff_r7 + 0x18),uVar11);
      puVar28 = unaff_r11 + 6;
      puVar21 = *(uint **)(unaff_r7 + 0x2c);
      uVar10 = unaff_r11[7];
      uVar15 = unaff_r11[8];
      *puVar20 = *puVar28;
      *(uint *)(unaff_r7 + 0x40) = uVar10;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      if (iVar6 < 0) {
        uVar10 = puVar21[1];
        uVar15 = puVar21[2];
        *puVar28 = *puVar21;
        unaff_r11[7] = uVar10;
        unaff_r11[8] = uVar15;
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar21 = *puVar20;
        puVar21[1] = uVar10;
        puVar21[2] = uVar15;
      }
      else {
        uVar10 = puVar25[1];
        uVar15 = puVar25[2];
        *puVar28 = *puVar25;
        unaff_r11[7] = uVar10;
        unaff_r11[8] = uVar15;
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        pbVar7 = *(byte **)(unaff_r7 + 0x44);
        *puVar25 = *puVar20;
        puVar25[1] = uVar10;
        puVar25[2] = (uint)pbVar7;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          pbVar7 = (byte *)((int)puVar25 + 1);
        }
        *(uint **)(unaff_r7 + 0x2c) = puVar21;
        iVar6 = FUN_0c80b670(puVar21,pbVar7,*(undefined4 *)(unaff_r7 + 0x20));
        puVar21 = *(uint **)(unaff_r7 + 0x2c);
        if (iVar6 < 0) {
          uVar10 = puVar25[1];
          uVar15 = puVar25[2];
          *puVar20 = *puVar25;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar10 = puVar21[1];
          uVar15 = puVar21[2];
          *puVar25 = *puVar21;
          puVar25[1] = uVar10;
          puVar25[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar21 = *puVar20;
          puVar21[1] = uVar10;
          puVar21[2] = uVar15;
        }
      }
    }
    else {
      if (iVar6 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
      iVar6 = *(int *)(unaff_r7 + 0x28);
      uVar10 = (uint)*(byte *)(iVar6 + -0x24);
      bVar29 = -1 < (int)(uVar10 << 0x1f);
      if (bVar29) {
        iVar6 = *(int *)(unaff_r7 + 0x28) + -0x23;
      }
      else {
        uVar10 = *(uint *)(iVar6 + -0x20);
        iVar6 = *(int *)(iVar6 + -0x1c);
      }
      if (bVar29) {
        uVar10 = uVar10 >> 1;
      }
      uVar15 = *(uint *)(unaff_r7 + 0x2c);
      if (uVar10 <= *(uint *)(unaff_r7 + 0x2c)) {
        uVar15 = uVar10;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar10;
      iVar6 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x18),uVar15);
      if (iVar6 == 0) {
        if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
          uVar10 = puVar25[1];
          uVar15 = puVar25[2];
          *puVar20 = *puVar25;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          iVar6 = *(int *)(unaff_r7 + 0x28);
          uVar10 = *(uint *)(iVar6 + -0x20);
          uVar15 = *(uint *)(iVar6 + -0x1c);
          *puVar25 = *(uint *)(iVar6 + -0x24);
          puVar25[1] = uVar10;
          puVar25[2] = uVar15;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar6 + -0x24) = *puVar20;
          *(undefined4 *)(iVar6 + -0x20) = uVar11;
          *(undefined4 *)(iVar6 + -0x1c) = uVar16;
          if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
            uVar10 = unaff_r11[7];
            pbVar7 = (byte *)unaff_r11[8];
          }
          else {
            uVar10 = (uint)(byte)((byte)unaff_r11[6] >> 1);
            pbVar7 = (byte *)((int)unaff_r11 + 0x19);
          }
          iVar6 = FUN_0c80b670(puVar25,pbVar7,uVar10);
          if (iVar6 < 0) {
            uVar10 = unaff_r11[7];
            uVar15 = unaff_r11[8];
            *puVar20 = unaff_r11[6];
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar10 = puVar25[1];
            uVar15 = puVar25[2];
            unaff_r11[6] = *puVar25;
            unaff_r11[7] = uVar10;
            unaff_r11[8] = uVar15;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar20;
            puVar25[1] = uVar10;
            puVar25[2] = uVar15;
          }
        }
      }
      else if (iVar6 < 0) goto LAB_0c80eb42;
    }
    bVar1 = (byte)*puVar17;
    *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar7 = (byte *)((int)puVar17 + 1);
    }
    else {
      pbVar7 = (byte *)puVar17[2];
      *(uint *)(unaff_r7 + 0x2c) = puVar17[1];
    }
    uVar10 = (uint)(byte)*puVar18;
    bVar29 = -1 < (int)(uVar10 << 0x1f);
    if (bVar29) {
      pbVar2 = (byte *)((int)puVar18 + 1);
    }
    else {
      uVar10 = puVar18[1];
      pbVar2 = (byte *)puVar18[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar2;
    if (bVar29) {
      uVar10 = uVar10 >> 1;
    }
    uVar15 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar10 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar15 = uVar10;
    }
    *(uint *)(unaff_r7 + 0x14) = uVar10;
    iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar7,uVar15);
    uVar10 = *(uint *)(unaff_r7 + 0x14);
    if (iVar6 == 0) {
      if (uVar10 < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80ebe0:
        iVar6 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
        uVar10 = puVar17[1];
        uVar15 = puVar17[2];
        *puVar20 = *puVar17;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        if (iVar6 < 0) {
          uVar10 = puVar25[1];
          uVar15 = puVar25[2];
          *puVar17 = *puVar25;
          puVar17[1] = uVar10;
          puVar17[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar25 = *puVar20;
          puVar25[1] = uVar10;
          puVar25[2] = uVar15;
        }
        else {
          uVar10 = puVar18[1];
          uVar15 = puVar18[2];
          iVar6 = *(int *)(unaff_r7 + 0x18);
          *puVar17 = *puVar18;
          puVar17[1] = uVar10;
          puVar17[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          pbVar7 = *(byte **)(unaff_r7 + 0x44);
          *puVar18 = *puVar20;
          puVar18[1] = uVar10;
          puVar18[2] = (uint)pbVar7;
          if (iVar6 == 0) {
            pbVar7 = (byte *)((int)puVar18 + 1);
          }
          iVar6 = FUN_0c80b670(puVar25,pbVar7,*(undefined4 *)(unaff_r7 + 0x2c));
          if (iVar6 < 0) {
            uVar10 = puVar18[1];
            uVar15 = puVar18[2];
            *puVar20 = *puVar18;
            *(uint *)(unaff_r7 + 0x40) = uVar10;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar10 = puVar25[1];
            uVar15 = puVar25[2];
            *puVar18 = *puVar25;
            puVar18[1] = uVar10;
            puVar18[2] = uVar15;
            uVar10 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar20;
            puVar25[1] = uVar10;
            puVar25[2] = uVar15;
          }
        }
        goto LAB_0c80ccee;
      }
    }
    else if (iVar6 < 0) goto LAB_0c80ebe0;
    iVar6 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar10);
    if (iVar6 < 0) {
      uVar10 = puVar18[1];
      uVar15 = puVar18[2];
      *puVar20 = *puVar18;
      *(uint *)(unaff_r7 + 0x40) = uVar10;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      uVar10 = puVar25[1];
      uVar15 = puVar25[2];
      *puVar18 = *puVar25;
      puVar18[1] = uVar10;
      puVar18[2] = uVar15;
      uVar10 = *(uint *)(unaff_r7 + 0x40);
      uVar15 = *(uint *)(unaff_r7 + 0x44);
      *puVar25 = *puVar20;
      puVar25[1] = uVar10;
      puVar25[2] = uVar15;
      if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        uVar10 = puVar17[1];
        pbVar7 = (byte *)puVar17[2];
      }
      else {
        uVar10 = (uint)(byte)((byte)*puVar17 >> 1);
        pbVar7 = (byte *)((int)puVar17 + 1);
      }
      iVar6 = FUN_0c80b670(puVar18,pbVar7,uVar10);
      if (iVar6 < 0) {
        uVar10 = puVar17[1];
        uVar15 = puVar17[2];
        *puVar20 = *puVar17;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        uVar10 = puVar18[1];
        uVar15 = puVar18[2];
        *puVar17 = *puVar18;
        puVar17[1] = uVar10;
        puVar17[2] = uVar15;
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar18 = *puVar20;
        puVar18[1] = uVar10;
        puVar18[2] = uVar15;
      }
    }
LAB_0c80ccee:
    uVar10 = unaff_r11[1];
    uVar15 = unaff_r11[2];
    *puVar20 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar10;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    uVar10 = puVar18[1];
    uVar15 = puVar18[2];
    *unaff_r11 = *puVar18;
    unaff_r11[1] = uVar10;
    unaff_r11[2] = uVar15;
    uVar10 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = *(uint *)(unaff_r7 + 0x44);
    *puVar18 = *puVar20;
    puVar18[1] = uVar10;
    puVar18[2] = uVar15;
    goto LAB_0c80cd06;
  }
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar25;
  pbVar7 = (byte *)((int)puVar17 + -0xb);
  do {
    while( true ) {
      puVar17 = (uint *)(pbVar7 + -1);
      if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
        uVar10 = *(uint *)(pbVar7 + 3);
        pbVar2 = *(byte **)(pbVar7 + 7);
      }
      else {
        uVar10 = (uint)(pbVar7[-1] >> 1);
        pbVar2 = pbVar7;
      }
      uVar13 = uVar10;
      if (uVar15 <= uVar10) {
        uVar13 = uVar15;
      }
      iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar2,uVar13);
      if (iVar6 != 0) break;
      if (uVar10 <= uVar15) goto LAB_0c80eaba;
      pbVar7 = pbVar7 + -0xc;
    }
    pbVar7 = pbVar7 + -0xc;
  } while (iVar6 < 0);
LAB_0c80eaba:
  puVar25 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar17 <= puVar18) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80ce52:
  if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
    uVar10 = *(uint *)(pbVar7 + 3);
    pbVar2 = *(byte **)(pbVar7 + 7);
  }
  else {
    uVar10 = (uint)(byte)((byte)puVar20[-3] >> 1);
    pbVar2 = pbVar7;
  }
  iVar6 = FUN_0c80b670(puVar20,pbVar2,uVar10);
  if (iVar6 < 0) {
    uVar11 = *(undefined4 *)(pbVar7 + 0xf);
    uVar16 = *(undefined4 *)(pbVar7 + 0x13);
    *puVar18 = *(uint *)(pbVar7 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    *puVar20 = 0;
    puVar20[1] = 0;
    puVar20[2] = 0;
    pbVar2 = (byte *)((int)puVar20 + -0x17);
    puVar17 = puVar20;
    while( true ) {
      puVar21 = puVar17 + -3;
      *(undefined4 *)(pbVar2 + 0x17) = *(undefined4 *)(pbVar2 + 0xb);
      *(undefined4 *)(pbVar2 + 0x1b) = *(undefined4 *)(pbVar2 + 0xf);
      *(undefined4 *)(pbVar2 + 0x1f) = *(undefined4 *)(pbVar2 + 0x13);
      puVar25 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar21 = 0;
      pbVar2[0xc] = 0;
      if (puVar25 == puVar21) break;
      if ((int)((uint)pbVar2[-1] << 0x1f) < 0) {
        iVar6 = FUN_0c80b670(puVar18,*(undefined4 *)(pbVar2 + 7),*(undefined4 *)(pbVar2 + 3));
      }
      else {
        iVar6 = FUN_0c80b670(puVar18,pbVar2,(byte)puVar17[-6] >> 1);
      }
      if (-1 < iVar6) break;
      pbVar2 = pbVar2 + -0xc;
      puVar17 = puVar21;
    }
    uVar10 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = *(uint *)(unaff_r7 + 0x44);
    *puVar21 = *puVar18;
    puVar17[-2] = uVar10;
    puVar17[-1] = uVar15;
  }
  puVar20 = puVar20 + 3;
  pbVar7 = pbVar7 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar20) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar6 = (int)puVar18 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar6 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar6 * -0x55555555)) {
      iVar8 = iVar6 * 0x55555556 + 1;
      puVar20 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar8 * 0xc);
      iVar6 = iVar6 * 0x55555556 + 2;
      if (iVar6 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar20[3] << 0x1f) < 0) {
          uVar10 = puVar20[4];
          pbVar7 = (byte *)puVar20[5];
        }
        else {
          pbVar7 = (byte *)((int)puVar20 + 0xd);
          uVar10 = (uint)(byte)((byte)puVar20[3] >> 1);
        }
        iVar3 = FUN_0c80b670(puVar20,pbVar7,uVar10);
        if (iVar3 < 0) {
          puVar20 = puVar20 + 3;
          iVar8 = iVar6;
        }
      }
      if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
        uVar10 = puVar18[1];
        pbVar7 = (byte *)puVar18[2];
      }
      else {
        uVar10 = (uint)(byte)((byte)*puVar18 >> 1);
        pbVar7 = (byte *)((int)puVar18 + 1);
      }
      iVar6 = FUN_0c80b670(puVar20,pbVar7,uVar10);
      if (-1 < iVar6) {
        uVar10 = puVar18[1];
        uVar13 = puVar18[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar18;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        uVar10 = *(uint *)(unaff_r7 + 0x14);
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        iVar6 = *(int *)(unaff_r7 + 0x44);
        *puVar18 = uVar10;
        puVar18[1] = uVar10;
        puVar18[2] = uVar10;
        *(uint **)(unaff_r7 + 0x20) = puVar18;
        bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar10 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar29) {
          uVar10 = uVar13;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar10;
        iVar3 = unaff_r7 + 0x3d;
        if (bVar29) {
          iVar3 = iVar6;
        }
        *(int *)(unaff_r7 + 0xc) = iVar3;
LAB_0c80cfa2:
        do {
          puVar17 = puVar20;
          uVar11 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar10 = puVar17[1];
          uVar13 = puVar17[2];
          *puVar18 = *puVar17;
          puVar18[1] = uVar10;
          puVar18[2] = uVar13;
          *(short *)puVar17 = (short)uVar11;
          if (*(int *)(unaff_r7 + 0x1c) < iVar8) break;
          iVar6 = iVar8 * 2 + 1;
          iVar8 = iVar8 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar6 * 0xc);
          puVar20 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar6 * 0xc);
          if (iVar8 < *(int *)(unaff_r7 + 0x24)) {
            bVar24 = (byte)puVar20[3];
            *(uint *)(unaff_r7 + 0x10) = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              uVar10 = (uint)(bVar24 >> 1);
              pbVar7 = (byte *)((int)puVar20 + 0xd);
            }
            else {
              uVar10 = puVar20[4];
              pbVar7 = (byte *)puVar20[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar2 = (byte *)((int)puVar20 + 1);
              uVar13 = (uint)(byte)((byte)*puVar20 >> 1);
            }
            else {
              uVar13 = puVar20[1];
              pbVar2 = (byte *)puVar20[2];
            }
            uVar12 = uVar10;
            if (uVar13 <= uVar10) {
              uVar12 = uVar13;
            }
            *(uint *)(unaff_r7 + 8) = uVar13;
            iVar3 = FUN_0c130b48(pbVar2,pbVar7,uVar12);
            if (iVar3 == 0) {
              if (uVar10 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar3) goto LAB_0c80d016;
            puVar20 = puVar20 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar10 = puVar20[1];
            pbVar7 = (byte *)puVar20[2];
          }
          else {
LAB_0c80d016:
            iVar8 = iVar6;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar7 = (byte *)((int)puVar20 + 1);
            uVar10 = (uint)(byte)((byte)*puVar20 >> 1);
          }
          uVar13 = *(uint *)(unaff_r7 + 0x18);
          if (uVar10 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar13 = uVar10;
          }
          iVar6 = FUN_0c130b48(pbVar7,*(undefined4 *)(unaff_r7 + 0xc),uVar13);
          puVar18 = puVar17;
          if (iVar6 != 0) {
            if (iVar6 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar10);
        uVar10 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *(uint *)(unaff_r7 + 0x3c);
        puVar17[1] = uVar10;
        puVar17[2] = uVar13;
        puVar18 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar29 = puVar18 != *(uint **)(unaff_r7 + 0x2c);
    puVar18 = puVar18 + -3;
  } while (bVar29);
  pbVar2 = *(byte **)(unaff_r7 + 0x28);
  pbVar7 = *(byte **)(unaff_r7 + 0x2c);
  puVar27 = (undefined4 *)(unaff_r7 + 0x30);
  iVar6 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar8 = 0;
    uVar11 = *(undefined4 *)pbVar7;
    uVar16 = *(undefined4 *)(pbVar7 + 4);
    uVar14 = *(undefined4 *)(pbVar7 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar27;
    *(byte **)(unaff_r7 + 0x28) = pbVar2;
    *puVar27 = uVar11;
    puVar27[1] = uVar16;
    puVar27[2] = uVar14;
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar7[4] = 0;
    pbVar7[5] = 0;
    pbVar7[6] = 0;
    pbVar7[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar15 >> 1;
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    pbVar7[10] = 0;
    pbVar7[0xb] = 0;
    pbVar2 = pbVar7;
    do {
      iVar3 = iVar8 * 2 + 2;
      pbVar22 = pbVar2 + (iVar8 + 1) * 0xc;
      iVar8 = iVar8 * 2 + 1;
      if (iVar3 < iVar6) {
        bVar1 = *pbVar22;
        if ((int)((uint)pbVar22[0xc] << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar22 + 0x10);
          pbVar9 = *(byte **)(pbVar22 + 0x14);
        }
        else {
          uVar10 = (uint)(pbVar22[0xc] >> 1);
          pbVar9 = pbVar22 + 0xd;
        }
        bVar29 = (bVar1 & 1) == 0;
        if (bVar29) {
          bVar1 = bVar1 >> 1;
        }
        uVar15 = (uint)bVar1;
        if (bVar29) {
          pbVar4 = pbVar22 + 1;
        }
        else {
          uVar15 = *(uint *)(pbVar22 + 4);
          pbVar4 = *(byte **)(pbVar22 + 8);
        }
        uVar13 = uVar10;
        if (uVar15 <= uVar10) {
          uVar13 = uVar15;
        }
        *(int *)(unaff_r7 + 0x20) = iVar3;
        iVar3 = FUN_0c130b48(pbVar4,pbVar9,uVar13);
        if (iVar3 == 0) {
          if (uVar15 < uVar10) {
LAB_0c80d2ca:
            pbVar22 = pbVar22 + 0xc;
            iVar8 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar3 < 0) goto LAB_0c80d2ca;
      }
      uVar11 = *(undefined4 *)(pbVar22 + 4);
      uVar16 = *(undefined4 *)(pbVar22 + 8);
      *(undefined4 *)pbVar2 = *(undefined4 *)pbVar22;
      *(undefined4 *)(pbVar2 + 4) = uVar11;
      *(undefined4 *)(pbVar2 + 8) = uVar16;
      pbVar22[0] = 0;
      pbVar22[1] = 0;
      pbVar2 = pbVar22;
    } while (iVar8 <= *(int *)(unaff_r7 + 0x2c));
    iVar8 = *(int *)(unaff_r7 + 0x28);
    pbVar2 = (byte *)(iVar8 + -0xc);
    puVar27 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar22 == pbVar2) {
      uVar11 = puVar27[1];
      uVar16 = puVar27[2];
      *(undefined4 *)pbVar2 = *puVar27;
      *(undefined4 *)(iVar8 + -8) = uVar11;
      *(undefined4 *)(iVar8 + -4) = uVar16;
    }
    else {
      uVar11 = *(undefined4 *)(iVar8 + -8);
      uVar16 = *(undefined4 *)(iVar8 + -4);
      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar2;
      *(undefined4 *)(pbVar22 + 4) = uVar11;
      *(undefined4 *)(pbVar22 + 8) = uVar16;
      uVar11 = puVar27[1];
      uVar16 = puVar27[2];
      *(undefined4 *)pbVar2 = *puVar27;
      *(undefined4 *)(iVar8 + -8) = uVar11;
      *(undefined4 *)(iVar8 + -4) = uVar16;
      if (0xc < (int)(pbVar22 + (0xc - (int)pbVar7))) {
        uVar10 = ((int)(pbVar22 + (0xc - (int)pbVar7)) >> 2) * -0x55555555 - 2;
        iVar8 = (int)uVar10 >> 1;
        if ((int)((uint)*pbVar22 << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar22 + 4);
          pbVar9 = *(byte **)(pbVar22 + 8);
        }
        else {
          uVar15 = (uint)(*pbVar22 >> 1);
          pbVar9 = pbVar22 + 1;
        }
        iVar3 = FUN_0c80b670(pbVar7 + ((uVar10 & 0xfffffffe) + iVar8) * 4,pbVar9,uVar15);
        if (iVar3 < 0) {
          uVar11 = *(undefined4 *)(pbVar22 + 4);
          uVar16 = *(undefined4 *)(pbVar22 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar22;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
          uVar13 = *(uint *)(unaff_r7 + 0x40);
          iVar3 = *(int *)(unaff_r7 + 0x44);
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
          bVar29 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar29) {
            uVar15 = uVar13;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar15;
          iVar5 = unaff_r7 + 0x3d;
          if (bVar29) {
            iVar5 = iVar3;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          pbVar9 = pbVar7 + ((uVar10 & 0xfffffffe) + iVar8) * 4;
          do {
            pbVar4 = pbVar9;
            uVar11 = *(undefined4 *)(pbVar4 + 4);
            uVar16 = *(undefined4 *)(pbVar4 + 8);
            *(undefined4 *)pbVar22 = *(undefined4 *)pbVar4;
            *(undefined4 *)(pbVar22 + 4) = uVar11;
            *(undefined4 *)(pbVar22 + 8) = uVar16;
            iVar3 = iVar8 + -1;
            pbVar4[0] = 0;
            pbVar4[1] = 0;
            if (iVar8 == 0) break;
            iVar5 = FUN_0c80b670(pbVar7 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4,
                                 *(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28));
            iVar8 = iVar3 / 2;
            pbVar9 = pbVar7 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4;
            pbVar22 = pbVar4;
          } while (iVar5 < 0);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar4 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar4 + 4) = uVar11;
          *(undefined4 *)(pbVar4 + 8) = uVar16;
        }
      }
    }
    if (iVar6 + -1 == 1) {
      return;
    }
    uVar15 = iVar6 - 3;
    iVar6 = iVar6 + -1;
  } while( true );
code_r0x0c80d3dc:
  uVar10 = unaff_r11[1];
  uVar15 = unaff_r11[2];
  *puVar18 = *unaff_r11;
  puVar18[1] = uVar10;
  puVar18[2] = uVar15;
  uVar10 = *(uint *)(unaff_r7 + 0x40);
  param_3 = *(byte **)(unaff_r7 + 0x44);
  *unaff_r11 = *unaff_r4;
  unaff_r11[1] = uVar10;
  unaff_r11[2] = (uint)param_3;
  if ((bVar24 & 1) == 0) {
    param_3 = (byte *)((int)unaff_r11 + 1);
  }
  goto LAB_0c80d3f6;
code_r0x0c80c4ac:
  puVar18 = unaff_r11 + 3;
  bVar24 = (byte)*unaff_r11;
  bVar1 = (byte)unaff_r11[3];
  if ((bVar24 & 1) == 0) {
    uVar10 = (uint)(bVar24 >> 1);
    pbVar7 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar10 = unaff_r11[1];
    pbVar7 = (byte *)unaff_r11[2];
  }
  if ((bVar1 & 1) == 0) {
    uVar15 = (uint)(bVar1 >> 1);
    pbVar2 = (byte *)((int)unaff_r11 + 0xd);
  }
  else {
    uVar15 = unaff_r11[4];
    pbVar2 = (byte *)unaff_r11[5];
  }
  uVar13 = uVar10;
  if (uVar15 <= uVar10) {
    uVar13 = uVar15;
  }
  *(byte **)(unaff_r7 + 0x24) = pbVar2;
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  iVar6 = FUN_0c130b48(pbVar2,pbVar7,uVar13);
  if (iVar6 != 0) {
    if (iVar6 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    bVar24 = *(byte *)(iVar6 + 0x18);
    if ((bVar24 & 1) == 0) {
      uVar13 = (uint)(bVar24 >> 1);
      iVar6 = iVar6 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar6 + 0x1c);
      iVar6 = *(int *)(iVar6 + 0x20);
    }
    uVar12 = uVar15;
    if (uVar13 <= uVar15) {
      uVar12 = uVar13;
    }
    iVar6 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x24),uVar12);
    bVar26 = bVar24 & 1;
    if (iVar6 == 0) {
      if (uVar13 < uVar15) {
LAB_0c80c9d4:
        uVar15 = unaff_r11[4];
        uVar13 = unaff_r11[5];
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        *puVar20 = *puVar18;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        uVar15 = *(uint *)(iVar6 + 0x1c);
        uVar13 = *(uint *)(iVar6 + 0x20);
        *puVar18 = *(uint *)(iVar6 + 0x18);
        unaff_r11[4] = uVar15;
        unaff_r11[5] = uVar13;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar6 + 0x18) = *puVar20;
        *(undefined4 *)(iVar6 + 0x1c) = uVar11;
        *(undefined4 *)(iVar6 + 0x20) = uVar16;
        iVar6 = FUN_0c80b670(puVar18,pbVar7,uVar10);
        bVar26 = bVar1 & 1;
        if (iVar6 < 0) {
          puVar17 = *(uint **)(unaff_r7 + 0x2c);
          uVar10 = puVar17[1];
          uVar15 = puVar17[2];
          *puVar20 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar10;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar10 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar17 = *puVar18;
          puVar17[1] = uVar10;
          puVar17[2] = uVar15;
          uVar10 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar18 = *puVar20;
          unaff_r11[4] = uVar10;
          unaff_r11[5] = uVar15;
        }
      }
    }
    else if (iVar6 < 0) goto LAB_0c80c9d4;
    goto LAB_0c80c52c;
  }
  if (uVar10 <= uVar15) goto LAB_0c80c4fa;
LAB_0c80c81e:
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar6 + 0x18);
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    iVar6 = iVar6 + 0x19;
  }
  else {
    uVar13 = *(uint *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar6 + 0x20);
  }
  uVar12 = uVar15;
  if (uVar13 <= uVar15) {
    uVar12 = uVar13;
  }
  iVar8 = FUN_0c130b48(iVar6,*(undefined4 *)(unaff_r7 + 0x24),uVar12);
  if (iVar8 == 0) {
    if (uVar13 < uVar15) goto LAB_0c80ca96;
LAB_0c80c852:
    puVar20 = *(uint **)(unaff_r7 + 0x2c);
    puVar17 = (uint *)(unaff_r7 + 0x3c);
    uVar15 = puVar20[1];
    uVar12 = puVar20[2];
    *puVar17 = *puVar20;
    *(uint *)(unaff_r7 + 0x40) = uVar15;
    *(uint *)(unaff_r7 + 0x44) = uVar12;
    uVar15 = unaff_r11[4];
    uVar12 = unaff_r11[5];
    *puVar20 = *puVar18;
    puVar20[1] = uVar15;
    puVar20[2] = uVar12;
    uVar15 = *(uint *)(unaff_r7 + 0x40);
    uVar12 = *(uint *)(unaff_r7 + 0x44);
    *puVar18 = *puVar17;
    unaff_r11[4] = uVar15;
    unaff_r11[5] = uVar12;
    if ((bVar24 & 1) == 0) {
      uVar15 = (int)puVar20 + 0xd;
    }
    else {
      uVar15 = puVar20[5];
    }
    uVar12 = uVar10;
    if (uVar13 <= uVar10) {
      uVar12 = uVar13;
    }
    iVar6 = FUN_0c130b48(iVar6,uVar15,uVar12);
    bVar26 = bVar1 & 1;
    if (iVar6 == 0) {
      if (uVar13 < uVar10) {
LAB_0c80c894:
        uVar10 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *puVar17 = *puVar18;
        *(uint *)(unaff_r7 + 0x40) = uVar10;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        uVar10 = *(uint *)(iVar6 + 0x1c);
        uVar15 = *(uint *)(iVar6 + 0x20);
        *puVar18 = *(uint *)(iVar6 + 0x18);
        unaff_r11[4] = uVar10;
        unaff_r11[5] = uVar15;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar6 + 0x18) = *puVar17;
        *(undefined4 *)(iVar6 + 0x1c) = uVar11;
        *(undefined4 *)(iVar6 + 0x20) = uVar16;
        bVar26 = bVar24 & 1;
      }
    }
    else if (iVar6 < 0) goto LAB_0c80c894;
  }
  else {
    if (-1 < iVar8) goto LAB_0c80c852;
LAB_0c80ca96:
    puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar11 = puVar27[1];
    uVar16 = puVar27[2];
    *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    *puVar27 = puVar27[6];
    puVar27[1] = puVar27[7];
    puVar27[2] = puVar27[8];
    uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar27[7] = uVar11;
    puVar27[8] = uVar16;
    bVar26 = bVar24 & 1;
  }
LAB_0c80c52c:
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  if (bVar26 == 0) {
    iVar8 = iVar6 + 0x19;
    uVar10 = (uint)(*(byte *)(iVar6 + 0x18) >> 1);
  }
  else {
    uVar10 = *(uint *)(iVar6 + 0x1c);
    iVar8 = *(int *)(iVar6 + 0x20);
  }
  iVar6 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar6 + -0xc) << 0x1f) < 0) {
    uVar15 = *(uint *)(iVar6 + -8);
    iVar6 = *(int *)(iVar6 + -4);
  }
  else {
    uVar15 = (uint)(*(byte *)(iVar6 + -0xc) >> 1);
    iVar6 = iVar6 + -0xb;
  }
  uVar13 = uVar10;
  if (uVar15 <= uVar10) {
    uVar13 = uVar15;
  }
  iVar6 = FUN_0c130b48(iVar6,iVar8,uVar13);
  if (iVar6 == 0) {
    if (uVar10 <= uVar15) {
      return;
    }
  }
  else if (-1 < iVar6) {
    return;
  }
  iVar8 = *(int *)(unaff_r7 + 0x2c);
  puVar20 = (uint *)(unaff_r7 + 0x3c);
  puVar17 = (uint *)(iVar8 + 0x18);
  uVar11 = *(undefined4 *)(iVar8 + 0x1c);
  uVar16 = *(undefined4 *)(iVar8 + 0x20);
  *puVar20 = *puVar17;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
  iVar6 = *(int *)(unaff_r7 + 0x28);
  uVar11 = *(undefined4 *)(iVar6 + -8);
  uVar16 = *(undefined4 *)(iVar6 + -4);
  *puVar17 = *(uint *)(iVar6 + -0xc);
  *(undefined4 *)(iVar8 + 0x1c) = uVar11;
  *(undefined4 *)(iVar8 + 0x20) = uVar16;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(iVar6 + -0xc) = *puVar20;
  *(undefined4 *)(iVar6 + -8) = uVar11;
  *(undefined4 *)(iVar6 + -4) = uVar16;
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar6 + 0x18);
  if ((int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar6 + 0x10);
    iVar3 = *(int *)(iVar6 + 0x14);
  }
  else {
    uVar10 = (uint)(*(byte *)(iVar6 + 0xc) >> 1);
    iVar3 = iVar6 + 0xd;
  }
  bVar29 = (bVar1 & 1) == 0;
  if (bVar29) {
    bVar1 = bVar1 >> 1;
  }
  uVar15 = (uint)bVar1;
  if (bVar29) {
    iVar6 = iVar6 + 0x19;
  }
  else {
    uVar15 = *(uint *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar6 + 0x20);
  }
  uVar13 = uVar10;
  if (uVar15 <= uVar10) {
    uVar13 = uVar15;
  }
  iVar6 = FUN_0c130b48(iVar6,iVar3,uVar13);
  if (iVar6 == 0) {
    if (uVar10 <= uVar15) {
      return;
    }
  }
  else if (-1 < iVar6) {
    return;
  }
  uVar10 = unaff_r11[4];
  uVar15 = unaff_r11[5];
  *puVar20 = *puVar18;
  *(uint *)(unaff_r7 + 0x40) = uVar10;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  uVar10 = *(uint *)(iVar8 + 0x1c);
  uVar15 = *(uint *)(iVar8 + 0x20);
  *puVar18 = *puVar17;
  unaff_r11[4] = uVar10;
  unaff_r11[5] = uVar15;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar17 = *puVar20;
  *(undefined4 *)(iVar8 + 0x1c) = uVar11;
  *(undefined4 *)(iVar8 + 0x20) = uVar16;
  pbVar7 = *(byte **)(unaff_r7 + 0x2c);
  if ((int)((uint)*pbVar7 << 0x1f) < 0) {
    uVar10 = *(uint *)(pbVar7 + 4);
    pbVar2 = *(byte **)(pbVar7 + 8);
  }
  else {
    pbVar2 = pbVar7 + 1;
    uVar10 = (uint)(*pbVar7 >> 1);
  }
LAB_0c80c6c4:
  iVar6 = FUN_0c80b670(puVar18,pbVar2,uVar10);
  if (-1 < iVar6) {
    return;
  }
  puVar20 = *(uint **)(unaff_r7 + 0x2c);
  uVar10 = puVar20[1];
  uVar15 = puVar20[2];
  *(uint *)(unaff_r7 + 0x3c) = *puVar20;
  *(uint *)(unaff_r7 + 0x40) = uVar10;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  uVar10 = puVar18[1];
  uVar15 = puVar18[2];
  *puVar20 = *puVar18;
  puVar20[1] = uVar10;
  puVar20[2] = uVar15;
  uVar10 = *(uint *)(unaff_r7 + 0x40);
  uVar15 = *(uint *)(unaff_r7 + 0x44);
  *puVar18 = *(uint *)(unaff_r7 + 0x3c);
  puVar18[1] = uVar10;
  puVar18[2] = uVar15;
  return;
}


