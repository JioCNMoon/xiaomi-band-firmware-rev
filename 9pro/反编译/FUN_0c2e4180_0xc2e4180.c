// FUN_0c2e4180 @ 0xc2e4180  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e4180(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  pcVar13 = *(char **)(param_1 + 0x18);
  if (*pcVar13 != '\t') {
    return;
  }
  pcVar14 = pcVar13 + 0xd;
  uVar12 = (uint)(byte)pcVar13[5];
  uVar16 = (uint)(byte)pcVar13[7];
  uVar2 = FUN_0c2d81d0(pcVar14);
  uVar8 = (uint)(byte)pcVar13[9];
  uVar9 = (uint)(byte)pcVar13[0xb];
  FUN_0c06b0e8(6,0x2c6e6f4d,0x2c68b4ac,0x2c6e8b47,uVar12,uVar16,uVar2,uVar9,uVar8);
  if (pcVar13[6] == '\0') {
    uVar10 = 0x2c6e8b47;
    uVar6 = 0x2c6e6fb7;
LAB_0c2e41c4:
    uVar3 = 6;
LAB_0c2e4206:
    FUN_0c06b0e8(uVar3,uVar6,0x2c68b4ac,uVar10,uVar12,uVar16,uVar2,uVar9,uVar8);
    return;
  }
  bVar7 = pcVar13[7];
  if (7 < bVar7) {
    if (bVar7 != 0xc) {
      return;
    }
    FUN_0c2dd3d4(pcVar13 + 0x90);
    return;
  }
  if (bVar7 < 4) {
    if (bVar7 != 0) {
      return;
    }
    if ((pcVar13[0x8a] != '\0') && (pcVar13[0x8b] == '\x01')) {
      FUN_0c2d7c2c(uRam200d05cc & 0xfffffffc | 2,0);
      bg_img_opa(0x430004,0,0);
      return;
    }
    uVar10 = 0x2c6e80ac;
    uVar6 = 0x2c6e70d6;
    goto LAB_0c2e41c4;
  }
  if (pcVar13[10] == '\0') {
    return;
  }
  if (pcVar13[0xb] != '\x05') {
    return;
  }
  if (pcVar13[0xc] == '\0') {
    uVar3 = 3;
    uVar10 = 0x2c6e8a8f;
    uVar6 = 0x2c6e6fd8;
    goto LAB_0c2e4206;
  }
  puVar4 = (undefined4 *)FUN_0c2d8408(pcVar14);
  if (puVar4 == (undefined4 *)0x0) {
    uVar6 = FUN_0c2d81d0(pcVar14);
    FUN_0c06b0e8(4,0x2c6bacde,0x2c68b4ac,0x2c6e8a8f,uVar6,uVar16,uVar2,uVar9,uVar8);
    return;
  }
  *(byte *)(puVar4 + 0xc) = *(byte *)(puVar4 + 0xc) & 0xdf;
  switch(pcVar13[7]) {
  case '\x04':
    bVar7 = *(byte *)(puVar4 + 0xc) & 0xe3;
    goto LAB_0c2e42dc;
  case '\x05':
    iVar5 = 1;
    bVar7 = *(byte *)(puVar4 + 0xc);
    goto LAB_0c2e424e;
  case '\x06':
    *(byte *)(puVar4 + 0xc) = *(byte *)(puVar4 + 0xc) & 0xe1 | 10;
    if (pcVar13[0x87] == '\0') {
      FUN_0c06b0e8(4,0x2c6e6ff4,0x2c68b4ac,0x2c6e8a8f,uVar12,uVar16,uVar2,uVar9,uVar8);
      uVar12 = 0xffffffff;
    }
    else {
      uVar12 = (uint)*(ushort *)(pcVar13 + 0x88);
    }
    puVar4[10] = uVar12;
    uVar6 = num_connects(0);
    uVar12 = puVar4[10];
    puVar4[0xd] = uVar6;
    FUN_0c06b0e8(6,0x2c6e7014,0x2c68b4ac,0x2c6e8a8f,uVar12,uVar16,uVar2,uVar9,uVar8);
    break;
  case '\a':
    iVar5 = 3;
    bVar7 = *(byte *)(puVar4 + 0xc);
LAB_0c2e424e:
    bVar7 = bVar7 & 0xe3 | (byte)(iVar5 << 2);
LAB_0c2e42dc:
    *(byte *)(puVar4 + 0xc) = bVar7;
  }
  *(byte *)(puVar4 + 0xc) = *(byte *)(puVar4 + 0xc) & 0xfe;
  uVar1 = uRam200d05cc;
  uVar15 = uRam200d05cc & 0xffffff83;
  FUN_0c2d8210(puVar4);
  uVar11 = ((uint)*(byte *)(puVar4 + 0xc) << 0x1b) >> 0x1d;
  if (uVar11 != 2) {
    if (uVar11 == 3) {
      uVar11 = 4;
    }
    else if (uVar11 != 1) goto LAB_0c2e4398;
    uVar15 = uVar1 & 0xffffff83 | uVar11 << 2;
    goto LAB_0c2e4398;
  }
  uVar11 = (uint)*(byte *)((int)puVar4 + 1);
  if (uVar11 == 0x10) {
    FUN_0c06b0e8(6,0x2c6e7052,0x2c68b4ac,_FUN_0c2e448c,uVar12,uVar16,uVar2,uVar9,uVar8);
    uVar2 = 0xf000f;
LAB_0c2e4306:
    bg_img_opa(uVar2,0);
    uVar2 = FUN_0c07112c(0x58);
    puVar4[0xb] = uVar2;
    capture_notify(uRam200c8d8c,uVar2);
    *(undefined4 **)puVar4[0xb] = puVar4;
    FUN_0c099a74(puVar4[0xb],&UNK_0c358259,5000,0,5000,0);
    uVar11 = FUN_0c2d81d0((int)puVar4 + 2);
    uVar16 = puVar4[0xb];
    FUN_0c06b0e8(6,0x2c6e7090,0x2c68b4ac,_FUN_0c2e448c,uVar11,uVar16);
  }
  else {
    if (uVar11 - 0x11 < 2) {
      FUN_0c06b0e8(6,0x2c6e7034,0x2c68b4ac,_FUN_0c2e448c,uVar12,uVar16,uVar2,uVar9,uVar8);
      uVar2 = 0xf000d;
      goto LAB_0c2e4306;
    }
    FUN_0c06b0e8(4,0x2c6e706f,0x2c68b4ac,_FUN_0c2e448c,uVar11,uVar16,uVar2,uVar9,uVar8);
  }
  uVar15 = uVar1 & 0xffffff00 | uVar1 & 0x83 | 0x28;
  FUN_0c06b0e8(6,0x2c6e5ad5,0x2c68b4ac,_FUN_0c2e44b0,uVar11,uVar16);
  FUN_0c099a74(0x200c8f98,&UNK_0c357e91,600000,0,600000,0);
LAB_0c2e4398:
  FUN_0c2d7c2c(uVar15,puVar4);
  bg_img_opa(0x430002,puVar4,1);
  bg_img_opa(0x430004,0);
  bg_img_opa(7,0);
  if ((pcVar13[7] == '\x04') && ((pcVar13[0x8d] != '\x04' || (iVar5 = FUN_0c2606c8(), iVar5 != 0))))
  {
    uVar8 = (uint)(byte)pcVar13[0x8d];
    FUN_0c06b0e8(4,0x2c6e70bb,0x2c68b4ac,0x2c6e82c0,uVar8);
    if (uVar8 != 9) {
      func_0x0c4349c0(auStack_74,0,0x5c);
      uStack_70 = *puVar4;
      uStack_6c = puVar4[1];
      uStack_68 = puVar4[2];
      uStack_64 = puVar4[3];
      uStack_60 = puVar4[4];
      uStack_5c = puVar4[5];
      uStack_58 = puVar4[6];
      uStack_54 = puVar4[7];
      uStack_50 = puVar4[8];
      uStack_4c = puVar4[9];
      uStack_48 = puVar4[10];
      uStack_44 = puVar4[0xb];
      uStack_40 = puVar4[0xc];
      uStack_3c = puVar4[0xd];
      uStack_78 = uVar8;
      iVar5 = FUN_0c2d5234(puVar4,0);
      gnss_mq_send(iVar5 + 0x430003,&uStack_78);
    }
  }
  uVar8 = ((uint)*(byte *)(puVar4 + 0xc) << 0x1b) >> 0x1d;
  if ((uVar8 & 5) == 0) {
    *(byte *)(puVar4 + 0xc) = *(byte *)(puVar4 + 0xc) & 0x7f | (byte)((uVar8 & 1) << 7);
  }
  FUN_0c2dcb68(uRam200d05c4);
  return;
}


