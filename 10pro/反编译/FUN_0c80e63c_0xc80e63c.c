// FUN_0c80e63c @ 0xc80e63c  (thumb)

void FUN_0c80e63c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte *pbVar21;
  uint *unaff_r4;
  undefined4 *puVar22;
  uint *unaff_r5;
  uint *puVar23;
  int unaff_r6;
  int unaff_r7;
  byte bVar24;
  uint *puVar25;
  int unaff_r10;
  byte bVar26;
  undefined4 *puVar27;
  uint *unaff_r11;
  bool bVar28;
  
code_r0x0c80e63c:
  puVar20 = *(uint **)(unaff_r7 + 0x1c);
  uVar9 = puVar20[1];
  uVar15 = puVar20[2];
  *unaff_r5 = *puVar20;
  unaff_r5[1] = uVar9;
  unaff_r5[2] = uVar15;
  uVar9 = unaff_r4[1];
  uVar15 = unaff_r4[2];
  *puVar20 = *unaff_r4;
  puVar20[1] = uVar9;
  puVar20[2] = uVar15;
LAB_0c80cba6:
  bVar1 = (byte)unaff_r11[3];
  iVar11 = *(int *)(unaff_r7 + 0x28);
  puVar20 = (uint *)(*(int *)(unaff_r7 + 0x18) + -0xc + (int)unaff_r11);
  puVar25 = (uint *)(iVar11 + -0x18);
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0xd);
  }
  else {
    pbVar6 = (byte *)unaff_r11[5];
    *(uint *)(unaff_r7 + 0x2c) = unaff_r11[4];
  }
  uVar9 = (uint)(byte)*puVar20;
  bVar28 = -1 < (int)(uVar9 << 0x1f);
  if (bVar28) {
    pbVar12 = (byte *)((int)puVar20 + 1);
  }
  else {
    uVar9 = puVar20[1];
    pbVar12 = (byte *)puVar20[2];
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
  iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar6,uVar15);
  uVar9 = *(uint *)(unaff_r7 + 0x10);
  if (iVar2 == 0) {
    if (*(uint *)(unaff_r7 + 0x2c) <= uVar9) goto LAB_0c80cbfe;
LAB_0c80e78e:
    iVar2 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
    puVar16 = unaff_r11 + 3;
    uVar9 = unaff_r11[4];
    uVar15 = unaff_r11[5];
    *unaff_r4 = *puVar16;
    unaff_r4[1] = uVar9;
    unaff_r4[2] = uVar15;
    if (iVar2 < 0) {
      uVar9 = *(uint *)(iVar11 + -0x14);
      uVar15 = *(uint *)(iVar11 + -0x10);
      *puVar16 = *puVar25;
      unaff_r11[4] = uVar9;
      unaff_r11[5] = uVar15;
      uVar9 = unaff_r4[1];
      uVar15 = unaff_r4[2];
      *puVar25 = *unaff_r4;
      *(uint *)(iVar11 + -0x14) = uVar9;
      *(uint *)(iVar11 + -0x10) = uVar15;
    }
    else {
      uVar9 = puVar20[1];
      uVar15 = puVar20[2];
      *puVar16 = *puVar20;
      unaff_r11[4] = uVar9;
      unaff_r11[5] = uVar15;
      uVar9 = unaff_r4[1];
      pbVar6 = (byte *)unaff_r4[2];
      iVar2 = *(int *)(unaff_r7 + 0x14);
      *puVar20 = *unaff_r4;
      puVar20[1] = uVar9;
      puVar20[2] = (uint)pbVar6;
      if (iVar2 == 0) {
        pbVar6 = (byte *)((int)puVar20 + 1);
      }
      iVar2 = FUN_0c80b670(puVar25,pbVar6,*(undefined4 *)(unaff_r7 + 0x2c));
      if (iVar2 < 0) {
        uVar9 = puVar20[1];
        uVar15 = puVar20[2];
        *unaff_r4 = *puVar20;
        unaff_r4[1] = uVar9;
        unaff_r4[2] = uVar15;
        uVar9 = *(uint *)(iVar11 + -0x14);
        uVar15 = *(uint *)(iVar11 + -0x10);
        *puVar20 = *puVar25;
        puVar20[1] = uVar9;
        puVar20[2] = uVar15;
        uVar9 = unaff_r4[1];
        uVar15 = unaff_r4[2];
        *puVar25 = *unaff_r4;
        *(uint *)(iVar11 + -0x14) = uVar9;
        *(uint *)(iVar11 + -0x10) = uVar15;
      }
    }
  }
  else {
    if (iVar2 < 0) goto LAB_0c80e78e;
LAB_0c80cbfe:
    iVar2 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
    if (iVar2 < 0) {
      uVar9 = puVar20[1];
      uVar15 = puVar20[2];
      *unaff_r4 = *puVar20;
      unaff_r4[1] = uVar9;
      unaff_r4[2] = uVar15;
      uVar9 = *(uint *)(iVar11 + -0x14);
      uVar15 = *(uint *)(iVar11 + -0x10);
      *puVar20 = *puVar25;
      puVar20[1] = uVar9;
      puVar20[2] = uVar15;
      uVar9 = unaff_r4[1];
      uVar15 = unaff_r4[2];
      *puVar25 = *unaff_r4;
      *(uint *)(iVar11 + -0x14) = uVar9;
      *(uint *)(iVar11 + -0x10) = uVar15;
      if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
        uVar9 = unaff_r11[4];
        pbVar6 = (byte *)unaff_r11[5];
      }
      else {
        uVar9 = (uint)(byte)((byte)unaff_r11[3] >> 1);
        pbVar6 = (byte *)((int)unaff_r11 + 0xd);
      }
      iVar11 = FUN_0c80b670(puVar20,pbVar6,uVar9);
      if (iVar11 < 0) {
        uVar9 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *unaff_r4 = unaff_r11[3];
        unaff_r4[1] = uVar9;
        unaff_r4[2] = uVar15;
        uVar9 = puVar20[1];
        uVar15 = puVar20[2];
        unaff_r11[3] = *puVar20;
        unaff_r11[4] = uVar9;
        unaff_r11[5] = uVar15;
        uVar9 = unaff_r4[1];
        uVar15 = unaff_r4[2];
        *puVar20 = *unaff_r4;
        puVar20[1] = uVar9;
        puVar20[2] = uVar15;
      }
    }
  }
  bVar1 = (byte)unaff_r11[6];
  puVar25 = (uint *)(*(int *)(unaff_r7 + 0x18) + 0xc + (int)unaff_r11);
  *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x20) = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 0x19);
  }
  else {
    pbVar6 = (byte *)unaff_r11[8];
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
  iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x18),pbVar6,uVar9);
  if (iVar11 == 0) {
    if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x2c)) goto LAB_0c80cc60;
LAB_0c80ead6:
    uVar17 = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar11 = *(int *)(unaff_r7 + 0x28) + -0x24;
    *(int *)(unaff_r7 + 0x2c) = iVar11;
    iVar11 = FUN_0c80b670(iVar11,*(undefined4 *)(unaff_r7 + 0x18),uVar17);
    puVar18 = unaff_r11 + 6;
    puVar16 = *(uint **)(unaff_r7 + 0x2c);
    uVar9 = unaff_r11[7];
    uVar15 = unaff_r11[8];
    *unaff_r4 = *puVar18;
    unaff_r4[1] = uVar9;
    unaff_r4[2] = uVar15;
    if (iVar11 < 0) {
      uVar9 = puVar16[1];
      uVar15 = puVar16[2];
      *puVar18 = *puVar16;
      unaff_r11[7] = uVar9;
      unaff_r11[8] = uVar15;
      uVar9 = unaff_r4[1];
      uVar15 = unaff_r4[2];
      *puVar16 = *unaff_r4;
      puVar16[1] = uVar9;
      puVar16[2] = uVar15;
    }
    else {
      uVar9 = puVar25[1];
      uVar15 = puVar25[2];
      *puVar18 = *puVar25;
      unaff_r11[7] = uVar9;
      unaff_r11[8] = uVar15;
      uVar9 = unaff_r4[1];
      pbVar6 = (byte *)unaff_r4[2];
      *puVar25 = *unaff_r4;
      puVar25[1] = uVar9;
      puVar25[2] = (uint)pbVar6;
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        pbVar6 = (byte *)((int)puVar25 + 1);
      }
      *(uint **)(unaff_r7 + 0x2c) = puVar16;
      iVar11 = FUN_0c80b670(puVar16,pbVar6,*(undefined4 *)(unaff_r7 + 0x20));
      puVar16 = *(uint **)(unaff_r7 + 0x2c);
      if (iVar11 < 0) {
        uVar9 = puVar25[1];
        uVar15 = puVar25[2];
        *unaff_r4 = *puVar25;
        unaff_r4[1] = uVar9;
        unaff_r4[2] = uVar15;
        uVar9 = puVar16[1];
        uVar15 = puVar16[2];
        *puVar25 = *puVar16;
        puVar25[1] = uVar9;
        puVar25[2] = uVar15;
        uVar9 = unaff_r4[1];
        uVar15 = unaff_r4[2];
        *puVar16 = *unaff_r4;
        puVar16[1] = uVar9;
        puVar16[2] = uVar15;
      }
    }
  }
  else {
    if (iVar11 < 0) goto LAB_0c80ead6;
LAB_0c80cc60:
    iVar11 = *(int *)(unaff_r7 + 0x28);
    uVar9 = (uint)*(byte *)(iVar11 + -0x24);
    bVar28 = -1 < (int)(uVar9 << 0x1f);
    if (bVar28) {
      iVar11 = *(int *)(unaff_r7 + 0x28) + -0x23;
    }
    else {
      uVar9 = *(uint *)(iVar11 + -0x20);
      iVar11 = *(int *)(iVar11 + -0x1c);
    }
    if (bVar28) {
      uVar9 = uVar9 >> 1;
    }
    uVar15 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar9 <= *(uint *)(unaff_r7 + 0x2c)) {
      uVar15 = uVar9;
    }
    *(uint *)(unaff_r7 + 0x20) = uVar9;
    iVar11 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x18),uVar15);
    if (iVar11 == 0) {
      if (*(uint *)(unaff_r7 + 0x20) < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80eb42:
        uVar9 = puVar25[1];
        uVar15 = puVar25[2];
        *unaff_r4 = *puVar25;
        unaff_r4[1] = uVar9;
        unaff_r4[2] = uVar15;
        iVar11 = *(int *)(unaff_r7 + 0x28);
        uVar9 = *(uint *)(iVar11 + -0x20);
        uVar15 = *(uint *)(iVar11 + -0x1c);
        *puVar25 = *(uint *)(iVar11 + -0x24);
        puVar25[1] = uVar9;
        puVar25[2] = uVar15;
        uVar9 = unaff_r4[1];
        uVar15 = unaff_r4[2];
        *(uint *)(iVar11 + -0x24) = *unaff_r4;
        *(uint *)(iVar11 + -0x20) = uVar9;
        *(uint *)(iVar11 + -0x1c) = uVar15;
        if ((int)((uint)(byte)unaff_r11[6] << 0x1f) < 0) {
          uVar9 = unaff_r11[7];
          pbVar6 = (byte *)unaff_r11[8];
        }
        else {
          uVar9 = (uint)(byte)((byte)unaff_r11[6] >> 1);
          pbVar6 = (byte *)((int)unaff_r11 + 0x19);
        }
        iVar11 = FUN_0c80b670(puVar25,pbVar6,uVar9);
        if (iVar11 < 0) {
          uVar9 = unaff_r11[7];
          uVar15 = unaff_r11[8];
          *unaff_r4 = unaff_r11[6];
          unaff_r4[1] = uVar9;
          unaff_r4[2] = uVar15;
          uVar9 = puVar25[1];
          uVar15 = puVar25[2];
          unaff_r11[6] = *puVar25;
          unaff_r11[7] = uVar9;
          unaff_r11[8] = uVar15;
          uVar9 = unaff_r4[1];
          uVar15 = unaff_r4[2];
          *puVar25 = *unaff_r4;
          puVar25[1] = uVar9;
          puVar25[2] = uVar15;
        }
      }
    }
    else if (iVar11 < 0) goto LAB_0c80eb42;
  }
  bVar1 = (byte)*puVar20;
  *(uint *)(unaff_r7 + 0x18) = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    *(uint *)(unaff_r7 + 0x2c) = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)puVar20 + 1);
  }
  else {
    pbVar6 = (byte *)puVar20[2];
    *(uint *)(unaff_r7 + 0x2c) = puVar20[1];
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
  iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x20),pbVar6,uVar15);
  uVar9 = *(uint *)(unaff_r7 + 0x14);
  if (iVar11 == 0) {
    if (uVar9 < *(uint *)(unaff_r7 + 0x2c)) {
LAB_0c80ebe0:
      iVar11 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
      uVar9 = puVar20[1];
      uVar15 = puVar20[2];
      *unaff_r4 = *puVar20;
      unaff_r4[1] = uVar9;
      unaff_r4[2] = uVar15;
      if (iVar11 < 0) {
        uVar9 = puVar25[1];
        uVar15 = puVar25[2];
        *puVar20 = *puVar25;
        puVar20[1] = uVar9;
        puVar20[2] = uVar15;
        uVar9 = unaff_r4[1];
        uVar15 = unaff_r4[2];
        *puVar25 = *unaff_r4;
        puVar25[1] = uVar9;
        puVar25[2] = uVar15;
      }
      else {
        uVar9 = unaff_r5[1];
        uVar15 = unaff_r5[2];
        iVar11 = *(int *)(unaff_r7 + 0x18);
        *puVar20 = *unaff_r5;
        puVar20[1] = uVar9;
        puVar20[2] = uVar15;
        uVar9 = unaff_r4[1];
        pbVar6 = (byte *)unaff_r4[2];
        *unaff_r5 = *unaff_r4;
        unaff_r5[1] = uVar9;
        unaff_r5[2] = (uint)pbVar6;
        if (iVar11 == 0) {
          pbVar6 = (byte *)((int)unaff_r5 + 1);
        }
        iVar11 = FUN_0c80b670(puVar25,pbVar6,*(undefined4 *)(unaff_r7 + 0x2c));
        if (iVar11 < 0) {
          uVar9 = unaff_r5[1];
          uVar15 = unaff_r5[2];
          *unaff_r4 = *unaff_r5;
          unaff_r4[1] = uVar9;
          unaff_r4[2] = uVar15;
          uVar9 = puVar25[1];
          uVar15 = puVar25[2];
          *unaff_r5 = *puVar25;
          unaff_r5[1] = uVar9;
          unaff_r5[2] = uVar15;
          uVar9 = unaff_r4[1];
          uVar15 = unaff_r4[2];
          *puVar25 = *unaff_r4;
          puVar25[1] = uVar9;
          puVar25[2] = uVar15;
        }
      }
      goto LAB_0c80ccee;
    }
  }
  else if (iVar11 < 0) goto LAB_0c80ebe0;
  iVar11 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
  if (iVar11 < 0) {
    uVar9 = unaff_r5[1];
    uVar15 = unaff_r5[2];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar9;
    unaff_r4[2] = uVar15;
    uVar9 = puVar25[1];
    uVar15 = puVar25[2];
    *unaff_r5 = *puVar25;
    unaff_r5[1] = uVar9;
    unaff_r5[2] = uVar15;
    uVar9 = unaff_r4[1];
    uVar15 = unaff_r4[2];
    *puVar25 = *unaff_r4;
    puVar25[1] = uVar9;
    puVar25[2] = uVar15;
    if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
      uVar9 = puVar20[1];
      pbVar6 = (byte *)puVar20[2];
    }
    else {
      uVar9 = (uint)(byte)((byte)*puVar20 >> 1);
      pbVar6 = (byte *)((int)puVar20 + 1);
    }
    iVar11 = FUN_0c80b670(unaff_r5,pbVar6,uVar9);
    if (iVar11 < 0) {
      uVar9 = puVar20[1];
      uVar15 = puVar20[2];
      *unaff_r4 = *puVar20;
      unaff_r4[1] = uVar9;
      unaff_r4[2] = uVar15;
      uVar9 = unaff_r5[1];
      uVar15 = unaff_r5[2];
      *puVar20 = *unaff_r5;
      puVar20[1] = uVar9;
      puVar20[2] = uVar15;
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
    iVar11 = *(int *)(unaff_r7 + 0x38);
    if (bVar28) {
      iVar11 = unaff_r7 + 0x31;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x2c) = iVar11;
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
      iVar11 = FUN_0c130b48(pbVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar11 == 0) {
        if (uVar9 <= uVar15) goto LAB_0c80d4a4;
      }
      else if (-1 < iVar11) goto LAB_0c80d4a4;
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
  iVar11 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
  if (iVar11 == 0) {
    if (uVar15 < uVar9) goto LAB_0c80d42a;
  }
  else if (iVar11 < 0) goto LAB_0c80d42a;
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
    iVar11 = *(int *)(unaff_r7 + 0x28);
    uVar9 = *(uint *)(iVar11 + -8);
    iVar2 = *(int *)(iVar11 + -4);
  }
  else {
    iVar11 = *(int *)(unaff_r7 + 0x28);
    uVar9 = (uint)(bVar1 >> 1);
    iVar2 = iVar11 + -0xb;
  }
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    iVar11 = unaff_r7 + 0x31;
    bVar1 = bVar1 >> 1;
  }
  uVar15 = (uint)bVar1;
  if (!bVar28) {
    uVar15 = *(uint *)(unaff_r7 + 0x34);
    iVar11 = *(int *)(unaff_r7 + 0x38);
  }
  *(int *)(unaff_r7 + 0x2c) = iVar11;
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar13);
  if (iVar11 == 0) {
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
        iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar12,uVar13);
        if (iVar11 == 0) {
          if (uVar15 < uVar9) goto LAB_0c80e9aa;
        }
        else if (iVar11 < 0) goto LAB_0c80e9aa;
        pbVar6 = pbVar6 + 0xc;
      } while( true );
    }
  }
  else if (iVar11 < 0) goto LAB_0c80e94a;
  puVar20 = unaff_r11 + 3;
  puVar25 = unaff_r11;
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
      iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar6,uVar13);
      if (iVar11 == 0) {
        if (uVar15 < uVar9) goto LAB_0c80e9aa;
      }
      else if (iVar11 < 0) goto LAB_0c80e9aa;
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
      iVar11 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      pbVar6 = pbVar21 + -1;
      if (iVar11 == 0) {
        if (uVar15 < uVar9) goto LAB_0c80e358;
      }
      else if (iVar11 < 0) goto LAB_0c80e358;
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
      iVar11 = FUN_0c130b48(pbVar21,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar11 == 0) {
        if (uVar15 < uVar9) {
LAB_0c80d6d6:
          if (pbVar12 < pbVar6) goto LAB_0c80d6e4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar12;
          goto LAB_0c80d556;
        }
      }
      else if (iVar11 < 0) goto LAB_0c80d6d6;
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
  uVar17 = *puVar27;
  uVar7 = puVar27[1];
  iVar11 = *(int *)(unaff_r7 + 0x2c);
  *(undefined4 *)(iVar11 + -4) = puVar27[2];
  *(undefined4 *)(iVar11 + -8) = uVar7;
  *(undefined4 *)(iVar11 + -0xc) = uVar17;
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
    iVar11 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar11 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((uint)*(ushort *)(iVar11 * 0x55555556 + 0xc80d5a0) * 2 + 0xc80d5a0))();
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
      iVar11 = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    else {
      iVar11 = *(int *)(pbVar6 + 8);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(pbVar6 + 4);
    }
    iVar2 = FUN_0c80b670(pbVar12,iVar11,*(undefined4 *)(unaff_r7 + 0x1c));
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar3 + 0xc);
    if (iVar2 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
        iVar11 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14);
      }
      iVar11 = FUN_0c80b670(pbVar21,iVar11,uVar9);
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
      uVar17 = puVar27[1];
      uVar7 = puVar27[2];
      *puVar19 = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
      if (iVar11 < 0) {
        uVar17 = *(undefined4 *)(pbVar6 + 0x1c);
        uVar7 = *(undefined4 *)(pbVar6 + 0x20);
        *puVar27 = *(undefined4 *)pbVar21;
        puVar27[1] = uVar17;
        puVar27[2] = uVar7;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar21 = *puVar19;
        *(undefined4 *)(pbVar6 + 0x1c) = uVar17;
        *(undefined4 *)(pbVar6 + 0x20) = uVar7;
      }
      else {
        uVar17 = *(undefined4 *)(pbVar6 + 0x10);
        uVar7 = *(undefined4 *)(pbVar6 + 0x14);
        *puVar27 = *(undefined4 *)pbVar12;
        puVar27[1] = uVar17;
        puVar27[2] = uVar7;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar12 = *puVar19;
        *(undefined4 *)(pbVar6 + 0x10) = uVar17;
        *(undefined4 *)(pbVar6 + 0x14) = uVar7;
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar11 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        else {
          iVar11 = puVar27[5];
        }
        iVar11 = FUN_0c80b670(pbVar21,iVar11,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar11 < 0) {
          uVar17 = *(undefined4 *)(pbVar6 + 0x10);
          uVar7 = *(undefined4 *)(pbVar6 + 0x14);
          *puVar19 = *(undefined4 *)pbVar12;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
          *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)(pbVar6 + 0x1c);
          *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)(pbVar6 + 0x20);
          uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar21 = *puVar19;
          *(undefined4 *)(pbVar6 + 0x1c) = uVar17;
          *(undefined4 *)(pbVar6 + 0x20) = uVar7;
        }
      }
    }
    else {
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
        iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      }
      else {
        uVar9 = *(uint *)(iVar3 + 0x10);
        iVar2 = *(int *)(iVar3 + 0x14);
      }
      iVar2 = FUN_0c80b670(pbVar21,iVar2,uVar9);
      if (iVar2 < 0) {
        puVar27 = (undefined4 *)(unaff_r7 + 0x3c);
        uVar17 = *(undefined4 *)(pbVar6 + 0x10);
        uVar7 = *(undefined4 *)(pbVar6 + 0x14);
        *puVar27 = *(undefined4 *)pbVar12;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
        *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)(pbVar6 + 0x1c);
        *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)(pbVar6 + 0x20);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)pbVar21 = *puVar27;
        *(undefined4 *)(pbVar6 + 0x1c) = uVar17;
        *(undefined4 *)(pbVar6 + 0x20) = uVar7;
        iVar11 = FUN_0c80b670(pbVar12,iVar11,*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar11 < 0) {
          puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
          uVar17 = puVar19[1];
          uVar7 = puVar19[2];
          *puVar27 = *puVar19;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
          uVar17 = *(undefined4 *)(pbVar6 + 0x10);
          uVar7 = *(undefined4 *)(pbVar6 + 0x14);
          *puVar19 = *(undefined4 *)pbVar12;
          puVar19[1] = uVar17;
          puVar19[2] = uVar7;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar12 = *puVar27;
          *(undefined4 *)(pbVar6 + 0x10) = uVar17;
          *(undefined4 *)(pbVar6 + 0x14) = uVar7;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != *(int *)(unaff_r7 + 0x2c) + 0x24) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + 0x25;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        pbVar6 = (byte *)(iVar11 + -1);
        if ((int)((uint)*(byte *)(iVar11 + -0xd) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar11 + -5);
          uVar9 = *(uint *)(iVar11 + -9);
        }
        else {
          iVar2 = iVar11 + -0xc;
          uVar9 = (uint)(*(byte *)(iVar11 + -0xd) >> 1);
        }
        if ((int)((uint)*(byte *)(iVar11 + -1) << 0x1f) < 0) {
          uVar15 = *(uint *)(iVar11 + 3);
          iVar3 = *(int *)(iVar11 + 7);
        }
        else {
          uVar15 = (uint)(*pbVar6 >> 1);
          iVar3 = iVar11;
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
        iVar2 = FUN_0c130b48(iVar3,iVar2,uVar13);
        if (iVar2 == 0) {
          if (uVar15 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e1e0:
            uVar17 = *(undefined4 *)(iVar11 + 3);
            uVar7 = *(undefined4 *)(iVar11 + 7);
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar6;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
            bVar1 = *(byte *)(unaff_r7 + 0x3c);
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            *(undefined4 *)(iVar11 + 3) = 0;
            bVar28 = (bVar1 & 1) == 0;
            *(undefined4 *)(iVar11 + 7) = 0;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            if (bVar28) {
              uVar9 = (uint)(bVar1 >> 1);
            }
            iVar2 = unaff_r7 + 0x3d;
            if (!bVar28) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
            }
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            *(int *)(unaff_r7 + 0x14) = iVar2;
            pbVar12 = (byte *)(iVar11 + -0xd);
            while( true ) {
              pbVar21 = pbVar12;
              uVar17 = *(undefined4 *)(pbVar21 + 4);
              uVar7 = *(undefined4 *)(pbVar21 + 8);
              *(undefined4 *)pbVar6 = *(undefined4 *)pbVar21;
              *(undefined4 *)(pbVar6 + 4) = uVar17;
              *(undefined4 *)(pbVar6 + 8) = uVar7;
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
              iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar6,uVar13);
              if (iVar2 == 0) {
                if (uVar15 <= uVar9) break;
              }
              else if (-1 < iVar2) break;
              pbVar12 = pbVar21 + -0xc;
              pbVar6 = pbVar21;
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c) + 1;
            uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
            iVar3 = *(int *)(unaff_r7 + 0x10);
            *(undefined4 *)pbVar21 = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(pbVar21 + 4) = uVar17;
            *(undefined4 *)(pbVar21 + 8) = uVar7;
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            if (iVar2 == 8) {
              if (*(int *)(unaff_r7 + 0x28) != iVar3 + 0xc) {
                if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c80d6bc;
                unaff_r11 = *(uint **)(unaff_r7 + 0x2c);
                goto LAB_0c80c274;
              }
              break;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80e1e0;
        iVar2 = iVar11 + 0xb;
        iVar11 = iVar11 + 0xc;
      } while (*(int *)(unaff_r7 + 0x28) != iVar2);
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
    uVar17 = *(undefined4 *)(pbVar12 + 4);
    uVar7 = *(undefined4 *)(pbVar12 + 8);
    *puVar27 = *(undefined4 *)pbVar12;
    puVar27[1] = uVar17;
    puVar27[2] = uVar7;
    uVar17 = *(undefined4 *)(pbVar6 + 4);
    uVar7 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar6;
    *(undefined4 *)(pbVar12 + 4) = uVar17;
    *(undefined4 *)(pbVar12 + 8) = uVar7;
    uVar17 = puVar27[1];
    uVar7 = puVar27[2];
    *(undefined4 *)pbVar6 = *puVar27;
    *(undefined4 *)(pbVar6 + 4) = uVar17;
    *(undefined4 *)(pbVar6 + 8) = uVar7;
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
      iVar11 = *(int *)(unaff_r7 + 0x18) + 0xd;
      if (!bVar28) {
        uVar15 = *(uint *)(pbVar21 + 0x10);
        iVar11 = *(int *)(pbVar21 + 0x14);
      }
      uVar13 = uVar9;
      if (uVar15 <= uVar9) {
        uVar13 = uVar15;
      }
      iVar11 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
      if (iVar11 == 0) {
        if (uVar9 <= uVar15) goto LAB_0c80d742;
      }
      else if (-1 < iVar11) goto LAB_0c80d742;
      *(byte **)(unaff_r7 + 0x18) = pbVar12;
      pbVar21 = pbVar12;
    } while( true );
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar12;
LAB_0c80d5f2:
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar11 = *(int *)(unaff_r7 + 0x2c);
  uVar9 = *(uint *)(iVar11 + -8);
  uVar15 = *(uint *)(iVar11 + -4);
  *unaff_r11 = *(uint *)(iVar11 + -0xc);
  unaff_r11[1] = uVar9;
  unaff_r11[2] = uVar15;
  puVar20 = *(uint **)(unaff_r7 + 0x14);
  uVar9 = puVar20[1];
  uVar15 = puVar20[2];
  *(uint *)(iVar11 + -0xc) = *puVar20;
  *(uint *)(iVar11 + -8) = uVar9;
  *(uint *)(iVar11 + -4) = uVar15;
  if (pbVar6 <= pbVar12) {
    iVar11 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r11 >> 2;
    if ((uint)(iVar11 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar11 * -0x55555554 + 0xc80d630))();
      return;
    }
    puVar20 = unaff_r11 + 3;
    bVar1 = (byte)*unaff_r11;
    puVar25 = unaff_r11 + 6;
    *(uint *)(unaff_r7 + 0x10) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      *(byte **)(unaff_r7 + 0x14) = (byte *)((int)unaff_r11 + 1);
    }
    else {
      *(uint *)(unaff_r7 + 0x14) = unaff_r11[2];
      uVar9 = unaff_r11[1];
    }
    iVar11 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
    bVar1 = (byte)unaff_r11[3];
    if (iVar11 < 0) {
      if ((bVar1 & 1) == 0) {
        uVar15 = *(uint *)(unaff_r7 + 0x20);
        uVar13 = (uint)(bVar1 >> 1);
      }
      else {
        uVar13 = unaff_r11[4];
        uVar15 = unaff_r11[5];
      }
      iVar11 = FUN_0c80b670(puVar25,uVar15,uVar13);
      puVar16 = (uint *)(unaff_r7 + 0x3c);
      uVar15 = unaff_r11[1];
      uVar13 = unaff_r11[2];
      *puVar16 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar11 < 0) {
        *unaff_r11 = *puVar25;
        unaff_r11[1] = unaff_r11[7];
        unaff_r11[2] = unaff_r11[8];
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar25 = *puVar16;
        unaff_r11[7] = uVar9;
        unaff_r11[8] = uVar15;
      }
      else {
        iVar11 = *(int *)(unaff_r7 + 0x10);
        *unaff_r11 = *puVar20;
        unaff_r11[1] = unaff_r11[4];
        unaff_r11[2] = unaff_r11[5];
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *puVar16;
        unaff_r11[4] = uVar15;
        unaff_r11[5] = uVar13;
        if (iVar11 != 0) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r11[5];
        }
        iVar11 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar9);
        if (iVar11 < 0) {
          uVar9 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar16 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          *puVar20 = *puVar25;
          unaff_r11[4] = unaff_r11[7];
          unaff_r11[5] = unaff_r11[8];
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar25 = *puVar16;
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
      iVar11 = FUN_0c80b670(puVar25,*(undefined4 *)(unaff_r7 + 0x20),uVar15);
      if (iVar11 < 0) {
        puVar16 = (uint *)(unaff_r7 + 0x3c);
        uVar15 = unaff_r11[4];
        uVar13 = unaff_r11[5];
        *puVar16 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        *puVar20 = *puVar25;
        unaff_r11[4] = unaff_r11[7];
        unaff_r11[5] = unaff_r11[8];
        uVar15 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar25 = *puVar16;
        unaff_r11[7] = uVar15;
        unaff_r11[8] = uVar13;
        iVar11 = FUN_0c80b670(puVar20,*(undefined4 *)(unaff_r7 + 0x14),uVar9);
        if (iVar11 < 0) {
          uVar9 = unaff_r11[1];
          uVar15 = unaff_r11[2];
          *puVar16 = *unaff_r11;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          *unaff_r11 = *puVar20;
          unaff_r11[1] = unaff_r11[4];
          unaff_r11[2] = unaff_r11[5];
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar16;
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
        iVar11 = FUN_0c130b48(pbVar21,pbVar12,uVar13);
        if (iVar11 == 0) {
          if (uVar15 < *(uint *)(unaff_r7 + 0x14)) {
LAB_0c80e89e:
            uVar17 = *(undefined4 *)(pbVar6 + 3);
            uVar7 = *(undefined4 *)(pbVar6 + 7);
            *(uint *)(unaff_r7 + 0x3c) = *puVar20;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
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
            iVar11 = unaff_r7 + 0x3d;
            if (!bVar28) {
              iVar11 = *(int *)(unaff_r7 + 0x44);
            }
            *(uint **)(unaff_r7 + 0x10) = puVar20;
            *(int *)(unaff_r7 + 0x14) = iVar11;
            puVar25 = (uint *)(pbVar6 + -0xd);
            while( true ) {
              puVar16 = puVar25;
              uVar15 = puVar16[1];
              uVar13 = puVar16[2];
              *puVar20 = *puVar16;
              puVar20[1] = uVar15;
              puVar20[2] = uVar13;
              *(byte *)puVar16 = 0;
              *(byte *)((int)puVar16 + 1) = 0;
              if (unaff_r11 == puVar16) break;
              bVar1 = (byte)puVar16[-3];
              pbVar12 = (byte *)((int)puVar16 + -0xb);
              bVar28 = (bVar1 & 1) == 0;
              if (bVar28) {
                bVar1 = bVar1 >> 1;
              }
              uVar15 = (uint)bVar1;
              if (!bVar28) {
                uVar15 = puVar16[-2];
                pbVar12 = (byte *)puVar16[-1];
              }
              uVar13 = uVar15;
              if (uVar9 <= uVar15) {
                uVar13 = uVar9;
              }
              iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),pbVar12,uVar13);
              if (iVar11 == 0) {
                if (uVar15 <= uVar9) break;
              }
              else if (-1 < iVar11) break;
              puVar25 = puVar16 + -3;
              puVar20 = puVar16;
            }
            iVar11 = *(int *)(unaff_r7 + 0x20) + 1;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            iVar2 = *(int *)(unaff_r7 + 0x10);
            *puVar16 = *(uint *)(unaff_r7 + 0x3c);
            puVar16[1] = uVar9;
            puVar16[2] = uVar15;
            *(int *)(unaff_r7 + 0x20) = iVar11;
            if (iVar11 == 8) {
              *(uint *)(unaff_r7 + 0x20) = (uint)(*(int *)(unaff_r7 + 0x18) == iVar2 + 0xc);
              goto LAB_0c80d588;
            }
          }
        }
        else if (iVar11 < 0) goto LAB_0c80e89e;
        pbVar12 = pbVar6 + 0xb;
        pbVar6 = pbVar6 + 0xc;
      } while (*(byte **)(unaff_r7 + 0x18) != pbVar12);
    }
    iVar11 = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x2c) >> 2;
    if ((uint)(iVar11 * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c80d844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar11 * -0x55555554 + 0xc80d848))();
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
    iVar11 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
    pbVar6 = pbVar21 + -1;
    if (iVar11 == 0) {
      if (uVar15 < uVar9) break;
    }
    else if (iVar11 < 0) break;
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
    iVar11 = *(int *)(unaff_r7 + 0x28) + -0xb;
    do {
      while( true ) {
        bVar1 = *(byte *)(iVar11 + -1);
        *(int *)(unaff_r7 + 0x20) = iVar11 + -1;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar11 + 3);
          iVar2 = *(int *)(iVar11 + 7);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar11 + -1) >> 1);
          iVar2 = iVar11;
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        iVar2 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),iVar2,uVar13);
        if (iVar2 != 0) break;
        if (uVar9 <= uVar15) goto LAB_0c80e9e2;
        iVar11 = iVar11 + -0xc;
      }
      iVar11 = iVar11 + -0xc;
    } while (iVar2 < 0);
LAB_0c80e9e2:
    puVar16 = *(uint **)(unaff_r7 + 0x20);
    if (puVar20 < puVar16) {
      puVar18 = (uint *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x18) = unaff_r10;
LAB_0c80e9f6:
      uVar9 = puVar20[1];
      uVar13 = puVar20[2];
      *puVar18 = *puVar20;
      puVar18[1] = uVar9;
      puVar18[2] = uVar13;
      uVar9 = puVar16[1];
      uVar13 = puVar16[2];
      *puVar20 = *puVar16;
      puVar20[1] = uVar9;
      puVar20[2] = uVar13;
      uVar9 = puVar18[1];
      uVar13 = puVar18[2];
      *puVar16 = *puVar18;
      puVar16[1] = uVar9;
      puVar16[2] = uVar13;
      *(uint **)(unaff_r7 + 0x20) = puVar20;
      puVar25 = puVar20;
      do {
        puVar20 = puVar25 + 3;
        bVar1 = (byte)*puVar20;
        bVar28 = (bVar1 & 1) == 0;
        if (bVar28) {
          bVar1 = bVar1 >> 1;
        }
        uVar13 = (uint)bVar1;
        uVar9 = *(int *)(unaff_r7 + 0x20) + 0xd;
        if (!bVar28) {
          uVar13 = puVar25[4];
          uVar9 = puVar25[5];
        }
        uVar10 = uVar13;
        if (uVar15 <= uVar13) {
          uVar10 = uVar15;
        }
        iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar9,uVar10);
        if (iVar11 == 0) {
          if (uVar15 < uVar13) goto LAB_0c80ea80;
        }
        else if (iVar11 < 0) goto LAB_0c80ea80;
        *(uint **)(unaff_r7 + 0x20) = puVar20;
        puVar25 = puVar20;
      } while( true );
    }
  }
LAB_0c80cde2:
  puVar25 = puVar20 + -3;
  *(uint **)(unaff_r7 + 0x20) = puVar25;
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
    uVar9 = puVar25[1];
    uVar15 = puVar25[2];
    *unaff_r11 = *puVar25;
    unaff_r11[1] = uVar9;
    unaff_r11[2] = uVar15;
    *(byte *)((int)puVar20 + -0xb) = 0;
    *(byte *)(puVar20 + -3) = 0;
  }
  puVar16 = *(uint **)(unaff_r7 + 0x14);
  uVar9 = puVar16[1];
  uVar15 = puVar16[2];
  *puVar25 = *puVar16;
  puVar25[1] = uVar9;
  puVar25[2] = uVar15;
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
    iVar11 = *(int *)(unaff_r7 + 0x28);
    if (bVar28) {
      uVar9 = unaff_r11[1];
      pbVar6 = (byte *)unaff_r11[2];
    }
    if (!bVar28) {
      uVar9 = uVar9 >> 1;
    }
    if ((int)((uint)*(byte *)(iVar11 + -0xc) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar11 + -8);
      iVar11 = *(int *)(iVar11 + -4);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar11 + -0xc) >> 1);
      iVar11 = iVar11 + -0xb;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar11 = FUN_0c130b48(iVar11,pbVar6,uVar13);
    if (iVar11 == 0) {
      if (uVar9 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar11) {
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
    iVar11 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
    if (iVar11 == 0) {
      if (uVar15 < uVar9) {
LAB_0c80c8b8:
        iVar11 = *(int *)(unaff_r7 + 0x28);
        if ((int)((uint)*(byte *)(iVar11 + -0xc) << 0x1f) < 0) {
          uVar13 = *(uint *)(iVar11 + -8);
          iVar11 = *(int *)(iVar11 + -4);
        }
        else {
          uVar13 = (uint)(*(byte *)(iVar11 + -0xc) >> 1);
          iVar11 = iVar11 + -0xb;
        }
        uVar10 = uVar13;
        if (uVar15 <= uVar13) {
          uVar10 = uVar15;
        }
        iVar11 = FUN_0c130b48(iVar11,pbVar12,uVar10);
        if (iVar11 == 0) {
          if (uVar15 <= uVar13) {
LAB_0c80c8e6:
            puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar22 = (undefined4 *)(unaff_r7 + 0x3c);
            uVar17 = puVar27[1];
            uVar7 = puVar27[2];
            *puVar22 = *puVar27;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
            puVar19 = puVar27 + 3;
            *puVar27 = *puVar19;
            puVar27[1] = puVar27[4];
            puVar27[2] = puVar27[5];
            uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar19 = *puVar22;
            puVar27[4] = uVar17;
            puVar27[5] = uVar7;
            if ((bVar1 & 1) == 0) {
              iVar11 = (int)puVar27 + 0xd;
            }
            else {
              iVar11 = puVar27[5];
            }
            iVar2 = *(int *)(unaff_r7 + 0x28);
            if ((int)((uint)*(byte *)(iVar2 + -0xc) << 0x1f) < 0) {
              uVar15 = *(uint *)(iVar2 + -8);
              iVar2 = *(int *)(iVar2 + -4);
            }
            else {
              uVar15 = (uint)(*(byte *)(iVar2 + -0xc) >> 1);
              iVar2 = iVar2 + -0xb;
            }
            uVar13 = uVar9;
            if (uVar15 <= uVar9) {
              uVar13 = uVar15;
            }
            iVar11 = FUN_0c130b48(iVar2,iVar11,uVar13);
            if (iVar11 == 0) {
              if (uVar9 <= uVar15) {
                return;
              }
            }
            else if (-1 < iVar11) {
              return;
            }
            uVar17 = puVar27[4];
            uVar7 = puVar27[5];
            *puVar22 = *puVar19;
            *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
            iVar11 = *(int *)(unaff_r7 + 0x28);
            uVar17 = *(undefined4 *)(iVar11 + -8);
            uVar7 = *(undefined4 *)(iVar11 + -4);
            *puVar19 = *(undefined4 *)(iVar11 + -0xc);
            puVar27[4] = uVar17;
            puVar27[5] = uVar7;
            uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar11 + -0xc) = *puVar22;
            *(undefined4 *)(iVar11 + -8) = uVar17;
            *(undefined4 *)(iVar11 + -4) = uVar7;
            return;
          }
        }
        else if (-1 < iVar11) goto LAB_0c80c8e6;
LAB_0c80c3d8:
        puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
        uVar17 = puVar27[1];
        uVar7 = puVar27[2];
        *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
        iVar11 = *(int *)(unaff_r7 + 0x28);
        uVar17 = *(undefined4 *)(iVar11 + -8);
        uVar7 = *(undefined4 *)(iVar11 + -4);
        *puVar27 = *(undefined4 *)(iVar11 + -0xc);
        puVar27[1] = uVar17;
        puVar27[2] = uVar7;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar11 + -0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(iVar11 + -8) = uVar17;
        *(undefined4 *)(iVar11 + -4) = uVar7;
        return;
      }
    }
    else if (iVar11 < 0) goto LAB_0c80c8b8;
    iVar11 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar11 + -0xc) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar11 + -8);
      iVar11 = *(int *)(iVar11 + -4);
    }
    else {
      uVar9 = (uint)(*(byte *)(iVar11 + -0xc) >> 1);
      iVar11 = iVar11 + -0xb;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar11 = FUN_0c130b48(iVar11,pbVar12,uVar13);
    if (iVar11 == 0) {
      if (uVar15 <= uVar9) {
        return;
      }
    }
    else if (-1 < iVar11) {
      return;
    }
    pbVar6 = *(byte **)(unaff_r7 + 0x2c);
    puVar20 = (uint *)(pbVar6 + 0xc);
    uVar17 = *(undefined4 *)(pbVar6 + 0x10);
    uVar7 = *(undefined4 *)(pbVar6 + 0x14);
    *(uint *)(unaff_r7 + 0x3c) = *puVar20;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    iVar11 = *(int *)(unaff_r7 + 0x28);
    uVar17 = *(undefined4 *)(iVar11 + -8);
    uVar7 = *(undefined4 *)(iVar11 + -4);
    *puVar20 = *(uint *)(iVar11 + -0xc);
    *(undefined4 *)(pbVar6 + 0x10) = uVar17;
    *(undefined4 *)(pbVar6 + 0x14) = uVar7;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar11 + -0xc) = *(uint *)(unaff_r7 + 0x3c);
    *(undefined4 *)(iVar11 + -8) = uVar17;
    *(undefined4 *)(iVar11 + -4) = uVar7;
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
    bVar24 = (byte)*unaff_r11;
    bVar1 = (byte)unaff_r11[3];
    if ((bVar24 & 1) == 0) {
      uVar9 = (uint)(bVar24 >> 1);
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
    iVar11 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
    if (iVar11 != 0) {
      if (iVar11 < 0) goto LAB_0c80c782;
LAB_0c80c2e4:
      iVar11 = *(int *)(unaff_r7 + 0x2c);
      bVar24 = *(byte *)(iVar11 + 0x18);
      if ((bVar24 & 1) == 0) {
        uVar13 = (uint)(bVar24 >> 1);
        iVar11 = iVar11 + 0x19;
      }
      else {
        uVar13 = *(uint *)(iVar11 + 0x1c);
        iVar11 = *(int *)(iVar11 + 0x20);
      }
      uVar10 = uVar15;
      if (uVar13 <= uVar15) {
        uVar10 = uVar13;
      }
      iVar11 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
      bVar26 = bVar24 & 1;
      if (iVar11 == 0) {
        if (uVar13 < uVar15) {
LAB_0c80c980:
          uVar15 = unaff_r11[4];
          uVar13 = unaff_r11[5];
          puVar25 = (uint *)(unaff_r7 + 0x3c);
          *puVar25 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar15;
          *(uint *)(unaff_r7 + 0x44) = uVar13;
          iVar11 = *(int *)(unaff_r7 + 0x2c);
          uVar15 = *(uint *)(iVar11 + 0x1c);
          uVar13 = *(uint *)(iVar11 + 0x20);
          *puVar20 = *(uint *)(iVar11 + 0x18);
          unaff_r11[4] = uVar15;
          unaff_r11[5] = uVar13;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar11 + 0x18) = *puVar25;
          *(undefined4 *)(iVar11 + 0x1c) = uVar17;
          *(undefined4 *)(iVar11 + 0x20) = uVar7;
          iVar11 = FUN_0c80b670(puVar20,pbVar6,uVar9);
          bVar26 = bVar1 & 1;
          if (iVar11 < 0) {
            puVar16 = *(uint **)(unaff_r7 + 0x2c);
            uVar9 = puVar16[1];
            uVar15 = puVar16[2];
            *puVar25 = *puVar16;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar9 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            *puVar16 = *puVar20;
            puVar16[1] = uVar9;
            puVar16[2] = uVar15;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar20 = *puVar25;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar15;
          }
        }
      }
      else if (iVar11 < 0) goto LAB_0c80c980;
      goto LAB_0c80c316;
    }
    if (uVar9 <= uVar15) goto LAB_0c80c2e4;
LAB_0c80c782:
    iVar11 = *(int *)(unaff_r7 + 0x2c);
    bVar1 = *(byte *)(iVar11 + 0x18);
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      iVar11 = iVar11 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar11 + 0x1c);
      iVar11 = *(int *)(iVar11 + 0x20);
    }
    uVar10 = uVar15;
    if (uVar13 <= uVar15) {
      uVar10 = uVar13;
    }
    iVar2 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
    if (iVar2 == 0) {
      if (uVar13 < uVar15) goto LAB_0c80cac0;
LAB_0c80c7b6:
      puVar25 = *(uint **)(unaff_r7 + 0x2c);
      puVar16 = (uint *)(unaff_r7 + 0x3c);
      uVar15 = puVar25[1];
      uVar10 = puVar25[2];
      *puVar16 = *puVar25;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      uVar15 = unaff_r11[4];
      uVar10 = unaff_r11[5];
      *puVar25 = *puVar20;
      puVar25[1] = uVar15;
      puVar25[2] = uVar10;
      uVar15 = *(uint *)(unaff_r7 + 0x40);
      uVar10 = *(uint *)(unaff_r7 + 0x44);
      *puVar20 = *puVar16;
      unaff_r11[4] = uVar15;
      unaff_r11[5] = uVar10;
      if ((bVar24 & 1) == 0) {
        uVar15 = (int)puVar25 + 0xd;
      }
      else {
        uVar15 = puVar25[5];
      }
      uVar10 = uVar9;
      if (uVar13 <= uVar9) {
        uVar10 = uVar13;
      }
      iVar11 = FUN_0c130b48(iVar11,uVar15,uVar10);
      bVar26 = bVar1 & 1;
      if (iVar11 == 0) {
        if (uVar13 < uVar9) {
LAB_0c80c7fa:
          uVar9 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar16 = *puVar20;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          iVar11 = *(int *)(unaff_r7 + 0x2c);
          uVar9 = *(uint *)(iVar11 + 0x1c);
          uVar15 = *(uint *)(iVar11 + 0x20);
          *puVar20 = *(uint *)(iVar11 + 0x18);
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar15;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
          *(uint *)(iVar11 + 0x18) = *puVar16;
          *(undefined4 *)(iVar11 + 0x1c) = uVar17;
          *(undefined4 *)(iVar11 + 0x20) = uVar7;
          bVar26 = bVar24 & 1;
        }
      }
      else if (iVar11 < 0) goto LAB_0c80c7fa;
    }
    else {
      if (-1 < iVar2) goto LAB_0c80c7b6;
LAB_0c80cac0:
      puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar17 = puVar27[1];
      uVar7 = puVar27[2];
      *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
      *puVar27 = puVar27[6];
      puVar27[1] = puVar27[7];
      puVar27[2] = puVar27[8];
      uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
      puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
      puVar27[7] = uVar17;
      puVar27[8] = uVar7;
      bVar26 = bVar24 & 1;
    }
LAB_0c80c316:
    iVar11 = *(int *)(unaff_r7 + 0x2c);
    if (bVar26 == 0) {
      iVar2 = iVar11 + 0x19;
      uVar9 = (uint)(*(byte *)(iVar11 + 0x18) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar11 + 0x1c);
      iVar2 = *(int *)(iVar11 + 0x20);
    }
    bVar1 = *(byte *)(iVar11 + 0x24);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
      iVar11 = iVar11 + 0x25;
    }
    else {
      uVar15 = *(uint *)(iVar11 + 0x28);
      iVar11 = *(int *)(iVar11 + 0x2c);
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar11 = FUN_0c130b48(iVar11,iVar2,uVar13);
    if (iVar11 == 0) {
      if (uVar15 < uVar9) {
LAB_0c80c710:
        iVar11 = *(int *)(unaff_r7 + 0x2c);
        puVar25 = (uint *)(unaff_r7 + 0x3c);
        puVar16 = (uint *)(iVar11 + 0x18);
        uVar17 = *(undefined4 *)(iVar11 + 0x1c);
        uVar7 = *(undefined4 *)(iVar11 + 0x20);
        *puVar25 = *puVar16;
        *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
        *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
        *puVar16 = *(uint *)(iVar11 + 0x24);
        *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar11 + 0x28);
        *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(iVar11 + 0x2c);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar11 + 0x24) = *puVar25;
        *(undefined4 *)(iVar11 + 0x28) = uVar17;
        *(undefined4 *)(iVar11 + 0x2c) = uVar7;
        iVar2 = *(int *)(unaff_r7 + 0x2c);
        if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
          uVar9 = *(uint *)(iVar2 + 0x10);
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        else {
          uVar9 = (uint)(*(byte *)(iVar2 + 0xc) >> 1);
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
        }
        if ((bVar1 & 1) == 0) {
          iVar3 = *(int *)(unaff_r7 + 0x2c) + 0x19;
        }
        else {
          iVar3 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x20);
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        iVar2 = FUN_0c130b48(iVar3,iVar2,uVar13);
        bVar24 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x24);
        if (iVar2 == 0) {
          if (uVar15 < uVar9) {
LAB_0c80ca2e:
            uVar9 = unaff_r11[4];
            uVar15 = unaff_r11[5];
            *puVar25 = *puVar20;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            uVar9 = *(uint *)(iVar11 + 0x1c);
            uVar15 = *(uint *)(iVar11 + 0x20);
            *puVar20 = *puVar16;
            unaff_r11[4] = uVar9;
            unaff_r11[5] = uVar15;
            uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
            *puVar16 = *puVar25;
            *(undefined4 *)(iVar11 + 0x1c) = uVar17;
            *(undefined4 *)(iVar11 + 0x20) = uVar7;
            pbVar6 = *(byte **)(unaff_r7 + 0x2c);
            if ((int)((uint)*pbVar6 << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar6 + 4);
              iVar11 = *(int *)(pbVar6 + 8);
            }
            else {
              uVar9 = (uint)(*pbVar6 >> 1);
              iVar11 = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            iVar11 = FUN_0c80b670(puVar20,iVar11,uVar9);
            if (iVar11 < 0) {
              puVar16 = *(uint **)(unaff_r7 + 0x2c);
              uVar9 = puVar16[1];
              uVar15 = puVar16[2];
              *puVar25 = *puVar16;
              *(uint *)(unaff_r7 + 0x40) = uVar9;
              *(uint *)(unaff_r7 + 0x44) = uVar15;
              uVar9 = unaff_r11[4];
              uVar15 = unaff_r11[5];
              *puVar16 = *puVar20;
              puVar16[1] = uVar9;
              puVar16[2] = uVar15;
              uVar9 = *(uint *)(unaff_r7 + 0x40);
              uVar15 = *(uint *)(unaff_r7 + 0x44);
              *puVar20 = *puVar25;
              unaff_r11[4] = uVar9;
              unaff_r11[5] = uVar15;
            }
          }
        }
        else if (iVar2 < 0) goto LAB_0c80ca2e;
        bVar24 = bVar24 & 1;
      }
    }
    else if (iVar11 < 0) goto LAB_0c80c710;
    iVar11 = *(int *)(unaff_r7 + 0x2c);
    if (bVar24 == 0) {
      iVar2 = iVar11 + 0x25;
      uVar9 = (uint)(*(byte *)(iVar11 + 0x24) >> 1);
    }
    else {
      uVar9 = *(uint *)(iVar11 + 0x28);
      iVar2 = *(int *)(iVar11 + 0x2c);
    }
    iVar11 = *(int *)(unaff_r7 + 0x28);
    if ((int)((uint)*(byte *)(iVar11 + -0xc) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar11 + -8);
      iVar11 = *(int *)(iVar11 + -4);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar11 + -0xc) >> 1);
      iVar11 = iVar11 + -0xb;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar11 = FUN_0c130b48(iVar11,iVar2,uVar13);
    if (iVar11 == 0) {
      if (uVar9 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar11) {
      return;
    }
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    puVar25 = (uint *)(unaff_r7 + 0x3c);
    puVar16 = (uint *)(iVar2 + 0x24);
    uVar17 = *(undefined4 *)(iVar2 + 0x28);
    uVar7 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar25 = *puVar16;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    iVar11 = *(int *)(unaff_r7 + 0x28);
    uVar17 = *(undefined4 *)(iVar11 + -8);
    uVar7 = *(undefined4 *)(iVar11 + -4);
    *puVar16 = *(uint *)(iVar11 + -0xc);
    *(undefined4 *)(iVar2 + 0x28) = uVar17;
    *(undefined4 *)(iVar2 + 0x2c) = uVar7;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(iVar11 + -0xc) = *puVar25;
    *(undefined4 *)(iVar11 + -8) = uVar17;
    *(undefined4 *)(iVar11 + -4) = uVar7;
    if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar2 + 0x1c);
      iVar11 = *(int *)(iVar2 + 0x20);
    }
    else {
      uVar9 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
      iVar11 = iVar2 + 0x19;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
      uVar15 = *(uint *)(iVar2 + 0x28);
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    else {
      uVar15 = (uint)(*(byte *)(iVar2 + 0x24) >> 1);
      iVar3 = iVar2 + 0x25;
    }
    uVar13 = uVar9;
    if (uVar15 <= uVar9) {
      uVar13 = uVar15;
    }
    iVar11 = FUN_0c130b48(iVar3,iVar11,uVar13);
    if (iVar11 == 0) {
      if (uVar9 <= uVar15) {
        return;
      }
    }
    else if (-1 < iVar11) {
      return;
    }
    iVar11 = *(int *)(unaff_r7 + 0x2c);
    puVar18 = (uint *)(iVar11 + 0x18);
    uVar17 = *(undefined4 *)(iVar11 + 0x1c);
    uVar7 = *(undefined4 *)(iVar11 + 0x20);
    *puVar25 = *puVar18;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    uVar17 = *(undefined4 *)(iVar2 + 0x28);
    uVar7 = *(undefined4 *)(iVar2 + 0x2c);
    *puVar18 = *puVar16;
    *(undefined4 *)(iVar11 + 0x1c) = uVar17;
    *(undefined4 *)(iVar11 + 0x20) = uVar7;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar16 = *puVar25;
    *(undefined4 *)(iVar2 + 0x28) = uVar17;
    *(undefined4 *)(iVar2 + 0x2c) = uVar7;
    if ((int)((uint)*(byte *)(iVar11 + 0xc) << 0x1f) < 0) {
      uVar9 = *(uint *)(iVar11 + 0x10);
      iVar2 = *(int *)(iVar11 + 0x14);
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x2c) + 0xd;
      uVar9 = (uint)(*(byte *)(iVar11 + 0xc) >> 1);
    }
    iVar2 = FUN_0c80b670(puVar18,iVar2,uVar9);
    if (-1 < iVar2) {
      return;
    }
    uVar9 = unaff_r11[4];
    uVar15 = unaff_r11[5];
    *puVar25 = *puVar20;
    *(uint *)(unaff_r7 + 0x40) = uVar9;
    *(uint *)(unaff_r7 + 0x44) = uVar15;
    uVar9 = *(uint *)(iVar11 + 0x1c);
    uVar15 = *(uint *)(iVar11 + 0x20);
    *puVar20 = *puVar18;
    unaff_r11[4] = uVar9;
    unaff_r11[5] = uVar15;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    *puVar18 = *puVar25;
    *(undefined4 *)(iVar11 + 0x1c) = uVar17;
    *(undefined4 *)(iVar11 + 0x20) = uVar7;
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
        puVar25 = *(uint **)(unaff_r7 + 0x2c);
        if (puVar20 == puVar25) {
          return;
        }
        puVar16 = puVar25 + 3;
        if (puVar20 == puVar16) {
          return;
        }
        pbVar6 = (byte *)((int)puVar25 + 1);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        do {
          if ((int)((uint)pbVar6[-1] << 0x1f) < 0) {
            uVar9 = *(uint *)(pbVar6 + 3);
            pbVar12 = *(byte **)(pbVar6 + 7);
          }
          else {
            uVar9 = (uint)(byte)((byte)puVar16[-3] >> 1);
            pbVar12 = pbVar6;
          }
          iVar11 = FUN_0c80b670(puVar16,pbVar12,uVar9);
          if (iVar11 < 0) {
            uVar17 = *(undefined4 *)(pbVar6 + 0xf);
            uVar7 = *(undefined4 *)(pbVar6 + 0x13);
            *puVar20 = *(uint *)(pbVar6 + 0xb);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
            *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16[2] = 0;
            pbVar12 = (byte *)((int)puVar16 + -0x17);
            puVar25 = puVar16;
            do {
              puVar18 = puVar25;
              puVar25 = puVar18 + -3;
              *(undefined4 *)(pbVar12 + 0x17) = *(undefined4 *)(pbVar12 + 0xb);
              *(undefined4 *)(pbVar12 + 0x1b) = *(undefined4 *)(pbVar12 + 0xf);
              *(undefined4 *)(pbVar12 + 0x1f) = *(undefined4 *)(pbVar12 + 0x13);
              *(byte *)puVar25 = 0;
              pbVar12[0xc] = 0;
              if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
                uVar9 = *(uint *)(pbVar12 + 3);
                pbVar21 = *(byte **)(pbVar12 + 7);
              }
              else {
                uVar9 = (uint)(byte)((byte)puVar18[-6] >> 1);
                pbVar21 = pbVar12;
              }
              iVar11 = FUN_0c80b670(puVar20,pbVar21,uVar9);
              pbVar12 = pbVar12 + -0xc;
            } while (iVar11 < 0);
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar20;
            puVar18[-2] = uVar9;
            puVar18[-1] = uVar15;
          }
          puVar16 = puVar16 + 3;
          pbVar6 = pbVar6 + 0xc;
        } while (*(uint **)(unaff_r7 + 0x28) != puVar16);
        return;
      }
      if (puVar20 == unaff_r11) {
        return;
      }
      puVar25 = unaff_r11 + 3;
      if (puVar20 == puVar25) {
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
    iVar11 = (uVar9 & 0xfffffffe) + ((int)uVar9 >> 1);
    *(int *)(unaff_r7 + 0x18) = iVar11 * 4;
    bVar24 = (byte)unaff_r11[iVar11];
    bVar1 = (byte)*unaff_r11;
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x28) + -0xc;
    unaff_r10 = unaff_r10 + -1;
    unaff_r5 = unaff_r11 + iVar11;
    if (0x600 < (int)pbVar6) goto code_r0x0c80cb3a;
    if ((bVar24 & 1) == 0) {
      uVar9 = (uint)(bVar24 >> 1);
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
    iVar11 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
    if (iVar11 == 0) {
      if (uVar15 < uVar9) {
LAB_0c80d3c0:
        iVar11 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x2c),
                              uVar15);
        puVar20 = (uint *)(unaff_r7 + 0x3c);
        uVar15 = unaff_r5[1];
        uVar13 = unaff_r5[2];
        *puVar20 = *unaff_r5;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        if (iVar11 < 0) {
          puVar25 = *(uint **)(unaff_r7 + 0x1c);
          uVar9 = puVar25[1];
          uVar15 = puVar25[2];
          *unaff_r5 = *puVar25;
          unaff_r5[1] = uVar9;
          unaff_r5[2] = uVar15;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar25 = *puVar20;
          puVar25[1] = uVar9;
          puVar25[2] = uVar15;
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
          if ((bVar24 & 1) == 0) {
            pbVar6 = (byte *)((int)unaff_r11 + 1);
          }
          iVar11 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar6,uVar9);
          if (iVar11 < 0) {
            uVar9 = unaff_r11[1];
            uVar15 = unaff_r11[2];
            *puVar20 = *unaff_r11;
            *(uint *)(unaff_r7 + 0x40) = uVar9;
            *(uint *)(unaff_r7 + 0x44) = uVar15;
            puVar25 = *(uint **)(unaff_r7 + 0x1c);
            uVar9 = puVar25[1];
            uVar15 = puVar25[2];
            *unaff_r11 = *puVar25;
            unaff_r11[1] = uVar9;
            unaff_r11[2] = uVar15;
            uVar9 = *(uint *)(unaff_r7 + 0x40);
            uVar15 = *(uint *)(unaff_r7 + 0x44);
            *puVar25 = *puVar20;
            puVar25[1] = uVar9;
            puVar25[2] = uVar15;
          }
        }
        goto LAB_0c80cd06;
      }
    }
    else if (iVar11 < 0) goto LAB_0c80d3c0;
    iVar11 = *(int *)(unaff_r7 + 0x28);
    bVar1 = *(byte *)(iVar11 + -0xc);
    bVar28 = (bVar1 & 1) == 0;
    if (bVar28) {
      iVar11 = *(int *)(unaff_r7 + 0x28);
      bVar1 = bVar1 >> 1;
    }
    uVar9 = (uint)bVar1;
    if (bVar28) {
      iVar11 = iVar11 + -0xb;
    }
    else {
      uVar9 = *(uint *)(iVar11 + -8);
      iVar11 = *(int *)(iVar11 + -4);
    }
    uVar13 = uVar15;
    if (uVar9 <= uVar15) {
      uVar13 = uVar9;
    }
    iVar11 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x2c),uVar13);
    if (iVar11 == 0) {
      if (uVar15 <= uVar9) goto LAB_0c80cd06;
    }
    else if (-1 < iVar11) goto LAB_0c80cd06;
    puVar25 = (uint *)(unaff_r7 + 0x3c);
    uVar9 = unaff_r11[1];
    uVar15 = unaff_r11[2];
    *puVar25 = *unaff_r11;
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
    *puVar20 = *puVar25;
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
    iVar11 = FUN_0c80b670(unaff_r11,pbVar6,uVar9);
    if (iVar11 < 0) {
      uVar9 = unaff_r5[1];
      uVar15 = unaff_r5[2];
      *puVar25 = *unaff_r5;
      *(uint *)(unaff_r7 + 0x40) = uVar9;
      *(uint *)(unaff_r7 + 0x44) = uVar15;
      uVar9 = unaff_r11[1];
      uVar15 = unaff_r11[2];
      *unaff_r5 = *unaff_r11;
      unaff_r5[1] = uVar9;
      unaff_r5[2] = uVar15;
      uVar9 = *(uint *)(unaff_r7 + 0x40);
      uVar15 = *(uint *)(unaff_r7 + 0x44);
      *unaff_r11 = *puVar25;
      unaff_r11[1] = uVar9;
      unaff_r11[2] = uVar15;
    }
    goto LAB_0c80cd06;
  }
LAB_0c80ea80:
  *(uint **)(unaff_r7 + 0x1c) = puVar18;
  pbVar6 = (byte *)((int)puVar16 + -0xb);
  do {
    while( true ) {
      puVar16 = (uint *)(pbVar6 + -1);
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
      iVar11 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),pbVar12,uVar13);
      if (iVar11 != 0) break;
      if (uVar9 <= uVar15) goto LAB_0c80eaba;
      pbVar6 = pbVar6 + -0xc;
    }
    pbVar6 = pbVar6 + -0xc;
  } while (iVar11 < 0);
LAB_0c80eaba:
  puVar18 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar16 <= puVar20) goto code_r0x0c80eac6;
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
    uVar9 = (uint)(byte)((byte)puVar25[-3] >> 1);
    pbVar12 = pbVar6;
  }
  iVar11 = FUN_0c80b670(puVar25,pbVar12,uVar9);
  if (iVar11 < 0) {
    uVar17 = *(undefined4 *)(pbVar6 + 0xf);
    uVar7 = *(undefined4 *)(pbVar6 + 0x13);
    *puVar20 = *(uint *)(pbVar6 + 0xb);
    *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    *puVar25 = 0;
    puVar25[1] = 0;
    puVar25[2] = 0;
    pbVar12 = (byte *)((int)puVar25 + -0x17);
    puVar16 = puVar25;
    while( true ) {
      puVar23 = puVar16 + -3;
      *(undefined4 *)(pbVar12 + 0x17) = *(undefined4 *)(pbVar12 + 0xb);
      *(undefined4 *)(pbVar12 + 0x1b) = *(undefined4 *)(pbVar12 + 0xf);
      *(undefined4 *)(pbVar12 + 0x1f) = *(undefined4 *)(pbVar12 + 0x13);
      puVar18 = *(uint **)(unaff_r7 + 0x2c);
      *(byte *)puVar23 = 0;
      pbVar12[0xc] = 0;
      if (puVar18 == puVar23) break;
      if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
        iVar11 = FUN_0c80b670(puVar20,*(undefined4 *)(pbVar12 + 7),*(undefined4 *)(pbVar12 + 3));
      }
      else {
        iVar11 = FUN_0c80b670(puVar20,pbVar12,(byte)puVar16[-6] >> 1);
      }
      if (-1 < iVar11) break;
      pbVar12 = pbVar12 + -0xc;
      puVar16 = puVar23;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    uVar15 = *(uint *)(unaff_r7 + 0x44);
    *puVar23 = *puVar20;
    puVar16[-2] = uVar9;
    puVar16[-1] = uVar15;
  }
  puVar25 = puVar25 + 3;
  pbVar6 = pbVar6 + 0xc;
  if (*(uint **)(unaff_r7 + 0x28) == puVar25) {
LAB_0c80c38c:
    return;
  }
  goto LAB_0c80ce52;
LAB_0c80cefc:
  do {
    iVar11 = (int)puVar20 - *(int *)(unaff_r7 + 0x2c) >> 2;
    if (*(int *)(unaff_r7 + 0x1c) + iVar11 * 0x55555555 < 0 ==
        SBORROW4(*(int *)(unaff_r7 + 0x1c),iVar11 * -0x55555555)) {
      iVar2 = iVar11 * 0x55555556 + 1;
      puVar25 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar2 * 0xc);
      iVar11 = iVar11 * 0x55555556 + 2;
      if (iVar11 < *(int *)(unaff_r7 + 0x24)) {
        if ((int)((uint)(byte)puVar25[3] << 0x1f) < 0) {
          uVar9 = puVar25[4];
          pbVar6 = (byte *)puVar25[5];
        }
        else {
          pbVar6 = (byte *)((int)puVar25 + 0xd);
          uVar9 = (uint)(byte)((byte)puVar25[3] >> 1);
        }
        iVar3 = FUN_0c80b670(puVar25,pbVar6,uVar9);
        if (iVar3 < 0) {
          puVar25 = puVar25 + 3;
          iVar2 = iVar11;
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
      iVar11 = FUN_0c80b670(puVar25,pbVar6,uVar9);
      if (-1 < iVar11) {
        uVar9 = puVar20[1];
        uVar13 = puVar20[2];
        *(uint *)(unaff_r7 + 0x3c) = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        uVar9 = *(uint *)(unaff_r7 + 0x14);
        uVar13 = *(uint *)(unaff_r7 + 0x40);
        iVar11 = *(int *)(unaff_r7 + 0x44);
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
        iVar3 = unaff_r7 + 0x3d;
        if (bVar28) {
          iVar3 = iVar11;
        }
        *(int *)(unaff_r7 + 0xc) = iVar3;
LAB_0c80cfa2:
        do {
          puVar16 = puVar25;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x14);
          uVar9 = puVar16[1];
          uVar13 = puVar16[2];
          *puVar20 = *puVar16;
          puVar20[1] = uVar9;
          puVar20[2] = uVar13;
          *(short *)puVar16 = (short)uVar17;
          if (*(int *)(unaff_r7 + 0x1c) < iVar2) break;
          iVar11 = iVar2 * 2 + 1;
          iVar2 = iVar2 * 2 + 2;
          bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + iVar11 * 0xc);
          puVar25 = (uint *)(*(int *)(unaff_r7 + 0x2c) + iVar11 * 0xc);
          if (iVar2 < *(int *)(unaff_r7 + 0x24)) {
            bVar24 = (byte)puVar25[3];
            *(uint *)(unaff_r7 + 0x10) = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              uVar9 = (uint)(bVar24 >> 1);
              pbVar6 = (byte *)((int)puVar25 + 0xd);
            }
            else {
              uVar9 = puVar25[4];
              pbVar6 = (byte *)puVar25[5];
            }
            if ((bVar1 & 1) == 0) {
              pbVar12 = (byte *)((int)puVar25 + 1);
              uVar13 = (uint)(byte)((byte)*puVar25 >> 1);
            }
            else {
              uVar13 = puVar25[1];
              pbVar12 = (byte *)puVar25[2];
            }
            uVar10 = uVar9;
            if (uVar13 <= uVar9) {
              uVar10 = uVar13;
            }
            *(uint *)(unaff_r7 + 8) = uVar13;
            iVar3 = FUN_0c130b48(pbVar12,pbVar6,uVar10);
            if (iVar3 == 0) {
              if (uVar9 <= *(uint *)(unaff_r7 + 8)) goto LAB_0c80d016;
            }
            else if (-1 < iVar3) goto LAB_0c80d016;
            puVar25 = puVar25 + 3;
            if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c80e324;
LAB_0c80d01e:
            uVar9 = puVar25[1];
            pbVar6 = (byte *)puVar25[2];
          }
          else {
LAB_0c80d016:
            iVar2 = iVar11;
            if ((bVar1 & 1) != 0) goto LAB_0c80d01e;
LAB_0c80e324:
            pbVar6 = (byte *)((int)puVar25 + 1);
            uVar9 = (uint)(byte)((byte)*puVar25 >> 1);
          }
          uVar13 = *(uint *)(unaff_r7 + 0x18);
          if (uVar9 <= *(uint *)(unaff_r7 + 0x18)) {
            uVar13 = uVar9;
          }
          iVar11 = FUN_0c130b48(pbVar6,*(undefined4 *)(unaff_r7 + 0xc),uVar13);
          puVar20 = puVar16;
          if (iVar11 != 0) {
            if (iVar11 < 0) break;
            goto LAB_0c80cfa2;
          }
        } while (*(uint *)(unaff_r7 + 0x18) <= uVar9);
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar13 = *(uint *)(unaff_r7 + 0x44);
        *puVar16 = *(uint *)(unaff_r7 + 0x3c);
        puVar16[1] = uVar9;
        puVar16[2] = uVar13;
        puVar20 = *(uint **)(unaff_r7 + 0x20);
      }
    }
    bVar28 = puVar20 != *(uint **)(unaff_r7 + 0x2c);
    puVar20 = puVar20 + -3;
  } while (bVar28);
  pbVar12 = *(byte **)(unaff_r7 + 0x28);
  pbVar6 = *(byte **)(unaff_r7 + 0x2c);
  puVar27 = (undefined4 *)(unaff_r7 + 0x30);
  iVar11 = *(int *)(unaff_r7 + 0x24);
  do {
    iVar2 = 0;
    uVar17 = *(undefined4 *)pbVar6;
    uVar7 = *(undefined4 *)(pbVar6 + 4);
    uVar14 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 **)(unaff_r7 + 0x24) = puVar27;
    *(byte **)(unaff_r7 + 0x28) = pbVar12;
    *puVar27 = uVar17;
    puVar27[1] = uVar7;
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
      iVar3 = iVar2 * 2 + 2;
      pbVar21 = pbVar12 + (iVar2 + 1) * 0xc;
      iVar2 = iVar2 * 2 + 1;
      if (iVar3 < iVar11) {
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
          pbVar4 = pbVar21 + 1;
        }
        else {
          uVar15 = *(uint *)(pbVar21 + 4);
          pbVar4 = *(byte **)(pbVar21 + 8);
        }
        uVar13 = uVar9;
        if (uVar15 <= uVar9) {
          uVar13 = uVar15;
        }
        *(int *)(unaff_r7 + 0x20) = iVar3;
        iVar3 = FUN_0c130b48(pbVar4,pbVar8,uVar13);
        if (iVar3 == 0) {
          if (uVar15 < uVar9) {
LAB_0c80d2ca:
            pbVar21 = pbVar21 + 0xc;
            iVar2 = *(int *)(unaff_r7 + 0x20);
          }
        }
        else if (iVar3 < 0) goto LAB_0c80d2ca;
      }
      uVar17 = *(undefined4 *)(pbVar21 + 4);
      uVar7 = *(undefined4 *)(pbVar21 + 8);
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar21;
      *(undefined4 *)(pbVar12 + 4) = uVar17;
      *(undefined4 *)(pbVar12 + 8) = uVar7;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar12 = pbVar21;
    } while (iVar2 <= *(int *)(unaff_r7 + 0x2c));
    iVar2 = *(int *)(unaff_r7 + 0x28);
    pbVar12 = (byte *)(iVar2 + -0xc);
    puVar27 = *(undefined4 **)(unaff_r7 + 0x24);
    if (pbVar21 == pbVar12) {
      uVar17 = puVar27[1];
      uVar7 = puVar27[2];
      *(undefined4 *)pbVar12 = *puVar27;
      *(undefined4 *)(iVar2 + -8) = uVar17;
      *(undefined4 *)(iVar2 + -4) = uVar7;
    }
    else {
      uVar17 = *(undefined4 *)(iVar2 + -8);
      uVar7 = *(undefined4 *)(iVar2 + -4);
      *(undefined4 *)pbVar21 = *(undefined4 *)pbVar12;
      *(undefined4 *)(pbVar21 + 4) = uVar17;
      *(undefined4 *)(pbVar21 + 8) = uVar7;
      uVar17 = puVar27[1];
      uVar7 = puVar27[2];
      *(undefined4 *)pbVar12 = *puVar27;
      *(undefined4 *)(iVar2 + -8) = uVar17;
      *(undefined4 *)(iVar2 + -4) = uVar7;
      if (0xc < (int)(pbVar21 + (0xc - (int)pbVar6))) {
        uVar9 = ((int)(pbVar21 + (0xc - (int)pbVar6)) >> 2) * -0x55555555 - 2;
        iVar2 = (int)uVar9 >> 1;
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
          uVar15 = *(uint *)(pbVar21 + 4);
          pbVar8 = *(byte **)(pbVar21 + 8);
        }
        else {
          uVar15 = (uint)(*pbVar21 >> 1);
          pbVar8 = pbVar21 + 1;
        }
        iVar3 = FUN_0c80b670(pbVar6 + ((uVar9 & 0xfffffffe) + iVar2) * 4,pbVar8,uVar15);
        if (iVar3 < 0) {
          uVar17 = *(undefined4 *)(pbVar21 + 4);
          uVar7 = *(undefined4 *)(pbVar21 + 8);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)pbVar21;
          *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
          uVar13 = *(uint *)(unaff_r7 + 0x40);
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
          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
          if (bVar28) {
            uVar15 = uVar13;
          }
          *(uint *)(unaff_r7 + 0x28) = uVar15;
          iVar5 = unaff_r7 + 0x3d;
          if (bVar28) {
            iVar5 = iVar3;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          pbVar8 = pbVar6 + ((uVar9 & 0xfffffffe) + iVar2) * 4;
          do {
            pbVar4 = pbVar8;
            uVar17 = *(undefined4 *)(pbVar4 + 4);
            uVar7 = *(undefined4 *)(pbVar4 + 8);
            *(undefined4 *)pbVar21 = *(undefined4 *)pbVar4;
            *(undefined4 *)(pbVar21 + 4) = uVar17;
            *(undefined4 *)(pbVar21 + 8) = uVar7;
            iVar3 = iVar2 + -1;
            pbVar4[0] = 0;
            pbVar4[1] = 0;
            if (iVar2 == 0) break;
            iVar5 = FUN_0c80b670(pbVar6 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4,
                                 *(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x28));
            iVar2 = iVar3 / 2;
            pbVar8 = pbVar6 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4;
            pbVar21 = pbVar4;
          } while (iVar5 < 0);
          uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
          *(undefined4 *)pbVar4 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)(pbVar4 + 4) = uVar17;
          *(undefined4 *)(pbVar4 + 8) = uVar7;
        }
      }
    }
    if (iVar11 + -1 == 1) {
      return;
    }
    uVar15 = iVar11 - 3;
    iVar11 = iVar11 + -1;
  } while( true );
code_r0x0c80cb3a:
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
    pbVar6 = (byte *)((int)unaff_r11 + 1);
    if ((bVar24 & 1) == 0) goto LAB_0c80d514;
LAB_0c80cb4c:
    uVar15 = unaff_r5[1];
    pbVar12 = (byte *)unaff_r5[2];
  }
  else {
    uVar9 = unaff_r11[1];
    pbVar6 = (byte *)unaff_r11[2];
    if ((bVar24 & 1) != 0) goto LAB_0c80cb4c;
LAB_0c80d514:
    pbVar12 = (byte *)((int)unaff_r5 + 1);
    uVar15 = (uint)(byte)((byte)*unaff_r5 >> 1);
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  *(uint *)(unaff_r7 + 0x2c) = bVar1 & 1;
  iVar11 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
  if (iVar11 == 0) {
    if (uVar15 < uVar9) {
LAB_0c80e5ee:
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
      iVar11 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar12,uVar15);
      unaff_r4 = (uint *)(unaff_r7 + 0x3c);
      iVar2 = *(int *)(unaff_r7 + 0x2c);
      uVar15 = unaff_r11[1];
      uVar13 = unaff_r11[2];
      *unaff_r4 = *unaff_r11;
      *(uint *)(unaff_r7 + 0x40) = uVar15;
      *(uint *)(unaff_r7 + 0x44) = uVar13;
      if (iVar11 < 0) {
        puVar20 = *(uint **)(unaff_r7 + 0x1c);
        uVar9 = puVar20[1];
        uVar15 = puVar20[2];
        *unaff_r11 = *puVar20;
        unaff_r11[1] = uVar9;
        unaff_r11[2] = uVar15;
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *puVar20 = *unaff_r4;
        puVar20[1] = uVar9;
        puVar20[2] = uVar15;
        goto LAB_0c80cba6;
      }
      uVar15 = unaff_r5[1];
      uVar13 = unaff_r5[2];
      *unaff_r11 = *unaff_r5;
      unaff_r11[1] = uVar15;
      unaff_r11[2] = uVar13;
      uVar15 = *(uint *)(unaff_r7 + 0x40);
      pbVar6 = *(byte **)(unaff_r7 + 0x44);
      *unaff_r5 = *unaff_r4;
      unaff_r5[1] = uVar15;
      unaff_r5[2] = (uint)pbVar6;
      if (iVar2 == 0) {
        pbVar6 = (byte *)((int)unaff_r5 + 1);
      }
      iVar11 = FUN_0c80b670(*(undefined4 *)(unaff_r7 + 0x1c),pbVar6,uVar9);
      if (iVar11 < 0) goto code_r0x0c80e634;
      goto LAB_0c80cba6;
    }
  }
  else if (iVar11 < 0) goto LAB_0c80e5ee;
  iVar11 = *(int *)(unaff_r7 + 0x28);
  bVar1 = *(byte *)(iVar11 + -0xc);
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    iVar11 = *(int *)(unaff_r7 + 0x28);
    bVar1 = bVar1 >> 1;
  }
  uVar9 = (uint)bVar1;
  if (bVar28) {
    iVar11 = iVar11 + -0xb;
  }
  else {
    uVar9 = *(uint *)(iVar11 + -8);
    iVar11 = *(int *)(iVar11 + -4);
  }
  uVar13 = uVar15;
  if (uVar9 <= uVar15) {
    uVar13 = uVar9;
  }
  iVar11 = FUN_0c130b48(iVar11,pbVar12,uVar13);
  if (iVar11 == 0) {
    if (uVar9 < uVar15) {
LAB_0c80e656:
      uVar9 = unaff_r5[1];
      uVar15 = unaff_r5[2];
      unaff_r4 = (uint *)(unaff_r7 + 0x3c);
      *unaff_r4 = *unaff_r5;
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
      *puVar20 = *unaff_r4;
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
      iVar11 = FUN_0c80b670(unaff_r5,pbVar6,uVar9);
      if (iVar11 < 0) {
        uVar9 = unaff_r11[1];
        uVar15 = unaff_r11[2];
        *unaff_r4 = *unaff_r11;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        uVar9 = unaff_r5[1];
        uVar15 = unaff_r5[2];
        *unaff_r11 = *unaff_r5;
        unaff_r11[1] = uVar9;
        unaff_r11[2] = uVar15;
        uVar9 = *(uint *)(unaff_r7 + 0x40);
        uVar15 = *(uint *)(unaff_r7 + 0x44);
        *unaff_r5 = *unaff_r4;
        unaff_r5[1] = uVar9;
        unaff_r5[2] = uVar15;
      }
      goto LAB_0c80cba6;
    }
  }
  else if (iVar11 < 0) goto LAB_0c80e656;
  unaff_r4 = (uint *)(unaff_r7 + 0x3c);
  goto LAB_0c80cba6;
code_r0x0c80e634:
  uVar9 = unaff_r5[1];
  uVar15 = unaff_r5[2];
  *unaff_r4 = *unaff_r5;
  *(uint *)(unaff_r7 + 0x40) = uVar9;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  goto code_r0x0c80e63c;
code_r0x0c80c4ac:
  puVar20 = unaff_r11 + 3;
  bVar24 = (byte)*unaff_r11;
  bVar1 = (byte)unaff_r11[3];
  if ((bVar24 & 1) == 0) {
    uVar9 = (uint)(bVar24 >> 1);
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
  iVar11 = FUN_0c130b48(pbVar12,pbVar6,uVar13);
  if (iVar11 != 0) {
    if (iVar11 < 0) goto LAB_0c80c81e;
LAB_0c80c4fa:
    iVar11 = *(int *)(unaff_r7 + 0x2c);
    bVar24 = *(byte *)(iVar11 + 0x18);
    if ((bVar24 & 1) == 0) {
      uVar13 = (uint)(bVar24 >> 1);
      iVar11 = iVar11 + 0x19;
    }
    else {
      uVar13 = *(uint *)(iVar11 + 0x1c);
      iVar11 = *(int *)(iVar11 + 0x20);
    }
    uVar10 = uVar15;
    if (uVar13 <= uVar15) {
      uVar10 = uVar13;
    }
    iVar11 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
    bVar26 = bVar24 & 1;
    if (iVar11 == 0) {
      if (uVar13 < uVar15) {
LAB_0c80c9d4:
        uVar15 = unaff_r11[4];
        uVar13 = unaff_r11[5];
        puVar25 = (uint *)(unaff_r7 + 0x3c);
        *puVar25 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar15;
        *(uint *)(unaff_r7 + 0x44) = uVar13;
        iVar11 = *(int *)(unaff_r7 + 0x2c);
        uVar15 = *(uint *)(iVar11 + 0x1c);
        uVar13 = *(uint *)(iVar11 + 0x20);
        *puVar20 = *(uint *)(iVar11 + 0x18);
        unaff_r11[4] = uVar15;
        unaff_r11[5] = uVar13;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar11 + 0x18) = *puVar25;
        *(undefined4 *)(iVar11 + 0x1c) = uVar17;
        *(undefined4 *)(iVar11 + 0x20) = uVar7;
        iVar11 = FUN_0c80b670(puVar20,pbVar6,uVar9);
        bVar26 = bVar1 & 1;
        if (iVar11 < 0) {
          puVar16 = *(uint **)(unaff_r7 + 0x2c);
          uVar9 = puVar16[1];
          uVar15 = puVar16[2];
          *puVar25 = *puVar16;
          *(uint *)(unaff_r7 + 0x40) = uVar9;
          *(uint *)(unaff_r7 + 0x44) = uVar15;
          uVar9 = unaff_r11[4];
          uVar15 = unaff_r11[5];
          *puVar16 = *puVar20;
          puVar16[1] = uVar9;
          puVar16[2] = uVar15;
          uVar9 = *(uint *)(unaff_r7 + 0x40);
          uVar15 = *(uint *)(unaff_r7 + 0x44);
          *puVar20 = *puVar25;
          unaff_r11[4] = uVar9;
          unaff_r11[5] = uVar15;
        }
      }
    }
    else if (iVar11 < 0) goto LAB_0c80c9d4;
    goto LAB_0c80c52c;
  }
  if (uVar9 <= uVar15) goto LAB_0c80c4fa;
LAB_0c80c81e:
  iVar11 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar11 + 0x18);
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    iVar11 = iVar11 + 0x19;
  }
  else {
    uVar13 = *(uint *)(iVar11 + 0x1c);
    iVar11 = *(int *)(iVar11 + 0x20);
  }
  uVar10 = uVar15;
  if (uVar13 <= uVar15) {
    uVar10 = uVar13;
  }
  iVar2 = FUN_0c130b48(iVar11,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
  if (iVar2 == 0) {
    if (uVar13 < uVar15) goto LAB_0c80ca96;
LAB_0c80c852:
    puVar25 = *(uint **)(unaff_r7 + 0x2c);
    puVar16 = (uint *)(unaff_r7 + 0x3c);
    uVar15 = puVar25[1];
    uVar10 = puVar25[2];
    *puVar16 = *puVar25;
    *(uint *)(unaff_r7 + 0x40) = uVar15;
    *(uint *)(unaff_r7 + 0x44) = uVar10;
    uVar15 = unaff_r11[4];
    uVar10 = unaff_r11[5];
    *puVar25 = *puVar20;
    puVar25[1] = uVar15;
    puVar25[2] = uVar10;
    uVar15 = *(uint *)(unaff_r7 + 0x40);
    uVar10 = *(uint *)(unaff_r7 + 0x44);
    *puVar20 = *puVar16;
    unaff_r11[4] = uVar15;
    unaff_r11[5] = uVar10;
    if ((bVar24 & 1) == 0) {
      uVar15 = (int)puVar25 + 0xd;
    }
    else {
      uVar15 = puVar25[5];
    }
    uVar10 = uVar9;
    if (uVar13 <= uVar9) {
      uVar10 = uVar13;
    }
    iVar11 = FUN_0c130b48(iVar11,uVar15,uVar10);
    bVar26 = bVar1 & 1;
    if (iVar11 == 0) {
      if (uVar13 < uVar9) {
LAB_0c80c894:
        uVar9 = unaff_r11[4];
        uVar15 = unaff_r11[5];
        *puVar16 = *puVar20;
        *(uint *)(unaff_r7 + 0x40) = uVar9;
        *(uint *)(unaff_r7 + 0x44) = uVar15;
        iVar11 = *(int *)(unaff_r7 + 0x2c);
        uVar9 = *(uint *)(iVar11 + 0x1c);
        uVar15 = *(uint *)(iVar11 + 0x20);
        *puVar20 = *(uint *)(iVar11 + 0x18);
        unaff_r11[4] = uVar9;
        unaff_r11[5] = uVar15;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
        *(uint *)(iVar11 + 0x18) = *puVar16;
        *(undefined4 *)(iVar11 + 0x1c) = uVar17;
        *(undefined4 *)(iVar11 + 0x20) = uVar7;
        bVar26 = bVar24 & 1;
      }
    }
    else if (iVar11 < 0) goto LAB_0c80c894;
  }
  else {
    if (-1 < iVar2) goto LAB_0c80c852;
LAB_0c80ca96:
    puVar27 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar17 = puVar27[1];
    uVar7 = puVar27[2];
    *(undefined4 *)(unaff_r7 + 0x3c) = *puVar27;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
    *puVar27 = puVar27[6];
    puVar27[1] = puVar27[7];
    puVar27[2] = puVar27[8];
    uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
    puVar27[6] = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar27[7] = uVar17;
    puVar27[8] = uVar7;
    bVar26 = bVar24 & 1;
  }
LAB_0c80c52c:
  iVar11 = *(int *)(unaff_r7 + 0x2c);
  if (bVar26 == 0) {
    iVar2 = iVar11 + 0x19;
    uVar9 = (uint)(*(byte *)(iVar11 + 0x18) >> 1);
  }
  else {
    uVar9 = *(uint *)(iVar11 + 0x1c);
    iVar2 = *(int *)(iVar11 + 0x20);
  }
  iVar11 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar11 + -0xc) << 0x1f) < 0) {
    uVar15 = *(uint *)(iVar11 + -8);
    iVar11 = *(int *)(iVar11 + -4);
  }
  else {
    uVar15 = (uint)(*(byte *)(iVar11 + -0xc) >> 1);
    iVar11 = iVar11 + -0xb;
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar11 = FUN_0c130b48(iVar11,iVar2,uVar13);
  if (iVar11 == 0) {
    if (uVar9 <= uVar15) {
      return;
    }
  }
  else if (-1 < iVar11) {
    return;
  }
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  puVar25 = (uint *)(unaff_r7 + 0x3c);
  puVar16 = (uint *)(iVar2 + 0x18);
  uVar17 = *(undefined4 *)(iVar2 + 0x1c);
  uVar7 = *(undefined4 *)(iVar2 + 0x20);
  *puVar25 = *puVar16;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar7;
  iVar11 = *(int *)(unaff_r7 + 0x28);
  uVar17 = *(undefined4 *)(iVar11 + -8);
  uVar7 = *(undefined4 *)(iVar11 + -4);
  *puVar16 = *(uint *)(iVar11 + -0xc);
  *(undefined4 *)(iVar2 + 0x1c) = uVar17;
  *(undefined4 *)(iVar2 + 0x20) = uVar7;
  uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(iVar11 + -0xc) = *puVar25;
  *(undefined4 *)(iVar11 + -8) = uVar17;
  *(undefined4 *)(iVar11 + -4) = uVar7;
  iVar11 = *(int *)(unaff_r7 + 0x2c);
  bVar1 = *(byte *)(iVar11 + 0x18);
  if ((int)((uint)*(byte *)(iVar11 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(iVar11 + 0x10);
    iVar3 = *(int *)(iVar11 + 0x14);
  }
  else {
    uVar9 = (uint)(*(byte *)(iVar11 + 0xc) >> 1);
    iVar3 = iVar11 + 0xd;
  }
  bVar28 = (bVar1 & 1) == 0;
  if (bVar28) {
    bVar1 = bVar1 >> 1;
  }
  uVar15 = (uint)bVar1;
  if (bVar28) {
    iVar11 = iVar11 + 0x19;
  }
  else {
    uVar15 = *(uint *)(iVar11 + 0x1c);
    iVar11 = *(int *)(iVar11 + 0x20);
  }
  uVar13 = uVar9;
  if (uVar15 <= uVar9) {
    uVar13 = uVar15;
  }
  iVar11 = FUN_0c130b48(iVar11,iVar3,uVar13);
  if (iVar11 == 0) {
    if (uVar9 <= uVar15) {
      return;
    }
  }
  else if (-1 < iVar11) {
    return;
  }
  uVar9 = unaff_r11[4];
  uVar15 = unaff_r11[5];
  *puVar25 = *puVar20;
  *(uint *)(unaff_r7 + 0x40) = uVar9;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  uVar9 = *(uint *)(iVar2 + 0x1c);
  uVar15 = *(uint *)(iVar2 + 0x20);
  *puVar20 = *puVar16;
  unaff_r11[4] = uVar9;
  unaff_r11[5] = uVar15;
  uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x44);
  *puVar16 = *puVar25;
  *(undefined4 *)(iVar2 + 0x1c) = uVar17;
  *(undefined4 *)(iVar2 + 0x20) = uVar7;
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
  iVar11 = FUN_0c80b670(puVar20,pbVar12,uVar9);
  if (-1 < iVar11) {
    return;
  }
  puVar25 = *(uint **)(unaff_r7 + 0x2c);
  uVar9 = puVar25[1];
  uVar15 = puVar25[2];
  *(uint *)(unaff_r7 + 0x3c) = *puVar25;
  *(uint *)(unaff_r7 + 0x40) = uVar9;
  *(uint *)(unaff_r7 + 0x44) = uVar15;
  uVar9 = puVar20[1];
  uVar15 = puVar20[2];
  *puVar25 = *puVar20;
  puVar25[1] = uVar9;
  puVar25[2] = uVar15;
  uVar9 = *(uint *)(unaff_r7 + 0x40);
  uVar15 = *(uint *)(unaff_r7 + 0x44);
  *puVar20 = *(uint *)(unaff_r7 + 0x3c);
  puVar20[1] = uVar9;
  puVar20[2] = uVar15;
  return;
}


