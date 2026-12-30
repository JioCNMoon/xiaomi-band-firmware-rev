// FUN_0c80d11c @ 0xc80d11c  (thumb)

void FUN_0c80d11c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  byte *pbVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  uint *unaff_r5;
  int unaff_r6;
  uint *puVar23;
  int unaff_r7;
  uint uVar24;
  uint unaff_r8;
  byte bVar25;
  uint unaff_r9;
  int unaff_r10;
  byte bVar26;
  uint *unaff_r11;
  undefined4 *puVar27;
  bool bVar28;
  byte in_ZR;
  
joined_r0x0c80d11c:
  if (in_ZR == 0) {
    uVar19 = unaff_r11[1];
    pbVar15 = (byte *)unaff_r11[2];
  }
  else {
    pbVar15 = (byte *)((int)unaff_r11 + 1);
    uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
  }
  uVar24 = unaff_r8;
  if (uVar19 <= unaff_r8) {
    uVar24 = uVar19;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar15;
  iVar4 = FUN_0c130b48(pbVar15,param_2,uVar24);
  if (iVar4 == 0) {
    if (uVar19 < unaff_r8) {
LAB_0c80d3c0:
      iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),uVar19)
      ;
      puVar16 = (uint *)(unaff_r7 + 0x3c);
      uVar19 = unaff_r5[1];
      uVar24 = unaff_r5[2];
      *puVar16 = *unaff_r5;
      *(uint *)(unaff_r7 + 0x40) = uVar19;
      *(uint *)(unaff_r7 + 0x44) = uVar24;
      if (iVar4 < 0) {
        puVar20 = *(uint **)(unaff_r7 + 0x1c);
        uVar19 = puVar20[1];
        uVar24 = puVar20[2];
        *unaff_r5 = *puVar20;
        unaff_r5[1] = uVar19;
        unaff_r5[2] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar24 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar16;
        puVar20[1] = uVar19;
        puVar20[2] = uVar24;
      }
      else {
        uVar19 = unaff_r11[1];
        uVar24 = unaff_r11[2];
        *unaff_r5 = *unaff_r11;
        unaff_r5[1] = uVar19;
        unaff_r5[2] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        pbVar15 = *(byte **)(unaff_r7 + 0x44);
        *unaff_r11 = *puVar16;
        unaff_r11[1] = uVar19;
        unaff_r11[2] = (uint)pbVar15;
        if (unaff_r9 == 0) {
          pbVar15 = (byte *)((int)unaff_r11 + 1);
        }
        iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar15,unaff_r8);
        if (iVar4 < 0) {
          uVar19 = unaff_r11[1];
          uVar24 = unaff_r11[2];
          *puVar16 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          puVar20 = *(uint **)(unaff_r7 + 0x1c);
          uVar19 = puVar20[1];
          uVar24 = puVar20[2];
          *unaff_r11 = *puVar20;
          unaff_r11[1] = uVar19;
          unaff_r11[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar16;
          puVar20[1] = uVar19;
          puVar20[2] = uVar24;
        }
      }
      goto LAB_0c80cd06;
    }
  }
  else if (iVar4 < 0) goto LAB_0c80d3c0;
  iVar4 = *(int *)(unaff_r7 + 0x28);
  bVar1 = *(byte *)(iVar4 + -0xc);
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    iVar4 = *(int *)(unaff_r7 + 0x28);
    bVar1 = bVar1 >> 1;
  }
  uVar24 = (uint)bVar1;
  if (bVar28) {
    iVar4 = iVar4 + -0xb;
  }
  else {
    uVar24 = *(uint *)(iVar4 + -8);
    iVar4 = *(int *)(iVar4 + -4);
  }
  uVar11 = uVar19;
  if (uVar24 <= uVar19) {
    uVar11 = uVar24;
  }
  iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
  if (iVar4 == 0) {
    if (uVar19 <= uVar24) goto LAB_0c80cd06;
  }
  else if (-1 < iVar4) goto LAB_0c80cd06;
  puVar20 = (uint *)(unaff_r7 + 0x3c);
  uVar19 = unaff_r11[1];
  uVar24 = unaff_r11[2];
  *puVar20 = *unaff_r11;
  *(uint *)(unaff_r7 + 0x40) = uVar19;
  *(uint *)(unaff_r7 + 0x44) = uVar24;
  puVar16 = *(uint **)(unaff_r7 + 0x1c);
  uVar19 = puVar16[1];
  uVar24 = puVar16[2];
  *unaff_r11 = *puVar16;
  unaff_r11[1] = uVar19;
  unaff_r11[2] = uVar24;
  uVar19 = *(uint *)(unaff_r7 + 0x40);
  uVar24 = *(uint *)(unaff_r7 + 0x44);
  *puVar16 = *puVar20;
  puVar16[1] = uVar19;
  puVar16[2] = uVar24;
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    uVar19 = unaff_r5[1];
    pbVar15 = (byte *)unaff_r5[2];
  }
  else {
    uVar19 = (uint)(byte)((byte)*unaff_r5 >> 1);
    pbVar15 = (byte *)((int)unaff_r5 + 1);
  }
  iVar4 = FUN_0c80b670(unaff_r11,pbVar15,uVar19);
  if (iVar4 < 0) {
    uVar19 = unaff_r5[1];
    uVar24 = unaff_r5[2];
    *puVar20 = *unaff_r5;
    *(uint *)(unaff_r7 + 0x40) = uVar19;
    *(uint *)(unaff_r7 + 0x44) = uVar24;
    uVar19 = unaff_r11[1];
    uVar24 = unaff_r11[2];
    *unaff_r5 = *unaff_r11;
    unaff_r5[1] = uVar19;
    unaff_r5[2] = uVar24;
    uVar19 = *(uint *)(unaff_r7 + 0x40);
    uVar24 = *(uint *)(unaff_r7 + 0x44);
    *unaff_r11 = *puVar20;
    unaff_r11[1] = uVar19;
    unaff_r11[2] = uVar24;
  }
LAB_0c80cd06:
  if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
    pbVar15 = (byte *)((int)unaff_r11 + 0xd);
    *(byte **)(unaff_r7 + 0x20) = pbVar15;
    uVar19 = unaff_r11[1];
    uVar24 = unaff_r11[2];
    *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
    *(uint *)(unaff_r7 + 0x34) = uVar19;
    *(uint *)(unaff_r7 + 0x38) = uVar24;
    bVar1 = *(byte *)(unaff_r7 + 0x30);
    bVar28 = (bVar1 & 1) == 0;
    *unaff_r11 = 0;
    unaff_r11[1] = 0;
    unaff_r11[2] = 0;
    iVar4 = *(int *)(unaff_r7 + 0x38);
    if (bVar28) {
      iVar4 = unaff_r7 + 0x31;
    }
    uVar19 = *(uint *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x2c) = iVar4;
    if (bVar28) {
      uVar19 = (uint)(bVar1 >> 1);
    }
    *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
    *(uint **)(unaff_r7 + 0x18) = unaff_r11;
    do {
      pbVar2 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        uVar24 = *(uint *)(pbVar15 + 3);
        pbVar21 = *(byte **)(pbVar15 + 7);
      }
      else {
        uVar24 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
        pbVar21 = pbVar15;
      }
      uVar11 = uVar19;
      if (uVar24 <= uVar19) {
        uVar11 = uVar24;
      }
      iVar4 = FUN_0c130b48(pbVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      if (iVar4 == 0) {
        if (uVar19 <= uVar24) goto LAB_0c80d4a4;
      }
      else if (-1 < iVar4) goto LAB_0c80d4a4;
      pbVar15 = pbVar15 + 0xc;
      *(byte **)(unaff_r7 + 0x18) = pbVar2;
    } while( true );
  }
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar19 = unaff_r11[1];
    pbVar15 = (byte *)unaff_r11[2];
  }
  else {
    uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
    pbVar15 = (byte *)((int)unaff_r11 + 1);
  }
  if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
    uVar24 = unaff_r11[-2];
    pbVar2 = (byte *)unaff_r11[-1];
  }
  else {
    uVar24 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
    pbVar2 = (byte *)((int)unaff_r11 + -0xb);
  }
  uVar11 = uVar19;
  if (uVar24 <= uVar19) {
    uVar11 = uVar24;
  }
  iVar4 = FUN_0c130b48(pbVar2,pbVar15,uVar11);
  if (iVar4 == 0) {
    if (uVar24 < uVar19) goto LAB_0c80d42a;
  }
  else if (iVar4 < 0) goto LAB_0c80d42a;
  uVar19 = *unaff_r11;
  uVar24 = unaff_r11[1];
  uVar11 = unaff_r11[2];
  *unaff_r11 = 0;
  unaff_r11[1] = 0;
  unaff_r11[2] = 0;
  *(uint *)(unaff_r7 + 0x30) = uVar19;
  *(uint *)(unaff_r7 + 0x34) = uVar24;
  *(uint *)(unaff_r7 + 0x38) = uVar11;
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar19 = *(uint *)(iVar4 + -8);
    iVar7 = *(int *)(iVar4 + -4);
  }
  else {
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar19 = (uint)(bVar1 >> 1);
    iVar7 = iVar4 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    iVar4 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  uVar24 = (uint)bVar1;
  if (!bVar28) {
    uVar24 = *(uint *)(unaff_r7 + 0x34);
    iVar4 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar4;
  uVar11 = uVar19;
  if (uVar24 <= uVar19) {
    uVar11 = uVar24;
  }
  iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar7,uVar11);
  if (iVar4 == 0) {
    if (uVar24 < uVar19) {
LAB_0c80e94a:
      pbVar15 = (byte *)((int)unaff_r11 + 0xd);
      do {
        puVar16 = (uint *)(pbVar15 + -1);
        if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
          uVar19 = *(uint *)(pbVar15 + 3);
          pbVar2 = *(byte **)(pbVar15 + 7);
        }
        else {
          uVar19 = (uint)(pbVar15[-1] >> 1);
          pbVar2 = pbVar15;
        }
        uVar11 = uVar19;
        if (uVar24 <= uVar19) {
          uVar11 = uVar24;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar2,uVar11);
        if (iVar4 == 0) {
          if (uVar24 < uVar19) goto LAB_0c80e9aa;
        }
        else if (iVar4 < 0) goto LAB_0c80e9aa;
        pbVar15 = pbVar15 + 0xc;
      } while( true );
    }
  }
  else if (iVar4 < 0) goto LAB_0c80e94a;
  puVar16 = unaff_r11 + 3;
  puVar20 = unaff_r11;
  if (puVar16 < *(uint **)(unaff_r7 + 0x28)) {
    do {
      pbVar15 = (byte *)((int)puVar16 + 1);
      if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
        uVar19 = puVar16[1];
        pbVar15 = (byte *)puVar16[2];
      }
      else {
        uVar19 = (uint)(byte)((byte)*puVar16 >> 1);
      }
      uVar11 = uVar19;
      if (uVar24 <= uVar19) {
        uVar11 = uVar24;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar15,uVar11);
      if (iVar4 == 0) {
        if (uVar24 < uVar19) goto LAB_0c80e9aa;
      }
      else if (iVar4 < 0) goto LAB_0c80e9aa;
      puVar16 = puVar16 + 3;
    } while (puVar16 < *(uint **)(unaff_r7 + 0x28));
    goto LAB_0c80cde2;
  }
  goto LAB_0c80e97c;
LAB_0c80d4a4:
  pbVar15 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar21 = pbVar15 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar21[-1] << 0x1f) < 0) {
        uVar24 = *(uint *)(pbVar21 + 3);
        pbVar15 = *(byte **)(pbVar21 + 7);
      }
      else {
        uVar24 = (uint)(pbVar21[-1] >> 1);
        pbVar15 = pbVar21;
      }
      uVar11 = uVar19;
      if (uVar24 <= uVar19) {
        uVar11 = uVar24;
      }
      iVar4 = FUN_0c130b48(pbVar15,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      pbVar15 = pbVar21 + -1;
      if (iVar4 == 0) {
        if (uVar24 < uVar19) goto LAB_0c80e358;
      }
      else if (iVar4 < 0) goto LAB_0c80e358;
      pbVar21 = pbVar21 + -0xc;
    } while( true );
  }
  if (pbVar2 < pbVar15) {
    pbVar21 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar15 = pbVar21 + -0xc;
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        uVar24 = *(uint *)(pbVar21 + -8);
        pbVar21 = *(byte **)(pbVar21 + -4);
      }
      else {
        uVar24 = (uint)(pbVar21[-0xc] >> 1);
        pbVar21 = pbVar21 + -0xb;
      }
      uVar11 = uVar19;
      if (uVar24 <= uVar19) {
        uVar11 = uVar24;
      }
      iVar4 = FUN_0c130b48(pbVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      if (iVar4 == 0) {
        if (uVar24 < uVar19) {
LAB_0c80d6d6:
          if (pbVar2 < pbVar15) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar2;
          goto LAB_0c80d556;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80d6d6;
      pbVar21 = pbVar15;
    } while (pbVar2 < pbVar15);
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
  uVar9 = *puVar27;
  uVar13 = puVar27[1];
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar4 + -4) = puVar27[2];
  *(undefined4 *)(iVar4 + -8) = uVar13;
  *(undefined4 *)(iVar4 + -0xc) = uVar9;
  if (pbVar2 < pbVar15) {
LAB_0c80d6bc:
    FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,
                 *(undefined4 *)(unaff_r7 + 0x24));
    unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
LAB_0c80d588:
    iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0c80d5a0 + (uint)*(ushort *)(&UNK_0c80d5a0 + iVar4 * 0x55555556) * 2))();
      return;
    }
LAB_0c80dfa2:
    pbVar15 = *(byte **)(unaff_r7 + 0x2c);
    pbVar2 = pbVar15 + 0xc;
    bVar1 = *pbVar15;
    pbVar21 = pbVar15 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar4 = *(int *)(pbVar15 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar15 + 4);
    }
    iVar7 = FUN_0c80b670(pbVar2,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar3 + 0xc);
    if (iVar7 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar19 = (uint)(bVar1 >> 1);
        iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar4 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar4 = FUN_0c80b670(pbVar21,iVar4,uVar19);
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar17 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar9 = puVar27[1];
      uVar13 = puVar27[2];
      *puVar17 = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      if (iVar4 < 0) {
        uVar9 = *(undefined4 *)(pbVar15 + 0x1c);
        uVar13 = *(undefined4 *)(pbVar15 + 0x20);
        *puVar27 = *(undefined4 *)pbVar21;
        puVar27[1] = uVar9;
        puVar27[2] = uVar13;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar21 = *puVar17;
        *(undefined4 *)(pbVar15 + 0x1c) = uVar9;
        *(undefined4 *)(pbVar15 + 0x20) = uVar13;
      }
      else {
        uVar9 = *(undefined4 *)(pbVar15 + 0x10);
        uVar13 = *(undefined4 *)(pbVar15 + 0x14);
        *puVar27 = *(undefined4 *)pbVar2;
        puVar27[1] = uVar9;
        puVar27[2] = uVar13;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar2 = *puVar17;
        *(undefined4 *)(pbVar15 + 0x10) = uVar9;
        *(undefined4 *)(pbVar15 + 0x14) = uVar13;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar4 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar4 = puVar27[5];
        }
        iVar4 = FUN_0c80b670(pbVar21,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar4 < 0) {
          uVar9 = *(undefined4 *)(pbVar15 + 0x10);
          uVar13 = *(undefined4 *)(pbVar15 + 0x14);
          *puVar17 = *(undefined4 *)pbVar2;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar21;
          *(undefined4 *)(pbVar15 + 0x10) = *(undefined4 *)(pbVar15 + 0x1c);
          *(undefined4 *)(pbVar15 + 0x14) = *(undefined4 *)(pbVar15 + 0x20);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar21 = *puVar17;
          *(undefined4 *)(pbVar15 + 0x1c) = uVar9;
          *(undefined4 *)(pbVar15 + 0x20) = uVar13;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar19 = (uint)(bVar1 >> 1);
        iVar7 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar19 = *(uint *)(iVar3 + 0x10);
        iVar7 = *(int *)(iVar3 + 0x14);
      }
      iVar7 = FUN_0c80b670(pbVar21,iVar7,uVar19);
      if (iVar7 < 0) {
        puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar9 = *(undefined4 *)(pbVar15 + 0x10);
        uVar13 = *(undefined4 *)(pbVar15 + 0x14);
        *puVar27 = *(undefined4 *)pbVar2;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *(undefined4 *)pbVar2 = *(undefined4 *)pbVar21;
        *(undefined4 *)(pbVar15 + 0x10) = *(undefined4 *)(pbVar15 + 0x1c);
        *(undefined4 *)(pbVar15 + 0x14) = *(undefined4 *)(pbVar15 + 0x20);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar21 = *puVar27;
        *(undefined4 *)(pbVar15 + 0x1c) = uVar9;
        *(undefined4 *)(pbVar15 + 0x20) = uVar13;
        iVar4 = FUN_0c80b670(pbVar2,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar4 < 0) {
          puVar17 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar9 = puVar17[1];
          uVar13 = puVar17[2];
          *puVar27 = *puVar17;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar9 = *(undefined4 *)(pbVar15 + 0x10);
          uVar13 = *(undefined4 *)(pbVar15 + 0x14);
          *puVar17 = *(undefined4 *)pbVar2;
          puVar17[1] = uVar9;
          puVar17[2] = uVar13;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar2 = *puVar27;
          *(undefined4 *)(pbVar15 + 0x10) = uVar9;
          *(undefined4 *)(pbVar15 + 0x14) = uVar13;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar4 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar15 = (byte *)(iVar4 + -1);
        if ((int)((uint)*(byte *)(iVar4 + -0xd) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar4 + -5);
          uVar19 = *(uint *)(iVar4 + -9);
        }
        else {
          iVar7 = iVar4 + -0xc;
          uVar19 = (uint)(*(byte *)(iVar4 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
          uVar24 = *(uint *)(iVar4 + 3);
          iVar3 = *(int *)(iVar4 + 7);
        }
        else {
          uVar24 = (uint)(*pbVar15 >> 1);
          iVar3 = iVar4;
        }
        uVar11 = uVar19;
        if (uVar24 <= uVar19) {
          uVar11 = uVar24;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar19;
        iVar7 = FUN_0c130b48(iVar3,iVar7,uVar11);
        if (iVar7 == 0) {
          if (uVar24 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar9 = *(undefined4 *)(iVar4 + 3);
            uVar13 = *(undefined4 *)(iVar4 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar15;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            *(undefined4 *)(iVar4 + 3) = 0;
            bVar28 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar4 + 7) = 0;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            if (bVar28) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            iVar7 = unaff_r7 + 0x3d;
            if (!bVar28) {
              iVar7 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar15;
            *(int *)(unaff_r7 + 0x14) = iVar7;
            pbVar2 = (byte *)(iVar4 + -0xd);
            while( true ) {
              pbVar21 = pbVar2;
              uVar9 = *(undefined4 *)(pbVar21 + 4);
              uVar13 = *(undefined4 *)(pbVar21 + 8);
              *(undefined4 *)pbVar15 = *(undefined4 *)pbVar21;
              *(undefined4 *)(pbVar15 + 4) = uVar9;
              *(undefined4 *)(pbVar15 + 8) = uVar13;
              *pbVar21 = 0;
              pbVar21[1] = 0;
              if (pbVar21 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar21[-0xc];
              pbVar15 = pbVar21 + -0xb;
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar24 = (uint)bVar1;
              if (!bVar28) {
                uVar24 = *(uint *)(pbVar21 + -8);
                pbVar15 = *(byte **)(pbVar21 + -4);
              }
              uVar11 = uVar24;
              if (uVar19 <= uVar24) {
                uVar11 = uVar19;
              }
              iVar7 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar15,uVar11);
              if (iVar7 == 0) {
                if (uVar24 <= uVar19) break;
              }
              else if (-1 < iVar7) break;
              pbVar2 = pbVar21 + -0xc;
              pbVar15 = pbVar21;
            }
            iVar7 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar3 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar21 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar21 + 4) = uVar9;
            *(undefined4 *)(pbVar21 + 8) = uVar13;
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            if (iVar7 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar3 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c80e1e0;
        iVar7 = iVar4 + 0xb;
        iVar4 = iVar4 + 0xc;
      } while (*(int *)(unaff_r7 + 0x28) != iVar7);
    }
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      return;
    }
  }
  goto LAB_0c80c274;
LAB_0c80e358:
  unaff_r10 = *(int *)(unaff_r7 + 0x10);
  if (pbVar2 < pbVar15) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar15;
    *(byte **)(unaff_r7 + 0x10) = pbVar2;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar9 = *(undefined4 *)(pbVar2 + 4);
    uVar13 = *(undefined4 *)(pbVar2 + 8);
    *puVar27 = *(undefined4 *)pbVar2;
    puVar27[1] = uVar9;
    puVar27[2] = uVar13;
    uVar9 = *(undefined4 *)(pbVar15 + 4);
    uVar13 = *(undefined4 *)(pbVar15 + 8);
    *(undefined4 *)pbVar2 = *(undefined4 *)pbVar15;
    *(undefined4 *)(pbVar2 + 4) = uVar9;
    *(undefined4 *)(pbVar2 + 8) = uVar13;
    uVar9 = puVar27[1];
    uVar13 = puVar27[2];
    *(undefined4 *)pbVar15 = *puVar27;
    *(undefined4 *)(pbVar15 + 4) = uVar9;
    *(undefined4 *)(pbVar15 + 8) = uVar13;
    *(byte **)(unaff_r7 + 0x18) = pbVar2;
    pbVar21 = pbVar2;
    do {
      pbVar2 = pbVar21 + 0xc;
      bVar1 = *pbVar2;
      bVar28 = (bVar1 & 1) == 0;
      if (bVar28) {
        bVar1 = bVar1 >> 1;
      }
      uVar24 = (uint)bVar1;
      iVar4 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar28) {
        uVar24 = *(uint *)(pbVar21 + 0x10);
        iVar4 = *(int *)(pbVar21 + 0x14);
      }
      uVar11 = uVar19;
      if (uVar24 <= uVar19) {
        uVar11 = uVar24;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
      if (iVar4 == 0) {
        if (uVar19 <= uVar24) goto LAB_0c80d742;
      }
      else if (-1 < iVar4) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar2;
      pbVar21 = pbVar2;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar2;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  uVar19 = *(uint *)(iVar4 + -8);
  uVar24 = *(uint *)(iVar4 + -4);
  *unaff_r11 = *(uint *)(iVar4 + -0xc);
  unaff_r11[1] = uVar19;
  unaff_r11[2] = uVar24;
  puVar16 = *(uint **)(unaff_r7 + 0x14);
  uVar19 = puVar16[1];
  uVar24 = puVar16[2];
  *(uint *)(iVar4 + -0xc) = *puVar16;
  *(uint *)(iVar4 + -8) = uVar19;
  *(uint *)(iVar4 + -4) = uVar24;
  if (pbVar15 <= pbVar2) {
    iVar4 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d630 + iVar4 * -0x55555554))();
      return;
    }
    puVar16 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    puVar20 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar19 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar19 = unaff_r11[1];
    }
    iVar4 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x14),uVar19);
    bVar1 = (byte)unaff_r11[3];
    if (iVar4 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar24 = *(uint *)(unaff_r7 + 0x20);
        uVar11 = (uint)(bVar1 >> 1);
      }
      else {
        uVar11 = unaff_r11[4];
        uVar24 = unaff_r11[5];
      }
      iVar4 = FUN_0c80b670(puVar20,uVar24,uVar11);
      puVar14 = (uint *)(unaff_r7 + 0x3c);
      uVar24 = unaff_r11[1];
      uVar11 = unaff_r11[2];
      *puVar14 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar24;
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      if (iVar4 < 0) {
        *unaff_r11 = *puVar20;
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar24 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar14;
        unaff_r11[7] = uVar19;
        unaff_r11[8] = uVar24;
      }
      else {
        iVar4 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar16;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar24 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar14;
        unaff_r11[4] = uVar24;
        unaff_r11[5] = uVar11;
        if (iVar4 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar4 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
        if (iVar4 < 0) {
          uVar19 = unaff_r11[4];
          uVar24 = unaff_r11[5];
          *puVar14 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          *puVar16 = *puVar20;
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar14;
          unaff_r11[7] = uVar19;
          unaff_r11[8] = uVar24;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar24 = (uint)(bVar1 >> 1);
      }
      else {
        uVar24 = unaff_r11[4];
        *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
      }
      iVar4 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar24);
      if (iVar4 < 0) {
        puVar14 = (uint *)(unaff_r7 + 0x3c);
        uVar24 = unaff_r11[4];
        uVar11 = unaff_r11[5];
        *puVar14 = *puVar16;
        *(uint *)(unaff_r7 + 0x40) = uVar24;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        *puVar16 = *puVar20;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar24 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar14;
        unaff_r11[7] = uVar24;
        unaff_r11[8] = uVar11;
        iVar4 = FUN_0c80b670(puVar16,*(undefined4 *)(unaff_r7 + 0x14),uVar19);
        if (iVar4 < 0) {
          uVar19 = unaff_r11[1];
          uVar24 = unaff_r11[2];
          *puVar14 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          *unaff_r11 = *puVar16;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar14;
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar24;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
      pbVar15 = (byte *)((int)unaff_r11 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar16 = (uint *)(pbVar15 + -1);
        if ((int)((uint)pbVar15[-0xd] << 0x1f) < 0) {
          pbVar2 = *(byte **)(pbVar15 + -5);
          uVar19 = *(uint *)(pbVar15 + -9);
        }
        else {
          pbVar2 = pbVar15 + -0xc;
          uVar19 = (uint)(pbVar15[-0xd] >> 1);
        }
        if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
          uVar24 = *(uint *)(pbVar15 + 3);
          pbVar21 = *(byte **)(pbVar15 + 7);
        }
        else {
          uVar24 = (uint)(byte)((byte)*puVar16 >> 1);
          pbVar21 = pbVar15;
        }
        uVar11 = uVar19;
        if (uVar24 <= uVar19) {
          uVar11 = uVar24;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar19;
        iVar4 = FUN_0c130b48(pbVar21,pbVar2,uVar11);
        if (iVar4 == 0) {
          if (uVar24 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar9 = *(undefined4 *)(pbVar15 + 3);
            uVar13 = *(undefined4 *)(pbVar15 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar16;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar16 = 0;
            pbVar15[3] = 0;
            pbVar15[4] = 0;
            pbVar15[5] = 0;
            pbVar15[6] = 0;
            bVar28 = (bVar1 & 1) == 0;
            pbVar15[7] = 0;
            pbVar15[8] = 0;
            pbVar15[9] = 0;
            pbVar15[10] = 0;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            if (bVar28) {
              uVar19 = (uint)(bVar1 >> 1);
            }
            iVar4 = unaff_r7 + 0x3d;
            if (!bVar28) {
              iVar4 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar16;
            *(int *)(unaff_r7 + 0x14) = iVar4;
            puVar20 = (uint *)(pbVar15 + -0xd);
            while( true ) {
              puVar14 = puVar20;
              uVar24 = puVar14[1];
              uVar11 = puVar14[2];
              *puVar16 = *puVar14;
              puVar16[1] = uVar24;
              puVar16[2] = uVar11;
              *(byte *)puVar14 = 0;
              *(byte *)((int)puVar14 + 1) = 0;
              if (unaff_r11 == puVar14) break;
              bVar1 = (byte)puVar14[-3];
              pbVar2 = (byte *)((int)puVar14 + -0xb);
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar24 = (uint)bVar1;
              if (!bVar28) {
                uVar24 = puVar14[-2];
                pbVar2 = (byte *)puVar14[-1];
              }
              uVar11 = uVar24;
              if (uVar19 <= uVar24) {
                uVar11 = uVar19;
              }
              iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar2,uVar11);
              if (iVar4 == 0) {
                if (uVar24 <= uVar19) break;
              }
              else if (-1 < iVar4) break;
              puVar20 = puVar14 + -3;
              puVar16 = puVar14;
            }
            iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar24 = *(uint *)(unaff_r7 + 0x44);
            iVar7 = *(int *)(unaff_r7 + 0x10);
            *puVar14 = *(uint *)(unaff_r7 + 0x3c);
            puVar14[1] = uVar19;
            puVar14[2] = uVar24;
            *(int *)(unaff_r7 + 0x20) = iVar4;
            if (iVar4 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar7 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar4 < 0) goto LAB_0c80e89e;
        pbVar2 = pbVar15 + 0xb;
        pbVar15 = pbVar15 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar2);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar4 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c80d848 + iVar4 * -0x55555554))();
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    goto LAB_0c80dfa2;
  }
  goto LAB_0c80d6bc;
LAB_0c80d742:
  pbVar21 = pbVar15 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar27;
  do {
    if ((int)((uint)pbVar21[-1] << 0x1f) < 0) {
      uVar24 = *(uint *)(pbVar21 + 3);
      pbVar15 = *(byte **)(pbVar21 + 7);
    }
    else {
      uVar24 = (uint)(pbVar21[-1] >> 1);
      pbVar15 = pbVar21;
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    iVar4 = FUN_0c130b48(pbVar15,*(undefined4 *)(unaff_r7 + 0x2c),uVar11);
    pbVar15 = pbVar21 + -1;
    if (iVar4 == 0) {
      if (uVar24 < uVar19) break;
    }
    else if (iVar4 < 0) break;
    pbVar21 = pbVar21 + -0xc;
  } while( true );
  puVar27 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar15 <= pbVar2) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar15 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar2;
  pbVar2 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
LAB_0c80e9aa:
  if (puVar16 < *(uint **)(unaff_r7 + 0x28)) {
    iVar4 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar4 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar4 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar19 = *(uint *)(iVar4 + 3);
          iVar7 = *(int *)(iVar4 + 7);
        }
        else {
          uVar19 = (uint)(*(byte *)(iVar4 + -1) >> 1);
          iVar7 = iVar4;
        }
        uVar11 = uVar19;
        if (uVar24 <= uVar19) {
          uVar11 = uVar24;
        }
        iVar7 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar7,uVar11);
        if (iVar7 != 0) break;
        if (uVar19 <= uVar24) goto LAB_0c80e9e2;
        iVar4 = iVar4 + -0xc;
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar7 < 0);
LAB_0c80e9e2:
    puVar14 = *(uint **)(unaff_r7 + 0x20);
    if (puVar16 < puVar14) {
      puVar18 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar19 = puVar16[1];
      uVar11 = puVar16[2];
      *puVar18 = *puVar16;
      puVar18[1] = uVar19;
      puVar18[2] = uVar11;
      uVar19 = puVar14[1];
      uVar11 = puVar14[2];
      *puVar16 = *puVar14;
      puVar16[1] = uVar19;
      puVar16[2] = uVar11;
      uVar19 = puVar18[1];
      uVar11 = puVar18[2];
      *puVar14 = *puVar18;
      puVar14[1] = uVar19;
      puVar14[2] = uVar11;
      *(uint **)(unaff_r7 + 0x20) = puVar16;
      puVar20 = puVar16;
      do {
        puVar16 = puVar20 + 3;
        bVar1 = (byte)*puVar16;
        bVar28 = (bVar1 & 1) == 0;
        if (bVar28) {
          bVar1 = bVar1 >> 1;
        }
        uVar11 = (uint)bVar1;
        uVar19 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar28) {
          uVar11 = puVar20[4];
          uVar19 = puVar20[5];
        }
        uVar10 = uVar11;
        if (uVar24 <= uVar11) {
          uVar10 = uVar24;
        }
        iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar19,uVar10);
        if (iVar4 == 0) {
          if (uVar24 < uVar11) goto LAB_0c80ea80;
        }
        else if (iVar4 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar16;
        puVar20 = puVar16;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar20 = puVar16 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar20;
LAB_0c80cde8:
  if (unaff_r11 == *(uint **)(unaff_r7 + 0x20)) {
LAB_0c80e97c:
    if ((int)((uint)(byte)puVar16[-3] << 0x1f) < 0) {
      FUN_0c688864(puVar16[-1],puVar16[-3] & 0xfffffffe);
    }
  }
  else {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    uVar19 = puVar20[1];
    uVar24 = puVar20[2];
    *unaff_r11 = *puVar20;
    unaff_r11[1] = uVar19;
    unaff_r11[2] = uVar24;
    *(byte *)((int)puVar16 + -0xb) = 0;
    *(byte *)(puVar16 + -3) = 0;
  }
  puVar14 = *(uint **)(unaff_r7 + 0x14);
  uVar19 = puVar14[1];
  uVar24 = puVar14[2];
  *puVar20 = *puVar14;
  puVar20[1] = uVar19;
  puVar20[2] = uVar24;
  unaff_r11 = puVar16;
LAB_0c80c274:
  pbVar15 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar19 = unaff_r6 * ((int)pbVar15 >> 2);
  switch(uVar19) {
  case 0:
  case 1:
    goto LAB_0c80c38c;
  case 2:
    uVar19 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar28 = (int)(uVar19 << 0x1f) < 0;
    if (!bVar28) {
      pbVar15 = (byte *)((int)unaff_r11 + 1);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if (bVar28) {
      uVar19 = unaff_r11[1];
      pbVar15 = (byte *)unaff_r11[2];
    }
    if (!bVar28) {
      uVar19 = uVar19 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar24 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar24 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    iVar4 = FUN_0c130b48(iVar4,pbVar15,uVar11);
    if (iVar4 == 0) {
      if (uVar19 <= uVar24) {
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
      pbVar15 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar19 = unaff_r11[1];
      pbVar15 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar24 = unaff_r11[4];
      pbVar2 = (byte *)unaff_r11[5];
    }
    else {
      uVar24 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar2 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar2,pbVar15,uVar11);
    if (iVar4 == 0) {
      if (uVar24 < uVar19) {
LAB_0c80c8b8:
        iVar4 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
          uVar11 = *(uint *)(iVar4 + -8);
          iVar4 = *(int *)(iVar4 + -4);
        }
        else {
          uVar11 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
          iVar4 = iVar4 + -0xb;
        }
        uVar10 = uVar11;
        if (uVar24 <= uVar11) {
          uVar10 = uVar24;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar2,uVar10);
        if (iVar4 == 0) {
          if (uVar24 <= uVar11) {
LAB_0c80c8e6:
            puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar22 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar9 = puVar27[1];
            uVar13 = puVar27[2];
            *puVar22 = *puVar27;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            puVar17 = puVar27 + 3;
            *puVar27 = *puVar17;
            puVar27[1] = puVar27[4];
            puVar27[2] = puVar27[5];
            uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar17 = *puVar22;
            puVar27[4] = uVar9;
            puVar27[5] = uVar13;
            if ((bVar1 & 1) == 0) {
              iVar4 = (int)puVar27 + 0xd;
            }
            else {
              iVar4 = puVar27[5];
            }
            iVar7 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
              uVar24 = *(uint *)(iVar7 + -8);
              iVar7 = *(int *)(iVar7 + -4);
            }
            else {
              uVar24 = (uint)(*(byte *)(iVar7 + -0xc) >> 1);
              iVar7 = iVar7 + -0xb;
            }
            uVar11 = uVar19;
            if (uVar24 <= uVar19) {
              uVar11 = uVar24;
            }
            iVar4 = FUN_0c130b48(iVar7,iVar4,uVar11);
            if (iVar4 == 0) {
              if (uVar19 <= uVar24) {
                return;
              }
            }
            else if (-1 < iVar4) {
              return;
            }
            uVar9 = puVar27[4];
            uVar13 = puVar27[5];
            *puVar22 = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            iVar4 = *(int *)(unaff_r7 + 0x28);
            uVar9 = *(undefined4 *)(iVar4 + -8);
            uVar13 = *(undefined4 *)(iVar4 + -4);
            *puVar17 = *(undefined4 *)(iVar4 + -0xc);
            puVar27[4] = uVar9;
            puVar27[5] = uVar13;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar4 + -0xc) = *puVar22;
            *(undefined4 *)(iVar4 + -8) = uVar9;
            *(undefined4 *)(iVar4 + -4) = uVar13;
            return;
          }
        }
        else if (-1 < iVar4) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar9 = puVar27[1];
        uVar13 = puVar27[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        iVar4 = *(int *)(unaff_r7 + 0x28);
        uVar9 = *(undefined4 *)(iVar4 + -8);
        uVar13 = *(undefined4 *)(iVar4 + -4);
        *puVar27 = *(undefined4 *)(iVar4 + -0xc);
        puVar27[1] = uVar9;
        puVar27[2] = uVar13;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar4 + -8) = uVar9;
        *(undefined4 *)(iVar4 + -4) = uVar13;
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
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    iVar4 = FUN_0c130b48(iVar4,pbVar2,uVar11);
    if (iVar4 == 0) {
      if (uVar24 <= uVar19) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    pbVar15 = *(byte **)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(pbVar15 + 0xc);
    uVar9 = *(undefined4 *)(pbVar15 + 0x10);
    uVar13 = *(undefined4 *)(pbVar15 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar16;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar9 = *(undefined4 *)(iVar4 + -8);
    uVar13 = *(undefined4 *)(iVar4 + -4);
    *puVar16 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(pbVar15 + 0x10) = uVar9;
    *(undefined4 *)(pbVar15 + 0x14) = uVar13;
    uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar4 + -8) = uVar9;
    *(undefined4 *)(iVar4 + -4) = uVar13;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      uVar19 = *(uint *)(pbVar15 + 4);
      pbVar2 = *(byte **)(pbVar15 + 8);
    }
    else {
      pbVar2 = pbVar15 + 1;
      uVar19 = (uint)(*pbVar15 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    goto code_r0x0c80c4ac;
  case 5:
    puVar16 = unaff_r11 + 3;
    bVar25 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar25 & 1) == 0) {
      uVar19 = (uint)(bVar25 >> 1);
      pbVar15 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar19 = unaff_r11[1];
      pbVar15 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar24 = (uint)(bVar1 >> 1);
      pbVar2 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar24 = unaff_r11[4];
      pbVar2 = (byte *)unaff_r11[5];
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar2;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar4 = FUN_0c130b48(pbVar2,pbVar15,uVar11);
    if (iVar4 == 0) {
      if (uVar19 <= uVar24) goto LAB_0c80c2e4;
LAB_0c80c782:
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      bVar1 = *(byte *)(iVar4 + 0x18);
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)(bVar1 >> 1);
        iVar4 = iVar4 + 0x19;
      }
      else {
        uVar11 = *(uint *)(iVar4 + 0x1c);
        iVar4 = *(int *)(iVar4 + 0x20);
      }
      uVar10 = uVar24;
      if (uVar11 <= uVar24) {
        uVar10 = uVar11;
      }
      iVar7 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
      if (iVar7 == 0) {
        if (uVar24 <= uVar11) goto LAB_0c80c7b6;
LAB_0c80cac0:
        puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar9 = puVar27[1];
        uVar13 = puVar27[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar27 = puVar27[6];
        puVar27[1] = puVar27[7];
        puVar27[2] = puVar27[8];
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
        puVar27[7] = uVar9;
        puVar27[8] = uVar13;
        bVar26 = bVar25 & 1;
      }
      else {
        if (iVar7 < 0) goto LAB_0c80cac0;
LAB_0c80c7b6:
        puVar20 = *(uint **)(unaff_r7 + 0x2c);
        puVar14 = (uint *)(unaff_r7 + 0x3c);
        uVar24 = puVar20[1];
        uVar10 = puVar20[2];
        *puVar14 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar24;
        *(uint *)(unaff_r7 + 0x44) = uVar10;
        uVar24 = unaff_r11[4];
        uVar10 = unaff_r11[5];
        *puVar20 = *puVar16;
        puVar20[1] = uVar24;
        puVar20[2] = uVar10;
        uVar24 = *(uint *)(unaff_r7 + 0x40);
        uVar10 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *puVar14;
        unaff_r11[4] = uVar24;
        unaff_r11[5] = uVar10;
        if ((bVar25 & 1) == 0) {
          uVar24 = (int)puVar20 + 0xd;
        }
        else {
          uVar24 = puVar20[5];
        }
        uVar10 = uVar19;
        if (uVar11 <= uVar19) {
          uVar10 = uVar11;
        }
        iVar4 = FUN_0c130b48(iVar4,uVar24,uVar10);
        bVar26 = bVar1 & 1;
        if (iVar4 == 0) {
          if (uVar11 < uVar19) {
LAB_0c80c7fa:
            uVar19 = unaff_r11[4];
            uVar24 = unaff_r11[5];
            *puVar14 = *puVar16;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar24;
            iVar4 = *(int *)(unaff_r7 + 0x2c);
            uVar19 = *(uint *)(iVar4 + 0x1c);
            uVar24 = *(uint *)(iVar4 + 0x20);
            *puVar16 = *(uint *)(iVar4 + 0x18);
            unaff_r11[4] = uVar19;
            unaff_r11[5] = uVar24;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *(uint *)(iVar4 + 0x18) = *puVar14;
            *(undefined4 *)(iVar4 + 0x1c) = uVar9;
            *(undefined4 *)(iVar4 + 0x20) = uVar13;
            bVar26 = bVar25 & 1;
          }
        }
        else if (iVar4 < 0) goto LAB_0c80c7fa;
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      bVar25 = *(byte *)(iVar4 + 0x18);
      if ((bVar25 & 1) == 0) {
        uVar11 = (uint)(bVar25 >> 1);
        iVar4 = iVar4 + 0x19;
      }
      else {
        uVar11 = *(uint *)(iVar4 + 0x1c);
        iVar4 = *(int *)(iVar4 + 0x20);
      }
      uVar10 = uVar24;
      if (uVar11 <= uVar24) {
        uVar10 = uVar11;
      }
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
      bVar26 = bVar25 & 1;
      if (iVar4 == 0) {
        if (uVar11 < uVar24) {
LAB_0c80c980:
          uVar24 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          puVar20 = (uint *)(unaff_r7 + 0x3c);
          *puVar20 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar24;
          *(uint *)(unaff_r7 + 0x44) = uVar11;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar24 = *(uint *)(iVar4 + 0x1c);
          uVar11 = *(uint *)(iVar4 + 0x20);
          *puVar16 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar24;
          unaff_r11[5] = uVar11;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar20;
          *(undefined4 *)(iVar4 + 0x1c) = uVar9;
          *(undefined4 *)(iVar4 + 0x20) = uVar13;
          iVar4 = FUN_0c80b670(puVar16,pbVar15,uVar19);
          bVar26 = bVar1 & 1;
          if (iVar4 < 0) {
            puVar14 = *(uint **)(unaff_r7 + 0x2c);
            uVar19 = puVar14[1];
            uVar24 = puVar14[2];
            *puVar20 = *puVar14;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar24;
            uVar19 = unaff_r11[4];
            uVar24 = unaff_r11[5];
            *puVar14 = *puVar16;
            puVar14[1] = uVar19;
            puVar14[2] = uVar24;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar24 = *(uint *)(unaff_r7 + 0x44);
            *puVar16 = *puVar20;
            unaff_r11[4] = uVar19;
            unaff_r11[5] = uVar24;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c980;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar26 == 0) {
      iVar7 = iVar4 + 0x19;
      uVar19 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
    }
    else {
      uVar19 = *(uint *)(iVar4 + 0x1c);
      iVar7 = *(int *)(iVar4 + 0x20);
    }
    bVar1 = *(byte *)(iVar4 + 0x24);
    bVar25 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar24 = (uint)(bVar1 >> 1);
      iVar4 = iVar4 + 0x25;
    }
    else {
      uVar24 = *(uint *)(iVar4 + 0x28);
      iVar4 = *(int *)(iVar4 + 0x2c);
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar7,uVar11);
    if (iVar4 == 0) {
      if (uVar24 < uVar19) {
LAB_0c80c710:
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        puVar14 = (uint *)(iVar4 + 0x18);
        uVar9 = *(undefined4 *)(iVar4 + 0x1c);
        uVar13 = *(undefined4 *)(iVar4 + 0x20);
        *puVar20 = *puVar14;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
        *puVar14 = *(uint *)(iVar4 + 0x24);
        *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x2c);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar4 + 0x24) = *puVar20;
        *(undefined4 *)(iVar4 + 0x28) = uVar9;
        *(undefined4 *)(iVar4 + 0x2c) = uVar13;
        iVar7 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
          uVar19 = *(uint *)(iVar7 + 0x10);
          iVar7 = *(int *)(iVar7 + 0x14);
        }
        else {
          uVar19 = (uint)(*(byte *)(iVar7 + 0xc) >> 1);
          iVar7 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar3 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar3 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar11 = uVar19;
        if (uVar24 <= uVar19) {
          uVar11 = uVar24;
        }
        iVar7 = FUN_0c130b48(iVar3,iVar7,uVar11);
        bVar25 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar7 == 0) {
          if (uVar24 < uVar19) {
LAB_0c80ca2e:
            uVar19 = unaff_r11[4];
            uVar24 = unaff_r11[5];
            *puVar20 = *puVar16;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar24;
            uVar19 = *(uint *)(iVar4 + 0x1c);
            uVar24 = *(uint *)(iVar4 + 0x20);
            *puVar16 = *puVar14;
            unaff_r11[4] = uVar19;
            unaff_r11[5] = uVar24;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar14 = *puVar20;
            *(undefined4 *)(iVar4 + 0x1c) = uVar9;
            *(undefined4 *)(iVar4 + 0x20) = uVar13;
            pbVar15 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar15 << 0x1f) < 0) {
              uVar19 = *(uint *)(pbVar15 + 4);
              iVar4 = *(int *)(pbVar15 + 8);
            }
            else {
              uVar19 = (uint)(*pbVar15 >> 1);
              iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar4 = FUN_0c80b670(puVar16,iVar4,uVar19);
            if (iVar4 < 0) {
              puVar14 = *(uint **)(unaff_r7 + 0x2c);
              uVar19 = puVar14[1];
              uVar24 = puVar14[2];
              *puVar20 = *puVar14;
              *(uint *)(unaff_r7 + 0x40) = uVar19;
              *(uint *)(unaff_r7 + 0x44) = uVar24;
              uVar19 = unaff_r11[4];
              uVar24 = unaff_r11[5];
              *puVar14 = *puVar16;
              puVar14[1] = uVar19;
              puVar14[2] = uVar24;
              uVar19 = *(uint *)(unaff_r7 + 0x40);
              uVar24 = *(uint *)(unaff_r7 + 0x44);
              *puVar16 = *puVar20;
              unaff_r11[4] = uVar19;
              unaff_r11[5] = uVar24;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c80ca2e;
        bVar25 = bVar25 & 1;
      }
    }
    else if (iVar4 < 0) goto LAB_0c80c710;
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    if (bVar25 == 0) {
      iVar7 = iVar4 + 0x25;
      uVar19 = (uint)(*(byte *)(iVar4 + 0x24) >> 1);
    }
    else {
      uVar19 = *(uint *)(iVar4 + 0x28);
      iVar7 = *(int *)(iVar4 + 0x2c);
    }
    iVar4 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
      uVar24 = *(uint *)(iVar4 + -8);
      iVar4 = *(int *)(iVar4 + -4);
    }
    else {
      uVar24 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
      iVar4 = iVar4 + -0xb;
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    iVar4 = FUN_0c130b48(iVar4,iVar7,uVar11);
    if (iVar4 == 0) {
      if (uVar19 <= uVar24) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    puVar14 = (uint *)(iVar7 + 0x24);
    uVar9 = *(undefined4 *)(iVar7 + 0x28);
    uVar13 = *(undefined4 *)(iVar7 + 0x2c);
    *puVar20 = *puVar14;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    iVar4 = *(int *)(unaff_r7 + 0x28);
    uVar9 = *(undefined4 *)(iVar4 + -8);
    uVar13 = *(undefined4 *)(iVar4 + -4);
    *puVar14 = *(uint *)(iVar4 + -0xc);
    *(undefined4 *)(iVar7 + 0x28) = uVar9;
    *(undefined4 *)(iVar7 + 0x2c) = uVar13;
    uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar4 + -0xc) = *puVar20;
    *(undefined4 *)(iVar4 + -8) = uVar9;
    *(undefined4 *)(iVar4 + -4) = uVar13;
    if ((int)((uint)*(byte *)(iVar7 + 0x18) << 0x1f) < 0) {
      uVar19 = *(uint *)(iVar7 + 0x1c);
      iVar4 = *(int *)(iVar7 + 0x20);
    }
    else {
      uVar19 = (uint)(*(byte *)(iVar7 + 0x18) >> 1);
      iVar4 = iVar7 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar7 + 0x24) << 0x1f) < 0) {
      uVar24 = *(uint *)(iVar7 + 0x28);
      iVar3 = *(int *)(iVar7 + 0x2c);
    }
    else {
      uVar24 = (uint)(*(byte *)(iVar7 + 0x24) >> 1);
      iVar3 = iVar7 + 0x25;
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    iVar4 = FUN_0c130b48(iVar3,iVar4,uVar11);
    if (iVar4 == 0) {
      if (uVar19 <= uVar24) {
        return;
      }
    }
    else if (-1 < iVar4) {
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    puVar18 = (uint *)(iVar4 + 0x18);
    uVar9 = *(undefined4 *)(iVar4 + 0x1c);
    uVar13 = *(undefined4 *)(iVar4 + 0x20);
    *puVar20 = *puVar18;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    uVar9 = *(undefined4 *)(iVar7 + 0x28);
    uVar13 = *(undefined4 *)(iVar7 + 0x2c);
    *puVar18 = *puVar14;
    *(undefined4 *)(iVar4 + 0x1c) = uVar9;
    *(undefined4 *)(iVar4 + 0x20) = uVar13;
    uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar14 = *puVar20;
    *(undefined4 *)(iVar7 + 0x28) = uVar9;
    *(undefined4 *)(iVar7 + 0x2c) = uVar13;
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      uVar19 = *(uint *)(iVar4 + 0x10);
      iVar7 = *(int *)(iVar4 + 0x14);
    }
    else {
      iVar7 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar19 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
    }
    iVar7 = FUN_0c80b670(puVar18,iVar7,uVar19);
    if (-1 < iVar7) {
      return;
    }
    uVar19 = unaff_r11[4];
    uVar24 = unaff_r11[5];
    *puVar20 = *puVar16;
    *(uint *)(unaff_r7 + 0x40) = uVar19;
    *(uint *)(unaff_r7 + 0x44) = uVar24;
    uVar19 = *(uint *)(iVar4 + 0x1c);
    uVar24 = *(uint *)(iVar4 + 0x20);
    *puVar16 = *puVar18;
    unaff_r11[4] = uVar19;
    unaff_r11[5] = uVar24;
    uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar18 = *puVar20;
    *(undefined4 *)(iVar4 + 0x1c) = uVar9;
    *(undefined4 *)(iVar4 + 0x20) = uVar13;
    pbVar15 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      uVar19 = *(uint *)(pbVar15 + 4);
      pbVar2 = *(byte **)(pbVar15 + 8);
    }
    else {
      pbVar2 = pbVar15 + 1;
      uVar19 = (uint)(*pbVar15 >> 1);
    }
    goto LAB_0c80c6c4;
  default:
    if ((int)pbVar15 < 0x115) {
      *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
      puVar16 = *(uint **)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        puVar20 = *(uint **)(unaff_r7 + 0x2c);
        if (puVar16 == puVar20) {
          return;
        }
        puVar14 = puVar20 + 3;
        if (puVar16 == puVar14) {
          return;
        }
        pbVar15 = (byte *)((int)puVar20 + 1);
        puVar16 = (uint *)(unaff_r7 + 0x3c);
        do {
          if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
            uVar19 = *(uint *)(pbVar15 + 3);
            pbVar2 = *(byte **)(pbVar15 + 7);
          }
          else {
            uVar19 = (uint)(byte)((byte)puVar14[-3] >> 1);
            pbVar2 = pbVar15;
          }
          iVar4 = FUN_0c80b670(puVar14,pbVar2,uVar19);
          if (iVar4 < 0) {
            uVar9 = *(undefined4 *)(pbVar15 + 0xf);
            uVar13 = *(undefined4 *)(pbVar15 + 0x13);
            *puVar16 = *(uint *)(pbVar15 + 0xb);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14[2] = 0;
            pbVar2 = (byte *)((int)puVar14 + -0x17);
            puVar20 = puVar14;
            do {
              puVar18 = puVar20;
              puVar20 = puVar18 + -3;
              *(undefined4 *)(pbVar2 + 0x17) = *(undefined4 *)(pbVar2 + 0xb);
              *(undefined4 *)(pbVar2 + 0x1b) = *(undefined4 *)(pbVar2 + 0xf);
              *(undefined4 *)(pbVar2 + 0x1f) = *(undefined4 *)(pbVar2 + 0x13);
              *(byte *)puVar20 = 0;
              pbVar2[0xc] = 0;
              if ((int)((uint)pbVar2[-1] << 0x1f) < 0) {
                uVar19 = *(uint *)(pbVar2 + 3);
                pbVar21 = *(byte **)(pbVar2 + 7);
              }
              else {
                uVar19 = (uint)(byte)((byte)puVar18[-6] >> 1);
                pbVar21 = pbVar2;
              }
              iVar4 = FUN_0c80b670(puVar16,pbVar21,uVar19);
              pbVar2 = pbVar2 + -0xc;
            } while (iVar4 < 0);
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar24 = *(uint *)(unaff_r7 + 0x44);
            *puVar20 = *puVar16;
            puVar18[-2] = uVar19;
            puVar18[-1] = uVar24;
          }
          puVar14 = puVar14 + 3;
          pbVar15 = pbVar15 + 0xc;
        } while (*(uint **)(unaff_r7 + 0x28) != puVar14);
        return;
      }
      if (puVar16 == unaff_r11) {
        return;
      }
      puVar20 = unaff_r11 + 3;
      if (puVar16 == puVar20) {
        return;
      }
      pbVar15 = (byte *)((int)unaff_r11 + 1);
      puVar16 = (uint *)(unaff_r7 + 0x3c);
      goto LAB_0c80ce52;
    }
    if (unaff_r10 == 0) {
      *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
      if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
        return;
      }
      uVar24 = uVar19 - 2;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(int *)(unaff_r7 + 0x1c) = (int)uVar24 >> 1;
      *(uint *)(unaff_r7 + 0x24) = uVar19;
      puVar16 = unaff_r11 + (uVar24 & 0xfffffffe) + ((int)uVar24 >> 1);
      goto LAB_0c80cefc;
    }
    iVar4 = (uVar19 & 0xfffffffe) + ((int)uVar19 >> 1);
    *(int *)(unaff_r7 + 0x18) = iVar4 * 4;
    bVar25 = (byte)unaff_r11[iVar4];
    bVar1 = (byte)*unaff_r11;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
    unaff_r10 = unaff_r10 + -1;
    unaff_r5 = unaff_r11 + iVar4;
    unaff_r9 = bVar25 & 1;
    in_ZR = bVar1 & 1;
    if ((int)pbVar15 < 0x601) goto LAB_0c80d040;
    if ((bVar1 & 1) == 0) {
      uVar19 = (uint)(bVar1 >> 1);
      pbVar15 = (byte *)((int)unaff_r11 + 1);
      if ((bVar25 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
      uVar24 = unaff_r5[1];
      pbVar2 = (byte *)unaff_r5[2];
    }
    else {
      uVar19 = unaff_r11[1];
      pbVar15 = (byte *)unaff_r11[2];
      if ((bVar25 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
      pbVar2 = (byte *)((int)unaff_r5 + 1);
      uVar24 = (uint)(byte)((byte)*unaff_r5 >> 1);
    }
    uVar11 = uVar19;
    if (uVar24 <= uVar19) {
      uVar11 = uVar24;
    }
    *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
    iVar4 = FUN_0c130b48(pbVar2,pbVar15,uVar11);
    if (iVar4 == 0) {
      if (uVar19 <= uVar24) goto LAB_0c80cb6e;
LAB_0c80e5ee:
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar2,uVar24);
      puVar16 = (uint *)(unaff_r7 + 0x3c);
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      uVar24 = unaff_r11[1];
      uVar11 = unaff_r11[2];
      *puVar16 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar24;
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      if (iVar4 < 0) {
        puVar20 = *(uint **)(unaff_r7 + 0x1c);
        uVar19 = puVar20[1];
        uVar24 = puVar20[2];
        *unaff_r11 = *puVar20;
        unaff_r11[1] = uVar19;
        unaff_r11[2] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar24 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar16;
        puVar20[1] = uVar19;
        puVar20[2] = uVar24;
      }
      else {
        uVar24 = unaff_r5[1];
        uVar11 = unaff_r5[2];
        *unaff_r11 = *unaff_r5;
        unaff_r11[1] = uVar24;
        unaff_r11[2] = uVar11;
        uVar24 = *(uint *)(unaff_r7 + 0x40);
        pbVar15 = *(byte **)(unaff_r7 + 0x44);
        *unaff_r5 = *puVar16;
        unaff_r5[1] = uVar24;
        unaff_r5[2] = (uint)pbVar15;
        if (iVar7 == 0) {
          pbVar15 = (byte *)((int)unaff_r5 + 1);
        }
        iVar4 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar15,uVar19);
        if (iVar4 < 0) {
          uVar19 = unaff_r5[1];
          uVar24 = unaff_r5[2];
          *puVar16 = *unaff_r5;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          puVar20 = *(uint **)(unaff_r7 + 0x1c);
          uVar19 = puVar20[1];
          uVar24 = puVar20[2];
          *unaff_r5 = *puVar20;
          unaff_r5[1] = uVar19;
          unaff_r5[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar16;
          puVar20[1] = uVar19;
          puVar20[2] = uVar24;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
      iVar4 = *(int *)(unaff_r7 + 0x28);
      bVar1 = *(byte *)(iVar4 + -0xc);
      bVar28 = (bVar1 & 1) == 0;
      if (bVar28) {
        iVar4 = *(int *)(unaff_r7 + 0x28);
        bVar1 = bVar1 >> 1;
      }
      uVar19 = (uint)bVar1;
      if (bVar28) {
        iVar4 = iVar4 + -0xb;
      }
      else {
        uVar19 = *(uint *)(iVar4 + -8);
        iVar4 = *(int *)(iVar4 + -4);
      }
      uVar11 = uVar24;
      if (uVar19 <= uVar24) {
        uVar11 = uVar19;
      }
      iVar4 = FUN_0c130b48(iVar4,pbVar2,uVar11);
      if (iVar4 == 0) {
        if (uVar19 < uVar24) {
LAB_0c80e656:
          uVar19 = unaff_r5[1];
          uVar24 = unaff_r5[2];
          puVar20 = (uint *)(unaff_r7 + 0x3c);
          *puVar20 = *unaff_r5;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          puVar16 = *(uint **)(unaff_r7 + 0x1c);
          uVar19 = puVar16[1];
          uVar24 = puVar16[2];
          *unaff_r5 = *puVar16;
          unaff_r5[1] = uVar19;
          unaff_r5[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar20;
          puVar16[1] = uVar19;
          puVar16[2] = uVar24;
          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
            uVar19 = unaff_r11[1];
            pbVar15 = (byte *)unaff_r11[2];
          }
          else {
            uVar19 = (uint)(byte)((byte)*unaff_r11 >> 1);
            pbVar15 = (byte *)((int)unaff_r11 + 1);
          }
          iVar4 = FUN_0c80b670(unaff_r5,pbVar15,uVar19);
          if (iVar4 < 0) {
            uVar19 = unaff_r11[1];
            uVar24 = unaff_r11[2];
            *puVar20 = *unaff_r11;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar24;
            uVar19 = unaff_r5[1];
            uVar24 = unaff_r5[2];
            *unaff_r11 = *unaff_r5;
            unaff_r11[1] = uVar19;
            unaff_r11[2] = uVar24;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar24 = *(uint *)(unaff_r7 + 0x44);
            *unaff_r5 = *puVar20;
            unaff_r5[1] = uVar19;
            unaff_r5[2] = uVar24;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80e656;
    }
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    bVar1 = (byte)unaff_r11[3];
    iVar4 = *(int *)(unaff_r7 + 0x28);
    puVar20 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
    puVar14 = (uint *)(iVar4 + -0x18);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar15 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      pbVar15 = (byte *)unaff_r11[5];
      *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
    }
    uVar19 = (uint)(byte)*puVar20;
    bVar28 = -1 < (int)(uVar19 << 0x1f);
    if (bVar28) {
      pbVar2 = (byte *)((int)puVar20 + 1);
    }
    else {
      uVar19 = puVar20[1];
      pbVar2 = (byte *)puVar20[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar2;
    if (bVar28) {
      uVar19 = uVar19 >> 1;
    }
    uVar24 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar19 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar24 = uVar19;
    }
    *(uint *)(unaff_r7 + 0x10) = uVar19;
    iVar7 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar15,uVar24);
    uVar19 = *(uint *)(unaff_r7 + 0x10);
    if (iVar7 == 0) {
      if (*(uint *)(unaff_r7 + 0x2c) <= uVar19) goto LAB_0c80cbfe;
LAB_0c80e78e:
      iVar7 = FUN_0c80b670(puVar14,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
      puVar18 = unaff_r11 + 3;
      uVar19 = unaff_r11[4];
      uVar24 = unaff_r11[5];
      *puVar16 = *puVar18;
      *(uint *)(unaff_r7 + 0x40) = uVar19;
      *(uint *)(unaff_r7 + 0x44) = uVar24;
      if (iVar7 < 0) {
        uVar19 = *(uint *)(iVar4 + -0x14);
        uVar24 = *(uint *)(iVar4 + -0x10);
        *puVar18 = *puVar14;
        unaff_r11[4] = uVar19;
        unaff_r11[5] = uVar24;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar14 = *puVar16;
        *(undefined4 *)(iVar4 + -0x14) = uVar9;
        *(undefined4 *)(iVar4 + -0x10) = uVar13;
      }
      else {
        uVar19 = puVar20[1];
        uVar24 = puVar20[2];
        *puVar18 = *puVar20;
        unaff_r11[4] = uVar19;
        unaff_r11[5] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        pbVar15 = *(byte **)(unaff_r7 + 0x44);
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *puVar20 = *puVar16;
        puVar20[1] = uVar19;
        puVar20[2] = (uint)pbVar15;
        if (iVar7 == 0) {
          pbVar15 = (byte *)((int)puVar20 + 1);
        }
        iVar7 = FUN_0c80b670(puVar14,pbVar15,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar7 < 0) {
          uVar19 = puVar20[1];
          uVar24 = puVar20[2];
          *puVar16 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          uVar19 = *(uint *)(iVar4 + -0x14);
          uVar24 = *(uint *)(iVar4 + -0x10);
          *puVar20 = *puVar14;
          puVar20[1] = uVar19;
          puVar20[2] = uVar24;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *puVar14 = *puVar16;
          *(undefined4 *)(iVar4 + -0x14) = uVar9;
          *(undefined4 *)(iVar4 + -0x10) = uVar13;
        }
      }
    }
    else {
      if (iVar7 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
      iVar7 = FUN_0c80b670(puVar14,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
      if (iVar7 < 0) {
        uVar19 = puVar20[1];
        uVar24 = puVar20[2];
        *puVar16 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar19;
        *(uint *)(unaff_r7 + 0x44) = uVar24;
        uVar19 = *(uint *)(iVar4 + -0x14);
        uVar24 = *(uint *)(iVar4 + -0x10);
        *puVar20 = *puVar14;
        puVar20[1] = uVar19;
        puVar20[2] = uVar24;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar14 = *puVar16;
        *(undefined4 *)(iVar4 + -0x14) = uVar9;
        *(undefined4 *)(iVar4 + -0x10) = uVar13;
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          uVar19 = unaff_r11[4];
          pbVar15 = (byte *)unaff_r11[5];
        }
        else {
          uVar19 = (uint)(byte)((byte)unaff_r11[3] >> 1);
          pbVar15 = (byte *)((int)unaff_r11 + 0xd);
        }
        iVar4 = FUN_0c80b670(puVar20,pbVar15,uVar19);
        if (iVar4 < 0) {
          uVar19 = unaff_r11[4];
          uVar24 = unaff_r11[5];
          *puVar16 = unaff_r11[3];
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          uVar19 = puVar20[1];
          uVar24 = puVar20[2];
          unaff_r11[3] = *puVar20;
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar16;
          puVar20[1] = uVar19;
          puVar20[2] = uVar24;
        }
      }
    }
    bVar1 = (byte)unaff_r11[6];
    puVar14 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
      pbVar15 = (byte *)((int)unaff_r11 + 0x19);
    }
    else {
      pbVar15 = (byte *)unaff_r11[8];
      *(uint *)(unaff_r7 + 0x20) = unaff_r11[7];
    }
    if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
      *(uint *)(unaff_r7 + 0x2c) = puVar14[1];
      *(uint *)(unaff_r7 + 0x18) = puVar14[2];
    }
    else {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*puVar14 >> 1);
      *(byte **)(unaff_r7 + 0x18) = (byte *)((int)puVar14 + 1);
    }
    uVar19 = *(uint *)(unaff_r7 + 0x20);
    if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
      uVar19 = *(uint *)(unaff_r7 + 0x2c);
    }
    iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar15,uVar19);
    if (iVar4 == 0) {
      if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
      uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar4 = *(int *)(unaff_r7 + 0x28) + -0x24;
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      iVar4 = FUN_0c80b670(iVar4,*(undefined4 *)(unaff_r7 + 0x18),uVar9);
      puVar23 = unaff_r11 + 6;
      puVar18 = *(uint **)(unaff_r7 + 0x2c);
      uVar19 = unaff_r11[7];
      uVar24 = unaff_r11[8];
      *puVar16 = *puVar23;
      *(uint *)(unaff_r7 + 0x40) = uVar19;
      *(uint *)(unaff_r7 + 0x44) = uVar24;
      if (iVar4 < 0) {
        uVar19 = puVar18[1];
        uVar24 = puVar18[2];
        *puVar23 = *puVar18;
        unaff_r11[7] = uVar19;
        unaff_r11[8] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar24 = *(uint *)(unaff_r7 + 0x44);
        *puVar18 = *puVar16;
        puVar18[1] = uVar19;
        puVar18[2] = uVar24;
      }
      else {
        uVar19 = puVar14[1];
        uVar24 = puVar14[2];
        *puVar23 = *puVar14;
        unaff_r11[7] = uVar19;
        unaff_r11[8] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        pbVar15 = *(byte **)(unaff_r7 + 0x44);
        *puVar14 = *puVar16;
        puVar14[1] = uVar19;
        puVar14[2] = (uint)pbVar15;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          pbVar15 = (byte *)((int)puVar14 + 1);
        }
        *(uint **)(unaff_r7 + 0x2c) = puVar18;
        iVar4 = FUN_0c80b670(puVar18,pbVar15,*(undefined4 *)(unaff_r7 + 0x20));
        puVar18 = *(uint **)(unaff_r7 + 0x2c);
        if (iVar4 < 0) {
          uVar19 = puVar14[1];
          uVar24 = puVar14[2];
          *puVar16 = *puVar14;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          uVar19 = puVar18[1];
          uVar24 = puVar18[2];
          *puVar14 = *puVar18;
          puVar14[1] = uVar19;
          puVar14[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar18 = *puVar16;
          puVar18[1] = uVar19;
          puVar18[2] = uVar24;
        }
      }
    }
    else {
      if (iVar4 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
      iVar4 = *(int *)(unaff_r7 + 0x28);
      uVar19 = (uint)*(byte *)(iVar4 + -0x24);
      bVar28 = -1 < (int)(uVar19 << 0x1f);
      if (bVar28) {
        iVar4 = *(int *)(unaff_r7 + 0x28) + -0x23;
      }
      else {
        uVar19 = *(uint *)(iVar4 + -0x20);
        iVar4 = *(int *)(iVar4 + -0x1c);
      }
      if (bVar28) {
        uVar19 = uVar19 >> 1;
      }
      uVar24 = *(uint *)(unaff_r7 + 0x2c);
      if (uVar19 <= *(uint *)(unaff_r7 + 0x2c)) {
        uVar24 = uVar19;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar19;
      iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x18),uVar24);
      if (iVar4 == 0) {
        if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
          uVar19 = puVar14[1];
          uVar24 = puVar14[2];
          *puVar16 = *puVar14;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          iVar4 = *(int *)(unaff_r7 + 0x28);
          uVar19 = *(uint *)(iVar4 + -0x20);
          uVar24 = *(uint *)(iVar4 + -0x1c);
          *puVar14 = *(uint *)(iVar4 + -0x24);
          puVar14[1] = uVar19;
          puVar14[2] = uVar24;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + -0x24) = *puVar16;
          *(undefined4 *)(iVar4 + -0x20) = uVar9;
          *(undefined4 *)(iVar4 + -0x1c) = uVar13;
          if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
            uVar19 = unaff_r11[7];
            pbVar15 = (byte *)unaff_r11[8];
          }
          else {
            uVar19 = (uint)(byte)((byte)unaff_r11[6] >> 1);
            pbVar15 = (byte *)((int)unaff_r11 + 0x19);
          }
          iVar4 = FUN_0c80b670(puVar14,pbVar15,uVar19);
          if (iVar4 < 0) {
            uVar19 = unaff_r11[7];
            uVar24 = unaff_r11[8];
            *puVar16 = unaff_r11[6];
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar24;
            uVar19 = puVar14[1];
            uVar24 = puVar14[2];
            unaff_r11[6] = *puVar14;
            unaff_r11[7] = uVar19;
            unaff_r11[8] = uVar24;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar24 = *(uint *)(unaff_r7 + 0x44);
            *puVar14 = *puVar16;
            puVar14[1] = uVar19;
            puVar14[2] = uVar24;
          }
        }
      }
      else if (iVar4 < 0) goto LAB_0c80eb42;
    }
    bVar1 = (byte)*puVar20;
    *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
      pbVar15 = (byte *)((int)puVar20 + 1);
    }
    else {
      pbVar15 = (byte *)puVar20[2];
      *(uint *)(unaff_r7 + 0x2c) = puVar20[1];
    }
    uVar19 = (uint)(byte)*unaff_r5;
    bVar28 = -1 < (int)(uVar19 << 0x1f);
    if (bVar28) {
      pbVar2 = (byte *)((int)unaff_r5 + 1);
    }
    else {
      uVar19 = unaff_r5[1];
      pbVar2 = (byte *)unaff_r5[2];
    }
    *(byte **)(unaff_r7 + 0x20) = pbVar2;
    if (bVar28) {
      uVar19 = uVar19 >> 1;
    }
    uVar24 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar19 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar24 = uVar19;
    }
    *(uint *)(unaff_r7 + 0x14) = uVar19;
    iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar15,uVar24);
    uVar19 = *(uint *)(unaff_r7 + 0x14);
    if (iVar4 == 0) {
      if (uVar19 < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80ebe0:
        iVar4 = FUN_0c80b670(puVar14,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
        uVar19 = puVar20[1];
        uVar24 = puVar20[2];
        *puVar16 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar19;
        *(uint *)(unaff_r7 + 0x44) = uVar24;
        if (iVar4 < 0) {
          uVar19 = puVar14[1];
          uVar24 = puVar14[2];
          *puVar20 = *puVar14;
          puVar20[1] = uVar19;
          puVar20[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar14 = *puVar16;
          puVar14[1] = uVar19;
          puVar14[2] = uVar24;
        }
        else {
          uVar19 = unaff_r5[1];
          uVar24 = unaff_r5[2];
          iVar4 = *(int *)(unaff_r7 + 0x18);
          *puVar20 = *unaff_r5;
          puVar20[1] = uVar19;
          puVar20[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          pbVar15 = *(byte **)(unaff_r7 + 0x44);
          *unaff_r5 = *puVar16;
          unaff_r5[1] = uVar19;
          unaff_r5[2] = (uint)pbVar15;
          if (iVar4 == 0) {
            pbVar15 = (byte *)((int)unaff_r5 + 1);
          }
          iVar4 = FUN_0c80b670(puVar14,pbVar15,*(undefined4 *)(unaff_r7 + 0x2c));
          if (iVar4 < 0) {
            uVar19 = unaff_r5[1];
            uVar24 = unaff_r5[2];
            *puVar16 = *unaff_r5;
            *(uint *)(unaff_r7 + 0x40) = uVar19;
            *(uint *)(unaff_r7 + 0x44) = uVar24;
            uVar19 = puVar14[1];
            uVar24 = puVar14[2];
            *unaff_r5 = *puVar14;
            unaff_r5[1] = uVar19;
            unaff_r5[2] = uVar24;
            uVar19 = *(uint *)(unaff_r7 + 0x40);
            uVar24 = *(uint *)(unaff_r7 + 0x44);
            *puVar14 = *puVar16;
            puVar14[1] = uVar19;
            puVar14[2] = uVar24;
          }
        }
        goto LAB_0c80ccee;
      }
    }
    else if (iVar4 < 0) goto LAB_0c80ebe0;
    iVar4 = FUN_0c80b670(puVar14,*(undefined4 *)(unaff_r7 + 0x20),uVar19);
    if (iVar4 < 0) {
      uVar19 = unaff_r5[1];
      uVar24 = unaff_r5[2];
      *puVar16 = *unaff_r5;
      *(uint *)(unaff_r7 + 0x40) = uVar19;
      *(uint *)(unaff_r7 + 0x44) = uVar24;
      uVar19 = puVar14[1];
      uVar24 = puVar14[2];
      *unaff_r5 = *puVar14;
      unaff_r5[1] = uVar19;
      unaff_r5[2] = uVar24;
      uVar19 = *(uint *)(unaff_r7 + 0x40);
      uVar24 = *(uint *)(unaff_r7 + 0x44);
      *puVar14 = *puVar16;
      puVar14[1] = uVar19;
      puVar14[2] = uVar24;
      if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
        uVar19 = puVar20[1];
        pbVar15 = (byte *)puVar20[2];
      }
      else {
        uVar19 = (uint)(byte)((byte)*puVar20 >> 1);
        pbVar15 = (byte *)((int)puVar20 + 1);
      }
      iVar4 = FUN_0c80b670(unaff_r5,pbVar15,uVar19);
      if (iVar4 < 0) {
        uVar19 = puVar20[1];
        uVar24 = puVar20[2];
        *puVar16 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar19;
        *(uint *)(unaff_r7 + 0x44) = uVar24;
        uVar19 = unaff_r5[1];
        uVar24 = unaff_r5[2];
        *puVar20 = *unaff_r5;
        puVar20[1] = uVar19;
        puVar20[2] = uVar24;
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar24 = *(uint *)(unaff_r7 + 0x44);
        *unaff_r5 = *puVar16;
        unaff_r5[1] = uVar19;
        unaff_r5[2] = uVar24;
      }
    }
LAB_0c80ccee:
    uVar19 = unaff_r11[1];
    uVar24 = unaff_r11[2];
    *puVar16 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar19;
    *(uint *)(unaff_r7 + 0x44) = uVar24;
    uVar19 = unaff_r5[1];
    uVar24 = unaff_r5[2];
    *unaff_r11 = *unaff_r5;
    unaff_r11[1] = uVar19;
    unaff_r11[2] = uVar24;
    uVar19 = *(uint *)(unaff_r7 + 0x40);
    uVar24 = *(uint *)(unaff_r7 + 0x44);
    *unaff_r5 = *puVar16;
    unaff_r5[1] = uVar19;
    unaff_r5[2] = uVar24;
    goto LAB_0c80cd06;
  }
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar18;
  pbVar15 = (byte *)((int)puVar14 + -0xb);
  do {
    while( true ) {
      puVar14 = (uint *)(pbVar15 + -1);
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
        uVar19 = *(uint *)(pbVar15 + 3);
        pbVar2 = *(byte **)(pbVar15 + 7);
      }
      else {
        uVar19 = (uint)(pbVar15[-1] >> 1);
        pbVar2 = pbVar15;
      }
      uVar11 = uVar19;
      if (uVar24 <= uVar19) {
        uVar11 = uVar24;
      }
      iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar2,uVar11);
      if (iVar4 != 0) break;
      if (uVar19 <= uVar24) goto LAB_0c80eaba;
      pbVar15 = pbVar15 + -0xc;
    }
    pbVar15 = pbVar15 + -0xc;
  } while (iVar4 < 0);
LAB_0c80eaba:
  puVar18 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar14 <= puVar16) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80ce52:
  if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar15 + 3);
    pbVar2 = *(byte **)(pbVar15 + 7);
  }
  else {
    uVar19 = (uint)(byte)((byte)puVar20[-3] >> 1);
    pbVar2 = pbVar15;
  }
  iVar4 = FUN_0c80b670(puVar20,pbVar2,uVar19);
  if (iVar4 < 0) {
    uVar9 = *(undefined4 *)(pbVar15 + 0xf);
    uVar13 = *(undefined4 *)(pbVar15 + 0x13);
    *puVar16 = *(uint *)(pbVar15 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
    *puVar20 = 0;
    puVar20[1] = 0;
    puVar20[2] = 0;
    pbVar2 = (byte *)((int)puVar20 + -0x17);
    puVar14 = puVar20;
    while( true ) {
      puVar23 = puVar14 + -3;
      *(undefined4 *)(pbVar2 + 0x17) = *(undefined4 *)(pbVar2 + 0xb);
      *(undefined4 *)(pbVar2 + 0x1b) = *(undefined4 *)(pbVar2 + 0xf);
      *(undefined4 *)(pbVar2 + 0x1f) = *(undefined4 *)(pbVar2 + 0x13);
      puVar18 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar23 = 0;
      pbVar2[0xc] = 0;
      if (puVar18 == puVar23) break;
      if ((int)((uint)pbVar2[-1] << 0x1f) < 0) {
        iVar4 = FUN_0c80b670(puVar16,*(undefined4 *)(pbVar2 + 7),*(undefined4 *)(pbVar2 + 3));
      }
      else {
        iVar4 = FUN_0c80b670(puVar16,pbVar2,(byte)puVar14[-6] >> 1);
      }
      if (-1 < iVar4) break;
      pbVar2 = pbVar2 + -0xc;
      puVar14 = puVar23;
    }
    uVar19 = *(uint *)(unaff_r7 + 0x40);
    uVar24 = *(uint *)(unaff_r7 + 0x44);
    *puVar23 = *puVar16;
    puVar14[-2] = uVar19;
    puVar14[-1] = uVar24;
  }
  puVar20 = puVar20 + 3;
  pbVar15 = pbVar15 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar20) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar4 = (int)puVar16 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar4 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar4 * -0x55555555)) {
      iVar7 = iVar4 * 0x55555556 + 1;
      puVar20 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar7 * 0xc);
      iVar4 = iVar4 * 0x55555556 + 2;
      if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar20[3] << 0x1f) < 0) {
          uVar19 = puVar20[4];
          pbVar15 = (byte *)puVar20[5];
        }
        else {
          pbVar15 = (byte *)((int)puVar20 + 0xd);
          uVar19 = (uint)(byte)((byte)puVar20[3] >> 1);
        }
        iVar3 = FUN_0c80b670(puVar20,pbVar15,uVar19);
        if (iVar3 < 0) {
          puVar20 = puVar20 + 3;
          iVar7 = iVar4;
        }
      }
      if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
        uVar19 = puVar16[1];
        pbVar15 = (byte *)puVar16[2];
      }
      else {
        uVar19 = (uint)(byte)((byte)*puVar16 >> 1);
        pbVar15 = (byte *)((int)puVar16 + 1);
      }
      iVar4 = FUN_0c80b670(puVar20,pbVar15,uVar19);
      if (-1 < iVar4) {
        uVar19 = puVar16[1];
        uVar11 = puVar16[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar16;
        *(uint *)(unaff_r7 + 0x40) = uVar19;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        uVar19 = *(uint *)(unaff_r7 + 0x14);
        uVar11 = *(uint *)(unaff_r7 + 0x40);
        iVar4 = *(int *)(unaff_r7 + 0x44);
        *puVar16 = uVar19;
        puVar16[1] = uVar19;
        puVar16[2] = uVar19;
        *(uint **)(unaff_r7 + 0x20) = puVar16;
        bVar28 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar19 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar28) {
          uVar19 = uVar11;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar19;
        iVar3 = unaff_r7 + 0x3d;
        if (bVar28) {
          iVar3 = iVar4;
        }
        *(int *)(unaff_r7 + 0xc) = iVar3;
LAB_0c80cfa2:
        do {
          puVar14 = puVar20;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar19 = puVar14[1];
          uVar11 = puVar14[2];
          *puVar16 = *puVar14;
          puVar16[1] = uVar19;
          puVar16[2] = uVar11;
          *(short *)puVar14 = (short)uVar9;
          if (*(int *)(unaff_r7 + 0x1c) < iVar7) break;
          iVar4 = iVar7 * 2 + 1;
          iVar7 = iVar7 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          puVar20 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar4 * 0xc);
          if (iVar7 < *(int *)(unaff_r7 + 0x24)) {
            bVar25 = (byte)puVar20[3];
            *(uint *)(unaff_r7 + 0x10) = bVar25 & 1;
            if ((bVar25 & 1) == 0) {
              uVar19 = (uint)(bVar25 >> 1);
              pbVar15 = (byte *)((int)puVar20 + 0xd);
            }
            else {
              uVar19 = puVar20[4];
              pbVar15 = (byte *)puVar20[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar2 = (byte *)((int)puVar20 + 1);
              uVar11 = (uint)(byte)((byte)*puVar20 >> 1);
            }
            else {
              uVar11 = puVar20[1];
              pbVar2 = (byte *)puVar20[2];
            }
            uVar10 = uVar19;
            if (uVar11 <= uVar19) {
              uVar10 = uVar11;
            }
            *(uint *)(unaff_r7 + 8) = uVar11;
            iVar3 = FUN_0c130b48(pbVar2,pbVar15,uVar10);
            if (iVar3 == 0) {
              if (uVar19 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar3) goto LAB_0c80d016;
            puVar20 = puVar20 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar19 = puVar20[1];
            pbVar15 = (byte *)puVar20[2];
          }
          else {
LAB_0c80d016:
            iVar7 = iVar4;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar15 = (byte *)((int)puVar20 + 1);
            uVar19 = (uint)(byte)((byte)*puVar20 >> 1);
          }
          uVar11 = *(uint *)(unaff_r7 + 0x18);
          if (uVar19 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar11 = uVar19;
          }
          iVar4 = FUN_0c130b48(pbVar15,*(undefined4 *)(unaff_r7 + 0xc),uVar11);
          puVar16 = puVar14;
          if (iVar4 != 0) {
            if (iVar4 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar19);
        uVar19 = *(uint *)(unaff_r7 + 0x40);
        uVar11 = *(uint *)(unaff_r7 + 0x44);
        *puVar14 = *(uint *)(unaff_r7 + 0x3c);
        puVar14[1] = uVar19;
        puVar14[2] = uVar11;
        puVar16 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar28 = puVar16 != *(uint **)(unaff_r7 + 0x2c);
    puVar16 = puVar16 + -3;
  } while (bVar28);
  pbVar2 = *(byte **)(unaff_r7 + 0x28);
  pbVar15 = *(byte **)(unaff_r7 + 0x2c);
  puVar27 = (undefined4 *)(unaff_r7 + 0x30);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar7 = 0;
    uVar9 = *(undefined4 *)pbVar15;
    uVar13 = *(undefined4 *)(pbVar15 + 4);
    uVar12 = *(undefined4 *)(pbVar15 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar27;
    *(byte **)(unaff_r7 + 0x28) = pbVar2;
    *puVar27 = uVar9;
    puVar27[1] = uVar13;
    puVar27[2] = uVar12;
    pbVar15[0] = 0;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    pbVar15[4] = 0;
    pbVar15[5] = 0;
    pbVar15[6] = 0;
    pbVar15[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar24 >> 1;
    pbVar15[8] = 0;
    pbVar15[9] = 0;
    pbVar15[10] = 0;
    pbVar15[0xb] = 0;
    pbVar2 = pbVar15;
    do {
      iVar3 = iVar7 * 2 + 2;
      pbVar21 = pbVar2 + (iVar7 + 1) * 0xc;
      iVar7 = iVar7 * 2 + 1;
      if (iVar3 < iVar4) {
        bVar1 = *pbVar21;
        if ((int)((uint)pbVar21[0xc] << 0x1f) < 0) {
          uVar19 = *(uint *)(pbVar21 + 0x10);
          pbVar8 = *(byte **)(pbVar21 + 0x14);
        }
        else {
          uVar19 = (uint)(pbVar21[0xc] >> 1);
          pbVar8 = pbVar21 + 0xd;
        }
        bVar28 = (bVar1 & 1) == 0;
        if (bVar28) {
          bVar1 = bVar1 >> 1;
        }
        uVar24 = (uint)bVar1;
        if (bVar28) {
          pbVar5 = pbVar21 + 1;
        }
        else {
          uVar24 = *(uint *)(pbVar21 + 4);
          pbVar5 = *(byte **)(pbVar21 + 8);
        }
        uVar11 = uVar19;
        if (uVar24 <= uVar19) {
          uVar11 = uVar24;
        }
        *(int *)(unaff_r7 + 0x20) = iVar3;
        iVar3 = FUN_0c130b48(pbVar5,pbVar8,uVar11);
        if (iVar3 == 0) {
          if (uVar24 < uVar19) {
LAB_0c80d2ca:
            pbVar21 = pbVar21 + 0xc;
            iVar7 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar3 < 0) goto LAB_0c80d2ca;
      }
      uVar9 = *(undefined4 *)(pbVar21 + 4);
      uVar13 = *(undefined4 *)(pbVar21 + 8);
      *(undefined4 *)pbVar2 = *(undefined4 *)pbVar21;
      *(undefined4 *)(pbVar2 + 4) = uVar9;
      *(undefined4 *)(pbVar2 + 8) = uVar13;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar2 = pbVar21;
    } while (iVar7 <= *(int *)(unaff_r7 + 0x2c));
    iVar7 = *(int *)(unaff_r7 + 0x28);
    pbVar2 = (byte *)(iVar7 + -0xc);
    puVar27 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar21 == pbVar2) {
      uVar9 = puVar27[1];
      uVar13 = puVar27[2];
      *(undefined4 *)pbVar2 = *puVar27;
      *(undefined4 *)(iVar7 + -8) = uVar9;
      *(undefined4 *)(iVar7 + -4) = uVar13;
    }
    else {
      uVar9 = *(undefined4 *)(iVar7 + -8);
      uVar13 = *(undefined4 *)(iVar7 + -4);
      *(undefined4 *)pbVar21 = *(undefined4 *)pbVar2;
      *(undefined4 *)(pbVar21 + 4) = uVar9;
      *(undefined4 *)(pbVar21 + 8) = uVar13;
      uVar9 = puVar27[1];
      uVar13 = puVar27[2];
      *(undefined4 *)pbVar2 = *puVar27;
      *(undefined4 *)(iVar7 + -8) = uVar9;
      *(undefined4 *)(iVar7 + -4) = uVar13;
      if (0xc < (int)(pbVar21 + (0xc - (int)pbVar15))) {
        uVar19 = ((int)(pbVar21 + (0xc - (int)pbVar15)) >> 2) * -0x55555555 - 2;
        iVar7 = (int)uVar19 >> 1;
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
          uVar24 = *(uint *)(pbVar21 + 4);
          pbVar8 = *(byte **)(pbVar21 + 8);
        }
        else {
          uVar24 = (uint)(*pbVar21 >> 1);
          pbVar8 = pbVar21 + 1;
        }
        iVar3 = FUN_0c80b670(pbVar15 + ((uVar19 & 0xfffffffe) + iVar7) * 4,pbVar8,uVar24);
        if (iVar3 < 0) {
          uVar9 = *(undefined4 *)(pbVar21 + 4);
          uVar13 = *(undefined4 *)(pbVar21 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar21;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
          uVar11 = *(uint *)(unaff_r7 + 0x40);
          iVar3 = *(int *)(unaff_r7 + 0x44);
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          pbVar21[4] = 0;
          pbVar21[5] = 0;
          pbVar21[6] = 0;
          pbVar21[7] = 0;
          pbVar21[8] = 0;
          pbVar21[9] = 0;
          pbVar21[10] = 0;
          pbVar21[0xb] = 0;
          bVar28 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
          uVar24 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar28) {
            uVar24 = uVar11;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar24;
          iVar6 = unaff_r7 + 0x3d;
          if (bVar28) {
            iVar6 = iVar3;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar6;
          pbVar8 = pbVar15 + ((uVar19 & 0xfffffffe) + iVar7) * 4;
          do {
            pbVar5 = pbVar8;
            uVar9 = *(undefined4 *)(pbVar5 + 4);
            uVar13 = *(undefined4 *)(pbVar5 + 8);
            *(undefined4 *)pbVar21 = *(undefined4 *)pbVar5;
            *(undefined4 *)(pbVar21 + 4) = uVar9;
            *(undefined4 *)(pbVar21 + 8) = uVar13;
            iVar3 = iVar7 + -1;
            pbVar5[0] = 0;
            pbVar5[1] = 0;
            if (iVar7 == 0) break;
            iVar6 = FUN_0c80b670(pbVar15 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4
                                 ,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28))
            ;
            iVar7 = iVar3 / 2;
            pbVar8 = pbVar15 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4;
            pbVar21 = pbVar5;
          } while (iVar6 < 0);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar5 + 4) = uVar9;
          *(undefined4 *)(pbVar5 + 8) = uVar13;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    uVar24 = iVar4 - 3;
    iVar4 = iVar4 + -1;
  } while( true );
LAB_0c80d040:
  if ((bVar25 & 1) == 0) {
    unaff_r8 = (uint)(bVar25 >> 1);
    param_2 = (byte *)((int)unaff_r5 + 1);
    in_ZR = (bVar1 & 1) == 0;
  }
  else {
    unaff_r8 = unaff_r5[1];
    param_2 = (byte *)unaff_r5[2];
  }
  goto joined_r0x0c80d11c;
code_r0x0c80c4ac:
  puVar16 = unaff_r11 + 3;
  bVar25 = (byte)*unaff_r11;
  bVar1 = (byte)unaff_r11[3];
  if ((bVar25 & 1) == 0) {
    uVar19 = (uint)(bVar25 >> 1);
    pbVar15 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar19 = unaff_r11[1];
    pbVar15 = (byte *)unaff_r11[2];
  }
  if ((bVar1 & 1) == 0) {
    uVar24 = (uint)(bVar1 >> 1);
    pbVar2 = (byte *)((int)unaff_r11 + 0xd);
  }
  else {
    uVar24 = unaff_r11[4];
    pbVar2 = (byte *)unaff_r11[5];
  }
  uVar11 = uVar19;
  if (uVar24 <= uVar19) {
    uVar11 = uVar24;
  }
  *(byte **)(unaff_r7 + 0x24) = pbVar2;
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  iVar4 = FUN_0c130b48(pbVar2,pbVar15,uVar11);
  if (iVar4 == 0) {
    if (uVar19 <= uVar24) goto LAB_0c80c4fa;
LAB_0c80c81e:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar4 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar11 = (uint)(bVar1 >> 1);
      iVar4 = iVar4 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    uVar10 = uVar24;
    if (uVar11 <= uVar24) {
      uVar10 = uVar11;
    }
    iVar7 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
    if (iVar7 == 0) {
      if (uVar24 <= uVar11) goto LAB_0c80c852;
LAB_0c80ca96:
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar9 = puVar27[1];
      uVar13 = puVar27[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
      *puVar27 = puVar27[6];
      puVar27[1] = puVar27[7];
      puVar27[2] = puVar27[8];
      uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar27[7] = uVar9;
      puVar27[8] = uVar13;
      bVar26 = bVar25 & 1;
    }
    else {
      if (iVar7 < 0) goto LAB_0c80ca96;
LAB_0c80c852:
      puVar20 = *(uint **)(unaff_r7 + 0x2c);
      puVar14 = (uint *)(unaff_r7 + 0x3c);
      uVar24 = puVar20[1];
      uVar10 = puVar20[2];
      *puVar14 = *puVar20;
      *(uint *)(unaff_r7 + 0x40) = uVar24;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      uVar24 = unaff_r11[4];
      uVar10 = unaff_r11[5];
      *puVar20 = *puVar16;
      puVar20[1] = uVar24;
      puVar20[2] = uVar10;
      uVar24 = *(uint *)(unaff_r7 + 0x40);
      uVar10 = *(uint *)(unaff_r7 + 0x44);
      *puVar16 = *puVar14;
      unaff_r11[4] = uVar24;
      unaff_r11[5] = uVar10;
      if ((bVar25 & 1) == 0) {
        uVar24 = (int)puVar20 + 0xd;
      }
      else {
        uVar24 = puVar20[5];
      }
      uVar10 = uVar19;
      if (uVar11 <= uVar19) {
        uVar10 = uVar11;
      }
      iVar4 = FUN_0c130b48(iVar4,uVar24,uVar10);
      bVar26 = bVar1 & 1;
      if (iVar4 == 0) {
        if (uVar11 < uVar19) {
LAB_0c80c894:
          uVar19 = unaff_r11[4];
          uVar24 = unaff_r11[5];
          *puVar14 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          uVar19 = *(uint *)(iVar4 + 0x1c);
          uVar24 = *(uint *)(iVar4 + 0x20);
          *puVar16 = *(uint *)(iVar4 + 0x18);
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar24;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar4 + 0x18) = *puVar14;
          *(undefined4 *)(iVar4 + 0x1c) = uVar9;
          *(undefined4 *)(iVar4 + 0x20) = uVar13;
          bVar26 = bVar25 & 1;
        }
      }
      else if (iVar4 < 0) goto LAB_0c80c894;
    }
  }
  else {
    if (iVar4 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
    iVar4 = *(int *)(unaff_r7 + 0x2c);
    bVar25 = *(byte *)(iVar4 + 0x18);
    if ((bVar25 & 1) == 0) {
      uVar11 = (uint)(bVar25 >> 1);
      iVar4 = iVar4 + 0x19;
    }
    else {
      uVar11 = *(uint *)(iVar4 + 0x1c);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    uVar10 = uVar24;
    if (uVar11 <= uVar24) {
      uVar10 = uVar11;
    }
    iVar4 = FUN_0c130b48(iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
    bVar26 = bVar25 & 1;
    if (iVar4 == 0) {
      if (uVar11 < uVar24) {
LAB_0c80c9d4:
        uVar24 = unaff_r11[4];
        uVar11 = unaff_r11[5];
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        *puVar20 = *puVar16;
        *(uint *)(unaff_r7 + 0x40) = uVar24;
        *(uint *)(unaff_r7 + 0x44) = uVar11;
        iVar4 = *(int *)(unaff_r7 + 0x2c);
        uVar24 = *(uint *)(iVar4 + 0x1c);
        uVar11 = *(uint *)(iVar4 + 0x20);
        *puVar16 = *(uint *)(iVar4 + 0x18);
        unaff_r11[4] = uVar24;
        unaff_r11[5] = uVar11;
        uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar4 + 0x18) = *puVar20;
        *(undefined4 *)(iVar4 + 0x1c) = uVar9;
        *(undefined4 *)(iVar4 + 0x20) = uVar13;
        iVar4 = FUN_0c80b670(puVar16,pbVar15,uVar19);
        bVar26 = bVar1 & 1;
        if (iVar4 < 0) {
          puVar14 = *(uint **)(unaff_r7 + 0x2c);
          uVar19 = puVar14[1];
          uVar24 = puVar14[2];
          *puVar20 = *puVar14;
          *(uint *)(unaff_r7 + 0x40) = uVar19;
          *(uint *)(unaff_r7 + 0x44) = uVar24;
          uVar19 = unaff_r11[4];
          uVar24 = unaff_r11[5];
          *puVar14 = *puVar16;
          puVar14[1] = uVar19;
          puVar14[2] = uVar24;
          uVar19 = *(uint *)(unaff_r7 + 0x40);
          uVar24 = *(uint *)(unaff_r7 + 0x44);
          *puVar16 = *puVar20;
          unaff_r11[4] = uVar19;
          unaff_r11[5] = uVar24;
        }
      }
    }
    else if (iVar4 < 0) goto LAB_0c80c9d4;
  }
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  if (bVar26 == 0) {
    iVar7 = iVar4 + 0x19;
    uVar19 = (uint)(*(byte *)(iVar4 + 0x18) >> 1);
  }
  else {
    uVar19 = *(uint *)(iVar4 + 0x1c);
    iVar7 = *(int *)(iVar4 + 0x20);
  }
  iVar4 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
    uVar24 = *(uint *)(iVar4 + -8);
    iVar4 = *(int *)(iVar4 + -4);
  }
  else {
    uVar24 = (uint)(*(byte *)(iVar4 + -0xc) >> 1);
    iVar4 = iVar4 + -0xb;
  }
  uVar11 = uVar19;
  if (uVar24 <= uVar19) {
    uVar11 = uVar24;
  }
  iVar4 = FUN_0c130b48(iVar4,iVar7,uVar11);
  if (iVar4 == 0) {
    if (uVar19 <= uVar24) {
      return;
    }
  }
  else if (-1 < iVar4) {
    return;
  }
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  puVar20 = (uint *)(unaff_r7 + 0x3c);
  puVar14 = (uint *)(iVar7 + 0x18);
  uVar9 = *(undefined4 *)(iVar7 + 0x1c);
  uVar13 = *(undefined4 *)(iVar7 + 0x20);
  *puVar20 = *puVar14;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar13;
  iVar4 = *(int *)(unaff_r7 + 0x28);
  uVar9 = *(undefined4 *)(iVar4 + -8);
  uVar13 = *(undefined4 *)(iVar4 + -4);
  *puVar14 = *(uint *)(iVar4 + -0xc);
  *(undefined4 *)(iVar7 + 0x1c) = uVar9;
  *(undefined4 *)(iVar7 + 0x20) = uVar13;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(iVar4 + -0xc) = *puVar20;
  *(undefined4 *)(iVar4 + -8) = uVar9;
  *(undefined4 *)(iVar4 + -4) = uVar13;
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar4 + 0x18);
  if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
    uVar19 = *(uint *)(iVar4 + 0x10);
    iVar3 = *(int *)(iVar4 + 0x14);
  }
  else {
    uVar19 = (uint)(*(byte *)(iVar4 + 0xc) >> 1);
    iVar3 = iVar4 + 0xd;
  }
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    bVar1 = bVar1 >> 1;
  }
  uVar24 = (uint)bVar1;
  if (bVar28) {
    iVar4 = iVar4 + 0x19;
  }
  else {
    uVar24 = *(uint *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x20);
  }
  uVar11 = uVar19;
  if (uVar24 <= uVar19) {
    uVar11 = uVar24;
  }
  iVar4 = FUN_0c130b48(iVar4,iVar3,uVar11);
  if (iVar4 == 0) {
    if (uVar19 <= uVar24) {
      return;
    }
  }
  else if (-1 < iVar4) {
    return;
  }
  uVar19 = unaff_r11[4];
  uVar24 = unaff_r11[5];
  *puVar20 = *puVar16;
  *(uint *)(unaff_r7 + 0x40) = uVar19;
  *(uint *)(unaff_r7 + 0x44) = uVar24;
  uVar19 = *(uint *)(iVar7 + 0x1c);
  uVar24 = *(uint *)(iVar7 + 0x20);
  *puVar16 = *puVar14;
  unaff_r11[4] = uVar19;
  unaff_r11[5] = uVar24;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar14 = *puVar20;
  *(undefined4 *)(iVar7 + 0x1c) = uVar9;
  *(undefined4 *)(iVar7 + 0x20) = uVar13;
  pbVar15 = *(byte **)(unaff_r7 + 0x2c);
  if ((int)((uint)*pbVar15 << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar15 + 4);
    pbVar2 = *(byte **)(pbVar15 + 8);
  }
  else {
    pbVar2 = pbVar15 + 1;
    uVar19 = (uint)(*pbVar15 >> 1);
  }
LAB_0c80c6c4:
  iVar4 = FUN_0c80b670(puVar16,pbVar2,uVar19);
  if (-1 < iVar4) {
    return;
  }
  puVar20 = *(uint **)(unaff_r7 + 0x2c);
  uVar19 = puVar20[1];
  uVar24 = puVar20[2];
  *(uint *)(unaff_r7 + 0x3c) = *puVar20;
  *(uint *)(unaff_r7 + 0x40) = uVar19;
  *(uint *)(unaff_r7 + 0x44) = uVar24;
  uVar19 = puVar16[1];
  uVar24 = puVar16[2];
  *puVar20 = *puVar16;
  puVar20[1] = uVar19;
  puVar20[2] = uVar24;
  uVar19 = *(uint *)(unaff_r7 + 0x40);
  uVar24 = *(uint *)(unaff_r7 + 0x44);
  *puVar16 = *(uint *)(unaff_r7 + 0x3c);
  puVar16[1] = uVar19;
  puVar16[2] = uVar24;
  return;
}


