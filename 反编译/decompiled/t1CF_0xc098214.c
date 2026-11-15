/* t1CF @ 0xc098214 */

void t1CF(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r4;
  float *pfVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  float fVar15;
  float fVar16;
  uint uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  
  param_2 = param_2 + param_4;
  *(int *)(unaff_r4 + 0x28) = param_2;
  uVar2 = uRam0c098258;
  if (*(char *)(unaff_r4 + 0x81) != '\0') {
    fVar16 = (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44((float)unaff_d8 * *(float *)(unaff_r4 + 0x4c) +
                        fVar16 * *(float *)(unaff_r4 + 0x48) + *(float *)(unaff_r4 + 0x50),
                        (float)unaff_d8 * *(float *)(unaff_r4 + 0x58) +
                        fVar16 * *(float *)(unaff_r4 + 0x54) + *(float *)(unaff_r4 + 0x5c));
  }
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x11);
  pfVar12 = (float *)(iVar1 + param_2);
  fVar16 = (float)unaff_d8;
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  switch(uStack00000008) {
  case 0:
    *(char *)(iVar1 + param_2) = (char)(int)fVar15;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar16;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar1 + param_2) = (short)(int)fVar15;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar16;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar1 + param_2) = (int)fVar15;
    pfVar12[1] = (float)(int)fVar16;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 8;
    return;
  case 3:
    *pfVar12 = fVar15;
    pfVar12[1] = fVar16;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 8;
    return;
  }
  iVar7 = 0x196;
  uStack00000000 = uRam0c098258;
  uStack00000004 = uRam0c098254;
  iVar1 = iRam0c098264;
  func_0x0c0a9ff4(3,uRam0c098260);
  uVar14 = func_0x0c0a84d4();
  fVar16 = (float)((ulonglong)uVar14 >> 0x20);
  *(undefined4 *)(uVar2 + 0x44) = *(undefined4 *)(iVar7 + 0x28);
  *(uint *)(iVar1 + 0x40) = uVar2;
  uVar2 = uVar2 >> 0x1b;
  iVar1 = *(int *)(uVar2 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(uVar2 + 0x80) * 3 + iVar1 + 0x58;
  uVar3 = *(uint *)(uVar2 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(uVar2 + 0x80) * 3;
  if (uVar3 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar6 = uVar10 * 3 >> 1;
    do {
      uVar5 = uVar3;
      if ((uVar3 == 0) &&
         ((uVar3 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar6, uVar3 = uVar6, uVar8 <= uVar6))))
      break;
      uVar3 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar8);
    *(uint *)(uVar2 + 0x7c) = uVar3;
    iVar4 = func_0x0c0adafc();
    iVar7 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar2 + 0x2c) != 0) {
      func_0x0c0ada6c(iVar7,*(int *)(uVar2 + 0x2c),*(undefined4 *)(uVar2 + 0x28));
    }
    if (*(int *)(uVar2 + 0x78) != 0) {
      func_0x0c0adb38();
    }
    iVar1 = *(int *)(uVar2 + 0x28);
    *(int *)(uVar2 + 0x2c) = iVar7;
    *(int *)(uVar2 + 0x78) = iVar4;
  }
  else {
    iVar7 = *(int *)(uVar2 + 0x2c);
  }
  uVar3 = (uint)*(byte *)(uVar2 + 0x11);
  if (uVar3 == 1) {
    *(undefined2 *)(iVar7 + iVar1) = 4;
    iVar1 = *(int *)(uVar2 + 0x28) + 2;
code_r0x0c098304:
    *(int *)(uVar2 + 0x28) = iVar1;
    if (*(char *)(uVar2 + 0x81) != '\0') {
      uVar14 = CONCAT44(fVar16 * *(float *)(uVar2 + 0x58) + (float)uVar14 * *(float *)(uVar2 + 0x54)
                        + *(float *)(uVar2 + 0x5c),
                        fVar16 * *(float *)(uVar2 + 0x4c) + (float)uVar14 * *(float *)(uVar2 + 0x48)
                        + *(float *)(uVar2 + 0x50));
    }
    fVar16 = (float)((ulonglong)uVar14 >> 0x20);
    fVar15 = (float)uVar14;
    iVar7 = *(int *)(uVar2 + 0x2c);
    puVar13 = (undefined8 *)(iVar7 + iVar1);
    switch(*(undefined1 *)(uVar2 + 0x11)) {
    case 0:
      *(char *)(iVar7 + iVar1) = (char)(int)fVar15;
      *(char *)((int)puVar13 + 1) = (char)(int)fVar16;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar7 + iVar1) = (short)(int)fVar15;
      *(short *)((int)puVar13 + 2) = (short)(int)fVar16;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar7 + iVar1) = (int)fVar15;
      *(int *)((int)puVar13 + 4) = (int)fVar16;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 8;
      return;
    case 3:
      *puVar13 = uVar14;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar3 < 2) {
      *(undefined1 *)(iVar7 + iVar1) = 4;
      iVar1 = *(int *)(uVar2 + 0x28) + 1;
      goto code_r0x0c098304;
    }
    if (uVar3 - 2 < 2) {
      *(undefined4 *)(iVar7 + iVar1) = 4;
      iVar1 = *(int *)(uVar2 + 0x28) + 4;
      goto code_r0x0c098304;
    }
    func_0x0c0a9ff4(3,uRam0c09842c,0x16f,uRam0c098428);
    func_0x0c0a84d4();
  }
  uVar2 = uRam0c098424;
  iVar7 = 0x196;
  iVar1 = iRam0c098430;
  func_0x0c0a9ff4(3,uRam0c09842c);
  uVar14 = func_0x0c0a84d4();
  fVar16 = (float)((ulonglong)uVar14 >> 0x20);
  *(undefined4 *)(uVar2 + 0x44) = *(undefined4 *)(iVar7 + 0x28);
  *(uint *)(iVar1 + 0x40) = uVar2;
  uVar2 = uVar2 >> 0x1b;
  iVar1 = *(int *)(uVar2 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(uVar2 + 0x80) * 5 + iVar1 + 0x58;
  uVar3 = *(uint *)(uVar2 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(uVar2 + 0x80) * 5;
  if (uVar3 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar6 = uVar10 * 3 >> 1;
    do {
      uVar5 = uVar3;
      if ((uVar3 == 0) &&
         ((uVar3 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar6, uVar3 = uVar6, uVar8 <= uVar6))))
      break;
      uVar3 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar8);
    *(uint *)(uVar2 + 0x7c) = uVar3;
    iVar4 = func_0x0c0adafc();
    iVar7 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar2 + 0x2c) != 0) {
      func_0x0c0ada6c(iVar7,*(int *)(uVar2 + 0x2c),*(undefined4 *)(uVar2 + 0x28));
    }
    if (*(int *)(uVar2 + 0x78) != 0) {
      func_0x0c0adb38();
    }
    iVar1 = *(int *)(uVar2 + 0x28);
    *(int *)(uVar2 + 0x2c) = iVar7;
    *(int *)(uVar2 + 0x78) = iVar4;
  }
  else {
    iVar7 = *(int *)(uVar2 + 0x2c);
  }
  uVar3 = uRam0c0986a0;
  uVar8 = (uint)*(byte *)(uVar2 + 0x11);
  if (uVar8 == 1) {
    *(undefined2 *)(iVar7 + iVar1) = 6;
    iVar1 = *(int *)(uVar2 + 0x28) + 2;
code_r0x0c0984de:
    *(int *)(uVar2 + 0x28) = iVar1;
    if (*(char *)(uVar2 + 0x81) != '\0') {
      uVar14 = CONCAT44(fVar16 * *(float *)(uVar2 + 0x58) + (float)uVar14 * *(float *)(uVar2 + 0x54)
                        + *(float *)(uVar2 + 0x5c),
                        fVar16 * *(float *)(uVar2 + 0x4c) + (float)uVar14 * *(float *)(uVar2 + 0x48)
                        + *(float *)(uVar2 + 0x50));
    }
    fVar16 = (float)((ulonglong)uVar14 >> 0x20);
    fVar15 = (float)uVar14;
    iVar7 = *(int *)(uVar2 + 0x2c);
    uVar3 = (uint)*(byte *)(uVar2 + 0x11);
    puVar13 = (undefined8 *)(iVar7 + iVar1);
    switch(uVar3) {
    case 0:
      *(char *)(iVar7 + iVar1) = (char)(int)fVar15;
      *(char *)((int)puVar13 + 1) = (char)(int)fVar16;
      iVar1 = *(int *)(uVar2 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar7 + iVar1) = (short)(int)fVar15;
      *(short *)((int)puVar13 + 2) = (short)(int)fVar16;
      iVar1 = *(int *)(uVar2 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar7 + iVar1) = (int)fVar15;
      *(int *)((int)puVar13 + 4) = (int)fVar16;
      iVar1 = *(int *)(uVar2 + 0x28) + 8;
      break;
    case 3:
      *puVar13 = uVar14;
      iVar1 = *(int *)(uVar2 + 0x28) + 8;
      break;
    default:
      goto code_r0x0c098684;
    }
    *(int *)(uVar2 + 0x28) = iVar1;
    fVar16 = extraout_s2;
    fVar15 = extraout_s3;
    if (*(char *)(uVar2 + 0x81) != '\0') {
      fVar15 = extraout_s3 * *(float *)(uVar2 + 0x58) + extraout_s2 * *(float *)(uVar2 + 0x54) +
               *(float *)(uVar2 + 0x5c);
      fVar16 = extraout_s3 * *(float *)(uVar2 + 0x4c) + extraout_s2 * *(float *)(uVar2 + 0x48) +
               *(float *)(uVar2 + 0x50);
    }
    iVar7 = *(int *)(uVar2 + 0x2c);
    uVar3 = (uint)*(byte *)(uVar2 + 0x11);
    pfVar12 = (float *)(iVar7 + iVar1);
    switch(uVar3) {
    case 0:
      *(char *)(iVar7 + iVar1) = (char)(int)fVar16;
      *(char *)((int)pfVar12 + 1) = (char)(int)fVar15;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar7 + iVar1) = (short)(int)fVar16;
      *(short *)((int)pfVar12 + 2) = (short)(int)fVar15;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar7 + iVar1) = (int)fVar16;
      pfVar12[1] = (float)(int)fVar15;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 8;
      return;
    case 3:
      *pfVar12 = fVar16;
      pfVar12[1] = fVar15;
      *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar8 < 2) {
      *(undefined1 *)(iVar7 + iVar1) = 6;
      iVar1 = *(int *)(uVar2 + 0x28) + 1;
      goto code_r0x0c0984de;
    }
    if (uVar8 - 2 < 2) {
      *(undefined4 *)(iVar7 + iVar1) = 6;
      iVar1 = *(int *)(uVar2 + 0x28) + 4;
      goto code_r0x0c0984de;
    }
    func_0x0c0a9ff4(3,uRam0c0986ac,0x16f,uRam0c0986a8,uRam0c0986a4,uRam0c0986a0,uVar8);
    func_0x0c0a84d4();
  }
code_r0x0c098684:
  uVar2 = uRam0c0986a4;
  iVar7 = 0x196;
  iVar1 = iRam0c0986b0;
  func_0x0c0a9ff4(3,uRam0c0986ac,0x196,iRam0c0986b0,uRam0c0986a4,uRam0c0986a0,uVar3);
  uVar14 = func_0x0c0a84d4();
  fVar16 = (float)((ulonglong)uVar14 >> 0x20);
  *(undefined4 *)(uVar2 + 0x44) = *(undefined4 *)(iVar7 + 0x28);
  *(uint *)(iVar1 + 0x40) = uVar2;
  uVar2 = uVar2 >> 0x1b;
  iVar1 = *(int *)(uVar2 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(uVar2 + 0x80) * 7 + iVar1 + 0x58;
  uVar3 = *(uint *)(uVar2 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(uVar2 + 0x80) * 7;
  if (uVar3 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar6 = uVar10 * 3 >> 1;
    do {
      uVar5 = uVar3;
      if ((uVar3 == 0) &&
         ((uVar3 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar6, uVar3 = uVar6, uVar8 <= uVar6))))
      break;
      uVar3 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar8);
    *(uint *)(uVar2 + 0x7c) = uVar3;
    iVar4 = func_0x0c0adafc();
    iVar7 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar2 + 0x2c) != 0) {
      func_0x0c0ada6c(iVar7,*(int *)(uVar2 + 0x2c),*(undefined4 *)(uVar2 + 0x28));
    }
    if (*(int *)(uVar2 + 0x78) != 0) {
      func_0x0c0adb38();
    }
    iVar1 = *(int *)(uVar2 + 0x28);
    *(int *)(uVar2 + 0x2c) = iVar7;
    *(int *)(uVar2 + 0x78) = iVar4;
  }
  else {
    iVar7 = *(int *)(uVar2 + 0x2c);
  }
  uVar3 = (uint)*(byte *)(uVar2 + 0x11);
  if (uVar3 == 1) {
    *(undefined2 *)(iVar7 + iVar1) = 8;
    iVar1 = *(int *)(uVar2 + 0x28) + 2;
  }
  else if (uVar3 < 2) {
    *(undefined1 *)(iVar7 + iVar1) = 8;
    iVar1 = *(int *)(uVar2 + 0x28) + 1;
  }
  else {
    if (1 < uVar3 - 2) {
      uVar9 = 0x16f;
      uVar11 = uRam0c0989e4;
      goto code_r0x0c0989a2;
    }
    *(undefined4 *)(iVar7 + iVar1) = 8;
    iVar1 = *(int *)(uVar2 + 0x28) + 4;
  }
  *(int *)(uVar2 + 0x28) = iVar1;
  if (*(char *)(uVar2 + 0x81) != '\0') {
    uVar14 = CONCAT44(fVar16 * *(float *)(uVar2 + 0x58) + (float)uVar14 * *(float *)(uVar2 + 0x54) +
                      *(float *)(uVar2 + 0x5c),
                      fVar16 * *(float *)(uVar2 + 0x4c) + (float)uVar14 * *(float *)(uVar2 + 0x48) +
                      *(float *)(uVar2 + 0x50));
  }
  fVar16 = (float)((ulonglong)uVar14 >> 0x20);
  fVar15 = (float)uVar14;
  iVar7 = *(int *)(uVar2 + 0x2c);
  uVar8 = (uint)*(byte *)(uVar2 + 0x11);
  puVar13 = (undefined8 *)(iVar7 + iVar1);
  switch(uVar8) {
  case 0:
    *(char *)(iVar7 + iVar1) = (char)(int)fVar15;
    *(char *)((int)puVar13 + 1) = (char)(int)fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar7 + iVar1) = (short)(int)fVar15;
    *(short *)((int)puVar13 + 2) = (short)(int)fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar7 + iVar1) = (int)fVar15;
    *(int *)((int)puVar13 + 4) = (int)fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 8;
    break;
  case 3:
    *puVar13 = uVar14;
    iVar1 = *(int *)(uVar2 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c0989b0;
  }
  *(int *)(uVar2 + 0x28) = iVar1;
  fVar16 = extraout_s3_00;
  fVar15 = extraout_s2_00;
  if (*(char *)(uVar2 + 0x81) != '\0') {
    fVar16 = extraout_s3_00 * *(float *)(uVar2 + 0x58) + extraout_s2_00 * *(float *)(uVar2 + 0x54) +
             *(float *)(uVar2 + 0x5c);
    fVar15 = extraout_s3_00 * *(float *)(uVar2 + 0x4c) + extraout_s2_00 * *(float *)(uVar2 + 0x48) +
             *(float *)(uVar2 + 0x50);
  }
  iVar7 = *(int *)(uVar2 + 0x2c);
  uVar3 = (uint)*(byte *)(uVar2 + 0x11);
  pfVar12 = (float *)(iVar7 + iVar1);
  switch(uVar3) {
  case 0:
    *(char *)(iVar7 + iVar1) = (char)(int)fVar15;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar7 + iVar1) = (short)(int)fVar15;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar7 + iVar1) = (int)fVar15;
    pfVar12[1] = (float)(int)fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 8;
    break;
  case 3:
    *pfVar12 = fVar15;
    pfVar12[1] = fVar16;
    iVar1 = *(int *)(uVar2 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c0989cc;
  }
  *(int *)(uVar2 + 0x28) = iVar1;
  fVar16 = extraout_s5;
  fVar15 = extraout_s4;
  if (*(char *)(uVar2 + 0x81) != '\0') {
    fVar16 = extraout_s5 * *(float *)(uVar2 + 0x58) + extraout_s4 * *(float *)(uVar2 + 0x54) +
             *(float *)(uVar2 + 0x5c);
    fVar15 = extraout_s5 * *(float *)(uVar2 + 0x4c) + extraout_s4 * *(float *)(uVar2 + 0x48) +
             *(float *)(uVar2 + 0x50);
  }
  iVar7 = *(int *)(uVar2 + 0x2c);
  uVar3 = (uint)*(byte *)(uVar2 + 0x11);
  pfVar12 = (float *)(iVar7 + iVar1);
  switch(uVar3) {
  case 0:
    *(char *)(iVar7 + iVar1) = (char)(int)fVar15;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar16;
    *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar7 + iVar1) = (short)(int)fVar15;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar16;
    *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar7 + iVar1) = (int)fVar15;
    pfVar12[1] = (float)(int)fVar16;
    *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 8;
    return;
  case 3:
    *pfVar12 = fVar15;
    pfVar12[1] = fVar16;
    *(int *)(uVar2 + 0x28) = *(int *)(uVar2 + 0x28) + 8;
    return;
  }
code_r0x0c0989cc:
  do {
    uVar9 = 0x196;
    uVar11 = uRam0c0989ec;
code_r0x0c0989a2:
    uVar8 = uRam0c0989dc;
    func_0x0c0a9ff4(3,uRam0c0989e8,uVar9,uVar11,uRam0c0989e0,uRam0c0989dc,uVar3);
    func_0x0c0a84d4();
code_r0x0c0989b0:
    func_0x0c0a9ff4(3,uRam0c0989e8,0x196,uRam0c0989ec,uRam0c0989e0,uRam0c0989dc,uVar8);
    func_0x0c0a84d4();
    uVar3 = extraout_r1;
  } while( true );
}

