// FUN_0c50eb00 @ 0xc50eb00  (thumb)

int * FUN_0c50eb00(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint *unaff_r4;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int unaff_r5;
  byte bVar19;
  undefined4 *unaff_r6;
  int iVar20;
  int unaff_r7;
  byte bVar21;
  undefined4 *unaff_r8;
  undefined4 *puVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined4 uVar27;
  bool bVar28;
  int iStack_40;
  
  uVar24 = *(uint *)(unaff_r5 + 0x28);
  uVar27 = *(undefined4 *)(unaff_r5 + 0x2c);
  if (uVar24 < 0xb) {
    *(char *)(unaff_r7 + 0x88) = (char)(uVar24 << 1);
    iVar4 = unaff_r7 + 0x89;
  }
  else {
    if (0xffffffef < uVar24) goto LAB_0c50ee3a;
    uVar25 = uVar24 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar25);
    *(uint *)(unaff_r7 + 0x88) = uVar25 | 1;
    *(uint *)(unaff_r7 + 0x8c) = uVar24;
    *(int *)(unaff_r7 + 0x90) = iVar4;
  }
  func_0x0c595c58(iVar4,uVar27,uVar24 + 1);
  uVar24 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x94) = *(undefined2 *)(unaff_r5 + 0x30);
  uVar27 = *(undefined4 *)(unaff_r5 + 0x38);
  param_3 = *(byte **)(unaff_r5 + 0x3c);
  param_4 = *(uint *)(unaff_r5 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r5 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x9c) = uVar27;
  *(byte **)(unaff_r7 + 0xa0) = param_3;
  *(uint *)(unaff_r7 + 0xa4) = param_4;
  if ((uVar24 & 1) == 0) {
    uVar24 = unaff_r4[1];
    param_3 = (byte *)unaff_r4[2];
    *(uint *)(unaff_r7 + 0xa8) = *unaff_r4;
    *(uint *)(unaff_r7 + 0xac) = uVar24;
    *(byte **)(unaff_r7 + 0xb0) = param_3;
  }
  else {
    uVar24 = unaff_r4[1];
    uVar25 = unaff_r4[2];
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0xa8) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0xa9;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar9 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar9);
      *(uint *)(unaff_r7 + 0xa8) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0xac) = uVar24;
      *(int *)(unaff_r7 + 0xb0) = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar25);
  }
  param_4 = (uint)(byte)unaff_r4[3] << 0x1f;
  if ((int)param_4 < 0) {
    uVar24 = unaff_r4[4];
    uVar25 = unaff_r4[5];
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0xb4) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0xb5;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar9 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar9);
      *(uint *)(unaff_r7 + 0xb4) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0xb8) = uVar24;
      *(int *)(unaff_r7 + 0xbc) = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar25);
  }
  else {
    uVar27 = unaff_r8[1];
    param_3 = (byte *)unaff_r8[2];
    *(undefined4 *)(unaff_r7 + 0xb4) = *unaff_r8;
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar27;
    *(byte **)(unaff_r7 + 0xbc) = param_3;
  }
  param_4 = (uint)(byte)unaff_r4[6];
  if ((int)(param_4 << 0x1f) < 0) {
    uVar24 = unaff_r4[7];
    uVar25 = unaff_r4[8];
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0xc0) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0xc1;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar9 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar9);
      *(uint *)(unaff_r7 + 0xc0) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0xc4) = uVar24;
      *(int *)(unaff_r7 + 200) = iVar4;
    }
    func_0x0c595c58(iVar4,uVar25,uVar24 + 1);
  }
  else {
    uVar27 = unaff_r6[1];
    uVar10 = unaff_r6[2];
    *(undefined4 *)(unaff_r7 + 0xc0) = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xc4) = uVar27;
    *(undefined4 *)(unaff_r7 + 200) = uVar10;
  }
  uVar24 = unaff_r4[9];
  *(byte *)(unaff_r7 + 0xcc) = (byte)uVar24;
  *(uint *)(unaff_r7 + 0x20) = (uint)(byte)uVar24;
  param_3 = *(byte **)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 0x54);
  *(byte **)(unaff_r7 + 0xd8) = param_3;
  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 0x5c);
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x84);
  *(uint *)(unaff_r7 + 0x24) = *(byte *)(unaff_r7 + 100) & 1;
  if (puVar2 == (undefined4 *)0x0) {
    *(uint *)(unaff_r7 + 0x1c) = *(byte *)(unaff_r7 + 0x70) & 1;
    *(uint *)(unaff_r7 + 0x18) = *(byte *)(unaff_r7 + 0x7c) & 1;
    *(uint *)(unaff_r7 + 0x14) = *(byte *)(unaff_r7 + 0x88) & 1;
    bVar23 = *(byte *)(unaff_r7 + 0xc0) & 1;
    bVar21 = *(byte *)(unaff_r7 + 0xb4) & 1;
    bVar19 = *(byte *)(unaff_r7 + 0xa8) & 1;
    goto LAB_0c50e74c;
  }
  *(undefined4 *)(unaff_r7 + 0xe0) = *(undefined4 *)(unaff_r7 + 0x60);
  param_4 = *(uint *)(unaff_r7 + 0x24);
  if (param_4 == 0) {
    param_3 = *(byte **)(unaff_r7 + 0x6c);
    *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x68);
    *(byte **)(unaff_r7 + 0xec) = param_3;
  }
  else {
    uVar24 = *(uint *)(unaff_r7 + 0x68);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x6c);
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0xe4) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0xe5;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      *(uint *)(unaff_r7 + 0xe4) = uVar25 | 1;
      *(uint *)(unaff_r7 + 0xe8) = uVar24;
      *(int *)(unaff_r7 + 0xec) = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar27);
  }
  param_4 = *(byte *)(unaff_r7 + 0x70) & 1;
  *(uint *)(unaff_r7 + 0x1c) = param_4;
  if ((*(byte *)(unaff_r7 + 0x70) & 1) == 0) {
    param_3 = *(byte **)(unaff_r7 + 0x78);
    *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
    *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
    *(byte **)(unaff_r7 + 0xf8) = param_3;
  }
  else {
    uVar24 = *(uint *)(unaff_r7 + 0x74);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x78);
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0xf0) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0xf1;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      *(uint *)(unaff_r7 + 0xf0) = uVar25 | 1;
      *(uint *)(unaff_r7 + 0xf4) = uVar24;
      *(int *)(unaff_r7 + 0xf8) = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar27);
  }
  param_4 = *(byte *)(unaff_r7 + 0x7c) & 1;
  *(uint *)(unaff_r7 + 0x18) = param_4;
  if ((*(byte *)(unaff_r7 + 0x7c) & 1) == 0) {
    param_3 = *(byte **)(unaff_r7 + 0x84);
    *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0x7c);
    *(undefined4 *)(unaff_r7 + 0x100) = *(undefined4 *)(unaff_r7 + 0x80);
    *(byte **)(unaff_r7 + 0x104) = param_3;
    param_4 = *(byte *)(unaff_r7 + 0x88) & 1;
    *(uint *)(unaff_r7 + 0x14) = param_4;
    if ((*(byte *)(unaff_r7 + 0x88) & 1) == 0) goto LAB_0c50e5d0;
LAB_0c50e9bc:
    uVar24 = *(uint *)(unaff_r7 + 0x8c);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x90);
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0x108) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0x109;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      *(uint *)(unaff_r7 + 0x108) = uVar25 | 1;
      *(uint *)(unaff_r7 + 0x10c) = uVar24;
      *(int *)(unaff_r7 + 0x110) = iVar4;
    }
    func_0x0c595c58(iVar4,uVar27,uVar24 + 1);
  }
  else {
    uVar24 = *(uint *)(unaff_r7 + 0x80);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x84);
    if (uVar24 < 0xb) {
      *(char *)(unaff_r7 + 0xfc) = (char)(uVar24 << 1);
      iVar4 = unaff_r7 + 0xfd;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      *(uint *)(unaff_r7 + 0xfc) = uVar25 | 1;
      *(uint *)(unaff_r7 + 0x100) = uVar24;
      *(int *)(unaff_r7 + 0x104) = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar27);
    param_4 = *(byte *)(unaff_r7 + 0x88) & 1;
    *(uint *)(unaff_r7 + 0x14) = param_4;
    if ((*(byte *)(unaff_r7 + 0x88) & 1) != 0) goto LAB_0c50e9bc;
LAB_0c50e5d0:
    *(undefined4 *)(unaff_r7 + 0x108) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0x10c) = *(undefined4 *)(unaff_r7 + 0x8c);
    *(undefined4 *)(unaff_r7 + 0x110) = *(undefined4 *)(unaff_r7 + 0x90);
  }
  *(undefined2 *)(unaff_r7 + 0x114) = *(undefined2 *)(unaff_r7 + 0x94);
  *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)(unaff_r7 + 0x94);
  *(undefined4 *)(unaff_r7 + 0x118) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x9c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0xa0);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0xa4);
  uVar27 = *(undefined4 *)(unaff_r7 + 0xa8);
  uVar10 = *(undefined4 *)(unaff_r7 + 0xac);
  uVar11 = *(undefined4 *)(unaff_r7 + 0xb0);
  *(undefined4 *)(unaff_r7 + 0xa8) = 0;
  *(undefined4 *)(unaff_r7 + 0xac) = 0;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0;
  *(undefined4 *)(unaff_r7 + 0x128) = uVar27;
  *(undefined4 *)(unaff_r7 + 300) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x130) = uVar11;
  uVar27 = *(undefined4 *)(unaff_r7 + 0xb4);
  uVar10 = *(undefined4 *)(unaff_r7 + 0xb8);
  uVar11 = *(undefined4 *)(unaff_r7 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
  *(undefined4 *)(unaff_r7 + 0xbc) = 0;
  *(undefined4 *)(unaff_r7 + 0x134) = uVar27;
  *(undefined4 *)(unaff_r7 + 0x138) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x13c) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x140) = *(undefined4 *)(unaff_r7 + 0xc0);
  *(undefined4 *)(unaff_r7 + 0x144) = *(undefined4 *)(unaff_r7 + 0xc4);
  *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r7 + 200);
  *(undefined4 *)(unaff_r7 + 0xc0) = 0;
  *(undefined4 *)(unaff_r7 + 0xc4) = 0;
  *(undefined4 *)(unaff_r7 + 200) = 0;
  bVar19 = *(byte *)(unaff_r7 + 0xe4);
  *(char *)(unaff_r7 + 0x14c) = (char)*(undefined4 *)(unaff_r7 + 0x20);
  puVar2[1] = *(undefined4 *)(unaff_r7 + 0xe0);
  *puVar2 = 0x2cdba09c;
  param_3 = *(byte **)(unaff_r7 + 0xd8);
  param_4 = *(uint *)(unaff_r7 + 0xdc);
  *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r7 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x154) = *(undefined4 *)(unaff_r7 + 0xd4);
  *(byte **)(unaff_r7 + 0x158) = param_3;
  *(uint *)(unaff_r7 + 0x15c) = param_4;
  if ((bVar19 & 1) == 0) {
    uVar27 = *(undefined4 *)(unaff_r7 + 0xe8);
    param_3 = *(byte **)(unaff_r7 + 0xec);
    puVar2[2] = *(undefined4 *)(unaff_r7 + 0xe4);
    puVar2[3] = uVar27;
    puVar2[4] = param_3;
  }
  else {
    uVar24 = *(uint *)(unaff_r7 + 0xe8);
    uVar27 = *(undefined4 *)(unaff_r7 + 0xec);
    if (uVar24 < 0xb) {
      *(char *)(puVar2 + 2) = (char)(uVar24 << 1);
      iVar4 = (int)puVar2 + 9;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      puVar2[2] = uVar25 | 1;
      puVar2[3] = uVar24;
      puVar2[4] = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar27);
  }
  param_4 = *(byte *)(unaff_r7 + 0xf0) & 1;
  *(uint *)(unaff_r7 + 8) = param_4;
  if ((*(byte *)(unaff_r7 + 0xf0) & 1) == 0) {
    uVar27 = *(undefined4 *)(unaff_r7 + 0xf4);
    param_3 = *(byte **)(unaff_r7 + 0xf8);
    puVar2[5] = *(undefined4 *)(unaff_r7 + 0xf0);
    puVar2[6] = uVar27;
    puVar2[7] = param_3;
  }
  else {
    uVar24 = *(uint *)(unaff_r7 + 0xf4);
    uVar27 = *(undefined4 *)(unaff_r7 + 0xf8);
    if (uVar24 < 0xb) {
      *(char *)(puVar2 + 5) = (char)(uVar24 << 1);
      iVar4 = (int)puVar2 + 0x15;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      puVar2[5] = uVar25 | 1;
      puVar2[6] = uVar24;
      puVar2[7] = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar27);
  }
  bVar21 = *(byte *)(unaff_r7 + 0xfc);
  param_4 = (uint)bVar21;
  if ((bVar21 & 1) == 0) {
    uVar27 = *(undefined4 *)(unaff_r7 + 0x100);
    param_3 = *(byte **)(unaff_r7 + 0x104);
    puVar2[8] = *(undefined4 *)(unaff_r7 + 0xfc);
    puVar2[9] = uVar27;
    puVar2[10] = param_3;
  }
  else {
    uVar24 = *(uint *)(unaff_r7 + 0x100);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x104);
    if (uVar24 < 0xb) {
      *(char *)(puVar2 + 8) = (char)(uVar24 << 1);
      iVar4 = (int)puVar2 + 0x21;
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c50ee3a;
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      puVar2[8] = uVar25 | 1;
      puVar2[9] = uVar24;
      puVar2[10] = iVar4;
    }
    param_3 = (byte *)(uVar24 + 1);
    func_0x0c595c58(iVar4,uVar27);
  }
  param_4 = (uint)*(byte *)(unaff_r7 + 0x108);
  if ((int)(param_4 << 0x1f) < 0) {
    uVar24 = *(uint *)(unaff_r7 + 0x10c);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x110);
    if (uVar24 < 0xb) {
      *(char *)(puVar2 + 0xb) = (char)(uVar24 << 1);
      iVar4 = (int)puVar2 + 0x2d;
    }
    else {
      if (0xffffffef < uVar24) {
LAB_0c50ee3a:
        piVar3 = (int *)FUN_0ca47fd4();
        *(char *)(unaff_r7 + 0x18) = (char)unaff_r4;
        puVar2 = puRamb176a22e;
        puVar15 = puRamb176a22a;
        iStack_40 = (int)puRamb176a22e - (int)puRamb176a22a;
        uVar24 = iStack_40 >> 3;
        if (-1 < (int)(uVar24 - 1)) {
          bVar19 = *param_3;
          uVar25 = uVar24 - 1;
          do {
            iVar4 = puVar15[uVar25 * 2];
            if ((int)((uint)*(byte *)(iVar4 + 0x84) << 0x1f) < 0) {
              if ((bVar19 & 1) == 0) {
                if (*(uint *)(iVar4 + 0x88) == (uint)(*param_3 >> 1)) {
                  uVar27 = *(undefined4 *)(iVar4 + 0x8c);
                  pbVar5 = param_3 + 1;
LAB_0c50ee94:
                  iVar20 = FUN_0ca4ed90(uVar27,pbVar5);
                  if (iVar20 == 0) goto LAB_0c50ee9a;
                }
              }
              else if (*(uint *)(iVar4 + 0x88) == *(uint *)(param_3 + 4)) {
                pbVar5 = *(byte **)(param_3 + 8);
                uVar27 = *(undefined4 *)(iVar4 + 0x8c);
                goto LAB_0c50ee94;
              }
            }
            else {
              uVar9 = (uint)(*(byte *)(iVar4 + 0x84) >> 1);
              if ((bVar19 & 1) == 0) {
                pbVar5 = param_3 + 1;
                if (uVar9 == *param_3 >> 1) {
LAB_0c50eece:
                  if (uVar9 != 0) {
                    pbVar5 = pbVar5 + -1;
                    pbVar12 = (byte *)(iVar4 + 0x84);
                    do {
                      pbVar12 = pbVar12 + 1;
                      pbVar5 = pbVar5 + 1;
                      if (*pbVar12 != *pbVar5) goto joined_r0x0c50eef4;
                    } while (iVar4 + (uVar9 - (int)pbVar12) + 0x84 != 0);
                  }
LAB_0c50ee9a:
                  if ((param_4 != 0) || (*(char *)(iVar4 + 0x90) != '\0')) {
                    iVar20 = puVar15[uVar25 * 2 + 1];
                    if (iVar20 != 0) {
                      piVar13 = (int *)(iVar20 + 4);
                      do {
                        ExclusiveAccess(piVar13);
                        bVar28 = (bool)hasExclusiveAccess(piVar13);
                      } while (!bVar28);
                      *piVar13 = *piVar13 + 1;
                      iStack_40 = (int)puRamb176a22e - (int)puRamb176a22a;
                      uVar24 = iStack_40 >> 3;
                      puVar15 = puRamb176a22a;
                      puVar2 = puRamb176a22e;
                    }
                    if (uVar25 <= uVar24) {
                      puVar7 = puRamb176a22e;
                      if (uVar25 < uVar24) {
                        while (puVar7 = puVar15 + uVar25 * 2, puVar2 != puVar15 + uVar25 * 2) {
                          piVar13 = (int *)puVar2[-1];
                          puVar2 = puVar2 + -2;
                          if ((piVar13 != (int *)0x0) &&
                             (iVar6 = piVar13[1], piVar13[1] = iVar6 + -1, iVar6 == 0)) {
                            (**(code **)(*piVar13 + 8))(piVar13);
                            FUN_0c9c1c5c(piVar13);
                          }
                        }
                      }
                      goto LAB_0c50efd0;
                    }
                    uVar24 = uVar25 - uVar24;
                    if (uVar24 <= (uint)(iRamb176a232 - (int)puVar2 >> 3)) {
                      puVar7 = puVar2 + uVar24 * 2;
                      if (puVar2 == (undefined4 *)0x0) {
                        if (puVar7 == (undefined4 *)0x8) goto LAB_0c50efd0;
                        puVar2 = (undefined4 *)0x8;
                      }
                      do {
                        *puVar2 = 0;
                        puVar2[1] = 0;
                        puVar2 = puVar2 + 2;
                      } while (puVar7 != puVar2);
                      goto LAB_0c50efd0;
                    }
                    if ((uint)(iRamb176a232 - (int)puVar15) < 0x7ffffff1) {
                      uVar9 = (iRamb176a232 - (int)puVar15 >> 3) << 1;
                      if (uVar25 < uVar9) {
                        uVar25 = uVar9;
                      }
                      iVar6 = uVar25 << 3;
                    }
                    else {
                      iVar6 = -8;
                    }
                    iVar8 = FUN_0c9c1e5c(iVar6);
                    puVar15 = (undefined4 *)(iStack_40 + iVar8);
                    iVar8 = iVar8 + iVar6;
                    puVar7 = puVar15 + uVar24 * 2;
                    puVar2 = puVar15;
                    do {
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = 0;
                        puVar2[1] = 0;
                      }
                      puVar1 = puRamb176a22e;
                      puVar18 = puRamb176a22a;
                      puVar2 = puVar2 + 2;
                    } while (puVar2 != puVar7);
                    puVar22 = puRamb176a22a;
                    if (puRamb176a22e == puRamb176a22a) {
LAB_0c50f0f0:
                      puRamb176a22e = puVar2;
                      puRamb176a22a = puVar15;
                      iVar26 = iRamb176a232;
                      puVar7 = puRamb176a22e;
                      iRamb176a232 = iVar8;
                      if (puVar22 == (undefined4 *)0x0) goto LAB_0c50efd0;
                    }
                    else {
                      iVar6 = (int)puRamb176a22a - (int)puRamb176a22e;
                      puVar2 = puRamb176a22e;
                      puVar16 = puVar15;
                      do {
                        puVar17 = puVar16 + -2;
                        puVar16[-1] = puVar2[-1];
                        puVar2[-1] = 0;
                        *puVar17 = puVar2[-2];
                        puVar2[-2] = 0;
                        iVar26 = iRamb176a232;
                        puVar22 = puRamb176a22a;
                        puVar2 = puVar2 + -2;
                        puVar16 = puVar17;
                      } while (puVar17 != (undefined4 *)(iVar6 + (int)puVar15));
                      puVar15 = (undefined4 *)
                                (~((int)puVar1 + (-8 - (int)puVar18) & 0xfffffff8U ^ 7) +
                                (int)puVar15);
                      bVar28 = puRamb176a22a == puRamb176a22e;
                      puVar18 = puRamb176a22e;
                      puRamb176a22a = puVar15;
                      puRamb176a22e = puVar7;
                      puVar2 = puVar7;
                      if (bVar28) goto LAB_0c50f0f0;
                      do {
                        iRamb176a232 = iVar8;
                        piVar13 = (int *)puVar18[-1];
                        puVar18 = puVar18 + -2;
                        if ((piVar13 != (int *)0x0) &&
                           (iVar6 = piVar13[1], piVar13[1] = iVar6 + -1, iVar6 == 0)) {
                          (**(code **)(*piVar13 + 8))(piVar13);
                          FUN_0c9c1c5c(piVar13);
                        }
                        iVar8 = iRamb176a232;
                      } while (puVar18 != puVar22);
                    }
                    FUN_0c9c1eac(puVar22,iVar26 - (int)puVar22);
                    puVar7 = puRamb176a22e;
LAB_0c50efd0:
                    puRamb176a22e = puVar7;
                    *piVar3 = iVar4;
                    piVar3[1] = iVar20;
                    return piVar3;
                  }
                }
              }
              else if (uVar9 == *(uint *)(param_3 + 4)) {
                pbVar5 = *(byte **)(param_3 + 8);
                goto LAB_0c50eece;
              }
            }
joined_r0x0c50eef4:
            bVar28 = uVar25 != 0;
            uVar25 = uVar25 - 1;
          } while (bVar28);
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        return piVar3;
      }
      uVar25 = uVar24 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar25);
      puVar2[0xb] = uVar25 | 1;
      puVar2[0xc] = uVar24;
      puVar2[0xd] = iVar4;
    }
    func_0x0c595c58(iVar4,uVar27,uVar24 + 1);
    *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(unaff_r7 + 6);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x11c);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x120);
    uVar14 = *(undefined4 *)(unaff_r7 + 0x124);
    puVar2[0xf] = *(undefined4 *)(unaff_r7 + 0x118);
    puVar2[0x10] = uVar10;
    puVar2[0x11] = uVar11;
    puVar2[0x12] = uVar14;
    uVar10 = *(undefined4 *)(unaff_r7 + 300);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x130);
    puVar2[0x13] = *(undefined4 *)(unaff_r7 + 0x128);
    puVar2[0x14] = uVar10;
    puVar2[0x15] = uVar11;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x138);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x13c);
    puVar2[0x16] = *(undefined4 *)(unaff_r7 + 0x134);
    puVar2[0x17] = uVar10;
    puVar2[0x18] = uVar11;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x144);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x148);
    uVar14 = *(undefined4 *)(unaff_r7 + 0x20);
    puVar2[0x19] = *(undefined4 *)(unaff_r7 + 0x140);
    puVar2[0x1a] = uVar10;
    puVar2[0x1b] = uVar11;
    *(char *)(puVar2 + 0x1c) = (char)uVar14;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x154);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x158);
    uVar14 = *(undefined4 *)(unaff_r7 + 0x15c);
    puVar2[0x1d] = *(undefined4 *)(unaff_r7 + 0x150);
    puVar2[0x1e] = uVar10;
    puVar2[0x1f] = uVar11;
    puVar2[0x20] = uVar14;
    FUN_0c9c1eac(uVar27,*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
  }
  else {
    uVar27 = *(undefined4 *)(unaff_r7 + 0x10c);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x110);
    puVar2[0xb] = *(undefined4 *)(unaff_r7 + 0x108);
    puVar2[0xc] = uVar27;
    puVar2[0xd] = uVar10;
    *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(unaff_r7 + 6);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x11c);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x120);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x124);
    puVar2[0xf] = *(undefined4 *)(unaff_r7 + 0x118);
    puVar2[0x10] = uVar27;
    puVar2[0x11] = uVar10;
    puVar2[0x12] = uVar11;
    uVar27 = *(undefined4 *)(unaff_r7 + 300);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x130);
    puVar2[0x13] = *(undefined4 *)(unaff_r7 + 0x128);
    puVar2[0x14] = uVar27;
    puVar2[0x15] = uVar10;
    uVar27 = *(undefined4 *)(unaff_r7 + 0x138);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x13c);
    puVar2[0x16] = *(undefined4 *)(unaff_r7 + 0x134);
    puVar2[0x17] = uVar27;
    puVar2[0x18] = uVar10;
    uVar27 = *(undefined4 *)(unaff_r7 + 0x144);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x148);
    puVar2[0x19] = *(undefined4 *)(unaff_r7 + 0x140);
    puVar2[0x1a] = uVar27;
    puVar2[0x1b] = uVar10;
    *(char *)(puVar2 + 0x1c) = (char)*(undefined4 *)(unaff_r7 + 0x20);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x154);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x158);
    uVar11 = *(undefined4 *)(unaff_r7 + 0x15c);
    puVar2[0x1d] = *(undefined4 *)(unaff_r7 + 0x150);
    puVar2[0x1e] = uVar27;
    puVar2[0x1f] = uVar10;
    puVar2[0x20] = uVar11;
  }
  if ((bVar21 & 1) != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x104),*(uint *)(unaff_r7 + 0xfc) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 8) != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
  }
  if ((bVar19 & 1) != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xec),*(uint *)(unaff_r7 + 0xe4) & 0xfffffffe);
  }
  bVar19 = 0;
  bVar21 = 0;
  bVar23 = 0;
LAB_0c50e74c:
  *(undefined4 **)(unaff_r7 + 0xe0) = puVar2;
  (**(code **)(unaff_r7 + 0xc))(*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0xe0);
  piVar3 = *(int **)(unaff_r7 + 0xe0);
  *(undefined4 *)(unaff_r7 + 0xe0) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  if (bVar23 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
  }
  if (bVar21 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xbc),*(uint *)(unaff_r7 + 0xb4) & 0xfffffffe);
  }
  if (bVar19 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8) & 0xfffffffe);
    iVar4 = *(int *)(unaff_r7 + 0x14);
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x18);
  }
  else {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
    iVar4 = *(int *)(unaff_r7 + 0x18);
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
    iVar4 = *(int *)(unaff_r7 + 0x1c);
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x24);
  }
  else {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
    iVar4 = *(int *)(unaff_r7 + 0x24);
  }
  if (iVar4 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x6c),*(uint *)(unaff_r7 + 100) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r4[6] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r4[8],unaff_r4[6] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r4[3] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r4[5],unaff_r4[3] & 0xfffffffe);
  }
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    return (int *)0x0;
  }
  FUN_0c9c1eac(unaff_r4[2],*unaff_r4 & 0xfffffffe);
  return (int *)0x0;
}


