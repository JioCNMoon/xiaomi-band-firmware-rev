// FUN_0c5a4764 @ 0xc5a4764  (thumb)

undefined4 * FUN_0c5a4764(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  byte bVar5;
  ushort uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  float fVar15;
  
  *param_1 = 0xffffffff;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar13 = param_1 + 0x29;
  func_0x0c596e18(param_1 + 3,0,0x70);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  func_0x0c595e30(puVar13,param_2,0xc0);
  if (*(char *)(param_1[0x46] + 0xd) == '\0') {
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    iVar9 = FUN_0c5a2048();
    cVar1 = *(char *)(iVar9 + 6);
  }
  else {
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    iVar9 = FUN_0c5a2048();
    cVar1 = *(char *)(iVar9 + 6);
  }
  if (cVar1 != '\x01') {
    iVar9 = FUN_0c5a2048();
    iVar9 = FUN_0c924c18(*(undefined2 *)(iVar9 + 4),1);
    if (iVar9 != 0) {
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
      if (puVar10 != (undefined4 *)0x0) {
        puVar10[2] = 0;
        *puVar10 = 0x2cdbe42c;
        puVar10[1] = puVar13;
        *(undefined1 *)(puVar10 + 3) = 0;
      }
      param_1[0x1b] = puVar10;
      FUN_0ca4ef40(6,0,0x2cc37394,0x2cc37010,0x2cc373a4);
    }
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar10 != (undefined4 *)0x0) {
    puVar10[1] = puVar13;
    uVar7 = uRam2cdbe180;
    *(short *)(puVar10 + 2) = (short)uRam2cdbe180;
    *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
    *(undefined1 *)((int)puVar10 + 0xb) = 1;
    *puVar10 = 0x2cdbe1a8;
    puVar10[3] = 0x32;
  }
  param_1[0x19] = puVar10;
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
  uVar7 = uRam2cdbe180;
  if (puVar10 != (undefined4 *)0x0) {
    puVar10[1] = puVar13;
    *(short *)(puVar10 + 2) = (short)uVar7;
    *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
    *puVar10 = 0x2cdbe1c4;
    *(undefined1 *)((int)puVar10 + 0xb) = 1;
    puVar10[3] = 0x32;
  }
  iVar9 = param_2[7];
  param_1[0x1a] = puVar10;
  if (iVar9 != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar7 = uRam2cdbe180;
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = puVar13;
      *(short *)(puVar10 + 2) = (short)uVar7;
      *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
      *puVar10 = 0x2cdbe18c;
      *(undefined1 *)((int)puVar10 + 0xb) = 1;
      puVar10[3] = 0x32;
    }
    iVar9 = param_2[7];
    param_1[0xd] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc373b0,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[6] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar7 = uRam2cdbe180;
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = puVar13;
      *(short *)(puVar10 + 2) = (short)uVar7;
      *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
      *puVar10 = 0x2cdbe1e0;
      *(undefined1 *)((int)puVar10 + 0xb) = 1;
      puVar10[3] = 0x32;
    }
    iVar9 = param_2[6];
    param_1[0xe] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc373c8,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[8] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar7 = uRam2cdbe180;
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = puVar13;
      *(short *)(puVar10 + 2) = (short)uVar7;
      *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
      *puVar10 = 0x2cdbe1fc;
      *(undefined1 *)((int)puVar10 + 0xb) = 1;
      puVar10[3] = 0x32;
    }
    iVar9 = param_2[8];
    param_1[0xf] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc373e0,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (*(short *)((int)param_2 + 0x2e) != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar7 = uRam2cdbe180;
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = puVar13;
      *(short *)(puVar10 + 2) = (short)uVar7;
      *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
      *puVar10 = 0x2cdbe218;
      *(undefined1 *)((int)puVar10 + 0xb) = 1;
      puVar10[3] = 0x32;
    }
    uVar4 = *(undefined2 *)((int)param_2 + 0x2e);
    param_1[0x10] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc373f4,0x2cc37010,0x2cc373a4,uVar4);
  }
  if ((short)param_2[0xc] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar7 = uRam2cdbe180;
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = puVar13;
      *(short *)(puVar10 + 2) = (short)uVar7;
      *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
      *puVar10 = 0x2cdbe234;
      *(undefined1 *)((int)puVar10 + 0xb) = 1;
      puVar10[3] = 0x32;
    }
    iVar9 = param_2[0xc];
    param_1[0x11] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37408,0x2cc37010,0x2cc373a4,(short)iVar9);
  }
  if (*(short *)((int)param_2 + 0x32) != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar7 = uRam2cdbe180;
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = puVar13;
      *(short *)(puVar10 + 2) = (short)uVar7;
      *(char *)((int)puVar10 + 10) = (char)((uint)uVar7 >> 0x10);
      *puVar10 = 0x2cdbe250;
      *(undefined1 *)((int)puVar10 + 0xb) = 1;
      puVar10[3] = 0x32;
    }
    uVar4 = *(undefined2 *)((int)param_2 + 0x32);
    param_1[0x12] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc3741c,0x2cc37010,0x2cc373a4,uVar4);
  }
  if (param_2[0xd] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe26c;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[0xd];
    param_1[0x13] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37430,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[0xe] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe288;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[0xe];
    param_1[0x14] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37448,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[0xf] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe2a4;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[0xf];
    param_1[0x15] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37460,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[0x11] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe2dc;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[0x11];
    param_1[0x16] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37478,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[0x10] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe2c0;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[0x10];
    param_1[0x17] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc3748c,0x2cc37010,0x2cc373a4,iVar9);
  }
  if ((short)param_2[0x12] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe2f8;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[0x12];
    param_1[0x18] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc374a4,0x2cc37010,0x2cc373a4,(short)iVar9);
  }
  if (*param_2 != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0xc);
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar10 + 2) = 0;
      *puVar10 = 0x2cdbe314;
      puVar10[1] = puVar13;
    }
    iVar9 = *param_2;
    param_1[3] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc374c0,0x2cc37010,0x2cc373a4,iVar9);
  }
  if (param_2[1] != 0) {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0xc);
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar10 + 2) = 0;
      *puVar10 = 0x2cdbe330;
      puVar10[1] = puVar13;
    }
    iVar9 = param_2[1];
    param_1[4] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc374d8,0x2cc37010,0x2cc373a4,iVar9);
  }
  if ((short)param_2[2] == 0) {
    sVar3 = *(short *)((int)param_2 + 10);
    goto joined_r0x0c5a4a14;
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar10 == (undefined4 *)0x0) {
LAB_0c5a4ee6:
    param_1[5] = puVar10;
  }
  else {
    puVar10[4] = 0;
    puVar10[5] = 0;
    *puVar10 = 0x2cdbe34c;
    puVar10[1] = puVar13;
    pcVar8 = pcRam2cdbe35c;
    uVar6 = *(ushort *)(param_1 + 0x2b);
    uVar12 = (uint)uVar6;
    param_1[5] = puVar10;
    puVar10[2] = uVar12;
    puVar10[3] = uVar12;
    *(ushort *)(puVar10 + 6) = uVar6;
    puVar10[7] = uVar12;
    uVar12 = (*pcVar8)();
    if (uVar12 < 2) {
      if (param_1[uVar12 + 1] != 0) {
        puVar10 = (undefined4 *)FUN_0ca3dfe4(0x2cc374f0,0x15e,0);
        goto LAB_0c5a4ee6;
      }
      param_1[uVar12 + 1] = puVar10;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc37538,0x2cc37010,0x2cc373a4,(short)param_2[2]);
  sVar3 = *(short *)((int)param_2 + 10);
joined_r0x0c5a4a14:
  if (sVar3 == 0) {
    fVar15 = (float)param_2[3];
  }
  else {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe368;
      puVar10[1] = puVar13;
      puVar10[2] = 0;
      puVar10[3] = 0xf000f;
      puVar10[4] = 0xb40000;
    }
    uVar4 = *(undefined2 *)((int)param_2 + 10);
    param_1[6] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc3754c,0x2cc37010,0x2cc373a4,uVar4);
    fVar15 = (float)param_2[3];
  }
  if (fVar15 == 0.0) {
    cVar1 = (char)param_2[4];
  }
  else {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe384;
      puVar10[1] = puVar13;
      puVar10[2] = 0;
      puVar10[3] = 0xf000f;
      puVar10[4] = 0xb40000;
    }
    iVar9 = param_2[3];
    param_1[7] = puVar10;
    FUN_0ca9d35c(iVar9);
    FUN_0ca4ef40(6,0,0x2cc37560,0x2cc37010,0x2cc373a4);
    cVar1 = (char)param_2[4];
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 0x11);
  }
  else {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe3a0;
      puVar10[1] = puVar13;
      puVar10[2] = 0;
      puVar10[3] = 0xf000f;
      *(undefined2 *)(puVar10 + 4) = 0;
      *(undefined1 *)((int)puVar10 + 0x12) = 0;
    }
    iVar9 = param_2[4];
    param_1[8] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37574,0x2cc37010,0x2cc373a4,(char)iVar9);
    cVar1 = *(char *)((int)param_2 + 0x11);
  }
  if (cVar1 == '\0') {
    sVar3 = *(short *)((int)param_2 + 0x12);
  }
  else {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe3bc;
      puVar10[1] = puVar13;
      *(undefined1 *)(puVar10 + 3) = 0;
      puVar10[2] = 0x50000;
    }
    uVar2 = *(undefined1 *)((int)param_2 + 0x11);
    param_1[9] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc37588,0x2cc37010,0x2cc373a4,uVar2);
    sVar3 = *(short *)((int)param_2 + 0x12);
  }
  if (sVar3 == 0) {
    sVar3 = (short)param_2[5];
  }
  else {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe3d8;
      puVar10[1] = puVar13;
      uVar6 = *(ushort *)((int)param_1 + 0xb6);
      puVar10[2] = (uint)uVar6;
      puVar10[3] = (uint)uVar6;
    }
    uVar4 = *(undefined2 *)((int)param_2 + 0x12);
    param_1[10] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc375a0,0x2cc37010,0x2cc373a4,uVar4);
    sVar3 = (short)param_2[5];
  }
  if (sVar3 == 0) {
    cVar1 = *(char *)((int)param_2 + 0x16);
  }
  else {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe3f4;
      puVar10[1] = puVar13;
      uVar6 = *(ushort *)(param_1 + 0x2e);
      puVar10[2] = (uint)uVar6;
      puVar10[3] = (uint)uVar6;
    }
    iVar9 = param_2[5];
    param_1[0xb] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc375bc,0x2cc37010,0x2cc373a4,(short)iVar9);
    cVar1 = *(char *)((int)param_2 + 0x16);
  }
  if (cVar1 != '\0') {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x1c);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe410;
      puVar10[1] = puVar13;
      puVar10[3] = 0;
      puVar10[4] = 0;
      *(undefined1 *)(puVar10 + 2) = 0;
      bVar5 = *(byte *)((int)param_1 + 0xba);
      puVar10[5] = 0;
      puVar10[6] = (uint)bVar5;
    }
    uVar2 = *(undefined1 *)((int)param_2 + 0x16);
    param_1[0xc] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc375d8,0x2cc37010,0x2cc373a4,uVar2);
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x2cdbe448;
    puVar10[1] = puVar13;
  }
  iVar9 = param_2[0x13];
  param_1[0x1f] = puVar10;
  FUN_0ca4ef40(6,0,0x2cc375f4,0x2cc37010,0x2cc373a4,(short)iVar9);
  if ((char)param_2[0x15] != '\0') {
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x2cdbe480;
      puVar10[1] = puVar13;
      puVar10[2] = 0;
      puVar10[3] = 0xb400b4;
    }
    iVar9 = param_2[0x15];
    param_1[0x1c] = puVar10;
    FUN_0ca4ef40(6,0,0x2cc3760c,0x2cc37010,0x2cc373a4,(char)iVar9);
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x2cdbe464;
    puVar10[1] = puVar13;
  }
  iVar14 = param_2[0x18];
  iVar11 = param_2[0x19];
  iVar9 = param_2[0x17];
  param_1[0x20] = puVar10;
  FUN_0ca4ef40(6,0,0x2cc37628,0x2cc37010,0x2cc373a4,(char)iVar9,iVar14,iVar11);
  return param_1;
}


