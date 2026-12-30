// FUN_0c80eb04 @ 0xc80eb04  (thumb)

void FUN_0c80eb04(uint param_1,uint param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte *pbVar21;
  uint *puVar22;
  uint *unaff_r4;
  undefined4 *puVar23;
  uint *unaff_r5;
  uint *puVar24;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  byte bVar25;
  uint *unaff_r9;
  int unaff_r10;
  byte bVar26;
  undefined4 *puVar27;
  uint *unaff_r11;
  bool bVar28;
  
code_r0x0c80eb04:
  *unaff_r9 = param_1;
  unaff_r9[1] = param_2;
  unaff_r9[2] = (uint)param_3;
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    param_3 = (byte *)((int)unaff_r9 + 1);
  }
  *(uint **)(unaff_r7 + 0x2c) = param_4;
  iVar5 = FUN_0c80b670(param_4,param_3,*(undefined4 *)(unaff_r7 + 0x20));
  puVar20 = *(uint **)(unaff_r7 + 0x2c);
  if (iVar5 < 0) {
    uVar9 = unaff_r9[1];
    uVar15 = unaff_r9[2];
    *unaff_r4 = *unaff_r9;
    unaff_r4[1] = uVar9;
    unaff_r4[2] = uVar15;
    uVar9 = puVar20[1];
    uVar15 = puVar20[2];
    *unaff_r9 = *puVar20;
    unaff_r9[1] = uVar9;
    unaff_r9[2] = uVar15;
    uVar9 = unaff_r4[1];
    uVar15 = unaff_r4[2];
    *puVar20 = *unaff_r4;
    puVar20[1] = uVar9;
    puVar20[2] = uVar15;
  }
LAB_0c80cc98:
  bVar1 = (byte)*unaff_r8;
  *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r8 + 1);
  }
  else {
    pbVar6 = (byte *)unaff_r8[2];
    *(uint *)(unaff_r7 + 0x2c) = unaff_r8[1];
  }
  uVar9 = (uint)(byte)*unaff_r5;
  bVar28 = -1 < (int)(uVar9 << 0x1f);
  if (bVar28) {
    pbVar12 = (byte *)((int)unaff_r5 + 1);
  }
  else {
    uVar9 = unaff_r5[1];
    pbVar12 = (byte *)unaff_r5[2];
  }
  *(byte **)(unaff_r7 + 0x20) = pbVar12;
  if (bVar28) {
    uVar9 = uVar9 >> 1;
  }
  uVar15 = *(uint *)(unaff_r7 + 0x2c);
  if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
    uVar15 = uVar9;
  }
  *(uint *)(unaff_r7 + 0x14) = uVar9;
  iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar6,uVar15);
  uVar9 = *(uint *)(unaff_r7 + 0x14);
  if (iVar5 == 0) {
    if (uVar9 < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80ebe0:
      iVar5 = FUN_0c80b670(unaff_r9,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
      uVar9 = unaff_r8[1];
      uVar15 = unaff_r8[2];
      *unaff_r4 = *unaff_r8;
      unaff_r4[1] = uVar9;
      unaff_r4[2] = uVar15;
      if (iVar5 < 0) {
        uVar9 = unaff_r9[1];
        uVar15 = unaff_r9[2];
        *unaff_r8 = *unaff_r9;
        unaff_r8[1] = uVar9;
        unaff_r8[2] = uVar15;
        uVar9 = unaff_r4[1];
        uVar15 = unaff_r4[2];
        *unaff_r9 = *unaff_r4;
        unaff_r9[1] = uVar9;
        unaff_r9[2] = uVar15;
      }
      else {
        uVar9 = unaff_r5[1];
        uVar15 = unaff_r5[2];
        iVar5 = *(int *)(unaff_r7 + 0x18);
        *unaff_r8 = *unaff_r5;
        unaff_r8[1] = uVar9;
        unaff_r8[2] = uVar15;
        uVar9 = unaff_r4[1];
        pbVar6 = (byte *)unaff_r4[2];
        *unaff_r5 = *unaff_r4;
        unaff_r5[1] = uVar9;
        unaff_r5[2] = (uint)pbVar6;
        if (iVar5 == 0) {
          pbVar6 = (byte *)((int)unaff_r5 + 1);
        }
        iVar5 = FUN_0c80b670(unaff_r9,pbVar6,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar5 < 0) {
          uVar9 = unaff_r5[1];
          uVar15 = unaff_r5[2];
          *unaff_r4 = *unaff_r5;
          unaff_r4[1] = uVar9;
          unaff_r4[2] = uVar15;
          uVar9 = unaff_r9[1];
          uVar15 = unaff_r9[2];
          *unaff_r5 = *unaff_r9;
          unaff_r5[1] = uVar9;
          unaff_r5[2] = uVar15;
          uVar9 = unaff_r4[1];
          uVar15 = unaff_r4[2];
          *unaff_r9 = *unaff_r4;
          unaff_r9[1] = uVar9;
          unaff_r9[2] = uVar15;
        }
      }
      goto LAB_0c80ccee;
    }
  }
  else if (iVar5 < 0) goto LAB_0c80ebe0;
  iVar5 = FUN_0c80b670(unaff_r9,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
  if (iVar5 < 0) {
    uVar9 = unaff_r5[1];
    uVar15 = unaff_r5[2];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar9;
    unaff_r4[2] = uVar15;
    uVar9 = unaff_r9[1];
    uVar15 = unaff_r9[2];
    *unaff_r5 = *unaff_r9;
    unaff_r5[1] = uVar9;
    unaff_r5[2] = uVar15;
    uVar9 = unaff_r4[1];
    uVar15 = unaff_r4[2];
    *unaff_r9 = *unaff_r4;
    unaff_r9[1] = uVar9;
    unaff_r9[2] = uVar15;
    if ((int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
      uVar9 = unaff_r8[1];
      pbVar6 = (byte *)unaff_r8[2];
    }
    else {
      uVar9 = (uint)(byte)((byte)*unaff_r8 >> 1);
      pbVar6 = (byte *)((int)unaff_r8 + 1);
    }
    iVar5 = FUN_0c80b670(unaff_r5,pbVar6,uVar9);
    if (iVar5 < 0) {
      uVar9 = unaff_r8[1];
      uVar15 = unaff_r8[2];
      *unaff_r4 = *unaff_r8;
      unaff_r4[1] = uVar9;
      unaff_r4[2] = uVar15;
      uVar9 = unaff_r5[1];
      uVar15 = unaff_r5[2];
      *unaff_r8 = *unaff_r5;
      unaff_r8[1] = uVar9;
      unaff_r8[2] = uVar15;
      uVar9 = unaff_r4[1];
      uVar15 = unaff_r4[2];
      *unaff_r5 = *unaff_r4;
      unaff_r5[1] = uVar9;
      unaff_r5[2] = uVar15;
    }
  }
LAB_0c80ccee:
  uVar9 = unaff_r11[1];
  uVar15 = unaff_r11[2];
  *unaff_r4 = *unaff_r11;
  unaff_r4[1] = uVar9;
  unaff_r4[2] = uVar15;
  uVar9 = unaff_r5[1];
  uVar15 = unaff_r5[2];
  *unaff_r11 = *unaff_r5;
  unaff_r11[1] = uVar9;
  unaff_r11[2] = uVar15;
  uVar9 = unaff_r4[1];
  uVar15 = unaff_r4[2];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar9;
  unaff_r5[2] = uVar15;
LAB_0c80cd06:
  if (*(int *)(unaff_r7 + 0x24) != 0) {
LAB_0c80d42a:
    pbVar6 = (byte *)((int)unaff_r11 + 0xd);
    *(byte **)(unaff_r7 + 0x20) = pbVar6;
    uVar9 = unaff_r11[1];
    uVar15 = unaff_r11[2];
    *(uint *)(unaff_r7 + 0x30) = *unaff_r11;
    *(uint *)(unaff_r7 + 0x34) = uVar9;
    *(uint *)(unaff_r7 + 0x38) = uVar15;
    bVar1 = *(byte *)(unaff_r7 + 0x30);
    bVar28 = (bVar1 & 1) == 0;
    *unaff_r11 = 0;
    unaff_r11[1] = 0;
    unaff_r11[2] = 0;
    iVar5 = *(int *)(unaff_r7 + 0x38);
    if (bVar28) {
      iVar5 = unaff_r7 + 0x31;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x2c) = iVar5;
    if (bVar28) {
      uVar9 = (uint)(bVar1 >> 1);
    }
    *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
    *(uint **)(unaff_r7 + 0x18) = unaff_r11;
    do {
      pbVar12 = (byte *)(*(int *)(unaff_r7 + 0x18) + 0xc);
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar6 + 3);
        pbVar21 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar15 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 0xc) >> 1);
        pbVar21 = pbVar6;
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(pbVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar5 == 0) {
        if (uVar9 <= uVar15) goto LAB_0c80d4a4;
      }
      else if (-1 < iVar5) goto LAB_0c80d4a4;
      pbVar6 = pbVar6 + 0xc;
      *(byte **)(unaff_r7 + 0x18) = pbVar12;
    } while( true );
  }
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    uVar9 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  else {
    uVar9 = (uint)(byte)((byte)*unaff_r11 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
  }
  if ((int)((uint)(byte)unaff_r11[-3] << 0x1f) < 0) {
    uVar15 = unaff_r11[-2];
    pbVar12 = (byte *)unaff_r11[-1];
  }
  else {
    uVar15 = (uint)(byte)((byte)unaff_r11[-3] >> 1);
    pbVar12 = (byte *)((int)unaff_r11 + -0xb);
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar5 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
  if (iVar5 == 0) {
    if (uVar15 < uVar9) goto LAB_0c80d42a;
  }
  else if (iVar5 < 0) goto LAB_0c80d42a;
  uVar9 = *unaff_r11;
  uVar15 = unaff_r11[1];
  uVar13 = unaff_r11[2];
  *unaff_r11 = 0;
  unaff_r11[1] = 0;
  unaff_r11[2] = 0;
  *(uint *)(unaff_r7 + 0x30) = uVar9;
  *(uint *)(unaff_r7 + 0x34) = uVar15;
  *(uint *)(unaff_r7 + 0x38) = uVar13;
  *(uint **)(unaff_r7 + 0x14) = (uint *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x28) + -0xc);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar9 = *(uint *)(iVar5 + -8);
    iVar7 = *(int *)(iVar5 + -4);
  }
  else {
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar9 = (uint)(bVar1 >> 1);
    iVar7 = iVar5 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    iVar5 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  uVar15 = (uint)bVar1;
  if (!bVar28) {
    uVar15 = *(uint *)(unaff_r7 + 0x34);
    iVar5 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar7,uVar13);
  if (iVar5 == 0) {
    if (uVar15 < uVar9) {
LAB_0c80e94a:
      pbVar6 = (byte *)((int)unaff_r11 + 0xd);
      do {
        puVar20 = (uint *)(pbVar6 + -1);
        if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
          uVar9 = *(uint *)(pbVar6 + 3);
          pbVar12 = *(byte **)(pbVar6 + 7);
        }
        else {
          uVar9 = (uint)(pbVar6[-1] >> 1);
          pbVar12 = pbVar6;
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar12,uVar13);
        if (iVar5 == 0) {
          if (uVar15 < uVar9) goto LAB_0c80e9aa;
        }
        else if (iVar5 < 0) goto LAB_0c80e9aa;
        pbVar6 = pbVar6 + 0xc;
      } while( true );
    }
  }
  else if (iVar5 < 0) goto LAB_0c80e94a;
  puVar20 = unaff_r11 + 3;
  puVar22 = unaff_r11;
  if (puVar20 < *(uint **)(unaff_r7 + 0x28)) {
    do {
      pbVar6 = (byte *)((int)puVar20 + 1);
      if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
        uVar9 = puVar20[1];
        pbVar6 = (byte *)puVar20[2];
      }
      else {
        uVar9 = (uint)(byte)((byte)*puVar20 >> 1);
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar6,uVar13);
      if (iVar5 == 0) {
        if (uVar15 < uVar9) goto LAB_0c80e9aa;
      }
      else if (iVar5 < 0) goto LAB_0c80e9aa;
      puVar20 = puVar20 + 3;
    } while (puVar20 < *(uint **)(unaff_r7 + 0x28));
    goto LAB_0c80cde2;
  }
  goto LAB_0c80e97c;
LAB_0c80d4a4:
  pbVar6 = *(byte **)(unaff_r7 + 0x28);
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) {
    pbVar21 = pbVar6 + -0xb;
    *(int *)(unaff_r7 + 0x10) = unaff_r10;
    do {
      if ((int)((uint)pbVar21[-1] << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar21 + 3);
        pbVar6 = *(byte **)(pbVar21 + 7);
      }
      else {
        uVar15 = (uint)(pbVar21[-1] >> 1);
        pbVar6 = pbVar21;
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      pbVar6 = pbVar21 + -1;
      if (iVar5 == 0) {
        if (uVar15 < uVar9) goto LAB_0c80e358;
      }
      else if (iVar5 < 0) goto LAB_0c80e358;
      pbVar21 = pbVar21 + -0xc;
    } while( true );
  }
  if (pbVar12 < pbVar6) {
    pbVar21 = *(byte **)(unaff_r7 + 0x28);
    do {
      pbVar6 = pbVar21 + -0xc;
      if ((int)((uint)*pbVar6 << 0x1f) < 0) {
        uVar15 = *(uint *)(pbVar21 + -8);
        pbVar21 = *(byte **)(pbVar21 + -4);
      }
      else {
        uVar15 = (uint)(pbVar21[-0xc] >> 1);
        pbVar21 = pbVar21 + -0xb;
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(pbVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar5 == 0) {
        if (uVar15 < uVar9) {
LAB_0c80d6d6:
          if (pbVar12 < pbVar6) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar12;
          goto LAB_0c80d556;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80d6d6;
      pbVar21 = pbVar6;
    } while (pbVar12 < pbVar6);
    *(byte **)(unaff_r7 + 0x2c) = pbVar12;
    goto LAB_0c80d5ec;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar12;
LAB_0c80d556:
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + -4),
                 *(uint *)(*(int *)(unaff_r7 + 0x2c) + -0xc) & 0xfffffffe);
  }
  puVar27 = *(undefined4 **)(unaff_r7 + 0x14);
  uVar10 = *puVar27;
  uVar16 = puVar27[1];
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar5 + -4) = puVar27[2];
  *(undefined4 *)(iVar5 + -8) = uVar16;
  *(undefined4 *)(iVar5 + -0xc) = uVar10;
  if (pbVar12 < pbVar6) {
LAB_0c80d6bc:
    FUN_0c80c260(unaff_r11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r10,
                 *(undefined4 *)(unaff_r7 + 0x24));
    unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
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
    pbVar12 = pbVar6 + 0xc;
    bVar1 = *pbVar6;
    pbVar21 = pbVar6 + 0x18;
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(uint *)(unaff_r7 + 0x1c) = (uint)(bVar1 >> 1);
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar5 = *(int *)(pbVar6 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar6 + 4);
    }
    iVar7 = FUN_0c80b670(pbVar12,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar2 + 0xc);
    if (iVar7 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
        iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar5 = FUN_0c80b670(pbVar21,iVar5,uVar9);
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar10 = puVar27[1];
      uVar16 = puVar27[2];
      *puVar19 = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
      if (iVar5 < 0) {
        uVar10 = *(undefined4 *)(pbVar6 + 0x1c);
        uVar16 = *(undefined4 *)(pbVar6 + 0x20);
        *puVar27 = *(undefined4 *)pbVar21;
        puVar27[1] = uVar10;
        puVar27[2] = uVar16;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar21 = *puVar19;
        *(undefined4 *)(pbVar6 + 0x1c) = uVar10;
        *(undefined4 *)(pbVar6 + 0x20) = uVar16;
      }
      else {
        uVar10 = *(undefined4 *)(pbVar6 + 0x10);
        uVar16 = *(undefined4 *)(pbVar6 + 0x14);
        *puVar27 = *(undefined4 *)pbVar12;
        puVar27[1] = uVar10;
        puVar27[2] = uVar16;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar12 = *puVar19;
        *(undefined4 *)(pbVar6 + 0x10) = uVar10;
        *(undefined4 *)(pbVar6 + 0x14) = uVar16;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar5 = puVar27[5];
        }
        iVar5 = FUN_0c80b670(pbVar21,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 < 0) {
          uVar10 = *(undefined4 *)(pbVar6 + 0x10);
          uVar16 = *(undefined4 *)(pbVar6 + 0x14);
          *puVar19 = *(undefined4 *)pbVar12;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
          *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)(pbVar6 + 0x1c);
          *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)(pbVar6 + 0x20);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar21 = *puVar19;
          *(undefined4 *)(pbVar6 + 0x1c) = uVar10;
          *(undefined4 *)(pbVar6 + 0x20) = uVar16;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
        iVar7 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar9 = *(uint *)(iVar2 + 0x10);
        iVar7 = *(int *)(iVar2 + 0x14);
      }
      iVar7 = FUN_0c80b670(pbVar21,iVar7,uVar9);
      if (iVar7 < 0) {
        puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar10 = *(undefined4 *)(pbVar6 + 0x10);
        uVar16 = *(undefined4 *)(pbVar6 + 0x14);
        *puVar27 = *(undefined4 *)pbVar12;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
        *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)(pbVar6 + 0x1c);
        *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)(pbVar6 + 0x20);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar21 = *puVar27;
        *(undefined4 *)(pbVar6 + 0x1c) = uVar10;
        *(undefined4 *)(pbVar6 + 0x20) = uVar16;
        iVar5 = FUN_0c80b670(pbVar12,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar5 < 0) {
          puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar10 = puVar19[1];
          uVar16 = puVar19[2];
          *puVar27 = *puVar19;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
          uVar10 = *(undefined4 *)(pbVar6 + 0x10);
          uVar16 = *(undefined4 *)(pbVar6 + 0x14);
          *puVar19 = *(undefined4 *)pbVar12;
          puVar19[1] = uVar10;
          puVar19[2] = uVar16;
          uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar12 = *puVar27;
          *(undefined4 *)(pbVar6 + 0x10) = uVar10;
          *(undefined4 *)(pbVar6 + 0x14) = uVar16;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar5 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar6 = (byte *)(iVar5 + -1);
        if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar5 + -5);
          uVar9 = *(uint *)(iVar5 + -9);
        }
        else {
          iVar7 = iVar5 + -0xc;
          uVar9 = (uint)(*(byte *)(iVar5 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar5 + 3);
          iVar2 = *(int *)(iVar5 + 7);
        }
        else {
          uVar15 = (uint)(*pbVar6 >> 1);
          iVar2 = iVar5;
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
        iVar7 = FUN_0c130b48(iVar2,iVar7,uVar13);
        if (iVar7 == 0) {
          if (uVar15 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar10 = *(undefined4 *)(iVar5 + 3);
            uVar16 = *(undefined4 *)(iVar5 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar6;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            *(undefined4 *)(iVar5 + 3) = 0;
            bVar28 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar5 + 7) = 0;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            if (bVar28) {
              uVar9 = (uint)(bVar1 >> 1);
            }
            iVar7 = unaff_r7 + 0x3d;
            if (!bVar28) {
              iVar7 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            *(int *)(unaff_r7 + 0x14) = iVar7;
            pbVar12 = (byte *)(iVar5 + -0xd);
            while( true ) {
              pbVar21 = pbVar12;
              uVar10 = *(undefined4 *)(pbVar21 + 4);
              uVar16 = *(undefined4 *)(pbVar21 + 8);
              *(undefined4 *)pbVar6 = *(undefined4 *)pbVar21;
              *(undefined4 *)(pbVar6 + 4) = uVar10;
              *(undefined4 *)(pbVar6 + 8) = uVar16;
              *pbVar21 = 0;
              pbVar21[1] = 0;
              if (pbVar21 == *(byte **)(unaff_r7 + 0x2c)) break;
              bVar1 = pbVar21[-0xc];
              pbVar6 = pbVar21 + -0xb;
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar15 = (uint)bVar1;
              if (!bVar28) {
                uVar15 = *(uint *)(pbVar21 + -8);
                pbVar6 = *(byte **)(pbVar21 + -4);
              }
              uVar13 = uVar15;
              if (uVar9 <= uVar15) {
                uVar13 = uVar9;
              }
              iVar7 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar6,uVar13);
              if (iVar7 == 0) {
                if (uVar15 <= uVar9) break;
              }
              else if (-1 < iVar7) break;
              pbVar12 = pbVar21 + -0xc;
              pbVar6 = pbVar21;
            }
            iVar7 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar21 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar21 + 4) = uVar10;
            *(undefined4 *)(pbVar21 + 8) = uVar16;
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            if (iVar7 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar2 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c80e1e0;
        iVar7 = iVar5 + 0xb;
        iVar5 = iVar5 + 0xc;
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
  if (pbVar12 < pbVar6) {
LAB_0c80d6e4:
    *(byte **)(unaff_r7 + 0xc) = pbVar6;
    *(byte **)(unaff_r7 + 0x10) = pbVar12;
    *(int *)(unaff_r7 + 8) = unaff_r10;
    puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
LAB_0c80d6f8:
    uVar10 = *(undefined4 *)(pbVar12 + 4);
    uVar16 = *(undefined4 *)(pbVar12 + 8);
    *puVar27 = *(undefined4 *)pbVar12;
    puVar27[1] = uVar10;
    puVar27[2] = uVar16;
    uVar10 = *(undefined4 *)(pbVar6 + 4);
    uVar16 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar6;
    *(undefined4 *)(pbVar12 + 4) = uVar10;
    *(undefined4 *)(pbVar12 + 8) = uVar16;
    uVar10 = puVar27[1];
    uVar16 = puVar27[2];
    *(undefined4 *)pbVar6 = *puVar27;
    *(undefined4 *)(pbVar6 + 4) = uVar10;
    *(undefined4 *)(pbVar6 + 8) = uVar16;
    *(byte **)(unaff_r7 + 0x18) = pbVar12;
    pbVar21 = pbVar12;
    do {
      pbVar12 = pbVar21 + 0xc;
      bVar1 = *pbVar12;
      bVar28 = (bVar1 & 1) == 0;
      if (bVar28) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (uint)bVar1;
      iVar5 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar28) {
        uVar15 = *(uint *)(pbVar21 + 0x10);
        iVar5 = *(int *)(pbVar21 + 0x14);
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar5 == 0) {
        if (uVar9 <= uVar15) goto LAB_0c80d742;
      }
      else if (-1 < iVar5) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar12;
      pbVar21 = pbVar12;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar12;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  uVar9 = *(uint *)(iVar5 + -8);
  uVar15 = *(uint *)(iVar5 + -4);
  *unaff_r11 = *(uint *)(iVar5 + -0xc);
  unaff_r11[1] = uVar9;
  unaff_r11[2] = uVar15;
  puVar20 = *(uint **)(unaff_r7 + 0x14);
  uVar9 = puVar20[1];
  uVar15 = puVar20[2];
  *(uint *)(iVar5 + -0xc) = *puVar20;
  *(uint *)(iVar5 + -8) = uVar9;
  *(uint *)(iVar5 + -4) = uVar15;
  if (pbVar6 <= pbVar12) {
    iVar5 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar5 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar20 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    puVar22 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar9 = unaff_r11[1];
    }
    iVar5 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
    bVar1 = (byte)unaff_r11[3];
    if (iVar5 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x20);
        uVar13 = (uint)(bVar1 >> 1);
      }
      else {
        uVar13 = unaff_r11[4];
        uVar15 = unaff_r11[5];
      }
      iVar5 = FUN_0c80b670(puVar22,uVar15,uVar13);
      puVar17 = (uint *)(unaff_r7 + 0x3c);
      uVar15 = unaff_r11[1];
      uVar13 = unaff_r11[2];
      *puVar17 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar5 < 0) {
        *unaff_r11 = *puVar22;
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar17;
        unaff_r11[7] = uVar9;
        unaff_r11[8] = uVar15;
      }
      else {
        iVar5 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar20;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar17;
        unaff_r11[4] = uVar15;
        unaff_r11[5] = uVar13;
        if (iVar5 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
        if (iVar5 < 0) {
          uVar9 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar17 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          *puVar20 = *puVar22;
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar22 = *puVar17;
          unaff_r11[7] = uVar9;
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
      iVar5 = FUN_0c80b670(puVar22,*(undefined4 *)(unaff_r7 + 0x20),uVar15);
      if (iVar5 < 0) {
        puVar17 = (uint *)(unaff_r7 + 0x3c);
        uVar15 = unaff_r11[4];
        uVar13 = unaff_r11[5];
        *puVar17 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        *puVar20 = *puVar22;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar17;
        unaff_r11[7] = uVar15;
        unaff_r11[8] = uVar13;
        iVar5 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
        if (iVar5 < 0) {
          uVar9 = unaff_r11[1];
          uVar15 = unaff_r11[2];
          *puVar17 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          *unaff_r11 = *puVar20;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar17;
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar15;
        }
      }
    }
    if (*(uint **)(unaff_r7 + 0x18) != unaff_r11 + 9) {
      pbVar6 = (byte *)((int)unaff_r11 + 0x25);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      do {
        puVar20 = (uint *)(pbVar6 + -1);
        if ((int)((uint)pbVar6[-0xd] << 0x1f) < 0) {
          pbVar12 = *(byte **)(pbVar6 + -5);
          uVar9 = *(uint *)(pbVar6 + -9);
        }
        else {
          pbVar12 = pbVar6 + -0xc;
          uVar9 = (uint)(pbVar6[-0xd] >> 1);
        }
        if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar6 + 3);
          pbVar21 = *(byte **)(pbVar6 + 7);
        }
        else {
          uVar15 = (uint)(byte)((byte)*puVar20 >> 1);
          pbVar21 = pbVar6;
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
        iVar5 = FUN_0c130b48(pbVar21,pbVar12,uVar13);
        if (iVar5 == 0) {
          if (uVar15 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar10 = *(undefined4 *)(pbVar6 + 3);
            uVar16 = *(undefined4 *)(pbVar6 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar20;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            *puVar20 = 0;
            pbVar6[3] = 0;
            pbVar6[4] = 0;
            pbVar6[5] = 0;
            pbVar6[6] = 0;
            bVar28 = (bVar1 & 1) == 0;
            pbVar6[7] = 0;
            pbVar6[8] = 0;
            pbVar6[9] = 0;
            pbVar6[10] = 0;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            if (bVar28) {
              uVar9 = (uint)(bVar1 >> 1);
            }
            iVar5 = unaff_r7 + 0x3d;
            if (!bVar28) {
              iVar5 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar20;
            *(int *)(unaff_r7 + 0x14) = iVar5;
            puVar22 = (uint *)(pbVar6 + -0xd);
            while( true ) {
              puVar17 = puVar22;
              uVar15 = puVar17[1];
              uVar13 = puVar17[2];
              *puVar20 = *puVar17;
              puVar20[1] = uVar15;
              puVar20[2] = uVar13;
              *(byte *)puVar17 = 0;
              *(byte *)((int)puVar17 + 1) = 0;
              if (unaff_r11 == puVar17) break;
              bVar1 = (byte)puVar17[-3];
              pbVar12 = (byte *)((int)puVar17 + -0xb);
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar15 = (uint)bVar1;
              if (!bVar28) {
                uVar15 = puVar17[-2];
                pbVar12 = (byte *)puVar17[-1];
              }
              uVar13 = uVar15;
              if (uVar9 <= uVar15) {
                uVar13 = uVar9;
              }
              iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar12,uVar13);
              if (iVar5 == 0) {
                if (uVar15 <= uVar9) break;
              }
              else if (-1 < iVar5) break;
              puVar22 = puVar17 + -3;
              puVar20 = puVar17;
            }
            iVar5 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            iVar7 = *(int *)(unaff_r7 + 0x10);
            *puVar17 = *(uint *)(unaff_r7 + 0x3c);
            puVar17[1] = uVar9;
            puVar17[2] = uVar15;
            *(int *)(unaff_r7 + 0x20) = iVar5;
            if (iVar5 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar7 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar5 < 0) goto LAB_0c80e89e;
        pbVar12 = pbVar6 + 0xb;
        pbVar6 = pbVar6 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar12);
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
  pbVar21 = pbVar6 + -0xb;
  *(undefined4 **)(unaff_r7 + 4) = puVar27;
  do {
    if ((int)((uint)pbVar21[-1] << 0x1f) < 0) {
      uVar15 = *(uint *)(pbVar21 + 3);
      pbVar6 = *(byte **)(pbVar21 + 7);
    }
    else {
      uVar15 = (uint)(pbVar21[-1] >> 1);
      pbVar6 = pbVar21;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
    pbVar6 = pbVar21 + -1;
    if (iVar5 == 0) {
      if (uVar15 < uVar9) break;
    }
    else if (iVar5 < 0) break;
    pbVar21 = pbVar21 + -0xc;
  } while( true );
  puVar27 = *(undefined4 **)(unaff_r7 + 4);
  if (pbVar6 <= pbVar12) goto code_r0x0c80d876;
  goto LAB_0c80d6f8;
code_r0x0c80d876:
  pbVar6 = *(byte **)(unaff_r7 + 0xc);
  unaff_r10 = *(int *)(unaff_r7 + 8);
  *(byte **)(unaff_r7 + 0x2c) = pbVar12;
  pbVar12 = *(byte **)(unaff_r7 + 0x10);
LAB_0c80d5ec:
  if (unaff_r11 != *(uint **)(unaff_r7 + 0x18)) goto LAB_0c80d5f2;
  goto LAB_0c80d556;
LAB_0c80e9aa:
  if (puVar20 < *(uint **)(unaff_r7 + 0x28)) {
    iVar5 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar5 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar5 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar5 + 3);
          iVar7 = *(int *)(iVar5 + 7);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar5 + -1) >> 1);
          iVar7 = iVar5;
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        iVar7 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar7,uVar13);
        if (iVar7 != 0) break;
        if (uVar9 <= uVar15) goto LAB_0c80e9e2;
        iVar5 = iVar5 + -0xc;
      }
      iVar5 = iVar5 + -0xc;
    } while (iVar7 < 0);
LAB_0c80e9e2:
    puVar17 = *(uint **)(unaff_r7 + 0x20);
    if (puVar20 < puVar17) {
      puVar18 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar9 = puVar20[1];
      uVar13 = puVar20[2];
      *puVar18 = *puVar20;
      puVar18[1] = uVar9;
      puVar18[2] = uVar13;
      uVar9 = puVar17[1];
      uVar13 = puVar17[2];
      *puVar20 = *puVar17;
      puVar20[1] = uVar9;
      puVar20[2] = uVar13;
      uVar9 = puVar18[1];
      uVar13 = puVar18[2];
      *puVar17 = *puVar18;
      puVar17[1] = uVar9;
      puVar17[2] = uVar13;
      *(uint **)(unaff_r7 + 0x20) = puVar20;
      puVar22 = puVar20;
      do {
        puVar20 = puVar22 + 3;
        bVar1 = (byte)*puVar20;
        bVar28 = (bVar1 & 1) == 0;
        if (bVar28) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        uVar9 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar28) {
          uVar13 = puVar22[4];
          uVar9 = puVar22[5];
        }
        uVar11 = uVar13;
        if (uVar15 <= uVar13) {
          uVar11 = uVar15;
        }
        iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar9,uVar11);
        if (iVar5 == 0) {
          if (uVar15 < uVar13) goto LAB_0c80ea80;
        }
        else if (iVar5 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar20;
        puVar22 = puVar20;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar22 = puVar20 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar22;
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
    uVar9 = puVar22[1];
    uVar15 = puVar22[2];
    *unaff_r11 = *puVar22;
    unaff_r11[1] = uVar9;
    unaff_r11[2] = uVar15;
    *(byte *)((int)puVar20 + -0xb) = 0;
    *(byte *)(puVar20 + -3) = 0;
  }
  puVar17 = *(uint **)(unaff_r7 + 0x14);
  uVar9 = puVar17[1];
  uVar15 = puVar17[2];
  *puVar22 = *puVar17;
  puVar22[1] = uVar9;
  puVar22[2] = uVar15;
  unaff_r11 = puVar20;
LAB_0c80c274:
  pbVar6 = (byte *)(*(int *)(unaff_r7 + 0x28) - (int)unaff_r11);
  uVar9 = unaff_r6 * ((int)pbVar6 >> 2);
  switch(uVar9) {
  case 0:
  case 1:
    goto LAB_0c80c38c;
  case 2:
    uVar9 = (uint)(byte)*unaff_r11;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    bVar28 = (int)(uVar9 << 0x1f) < 0;
    if (!bVar28) {
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if (bVar28) {
      uVar9 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if (!bVar28) {
      uVar9 = uVar9 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar6,uVar13);
    if (iVar5 == 0) {
      if (uVar9 <= uVar15) {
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
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar9 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
      uVar15 = unaff_r11[4];
      pbVar12 = (byte *)unaff_r11[5];
    }
    else {
      uVar15 = (uint)(byte)((byte)unaff_r11[3] >> 1);
      pbVar12 = (byte *)((int)unaff_r11 + 0xd);
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
    if (iVar5 == 0) {
      if (uVar15 < uVar9) {
LAB_0c80c8b8:
        iVar5 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
          uVar13 = *(uint *)(iVar5 + -8);
          iVar5 = *(int *)(iVar5 + -4);
        }
        else {
          uVar13 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
          iVar5 = iVar5 + -0xb;
        }
        uVar11 = uVar13;
        if (uVar15 <= uVar13) {
          uVar11 = uVar15;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar12,uVar11);
        if (iVar5 == 0) {
          if (uVar15 <= uVar13) {
LAB_0c80c8e6:
            puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar23 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar10 = puVar27[1];
            uVar16 = puVar27[2];
            *puVar23 = *puVar27;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            puVar19 = puVar27 + 3;
            *puVar27 = *puVar19;
            puVar27[1] = puVar27[4];
            puVar27[2] = puVar27[5];
            uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar19 = *puVar23;
            puVar27[4] = uVar10;
            puVar27[5] = uVar16;
            if ((bVar1 & 1) == 0) {
              iVar5 = (int)puVar27 + 0xd;
            }
            else {
              iVar5 = puVar27[5];
            }
            iVar7 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
              uVar15 = *(uint *)(iVar7 + -8);
              iVar7 = *(int *)(iVar7 + -4);
            }
            else {
              uVar15 = (uint)(*(byte *)(iVar7 + -0xc) >> 1);
              iVar7 = iVar7 + -0xb;
            }
            uVar13 = uVar9;
            if (uVar15 <= uVar9) {
              uVar13 = uVar15;
            }
            iVar5 = FUN_0c130b48(iVar7,iVar5,uVar13);
            if (iVar5 == 0) {
              if (uVar9 <= uVar15) {
                return;
              }
            }
            else if (-1 < iVar5) {
              return;
            }
            uVar10 = puVar27[4];
            uVar16 = puVar27[5];
            *puVar23 = *puVar19;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            iVar5 = *(int *)(unaff_r7 + 0x28);
            uVar10 = *(undefined4 *)(iVar5 + -8);
            uVar16 = *(undefined4 *)(iVar5 + -4);
            *puVar19 = *(undefined4 *)(iVar5 + -0xc);
            puVar27[4] = uVar10;
            puVar27[5] = uVar16;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar5 + -0xc) = *puVar23;
            *(undefined4 *)(iVar5 + -8) = uVar10;
            *(undefined4 *)(iVar5 + -4) = uVar16;
            return;
          }
        }
        else if (-1 < iVar5) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar10 = puVar27[1];
        uVar16 = puVar27[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
        iVar5 = *(int *)(unaff_r7 + 0x28);
        uVar10 = *(undefined4 *)(iVar5 + -8);
        uVar16 = *(undefined4 *)(iVar5 + -4);
        *puVar27 = *(undefined4 *)(iVar5 + -0xc);
        puVar27[1] = uVar10;
        puVar27[2] = uVar16;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar5 + -8) = uVar10;
        *(undefined4 *)(iVar5 + -4) = uVar16;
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
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar12,uVar13);
    if (iVar5 == 0) {
      if (uVar15 <= uVar9) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(pbVar6 + 0xc);
    uVar10 = *(undefined4 *)(pbVar6 + 0x10);
    uVar16 = *(undefined4 *)(pbVar6 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar20;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar10 = *(undefined4 *)(iVar5 + -8);
    uVar16 = *(undefined4 *)(iVar5 + -4);
    *puVar20 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(pbVar6 + 0x10) = uVar10;
    *(undefined4 *)(pbVar6 + 0x14) = uVar16;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar5 + -8) = uVar10;
    *(undefined4 *)(iVar5 + -4) = uVar16;
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar6 + 4);
      pbVar12 = *(byte **)(pbVar6 + 8);
    }
    else {
      pbVar12 = pbVar6 + 1;
      uVar9 = (uint)(*pbVar6 >> 1);
    }
    goto LAB_0c80c6c4;
  case 4:
    goto code_r0x0c80c4ac;
  case 5:
    puVar20 = unaff_r11 + 3;
    bVar25 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar25 & 1) == 0) {
      uVar9 = (uint)(bVar25 >> 1);
      pbVar6 = (byte *)((int)unaff_r11 + 1);
    }
    else {
      uVar9 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
      pbVar12 = (byte *)((int)unaff_r11 + 0xd);
    }
    else {
      uVar15 = unaff_r11[4];
      pbVar12 = (byte *)unaff_r11[5];
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar12;
    *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
    iVar5 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
    if (iVar5 != 0) {
      if (iVar5 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      bVar25 = *(byte *)(iVar5 + 0x18);
      if ((bVar25 & 1) == 0) {
        uVar13 = (uint)(bVar25 >> 1);
        iVar5 = iVar5 + 0x19;
      }
      else {
        uVar13 = *(uint *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x20);
      }
      uVar11 = uVar15;
      if (uVar13 <= uVar15) {
        uVar11 = uVar13;
      }
      iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar11);
      bVar26 = bVar25 & 1;
      if (iVar5 == 0) {
        if (uVar13 < uVar15) {
LAB_0c80c980:
          uVar15 = unaff_r11[4];
          uVar13 = unaff_r11[5];
          puVar22 = (uint *)(unaff_r7 + 0x3c);
          *puVar22 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar15;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar15 = *(uint *)(iVar5 + 0x1c);
          uVar13 = *(uint *)(iVar5 + 0x20);
          *puVar20 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar15;
          unaff_r11[5] = uVar13;
          uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar22;
          *(undefined4 *)(iVar5 + 0x1c) = uVar10;
          *(undefined4 *)(iVar5 + 0x20) = uVar16;
          iVar5 = FUN_0c80b670(puVar20,pbVar6,uVar9);
          bVar26 = bVar1 & 1;
          if (iVar5 < 0) {
            puVar17 = *(uint **)(unaff_r7 + 0x2c);
            uVar9 = puVar17[1];
            uVar15 = puVar17[2];
            *puVar22 = *puVar17;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar9 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            *puVar17 = *puVar20;
            puVar17[1] = uVar9;
            puVar17[2] = uVar15;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar20 = *puVar22;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar15;
          }
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar9 <= uVar15) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar5 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar11 = uVar15;
    if (uVar13 <= uVar15) {
      uVar11 = uVar13;
    }
    iVar7 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar11);
    if (iVar7 == 0) {
      if (uVar13 < uVar15) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar22 = *(uint **)(unaff_r7 + 0x2c);
      puVar17 = (uint *)(unaff_r7 + 0x3c);
      uVar15 = puVar22[1];
      uVar11 = puVar22[2];
      *puVar17 = *puVar22;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar11;
      uVar15 = unaff_r11[4];
      uVar11 = unaff_r11[5];
      *puVar22 = *puVar20;
      puVar22[1] = uVar15;
      puVar22[2] = uVar11;
      uVar15 = *(uint *)(unaff_r7 + 0x40);
      uVar11 = *(uint *)(unaff_r7 + 0x44);
      *puVar20 = *puVar17;
      unaff_r11[4] = uVar15;
      unaff_r11[5] = uVar11;
      if ((bVar25 & 1) == 0) {
        uVar15 = (int)puVar22 + 0xd;
      }
      else {
        uVar15 = puVar22[5];
      }
      uVar11 = uVar9;
      if (uVar13 <= uVar9) {
        uVar11 = uVar13;
      }
      iVar5 = FUN_0c130b48(iVar5,uVar15,uVar11);
      bVar26 = bVar1 & 1;
      if (iVar5 == 0) {
        if (uVar13 < uVar9) {
LAB_0c80c7fa:
          uVar9 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar17 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          iVar5 = *(int *)(unaff_r7 + 0x2c);
          uVar9 = *(uint *)(iVar5 + 0x1c);
          uVar15 = *(uint *)(iVar5 + 0x20);
          *puVar20 = *(uint *)(iVar5 + 0x18);
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar15;
          uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar5 + 0x18) = *puVar17;
          *(undefined4 *)(iVar5 + 0x1c) = uVar10;
          *(undefined4 *)(iVar5 + 0x20) = uVar16;
          bVar26 = bVar25 & 1;
        }
      }
      else if (iVar5 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar7) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar10 = puVar27[1];
      uVar16 = puVar27[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
      *puVar27 = puVar27[6];
      puVar27[1] = puVar27[7];
      puVar27[2] = puVar27[8];
      uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar27[7] = uVar10;
      puVar27[8] = uVar16;
      bVar26 = bVar25 & 1;
    }
LAB_0c80c316:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar26 == 0) {
      iVar7 = iVar5 + 0x19;
      uVar9 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar5 + 0x1c);
      iVar7 = *(int *)(iVar5 + 0x20);
    }
    bVar1 = *(byte *)(iVar5 + 0x24);
    bVar25 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
      iVar5 = iVar5 + 0x25;
    }
    else {
      uVar15 = *(uint *)(iVar5 + 0x28);
      iVar5 = *(int *)(iVar5 + 0x2c);
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar7,uVar13);
    if (iVar5 == 0) {
      if (uVar15 < uVar9) {
LAB_0c80c710:
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        puVar22 = (uint *)(unaff_r7 + 0x3c);
        puVar17 = (uint *)(iVar5 + 0x18);
        uVar10 = *(undefined4 *)(iVar5 + 0x1c);
        uVar16 = *(undefined4 *)(iVar5 + 0x20);
        *puVar22 = *puVar17;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
        *puVar17 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x2c);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar5 + 0x24) = *puVar22;
        *(undefined4 *)(iVar5 + 0x28) = uVar10;
        *(undefined4 *)(iVar5 + 0x2c) = uVar16;
        iVar7 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar7 + 0x10);
          iVar7 = *(int *)(iVar7 + 0x14);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar7 + 0xc) >> 1);
          iVar7 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        iVar7 = FUN_0c130b48(iVar2,iVar7,uVar13);
        bVar25 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar7 == 0) {
          if (uVar15 < uVar9) {
LAB_0c80ca2e:
            uVar9 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            *puVar22 = *puVar20;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar9 = *(uint *)(iVar5 + 0x1c);
            uVar15 = *(uint *)(iVar5 + 0x20);
            *puVar20 = *puVar17;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar15;
            uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar17 = *puVar22;
            *(undefined4 *)(iVar5 + 0x1c) = uVar10;
            *(undefined4 *)(iVar5 + 0x20) = uVar16;
            pbVar6 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar6 << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar6 + 4);
              iVar5 = *(int *)(pbVar6 + 8);
            }
            else {
              uVar9 = (uint)(*pbVar6 >> 1);
              iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar5 = FUN_0c80b670(puVar20,iVar5,uVar9);
            if (iVar5 < 0) {
              puVar17 = *(uint **)(unaff_r7 + 0x2c);
              uVar9 = puVar17[1];
              uVar15 = puVar17[2];
              *puVar22 = *puVar17;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar15;
              uVar9 = unaff_r11[4];
              uVar15 = unaff_r11[5];
              *puVar17 = *puVar20;
              puVar17[1] = uVar9;
              puVar17[2] = uVar15;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar15 = *(uint *)(unaff_r7 + 0x44);
              *puVar20 = *puVar22;
              unaff_r11[4] = uVar9;
              unaff_r11[5] = uVar15;
            }
          }
        }
        else if (iVar7 < 0) goto LAB_0c80ca2e;
        bVar25 = bVar25 & 1;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c710;
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (bVar25 == 0) {
      iVar7 = iVar5 + 0x25;
      uVar9 = (uint)(*(byte *)(iVar5 + 0x24) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar5 + 0x28);
      iVar7 = *(int *)(iVar5 + 0x2c);
    }
    iVar5 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
      iVar5 = iVar5 + -0xb;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(iVar5,iVar7,uVar13);
    if (iVar5 == 0) {
      if (uVar9 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    puVar22 = (uint *)(unaff_r7 + 0x3c);
    puVar17 = (uint *)(iVar7 + 0x24);
    uVar10 = *(undefined4 *)(iVar7 + 0x28);
    uVar16 = *(undefined4 *)(iVar7 + 0x2c);
    *puVar22 = *puVar17;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    uVar10 = *(undefined4 *)(iVar5 + -8);
    uVar16 = *(undefined4 *)(iVar5 + -4);
    *puVar17 = *(uint *)(iVar5 + -0xc);
    *(undefined4 *)(iVar7 + 0x28) = uVar10;
    *(undefined4 *)(iVar7 + 0x2c) = uVar16;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar5 + -0xc) = *puVar22;
    *(undefined4 *)(iVar5 + -8) = uVar10;
    *(undefined4 *)(iVar5 + -4) = uVar16;
    if ((int)((uint)*(byte *)(iVar7 + 0x18) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar7 + 0x1c);
      iVar5 = *(int *)(iVar7 + 0x20);
    }
    else {
      uVar9 = (uint)(*(byte *)(iVar7 + 0x18) >> 1);
      iVar5 = iVar7 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar7 + 0x24) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar7 + 0x28);
      iVar2 = *(int *)(iVar7 + 0x2c);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar7 + 0x24) >> 1);
      iVar2 = iVar7 + 0x25;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar5 = FUN_0c130b48(iVar2,iVar5,uVar13);
    if (iVar5 == 0) {
      if (uVar9 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar5) {
      return;
    }
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    puVar18 = (uint *)(iVar5 + 0x18);
    uVar10 = *(undefined4 *)(iVar5 + 0x1c);
    uVar16 = *(undefined4 *)(iVar5 + 0x20);
    *puVar22 = *puVar18;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    uVar10 = *(undefined4 *)(iVar7 + 0x28);
    uVar16 = *(undefined4 *)(iVar7 + 0x2c);
    *puVar18 = *puVar17;
    *(undefined4 *)(iVar5 + 0x1c) = uVar10;
    *(undefined4 *)(iVar5 + 0x20) = uVar16;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar17 = *puVar22;
    *(undefined4 *)(iVar7 + 0x28) = uVar10;
    *(undefined4 *)(iVar7 + 0x2c) = uVar16;
    if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      iVar7 = *(int *)(iVar5 + 0x14);
    }
    else {
      iVar7 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar9 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
    }
    iVar7 = FUN_0c80b670(puVar18,iVar7,uVar9);
    if (-1 < iVar7) {
      return;
    }
    uVar9 = unaff_r11[4];
    uVar15 = unaff_r11[5];
    *puVar22 = *puVar20;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    uVar9 = *(uint *)(iVar5 + 0x1c);
    uVar15 = *(uint *)(iVar5 + 0x20);
    *puVar20 = *puVar18;
    unaff_r11[4] = uVar9;
    unaff_r11[5] = uVar15;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar18 = *puVar22;
    *(undefined4 *)(iVar5 + 0x1c) = uVar10;
    *(undefined4 *)(iVar5 + 0x20) = uVar16;
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)*pbVar6 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar6 + 4);
      pbVar12 = *(byte **)(pbVar6 + 8);
    }
    else {
      pbVar12 = pbVar6 + 1;
      uVar9 = (uint)(*pbVar6 >> 1);
    }
    goto LAB_0c80c6c4;
  default:
    if ((int)pbVar6 < 0x115) {
      *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
      puVar20 = *(uint **)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        puVar22 = *(uint **)(unaff_r7 + 0x2c);
        if (puVar20 == puVar22) {
          return;
        }
        puVar17 = puVar22 + 3;
        if (puVar20 == puVar17) {
          return;
        }
        pbVar6 = (byte *)((int)puVar22 + 1);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        do {
          if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
            uVar9 = *(uint *)(pbVar6 + 3);
            pbVar12 = *(byte **)(pbVar6 + 7);
          }
          else {
            uVar9 = (uint)(byte)((byte)puVar17[-3] >> 1);
            pbVar12 = pbVar6;
          }
          iVar5 = FUN_0c80b670(puVar17,pbVar12,uVar9);
          if (iVar5 < 0) {
            uVar10 = *(undefined4 *)(pbVar6 + 0xf);
            uVar16 = *(undefined4 *)(pbVar6 + 0x13);
            *puVar20 = *(uint *)(pbVar6 + 0xb);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            pbVar12 = (byte *)((int)puVar17 + -0x17);
            puVar22 = puVar17;
            do {
              puVar18 = puVar22;
              puVar22 = puVar18 + -3;
              *(undefined4 *)(pbVar12 + 0x17) = *(undefined4 *)(pbVar12 + 0xb);
              *(undefined4 *)(pbVar12 + 0x1b) = *(undefined4 *)(pbVar12 + 0xf);
              *(undefined4 *)(pbVar12 + 0x1f) = *(undefined4 *)(pbVar12 + 0x13);
              *(byte *)puVar22 = 0;
              pbVar12[0xc] = 0;
              if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
                uVar9 = *(uint *)(pbVar12 + 3);
                pbVar21 = *(byte **)(pbVar12 + 7);
              }
              else {
                uVar9 = (uint)(byte)((byte)puVar18[-6] >> 1);
                pbVar21 = pbVar12;
              }
              iVar5 = FUN_0c80b670(puVar20,pbVar21,uVar9);
              pbVar12 = pbVar12 + -0xc;
            } while (iVar5 < 0);
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar20;
            puVar18[-2] = uVar9;
            puVar18[-1] = uVar15;
          }
          puVar17 = puVar17 + 3;
          pbVar6 = pbVar6 + 0xc;
        } while (*(uint **)(unaff_r7 + 0x28) != puVar17);
        return;
      }
      if (puVar20 == unaff_r11) {
        return;
      }
      puVar22 = unaff_r11 + 3;
      if (puVar20 == puVar22) {
        return;
      }
      pbVar6 = (byte *)((int)unaff_r11 + 1);
      puVar20 = (uint *)(unaff_r7 + 0x3c);
      goto LAB_0c80ce52;
    }
    if (unaff_r10 == 0) {
      *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
      if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
        return;
      }
      uVar15 = uVar9 - 2;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(int *)(unaff_r7 + 0x1c) = (int)uVar15 >> 1;
      *(uint *)(unaff_r7 + 0x24) = uVar9;
      puVar20 = unaff_r11 + (uVar15 & 0xfffffffe) + ((int)uVar15 >> 1);
      goto LAB_0c80cefc;
    }
    iVar5 = (uVar9 & 0xfffffffe) + ((int)uVar9 >> 1);
    *(int *)(unaff_r7 + 0x18) = iVar5 * 4;
    bVar25 = (byte)unaff_r11[iVar5];
    bVar1 = (byte)*unaff_r11;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
    unaff_r10 = unaff_r10 + -1;
    unaff_r5 = unaff_r11 + iVar5;
    if (0x600 < (int)pbVar6) goto code_r0x0c80cb3a;
    if ((bVar25 & 1) == 0) {
      uVar9 = (uint)(bVar25 >> 1);
      pbVar6 = (byte *)((int)unaff_r5 + 1);
      if ((bVar1 & 1) == 0) goto LAB_0c80d3a4;
LAB_0c80d050:
      uVar15 = unaff_r11[1];
      pbVar12 = (byte *)unaff_r11[2];
    }
    else {
      uVar9 = unaff_r5[1];
      pbVar6 = (byte *)unaff_r5[2];
      if ((bVar1 & 1) != 0) goto LAB_0c80d050;
LAB_0c80d3a4:
      pbVar12 = (byte *)((int)unaff_r11 + 1);
      uVar15 = (uint)(byte)((byte)*unaff_r11 >> 1);
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    *(byte **)(unaff_r7 + 0x2c) = pbVar12;
    iVar5 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
    if (iVar5 == 0) {
      if (uVar15 < uVar9) {
LAB_0c80d3c0:
        iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                             uVar15);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        uVar15 = unaff_r5[1];
        uVar13 = unaff_r5[2];
        *puVar20 = *unaff_r5;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        if (iVar5 < 0) {
          puVar22 = *(uint **)(unaff_r7 + 0x1c);
          uVar9 = puVar22[1];
          uVar15 = puVar22[2];
          *unaff_r5 = *puVar22;
          unaff_r5[1] = uVar9;
          unaff_r5[2] = uVar15;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar22 = *puVar20;
          puVar22[1] = uVar9;
          puVar22[2] = uVar15;
        }
        else {
          uVar15 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          *unaff_r5 = *unaff_r11;
          unaff_r5[1] = uVar15;
          unaff_r5[2] = uVar13;
          uVar15 = *(uint *)(unaff_r7 + 0x40);
          pbVar6 = *(byte **)(unaff_r7 + 0x44);
          *unaff_r11 = *puVar20;
          unaff_r11[1] = uVar15;
          unaff_r11[2] = (uint)pbVar6;
          if ((bVar25 & 1) == 0) {
            pbVar6 = (byte *)((int)unaff_r11 + 1);
          }
          iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar6,uVar9);
          if (iVar5 < 0) {
            uVar9 = unaff_r11[1];
            uVar15 = unaff_r11[2];
            *puVar20 = *unaff_r11;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            puVar22 = *(uint **)(unaff_r7 + 0x1c);
            uVar9 = puVar22[1];
            uVar15 = puVar22[2];
            *unaff_r11 = *puVar22;
            unaff_r11[1] = uVar9;
            unaff_r11[2] = uVar15;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar22 = *puVar20;
            puVar22[1] = uVar9;
            puVar22[2] = uVar15;
          }
        }
        goto LAB_0c80cd06;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80d3c0;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    bVar1 = *(byte *)(iVar5 + -0xc);
    bVar28 = (bVar1 & 1) == 0;
    if (bVar28) {
      iVar5 = *(int *)(unaff_r7 + 0x28);
      bVar1 = bVar1 >> 1;
    }
    uVar9 = (uint)bVar1;
    if (bVar28) {
      iVar5 = iVar5 + -0xb;
    }
    else {
      uVar9 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    uVar13 = uVar15;
    if (uVar9 <= uVar15) {
      uVar13 = uVar9;
    }
    iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
    if (iVar5 == 0) {
      if (uVar15 <= uVar9) goto LAB_0c80cd06;
    }
    else if (-1 < iVar5) goto LAB_0c80cd06;
    puVar22 = (uint *)(unaff_r7 + 0x3c);
    uVar9 = unaff_r11[1];
    uVar15 = unaff_r11[2];
    *puVar22 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    puVar20 = *(uint **)(unaff_r7 + 0x1c);
    uVar9 = puVar20[1];
    uVar15 = puVar20[2];
    *unaff_r11 = *puVar20;
    unaff_r11[1] = uVar9;
    unaff_r11[2] = uVar15;
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = *(uint *)(unaff_r7 + 0x44);
    *puVar20 = *puVar22;
    puVar20[1] = uVar9;
    puVar20[2] = uVar15;
    if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
      uVar9 = unaff_r5[1];
      pbVar6 = (byte *)unaff_r5[2];
    }
    else {
      uVar9 = (uint)(byte)((byte)*unaff_r5 >> 1);
      pbVar6 = (byte *)((int)unaff_r5 + 1);
    }
    iVar5 = FUN_0c80b670(unaff_r11,pbVar6,uVar9);
    if (iVar5 < 0) {
      uVar9 = unaff_r5[1];
      uVar15 = unaff_r5[2];
      *puVar22 = *unaff_r5;
      *(uint *)(unaff_r7 + 0x40) = uVar9;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      uVar9 = unaff_r11[1];
      uVar15 = unaff_r11[2];
      *unaff_r5 = *unaff_r11;
      unaff_r5[1] = uVar9;
      unaff_r5[2] = uVar15;
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      uVar15 = *(uint *)(unaff_r7 + 0x44);
      *unaff_r11 = *puVar22;
      unaff_r11[1] = uVar9;
      unaff_r11[2] = uVar15;
    }
    goto LAB_0c80cd06;
  }
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar18;
  pbVar6 = (byte *)((int)puVar17 + -0xb);
  do {
    while( true ) {
      puVar17 = (uint *)(pbVar6 + -1);
      if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar6 + 3);
        pbVar12 = *(byte **)(pbVar6 + 7);
      }
      else {
        uVar9 = (uint)(pbVar6[-1] >> 1);
        pbVar12 = pbVar6;
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar12,uVar13);
      if (iVar5 != 0) break;
      if (uVar9 <= uVar15) goto LAB_0c80eaba;
      pbVar6 = pbVar6 + -0xc;
    }
    pbVar6 = pbVar6 + -0xc;
  } while (iVar5 < 0);
LAB_0c80eaba:
  puVar18 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar17 <= puVar20) goto code_r0x0c80eac6;
  goto LAB_0c80e9f6;
code_r0x0c80eac6:
  unaff_r10 = *(int *)(unaff_r7 + 0x18);
  goto LAB_0c80cde8;
LAB_0c80ce52:
  if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
    uVar9 = *(uint *)(pbVar6 + 3);
    pbVar12 = *(byte **)(pbVar6 + 7);
  }
  else {
    uVar9 = (uint)(byte)((byte)puVar22[-3] >> 1);
    pbVar12 = pbVar6;
  }
  iVar5 = FUN_0c80b670(puVar22,pbVar12,uVar9);
  if (iVar5 < 0) {
    uVar10 = *(undefined4 *)(pbVar6 + 0xf);
    uVar16 = *(undefined4 *)(pbVar6 + 0x13);
    *puVar20 = *(uint *)(pbVar6 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22[2] = 0;
    pbVar12 = (byte *)((int)puVar22 + -0x17);
    puVar17 = puVar22;
    while( true ) {
      puVar24 = puVar17 + -3;
      *(undefined4 *)(pbVar12 + 0x17) = *(undefined4 *)(pbVar12 + 0xb);
      *(undefined4 *)(pbVar12 + 0x1b) = *(undefined4 *)(pbVar12 + 0xf);
      *(undefined4 *)(pbVar12 + 0x1f) = *(undefined4 *)(pbVar12 + 0x13);
      puVar18 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar24 = 0;
      pbVar12[0xc] = 0;
      if (puVar18 == puVar24) break;
      if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
        iVar5 = FUN_0c80b670(puVar20,*(undefined4 *)(pbVar12 + 7),*(undefined4 *)(pbVar12 + 3));
      }
      else {
        iVar5 = FUN_0c80b670(puVar20,pbVar12,(byte)puVar17[-6] >> 1);
      }
      if (-1 < iVar5) break;
      pbVar12 = pbVar12 + -0xc;
      puVar17 = puVar24;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = *(uint *)(unaff_r7 + 0x44);
    *puVar24 = *puVar20;
    puVar17[-2] = uVar9;
    puVar17[-1] = uVar15;
  }
  puVar22 = puVar22 + 3;
  pbVar6 = pbVar6 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar22) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar5 = (int)puVar20 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar5 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar5 * -0x55555555)) {
      iVar7 = iVar5 * 0x55555556 + 1;
      puVar22 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar7 * 0xc);
      iVar5 = iVar5 * 0x55555556 + 2;
      if (iVar5 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar22[3] << 0x1f) < 0) {
          uVar9 = puVar22[4];
          pbVar6 = (byte *)puVar22[5];
        }
        else {
          pbVar6 = (byte *)((int)puVar22 + 0xd);
          uVar9 = (uint)(byte)((byte)puVar22[3] >> 1);
        }
        iVar2 = FUN_0c80b670(puVar22,pbVar6,uVar9);
        if (iVar2 < 0) {
          puVar22 = puVar22 + 3;
          iVar7 = iVar5;
        }
      }
      if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
        uVar9 = puVar20[1];
        pbVar6 = (byte *)puVar20[2];
      }
      else {
        uVar9 = (uint)(byte)((byte)*puVar20 >> 1);
        pbVar6 = (byte *)((int)puVar20 + 1);
      }
      iVar5 = FUN_0c80b670(puVar22,pbVar6,uVar9);
      if (-1 < iVar5) {
        uVar9 = puVar20[1];
        uVar13 = puVar20[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        uVar9 = *(uint *)(unaff_r7 + 0x14);
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        iVar5 = *(int *)(unaff_r7 + 0x44);
        *puVar20 = uVar9;
        puVar20[1] = uVar9;
        puVar20[2] = uVar9;
        *(uint **)(unaff_r7 + 0x20) = puVar20;
        bVar28 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
        uVar9 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
        if (bVar28) {
          uVar9 = uVar13;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar9;
        iVar2 = unaff_r7 + 0x3d;
        if (bVar28) {
          iVar2 = iVar5;
        }
        *(int *)(unaff_r7 + 0xc) = iVar2;
LAB_0c80cfa2:
        do {
          puVar17 = puVar22;
          uVar10 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar9 = puVar17[1];
          uVar13 = puVar17[2];
          *puVar20 = *puVar17;
          puVar20[1] = uVar9;
          puVar20[2] = uVar13;
          *(short *)puVar17 = (short)uVar10;
          if (*(int *)(unaff_r7 + 0x1c) < iVar7) break;
          iVar5 = iVar7 * 2 + 1;
          iVar7 = iVar7 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          puVar22 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar5 * 0xc);
          if (iVar7 < *(int *)(unaff_r7 + 0x24)) {
            bVar25 = (byte)puVar22[3];
            *(uint *)(unaff_r7 + 0x10) = bVar25 & 1;
            if ((bVar25 & 1) == 0) {
              uVar9 = (uint)(bVar25 >> 1);
              pbVar6 = (byte *)((int)puVar22 + 0xd);
            }
            else {
              uVar9 = puVar22[4];
              pbVar6 = (byte *)puVar22[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar12 = (byte *)((int)puVar22 + 1);
              uVar13 = (uint)(byte)((byte)*puVar22 >> 1);
            }
            else {
              uVar13 = puVar22[1];
              pbVar12 = (byte *)puVar22[2];
            }
            uVar11 = uVar9;
            if (uVar13 <= uVar9) {
              uVar11 = uVar13;
            }
            *(uint *)(unaff_r7 + 8) = uVar13;
            iVar2 = FUN_0c130b48(pbVar12,pbVar6,uVar11);
            if (iVar2 == 0) {
              if (uVar9 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar2) goto LAB_0c80d016;
            puVar22 = puVar22 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar9 = puVar22[1];
            pbVar6 = (byte *)puVar22[2];
          }
          else {
LAB_0c80d016:
            iVar7 = iVar5;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar6 = (byte *)((int)puVar22 + 1);
            uVar9 = (uint)(byte)((byte)*puVar22 >> 1);
          }
          uVar13 = *(uint *)(unaff_r7 + 0x18);
          if (uVar9 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar13 = uVar9;
          }
          iVar5 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0xc),uVar13);
          puVar20 = puVar17;
          if (iVar5 != 0) {
            if (iVar5 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar9);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar17 = *(uint *)(unaff_r7 + 0x3c);
        puVar17[1] = uVar9;
        puVar17[2] = uVar13;
        puVar20 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar28 = puVar20 != *(uint **)(unaff_r7 + 0x2c);
    puVar20 = puVar20 + -3;
  } while (bVar28);
  pbVar12 = *(byte **)(unaff_r7 + 0x28);
  pbVar6 = *(byte **)(unaff_r7 + 0x2c);
  puVar27 = (undefined4 *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar7 = 0;
    uVar10 = *(undefined4 *)pbVar6;
    uVar16 = *(undefined4 *)(pbVar6 + 4);
    uVar14 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar27;
    *(byte **)(unaff_r7 + 0x28) = pbVar12;
    *puVar27 = uVar10;
    puVar27[1] = uVar16;
    puVar27[2] = uVar14;
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6[4] = 0;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    *(int *)(unaff_r7 + 0x2c) = (int)uVar15 >> 1;
    pbVar6[8] = 0;
    pbVar6[9] = 0;
    pbVar6[10] = 0;
    pbVar6[0xb] = 0;
    pbVar12 = pbVar6;
    do {
      iVar2 = iVar7 * 2 + 2;
      pbVar21 = pbVar12 + (iVar7 + 1) * 0xc;
      iVar7 = iVar7 * 2 + 1;
      if (iVar2 < iVar5) {
        bVar1 = *pbVar21;
        if ((int)((uint)pbVar21[0xc] << 0x1f) < 0) {
          uVar9 = *(uint *)(pbVar21 + 0x10);
          pbVar8 = *(byte **)(pbVar21 + 0x14);
        }
        else {
          uVar9 = (uint)(pbVar21[0xc] >> 1);
          pbVar8 = pbVar21 + 0xd;
        }
        bVar28 = (bVar1 & 1) == 0;
        if (bVar28) {
          bVar1 = bVar1 >> 1;
        }
        uVar15 = (uint)bVar1;
        if (bVar28) {
          pbVar3 = pbVar21 + 1;
        }
        else {
          uVar15 = *(uint *)(pbVar21 + 4);
          pbVar3 = *(byte **)(pbVar21 + 8);
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        *(int *)(unaff_r7 + 0x20) = iVar2;
        iVar2 = FUN_0c130b48(pbVar3,pbVar8,uVar13);
        if (iVar2 == 0) {
          if (uVar15 < uVar9) {
LAB_0c80d2ca:
            pbVar21 = pbVar21 + 0xc;
            iVar7 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar2 < 0) goto LAB_0c80d2ca;
      }
      uVar10 = *(undefined4 *)(pbVar21 + 4);
      uVar16 = *(undefined4 *)(pbVar21 + 8);
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
      *(undefined4 *)(pbVar12 + 4) = uVar10;
      *(undefined4 *)(pbVar12 + 8) = uVar16;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar12 = pbVar21;
    } while (iVar7 <= *(int *)(unaff_r7 + 0x2c));
    iVar7 = *(int *)(unaff_r7 + 0x28);
    pbVar12 = (byte *)(iVar7 + -0xc);
    puVar27 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar21 == pbVar12) {
      uVar10 = puVar27[1];
      uVar16 = puVar27[2];
      *(undefined4 *)pbVar12 = *puVar27;
      *(undefined4 *)(iVar7 + -8) = uVar10;
      *(undefined4 *)(iVar7 + -4) = uVar16;
    }
    else {
      uVar10 = *(undefined4 *)(iVar7 + -8);
      uVar16 = *(undefined4 *)(iVar7 + -4);
      *(undefined4 *)pbVar21 = *(undefined4 *)pbVar12;
      *(undefined4 *)(pbVar21 + 4) = uVar10;
      *(undefined4 *)(pbVar21 + 8) = uVar16;
      uVar10 = puVar27[1];
      uVar16 = puVar27[2];
      *(undefined4 *)pbVar12 = *puVar27;
      *(undefined4 *)(iVar7 + -8) = uVar10;
      *(undefined4 *)(iVar7 + -4) = uVar16;
      if (0xc < (int)(pbVar21 + (0xc - (int)pbVar6))) {
        uVar9 = ((int)(pbVar21 + (0xc - (int)pbVar6)) >> 2) * -0x55555555 - 2;
        iVar7 = (int)uVar9 >> 1;
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar21 + 4);
          pbVar8 = *(byte **)(pbVar21 + 8);
        }
        else {
          uVar15 = (uint)(*pbVar21 >> 1);
          pbVar8 = pbVar21 + 1;
        }
        iVar2 = FUN_0c80b670(pbVar6 + ((uVar9 & 0xfffffffe) + iVar7) * 4,pbVar8,uVar15);
        if (iVar2 < 0) {
          uVar10 = *(undefined4 *)(pbVar21 + 4);
          uVar16 = *(undefined4 *)(pbVar21 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar21;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
          uVar13 = *(uint *)(unaff_r7 + 0x40);
          iVar2 = *(int *)(unaff_r7 + 0x44);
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
          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar28) {
            uVar15 = uVar13;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar15;
          iVar4 = unaff_r7 + 0x3d;
          if (bVar28) {
            iVar4 = iVar2;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          pbVar8 = pbVar6 + ((uVar9 & 0xfffffffe) + iVar7) * 4;
          do {
            pbVar3 = pbVar8;
            uVar10 = *(undefined4 *)(pbVar3 + 4);
            uVar16 = *(undefined4 *)(pbVar3 + 8);
            *(undefined4 *)pbVar21 = *(undefined4 *)pbVar3;
            *(undefined4 *)(pbVar21 + 4) = uVar10;
            *(undefined4 *)(pbVar21 + 8) = uVar16;
            iVar2 = iVar7 + -1;
            pbVar3[0] = 0;
            pbVar3[1] = 0;
            if (iVar7 == 0) break;
            iVar4 = FUN_0c80b670(pbVar6 + ((iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar2 / 2) * 4,
                                 *(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28));
            iVar7 = iVar2 / 2;
            pbVar8 = pbVar6 + ((iVar2 - (iVar2 >> 0x1f) & 0xfffffffeU) + iVar2 / 2) * 4;
            pbVar21 = pbVar3;
          } while (iVar4 < 0);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar3 + 4) = uVar10;
          *(undefined4 *)(pbVar3 + 8) = uVar16;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    uVar15 = iVar5 - 3;
    iVar5 = iVar5 + -1;
  } while( true );
code_r0x0c80cb3a:
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
    if ((bVar25 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
    uVar15 = unaff_r5[1];
    pbVar12 = (byte *)unaff_r5[2];
  }
  else {
    uVar9 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
    if ((bVar25 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
    pbVar12 = (byte *)((int)unaff_r5 + 1);
    uVar15 = (uint)(byte)((byte)*unaff_r5 >> 1);
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
  iVar5 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
  if (iVar5 == 0) {
    if (uVar9 <= uVar15) goto LAB_0c80cb6e;
LAB_0c80e5ee:
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar12,uVar15);
    puVar20 = (uint *)(unaff_r7 + 0x3c);
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    uVar15 = unaff_r11[1];
    uVar13 = unaff_r11[2];
    *puVar20 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x40) = uVar15;
    *(uint *)(unaff_r7 + 0x44) = uVar13;
    if (iVar5 < 0) {
      puVar22 = *(uint **)(unaff_r7 + 0x1c);
      uVar9 = puVar22[1];
      uVar15 = puVar22[2];
      *unaff_r11 = *puVar22;
      unaff_r11[1] = uVar9;
      unaff_r11[2] = uVar15;
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      uVar15 = *(uint *)(unaff_r7 + 0x44);
      *puVar22 = *puVar20;
      puVar22[1] = uVar9;
      puVar22[2] = uVar15;
    }
    else {
      uVar15 = unaff_r5[1];
      uVar13 = unaff_r5[2];
      *unaff_r11 = *unaff_r5;
      unaff_r11[1] = uVar15;
      unaff_r11[2] = uVar13;
      uVar15 = *(uint *)(unaff_r7 + 0x40);
      pbVar6 = *(byte **)(unaff_r7 + 0x44);
      *unaff_r5 = *puVar20;
      unaff_r5[1] = uVar15;
      unaff_r5[2] = (uint)pbVar6;
      if (iVar7 == 0) {
        pbVar6 = (byte *)((int)unaff_r5 + 1);
      }
      iVar5 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar6,uVar9);
      if (iVar5 < 0) {
        uVar9 = unaff_r5[1];
        uVar15 = unaff_r5[2];
        *puVar20 = *unaff_r5;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        puVar22 = *(uint **)(unaff_r7 + 0x1c);
        uVar9 = puVar22[1];
        uVar15 = puVar22[2];
        *unaff_r5 = *puVar22;
        unaff_r5[1] = uVar9;
        unaff_r5[2] = uVar15;
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar22 = *puVar20;
        puVar22[1] = uVar9;
        puVar22[2] = uVar15;
      }
    }
  }
  else {
    if (iVar5 < 0) goto LAB_0c80e5ee;
LAB_0c80cb6e:
    iVar5 = *(int *)(unaff_r7 + 0x28);
    bVar1 = *(byte *)(iVar5 + -0xc);
    bVar28 = (bVar1 & 1) == 0;
    if (bVar28) {
      iVar5 = *(int *)(unaff_r7 + 0x28);
      bVar1 = bVar1 >> 1;
    }
    uVar9 = (uint)bVar1;
    if (bVar28) {
      iVar5 = iVar5 + -0xb;
    }
    else {
      uVar9 = *(uint *)(iVar5 + -8);
      iVar5 = *(int *)(iVar5 + -4);
    }
    uVar13 = uVar15;
    if (uVar9 <= uVar15) {
      uVar13 = uVar9;
    }
    iVar5 = FUN_0c130b48(iVar5,pbVar12,uVar13);
    if (iVar5 == 0) {
      if (uVar9 < uVar15) {
LAB_0c80e656:
        uVar9 = unaff_r5[1];
        uVar15 = unaff_r5[2];
        puVar22 = (uint *)(unaff_r7 + 0x3c);
        *puVar22 = *unaff_r5;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        puVar20 = *(uint **)(unaff_r7 + 0x1c);
        uVar9 = puVar20[1];
        uVar15 = puVar20[2];
        *unaff_r5 = *puVar20;
        unaff_r5[1] = uVar9;
        unaff_r5[2] = uVar15;
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar22;
        puVar20[1] = uVar9;
        puVar20[2] = uVar15;
        if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
          uVar9 = unaff_r11[1];
          pbVar6 = (byte *)unaff_r11[2];
        }
        else {
          uVar9 = (uint)(byte)((byte)*unaff_r11 >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 1);
        }
        iVar5 = FUN_0c80b670(unaff_r5,pbVar6,uVar9);
        if (iVar5 < 0) {
          uVar9 = unaff_r11[1];
          uVar15 = unaff_r11[2];
          *puVar22 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar9 = unaff_r5[1];
          uVar15 = unaff_r5[2];
          *unaff_r11 = *unaff_r5;
          unaff_r11[1] = uVar9;
          unaff_r11[2] = uVar15;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *unaff_r5 = *puVar22;
          unaff_r5[1] = uVar9;
          unaff_r5[2] = uVar15;
        }
      }
    }
    else if (iVar5 < 0) goto LAB_0c80e656;
  }
  unaff_r4 = (uint *)(unaff_r7 + 0x3c);
  bVar1 = (byte)unaff_r11[3];
  iVar5 = *(int *)(unaff_r7 + 0x28);
  unaff_r8 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
  puVar20 = (uint *)(iVar5 + -0x18);
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0xd);
  }
  else {
    pbVar6 = (byte *)unaff_r11[5];
    *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
  }
  uVar9 = (uint)(byte)*unaff_r8;
  bVar28 = -1 < (int)(uVar9 << 0x1f);
  if (bVar28) {
    pbVar12 = (byte *)((int)unaff_r8 + 1);
  }
  else {
    uVar9 = unaff_r8[1];
    pbVar12 = (byte *)unaff_r8[2];
  }
  *(byte **)(unaff_r7 + 0x20) = pbVar12;
  if (bVar28) {
    uVar9 = uVar9 >> 1;
  }
  uVar15 = *(uint *)(unaff_r7 + 0x2c);
  if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
    uVar15 = uVar9;
  }
  *(uint *)(unaff_r7 + 0x10) = uVar9;
  iVar7 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar6,uVar15);
  uVar9 = *(uint *)(unaff_r7 + 0x10);
  if (iVar7 == 0) {
    if (*(uint *)(unaff_r7 + 0x2c) <= uVar9) goto LAB_0c80cbfe;
LAB_0c80e78e:
    iVar7 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
    puVar22 = unaff_r11 + 3;
    uVar9 = unaff_r11[4];
    uVar15 = unaff_r11[5];
    *unaff_r4 = *puVar22;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    if (iVar7 < 0) {
      uVar9 = *(uint *)(iVar5 + -0x14);
      uVar15 = *(uint *)(iVar5 + -0x10);
      *puVar22 = *puVar20;
      unaff_r11[4] = uVar9;
      unaff_r11[5] = uVar15;
      uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
      *puVar20 = *unaff_r4;
      *(undefined4 *)(iVar5 + -0x14) = uVar10;
      *(undefined4 *)(iVar5 + -0x10) = uVar16;
    }
    else {
      uVar9 = unaff_r8[1];
      uVar15 = unaff_r8[2];
      *puVar22 = *unaff_r8;
      unaff_r11[4] = uVar9;
      unaff_r11[5] = uVar15;
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      pbVar6 = *(byte **)(unaff_r7 + 0x44);
      iVar7 = *(int *)(unaff_r7 + 0x14);
      *unaff_r8 = *unaff_r4;
      unaff_r8[1] = uVar9;
      unaff_r8[2] = (uint)pbVar6;
      if (iVar7 == 0) {
        pbVar6 = (byte *)((int)unaff_r8 + 1);
      }
      iVar7 = FUN_0c80b670(puVar20,pbVar6,*(undefined4 *)(unaff_r7 + 0x2c));
      if (iVar7 < 0) {
        uVar9 = unaff_r8[1];
        uVar15 = unaff_r8[2];
        *unaff_r4 = *unaff_r8;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        uVar9 = *(uint *)(iVar5 + -0x14);
        uVar15 = *(uint *)(iVar5 + -0x10);
        *unaff_r8 = *puVar20;
        unaff_r8[1] = uVar9;
        unaff_r8[2] = uVar15;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *puVar20 = *unaff_r4;
        *(undefined4 *)(iVar5 + -0x14) = uVar10;
        *(undefined4 *)(iVar5 + -0x10) = uVar16;
      }
    }
  }
  else {
    if (iVar7 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
    iVar7 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
    if (iVar7 < 0) {
      uVar9 = unaff_r8[1];
      uVar15 = unaff_r8[2];
      *unaff_r4 = *unaff_r8;
      *(uint *)(unaff_r7 + 0x40) = uVar9;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      uVar9 = *(uint *)(iVar5 + -0x14);
      uVar15 = *(uint *)(iVar5 + -0x10);
      *unaff_r8 = *puVar20;
      unaff_r8[1] = uVar9;
      unaff_r8[2] = uVar15;
      uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
      *puVar20 = *unaff_r4;
      *(undefined4 *)(iVar5 + -0x14) = uVar10;
      *(undefined4 *)(iVar5 + -0x10) = uVar16;
      if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
        uVar9 = unaff_r11[4];
        pbVar6 = (byte *)unaff_r11[5];
      }
      else {
        uVar9 = (uint)(byte)((byte)unaff_r11[3] >> 1);
        pbVar6 = (byte *)((int)unaff_r11 + 0xd);
      }
      iVar5 = FUN_0c80b670(unaff_r8,pbVar6,uVar9);
      if (iVar5 < 0) {
        uVar9 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *unaff_r4 = unaff_r11[3];
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        uVar9 = unaff_r8[1];
        uVar15 = unaff_r8[2];
        unaff_r11[3] = *unaff_r8;
        unaff_r11[4] = uVar9;
        unaff_r11[5] = uVar15;
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *unaff_r8 = *unaff_r4;
        unaff_r8[1] = uVar9;
        unaff_r8[2] = uVar15;
      }
    }
  }
  bVar1 = (byte)unaff_r11[6];
  unaff_r9 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    pbVar6 = (byte *)unaff_r11[8];
    *(uint *)(unaff_r7 + 0x20) = unaff_r11[7];
  }
  if ((int)((uint)(byte)*unaff_r9 << 0x1f) < 0) {
    *(uint *)(unaff_r7 + 0x2c) = unaff_r9[1];
    *(uint *)(unaff_r7 + 0x18) = unaff_r9[2];
  }
  else {
    *(uint *)(unaff_r7 + 0x2c) = (uint)(byte)((byte)*unaff_r9 >> 1);
    *(byte **)(unaff_r7 + 0x18) = (byte *)((int)unaff_r9 + 1);
  }
  uVar9 = *(uint *)(unaff_r7 + 0x20);
  if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) {
    uVar9 = *(uint *)(unaff_r7 + 0x2c);
  }
  iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar6,uVar9);
  if (iVar5 == 0) {
    if (*(uint *)(unaff_r7 + 0x2c) < *(uint *)(unaff_r7 + 0x20)) {
LAB_0c80ead6:
      uVar10 = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar5 = *(int *)(unaff_r7 + 0x28) + -0x24;
      *(int *)(unaff_r7 + 0x2c) = iVar5;
      iVar5 = FUN_0c80b670(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar10);
      puVar20 = unaff_r11 + 6;
      param_4 = *(uint **)(unaff_r7 + 0x2c);
      uVar9 = unaff_r11[7];
      uVar15 = unaff_r11[8];
      *unaff_r4 = *puVar20;
      *(uint *)(unaff_r7 + 0x40) = uVar9;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      if (-1 < iVar5) goto code_r0x0c80eaf8;
      uVar9 = param_4[1];
      uVar15 = param_4[2];
      *puVar20 = *param_4;
      unaff_r11[7] = uVar9;
      unaff_r11[8] = uVar15;
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      uVar15 = *(uint *)(unaff_r7 + 0x44);
      *param_4 = *unaff_r4;
      param_4[1] = uVar9;
      param_4[2] = uVar15;
      goto LAB_0c80cc98;
    }
  }
  else if (iVar5 < 0) goto LAB_0c80ead6;
  iVar5 = *(int *)(unaff_r7 + 0x28);
  uVar9 = (uint)*(byte *)(iVar5 + -0x24);
  bVar28 = -1 < (int)(uVar9 << 0x1f);
  if (bVar28) {
    iVar5 = *(int *)(unaff_r7 + 0x28) + -0x23;
  }
  else {
    uVar9 = *(uint *)(iVar5 + -0x20);
    iVar5 = *(int *)(iVar5 + -0x1c);
  }
  if (bVar28) {
    uVar9 = uVar9 >> 1;
  }
  uVar15 = *(uint *)(unaff_r7 + 0x2c);
  if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
    uVar15 = uVar9;
  }
  *(uint *)(unaff_r7 + 0x20) = uVar9;
  iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x18),uVar15);
  if (iVar5 == 0) {
    if (*(uint *)(unaff_r7 + 0x2c) <= *(uint *)(unaff_r7 + 0x20)) goto LAB_0c80cc98;
  }
  else if (-1 < iVar5) goto LAB_0c80cc98;
  uVar9 = unaff_r9[1];
  uVar15 = unaff_r9[2];
  *unaff_r4 = *unaff_r9;
  *(uint *)(unaff_r7 + 0x40) = uVar9;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  iVar5 = *(int *)(unaff_r7 + 0x28);
  uVar9 = *(uint *)(iVar5 + -0x20);
  uVar15 = *(uint *)(iVar5 + -0x1c);
  *unaff_r9 = *(uint *)(iVar5 + -0x24);
  unaff_r9[1] = uVar9;
  unaff_r9[2] = uVar15;
  uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(iVar5 + -0x24) = *unaff_r4;
  *(undefined4 *)(iVar5 + -0x20) = uVar10;
  *(undefined4 *)(iVar5 + -0x1c) = uVar16;
  if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
    uVar9 = unaff_r11[7];
    pbVar6 = (byte *)unaff_r11[8];
  }
  else {
    uVar9 = (uint)(byte)((byte)unaff_r11[6] >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0x19);
  }
  iVar5 = FUN_0c80b670(unaff_r9,pbVar6,uVar9);
  if (iVar5 < 0) {
    uVar9 = unaff_r11[7];
    uVar15 = unaff_r11[8];
    *unaff_r4 = unaff_r11[6];
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    uVar9 = unaff_r9[1];
    uVar15 = unaff_r9[2];
    unaff_r11[6] = *unaff_r9;
    unaff_r11[7] = uVar9;
    unaff_r11[8] = uVar15;
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = *(uint *)(unaff_r7 + 0x44);
    *unaff_r9 = *unaff_r4;
    unaff_r9[1] = uVar9;
    unaff_r9[2] = uVar15;
  }
  goto LAB_0c80cc98;
code_r0x0c80eaf8:
  uVar9 = unaff_r9[1];
  uVar15 = unaff_r9[2];
  *puVar20 = *unaff_r9;
  unaff_r11[7] = uVar9;
  unaff_r11[8] = uVar15;
  param_1 = *unaff_r4;
  param_2 = *(uint *)(unaff_r7 + 0x40);
  param_3 = *(byte **)(unaff_r7 + 0x44);
  goto code_r0x0c80eb04;
code_r0x0c80c4ac:
  puVar20 = unaff_r11 + 3;
  bVar25 = (byte)*unaff_r11;
  bVar1 = (byte)unaff_r11[3];
  if ((bVar25 & 1) == 0) {
    uVar9 = (uint)(bVar25 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
  }
  else {
    uVar9 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
  }
  if ((bVar1 & 1) == 0) {
    uVar15 = (uint)(bVar1 >> 1);
    pbVar12 = (byte *)((int)unaff_r11 + 0xd);
  }
  else {
    uVar15 = unaff_r11[4];
    pbVar12 = (byte *)unaff_r11[5];
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  *(byte **)(unaff_r7 + 0x24) = pbVar12;
  *(uint **)(unaff_r7 + 0x2c) = unaff_r11;
  iVar5 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
  if (iVar5 != 0) {
    if (iVar5 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    bVar25 = *(byte *)(iVar5 + 0x18);
    if ((bVar25 & 1) == 0) {
      uVar13 = (uint)(bVar25 >> 1);
      iVar5 = iVar5 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    uVar11 = uVar15;
    if (uVar13 <= uVar15) {
      uVar11 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar11);
    bVar26 = bVar25 & 1;
    if (iVar5 == 0) {
      if (uVar13 < uVar15) {
LAB_0c80c9d4:
        uVar15 = unaff_r11[4];
        uVar13 = unaff_r11[5];
        puVar22 = (uint *)(unaff_r7 + 0x3c);
        *puVar22 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        uVar15 = *(uint *)(iVar5 + 0x1c);
        uVar13 = *(uint *)(iVar5 + 0x20);
        *puVar20 = *(uint *)(iVar5 + 0x18);
        unaff_r11[4] = uVar15;
        unaff_r11[5] = uVar13;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar5 + 0x18) = *puVar22;
        *(undefined4 *)(iVar5 + 0x1c) = uVar10;
        *(undefined4 *)(iVar5 + 0x20) = uVar16;
        iVar5 = FUN_0c80b670(puVar20,pbVar6,uVar9);
        bVar26 = bVar1 & 1;
        if (iVar5 < 0) {
          puVar17 = *(uint **)(unaff_r7 + 0x2c);
          uVar9 = puVar17[1];
          uVar15 = puVar17[2];
          *puVar22 = *puVar17;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar9 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar17 = *puVar20;
          puVar17[1] = uVar9;
          puVar17[2] = uVar15;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar22;
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar15;
        }
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c9d4;
    goto LAB_0c80c52c;
  }
  if (uVar9 <= uVar15) goto LAB_0c80c4fa;
LAB_0c80c81e:
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar5 + 0x18);
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    iVar5 = iVar5 + 0x19;
  }
  else {
    uVar13 = *(uint *)(iVar5 + 0x1c);
    iVar5 = *(int *)(iVar5 + 0x20);
  }
  uVar11 = uVar15;
  if (uVar13 <= uVar15) {
    uVar11 = uVar13;
  }
  iVar7 = FUN_0c130b48(iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar11);
  if (iVar7 == 0) {
    if (uVar13 < uVar15) goto LAB_0c80ca96;
LAB_0c80c852:
    puVar22 = *(uint **)(unaff_r7 + 0x2c);
    puVar17 = (uint *)(unaff_r7 + 0x3c);
    uVar15 = puVar22[1];
    uVar11 = puVar22[2];
    *puVar17 = *puVar22;
    *(uint *)(unaff_r7 + 0x40) = uVar15;
    *(uint *)(unaff_r7 + 0x44) = uVar11;
    uVar15 = unaff_r11[4];
    uVar11 = unaff_r11[5];
    *puVar22 = *puVar20;
    puVar22[1] = uVar15;
    puVar22[2] = uVar11;
    uVar15 = *(uint *)(unaff_r7 + 0x40);
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    *puVar20 = *puVar17;
    unaff_r11[4] = uVar15;
    unaff_r11[5] = uVar11;
    if ((bVar25 & 1) == 0) {
      uVar15 = (int)puVar22 + 0xd;
    }
    else {
      uVar15 = puVar22[5];
    }
    uVar11 = uVar9;
    if (uVar13 <= uVar9) {
      uVar11 = uVar13;
    }
    iVar5 = FUN_0c130b48(iVar5,uVar15,uVar11);
    bVar26 = bVar1 & 1;
    if (iVar5 == 0) {
      if (uVar13 < uVar9) {
LAB_0c80c894:
        uVar9 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *puVar17 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        uVar9 = *(uint *)(iVar5 + 0x1c);
        uVar15 = *(uint *)(iVar5 + 0x20);
        *puVar20 = *(uint *)(iVar5 + 0x18);
        unaff_r11[4] = uVar9;
        unaff_r11[5] = uVar15;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar5 + 0x18) = *puVar17;
        *(undefined4 *)(iVar5 + 0x1c) = uVar10;
        *(undefined4 *)(iVar5 + 0x20) = uVar16;
        bVar26 = bVar25 & 1;
      }
    }
    else if (iVar5 < 0) goto LAB_0c80c894;
  }
  else {
    if (-1 < iVar7) goto LAB_0c80c852;
LAB_0c80ca96:
    puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar10 = puVar27[1];
    uVar16 = puVar27[2];
    *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
    *puVar27 = puVar27[6];
    puVar27[1] = puVar27[7];
    puVar27[2] = puVar27[8];
    uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar27[7] = uVar10;
    puVar27[8] = uVar16;
    bVar26 = bVar25 & 1;
  }
LAB_0c80c52c:
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  if (bVar26 == 0) {
    iVar7 = iVar5 + 0x19;
    uVar9 = (uint)(*(byte *)(iVar5 + 0x18) >> 1);
  }
  else {
    uVar9 = *(uint *)(iVar5 + 0x1c);
    iVar7 = *(int *)(iVar5 + 0x20);
  }
  iVar5 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar5 + -0xc) << 0x1f) < 0) {
    uVar15 = *(uint *)(iVar5 + -8);
    iVar5 = *(int *)(iVar5 + -4);
  }
  else {
    uVar15 = (uint)(*(byte *)(iVar5 + -0xc) >> 1);
    iVar5 = iVar5 + -0xb;
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar5 = FUN_0c130b48(iVar5,iVar7,uVar13);
  if (iVar5 == 0) {
    if (uVar9 <= uVar15) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  puVar22 = (uint *)(unaff_r7 + 0x3c);
  puVar17 = (uint *)(iVar7 + 0x18);
  uVar10 = *(undefined4 *)(iVar7 + 0x1c);
  uVar16 = *(undefined4 *)(iVar7 + 0x20);
  *puVar22 = *puVar17;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar16;
  iVar5 = *(int *)(unaff_r7 + 0x28);
  uVar10 = *(undefined4 *)(iVar5 + -8);
  uVar16 = *(undefined4 *)(iVar5 + -4);
  *puVar17 = *(uint *)(iVar5 + -0xc);
  *(undefined4 *)(iVar7 + 0x1c) = uVar10;
  *(undefined4 *)(iVar7 + 0x20) = uVar16;
  uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(iVar5 + -0xc) = *puVar22;
  *(undefined4 *)(iVar5 + -8) = uVar10;
  *(undefined4 *)(iVar5 + -4) = uVar16;
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar5 + 0x18);
  if ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar5 + 0x10);
    iVar2 = *(int *)(iVar5 + 0x14);
  }
  else {
    uVar9 = (uint)(*(byte *)(iVar5 + 0xc) >> 1);
    iVar2 = iVar5 + 0xd;
  }
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    bVar1 = bVar1 >> 1;
  }
  uVar15 = (uint)bVar1;
  if (bVar28) {
    iVar5 = iVar5 + 0x19;
  }
  else {
    uVar15 = *(uint *)(iVar5 + 0x1c);
    iVar5 = *(int *)(iVar5 + 0x20);
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar5 = FUN_0c130b48(iVar5,iVar2,uVar13);
  if (iVar5 == 0) {
    if (uVar9 <= uVar15) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  uVar9 = unaff_r11[4];
  uVar15 = unaff_r11[5];
  *puVar22 = *puVar20;
  *(uint *)(unaff_r7 + 0x40) = uVar9;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  uVar9 = *(uint *)(iVar7 + 0x1c);
  uVar15 = *(uint *)(iVar7 + 0x20);
  *puVar20 = *puVar17;
  unaff_r11[4] = uVar9;
  unaff_r11[5] = uVar15;
  uVar10 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar17 = *puVar22;
  *(undefined4 *)(iVar7 + 0x1c) = uVar10;
  *(undefined4 *)(iVar7 + 0x20) = uVar16;
  pbVar6 = *(byte **)(unaff_r7 + 0x2c);
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    uVar9 = *(uint *)(pbVar6 + 4);
    pbVar12 = *(byte **)(pbVar6 + 8);
  }
  else {
    pbVar12 = pbVar6 + 1;
    uVar9 = (uint)(*pbVar6 >> 1);
  }
LAB_0c80c6c4:
  iVar5 = FUN_0c80b670(puVar20,pbVar12,uVar9);
  if (-1 < iVar5) {
    return;
  }
  puVar22 = *(uint **)(unaff_r7 + 0x2c);
  uVar9 = puVar22[1];
  uVar15 = puVar22[2];
  *(uint *)(unaff_r7 + 0x3c) = *puVar22;
  *(uint *)(unaff_r7 + 0x40) = uVar9;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  uVar9 = puVar20[1];
  uVar15 = puVar20[2];
  *puVar22 = *puVar20;
  puVar22[1] = uVar9;
  puVar22[2] = uVar15;
  uVar9 = *(uint *)(unaff_r7 + 0x40);
  uVar15 = *(uint *)(unaff_r7 + 0x44);
  *puVar20 = *(uint *)(unaff_r7 + 0x3c);
  puVar20[1] = uVar9;
  puVar20[2] = uVar15;
  return;
}


