// FUN_0c972d74 @ 0xc972d74  (thumb)

void FUN_0c972d74(int param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  undefined1 *puVar8;
  uint uVar9;
  byte *unaff_r8;
  char cVar10;
  int unaff_r9;
  undefined1 *puVar11;
  undefined2 unaff_r11;
  int iVar12;
  char cVar13;
  uint *puVar14;
  char cVar15;
  undefined4 uVar16;
  float fVar17;
  uint uVar18;
  uint extraout_s15;
  float unaff_s16;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  byte abStack_34 [8];
  
  puVar8 = &stack0xfffffff0;
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccee1c8,0x507,0);
    iVar6 = 0;
    param_1 = unaff_r6;
    puVar14 = (uint *)puVar8;
    uVar18 = extraout_s15;
    goto LAB_0c9726b8;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 400) + 0x18);
  (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(param_1 + 400) + 4),2,6);
  *(undefined4 *)(param_1 + 0x2728) = 0;
  *(undefined2 *)(param_1 + 0x272c) = 0;
  FUN_0c9769a8();
  FUN_0c972218(param_1);
  if ((*(char *)(param_1 + 0x2730) == '\0') ||
     (FUN_0ca4ef40(6,0,0x2ccee46c), *(char *)(param_1 + 0x2730) == '\0')) {
    return;
  }
  puVar14 = (uint *)auStack_50;
  puVar8 = auStack_48;
  iVar6 = param_1 + 0x2000;
  abStack_34[0] = 0;
  abStack_34[1] = 0;
  abStack_34[2] = 0;
  abStack_34[3] = 0;
  FUN_0c977a44(abStack_34);
  FUN_0ca4ef40(3,0,0x2ccee380);
  unaff_r9 = 0;
  *(undefined1 *)(param_1 + 0x2730) = 0;
  *(undefined1 *)(param_1 + 0x272e) = 0;
  *(undefined1 *)(param_1 + 0x2724) = 0;
  unaff_s16 = 1e+06;
  unaff_r8 = (byte *)0x2ce0ed60;
  unaff_r11 = 1;
  iStack_40 = param_1;
  uStack_3c = 0x2ce0ed60;
  iStack_44 = param_1;
  do {
    if (*(char *)(param_1 + 0x36) == '\0') {
      if (*(char *)(param_1 + 0x35) == '\0') {
        if (*(char *)(param_1 + 0x37) != '\0') goto LAB_0c97274e;
      }
      else {
        if (*(char *)(param_1 + 0x37) == '\0') {
          fVar17 = unaff_s16 / (float)*(uint *)(param_1 + 0x28);
          uVar18 = (uint)(0.0 < fVar17) * (int)fVar17;
LAB_0c9726b8:
          *(byte *)(iVar6 + 0x724) = *(byte *)(iVar6 + 0x724) | *unaff_r8;
          bVar1 = *(byte *)(param_1 + 0x34);
          uVar18 = uVar18 & 0xffff;
          if (bVar1 < 3) goto LAB_0c9727a6;
          if (bVar1 == 5) goto LAB_0c9726d8;
          goto LAB_0c9726e8;
        }
LAB_0c97274e:
        *(undefined1 *)(param_1 + 0x37) = 0;
        *(undefined1 *)(param_1 + 0x35) = 0;
        FUN_0ca4ef40(6,0,0x2ccee3b4,unaff_r9);
      }
    }
    else {
      fVar17 = unaff_s16 / (float)*(uint *)(param_1 + 0x28);
      *(byte *)(iVar6 + 0x724) = *unaff_r8 | *(byte *)(iVar6 + 0x724);
      bVar1 = *(byte *)(param_1 + 0x34);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
LAB_0c9727a6:
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
LAB_0c9726e0:
        if (*(char *)(param_1 + 0x36) != '\0') goto LAB_0c972796;
      }
      else {
        if (bVar1 == 5) {
LAB_0c9726d8:
          FUN_0c976f00(6,uVar18);
          goto LAB_0c9726e0;
        }
LAB_0c972796:
        *puVar14 = uVar18;
        FUN_0ca4ef40(6,0,0x2ccee398,unaff_r9);
      }
LAB_0c9726e8:
      *(undefined2 *)(param_1 + 0x35) = unaff_r11;
      *(undefined1 *)(param_1 + 0x37) = 0;
      *(char *)(iVar6 + 0x72e) = *(char *)(iVar6 + 0x72e) + '\x01';
    }
    unaff_r9 = unaff_r9 + 1;
    param_1 = param_1 + 0x38;
    unaff_r8 = unaff_r8 + 1;
  } while (unaff_r9 != 6);
  iVar7 = *(int *)(puVar8 + 8);
  puVar11 = *(undefined1 **)(puVar8 + 0xc);
  uVar18 = (uint)*(byte *)(iVar6 + 0x72e);
  if (uVar18 == 0) {
    if (*(short *)(iVar6 + 0x726) == 0) {
      FUN_0ca6c348(0,iVar7 + 0x178);
    }
    else {
      piVar3 = *(int **)(*(int *)(iVar7 + 400) + 0x18);
      (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(iVar7 + 400) + 4),2);
    }
    uVar16 = *(undefined4 *)(puVar8 + 0x44);
    *(uint *)(puVar8 + 0x44) = uVar18;
    *(undefined4 *)(puVar8 + 0x40) = 0x2ccee438;
    *(undefined4 *)(puVar8 + 0x3c) = uVar16;
    *(undefined4 *)(puVar8 + 0x38) = *(undefined4 *)(puVar8 + 0x30);
    *(undefined4 *)(puVar8 + 0x34) = *(undefined4 *)(puVar8 + 0x2c);
    *(undefined4 *)(puVar8 + 0x30) = *(undefined4 *)(puVar8 + 0x28);
    *(undefined4 *)(puVar8 + 0x2c) = *(undefined4 *)(puVar8 + 0x24);
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      *(undefined1 **)(puVar8 + 0x24) = puVar8 + 0x44;
      FUN_0c9fbb04(6,0,*(undefined4 *)(puVar8 + 0x40),puVar8 + 0x24);
    }
    return;
  }
  cVar5 = *(char *)(iVar7 + 0x35);
  if (cVar5 == '\0') {
    uVar18 = 0xffffffff;
  }
  else {
    uVar18 = *(uint *)(iVar7 + 0x2c);
  }
  cVar4 = *(char *)(iVar7 + 0x6d);
  if ((cVar4 != '\0') && (*(uint *)(iVar7 + 100) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 100);
  }
  cVar10 = *(char *)(iVar7 + 0xa5);
  if ((cVar10 != '\0') && (*(uint *)(iVar7 + 0x9c) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x9c);
  }
  cVar15 = *(char *)(iVar7 + 0xdd);
  if ((cVar15 != '\0') && (*(uint *)(iVar7 + 0xd4) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0xd4);
  }
  cVar13 = *(char *)(iVar7 + 0x115);
  if ((cVar13 != '\0') && (*(uint *)(iVar7 + 0x10c) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x10c);
  }
  cVar2 = *(char *)(iVar7 + 0x14d);
  if ((cVar2 != '\0') && (*(uint *)(iVar7 + 0x144) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x144);
  }
  if (uVar18 == 0xffffffff) {
LAB_0c97285e:
    uVar9 = 0;
  }
  else {
    *(uint *)(iVar6 + 0x718) = uVar18;
    if (uVar18 == 0) {
      cVar5 = *(char *)(iVar7 + 0x35);
      cVar4 = *(char *)(iVar7 + 0x6d);
      cVar10 = *(char *)(iVar7 + 0xa5);
      cVar15 = *(char *)(iVar7 + 0xdd);
      cVar13 = *(char *)(iVar7 + 0x115);
      cVar2 = *(char *)(iVar7 + 0x14d);
      goto LAB_0c97285e;
    }
    uVar9 = 0;
    iVar12 = *(int *)(puVar8 + 4);
    do {
      if (*(char *)(iVar12 + 0x35) != '\0') {
        switch(*puVar11) {
        case 2:
        case 4:
        case 8:
          uVar9 = uVar9 + (uVar18 / *(uint *)(iVar12 + 0x28)) * 4 & 0xffff;
          break;
        default:
          FUN_0ca4ef40(0x2903,0,0x2ccee3c8,0x2ce0eca4);
          break;
        case 0x20:
          uVar9 = uVar18 / *(uint *)(iVar12 + 0x28) + uVar9 & 0xffff;
        }
      }
      puVar11 = puVar11 + 1;
      iVar12 = iVar12 + 0x38;
    } while (puVar11 != (undefined1 *)0x2ce0ed66);
    cVar5 = *(char *)(iVar7 + 0x35);
    cVar4 = *(char *)(iVar7 + 0x6d);
    cVar10 = *(char *)(iVar7 + 0xa5);
    cVar15 = *(char *)(iVar7 + 0xdd);
    cVar13 = *(char *)(iVar7 + 0x115);
    cVar2 = *(char *)(iVar7 + 0x14d);
  }
  if (cVar5 == '\0') {
    uVar18 = 0xffffffff;
  }
  else {
    uVar18 = *(uint *)(iVar7 + 0x28);
  }
  if ((cVar4 != '\0') && (*(uint *)(iVar7 + 0x60) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x60);
  }
  if ((cVar10 != '\0') && (*(uint *)(iVar7 + 0x98) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x98);
  }
  if ((cVar15 != '\0') && (*(uint *)(iVar7 + 0xd0) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0xd0);
  }
  if ((cVar13 != '\0') && (*(uint *)(iVar7 + 0x108) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x108);
  }
  if ((cVar2 != '\0') && (*(uint *)(iVar7 + 0x140) <= uVar18)) {
    uVar18 = *(uint *)(iVar7 + 0x140);
  }
  *(uint *)(iVar6 + 0x71c) = uVar18;
  if (*(short *)(iVar6 + 0x726) == 0) {
    bVar1 = *(byte *)(iVar6 + 0x724);
    *(undefined4 *)(puVar8 + 0x14) = 0;
    puVar8[0x14] = bVar1 & 0x3e;
    uVar16 = FUN_0c977a44(puVar8 + 0x14);
    FUN_0ca4ef40(3,0,0x2ccee3f0,uVar16);
    if ((uVar9 == 0) || (*(ushort *)(iVar6 + 0x726) == uVar9)) goto LAB_0c9728f4;
  }
  else {
    if (cVar5 != '\0') {
      fVar17 = 1e+06 / (float)*(uint *)(iVar7 + 0x28);
      bVar1 = *(byte *)(iVar7 + 0x34);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar18);
      }
    }
    if (*(char *)(iVar7 + 0x6d) != '\0') {
      fVar17 = 1e+06 / (float)*(uint *)(iVar7 + 0x60);
      bVar1 = *(byte *)(iVar7 + 0x6c);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar18);
      }
    }
    if (*(char *)(iVar7 + 0xa5) != '\0') {
      fVar17 = 1e+06 / (float)*(uint *)(iVar7 + 0x98);
      bVar1 = *(byte *)(iVar7 + 0xa4);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar18);
      }
    }
    if (*(char *)(iVar7 + 0xdd) != '\0') {
      fVar17 = 1e+06 / (float)*(uint *)(iVar7 + 0xd0);
      bVar1 = *(byte *)(iVar7 + 0xdc);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar18);
      }
    }
    if (*(char *)(iVar7 + 0x115) != '\0') {
      fVar17 = 1e+06 / (float)*(uint *)(iVar7 + 0x108);
      bVar1 = *(byte *)(iVar7 + 0x114);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar18);
      }
    }
    if (*(char *)(iVar7 + 0x14d) != '\0') {
      fVar17 = 1e+06 / (float)*(uint *)(iVar7 + 0x140);
      bVar1 = *(byte *)(iVar7 + 0x14c);
      uVar18 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar18);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar18);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar18);
      }
    }
    if (uVar9 == 0) goto LAB_0c9728f4;
  }
  FUN_0c973448(uVar9);
LAB_0c9728f4:
  FUN_0ca4ef40(6,0,0x2ccee40c,uVar9);
  *(short *)(iVar6 + 0x726) = (short)uVar9;
  return;
}


