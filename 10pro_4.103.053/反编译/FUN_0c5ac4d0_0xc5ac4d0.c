// FUN_0c5ac4d0 @ 0xc5ac4d0  (thumb)

void FUN_0c5ac4d0(int *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar8;
  uint uVar9;
  short sVar10;
  undefined2 uVar11;
  uint unaff_r5;
  bool bVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ushort uVar7;
  
  fVar15 = (float)param_1[0xf];
  uVar16 = FUN_0ca9d35c(fVar15);
  FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40240000);
  uVar3 = FUN_0ca9d9bc();
  uVar13 = (uint)(0.0 < fVar15) * (int)fVar15;
  uVar9 = param_1[0x10];
  if (uVar3 <= (uint)param_1[0x10]) {
    uVar9 = uVar3;
  }
  uVar3 = uVar3 - uVar9;
  uVar4 = uVar3;
  if (0xff < uVar3) {
    uVar4 = 0xff;
  }
  if (0xff < uVar3) {
    unaff_r5 = uVar4;
  }
  uVar11 = (undefined2)unaff_r5;
  if (uVar3 < 0x100) {
    uVar11 = (undefined2)uVar4;
  }
  param_1[0x10] = uVar9 + uVar4;
  uVar9 = param_1[0x11];
  if (uVar13 <= (uint)param_1[0x11]) {
    uVar9 = uVar13;
  }
  uVar13 = uVar13 - uVar9;
  uVar3 = uVar13;
  if (0xff < uVar13) {
    uVar3 = 0xff;
  }
  iVar5 = param_1[7];
  iVar8 = uVar9 + uVar3;
  if (uVar13 < 0x100) {
    uVar3 = uVar3 & 0xffff;
  }
  param_1[0x11] = iVar8;
  if (-1 < iVar5 << 0x1f) goto LAB_0c5ac696;
  *(short *)(param_1[2] + 0x1a) = (short)uVar3;
  *(undefined2 *)(param_1[2] + 0x18) = uVar11;
  *(uint *)(param_1[3] + 0x18) = *(int *)(param_1[3] + 0x18) + (uint)*(ushort *)(param_1[2] + 0x1a);
  *(undefined4 *)(param_1[4] + 0x24) = *(undefined4 *)(param_1[3] + 0x18);
  *(int *)(param_1[4] + 0x4c) = *(int *)(param_1[4] + 0x24) - param_1[10];
  if (*(code **)(*param_1 + 0x30) == (code *)0xc5aaa1d) {
    iVar5 = param_1[4];
    uVar3 = *(uint *)(param_1[1] + 0x600);
    uVar9 = *(uint *)(iVar5 + 0x4c);
    if ((uVar3 != 0) && (uVar3 <= uVar9)) {
      *(uint *)(param_1[1] + 0x60c) = uVar9 - uVar3;
      *(undefined4 *)(param_1[4] + 0x4c) = *(undefined4 *)(param_1[1] + 0x600);
      iVar5 = param_1[4];
      uVar9 = *(uint *)(iVar5 + 0x4c);
    }
  }
  else {
    (**(code **)(*param_1 + 0x30))(param_1);
    iVar5 = param_1[4];
    uVar9 = *(uint *)(iVar5 + 0x4c);
  }
  *(uint *)(iVar5 + 0xac) = uVar9;
  *(undefined4 *)(param_1[5] + 0xac) = *(undefined4 *)(param_1[4] + 0xac);
  iVar5 = FUN_0c561768(*(undefined2 *)(param_1[3] + 8));
  iVar8 = param_1[4];
  fVar15 = (float)((uint)(iVar5 == 0) * 0x447a0000 + (uint)(iVar5 != 0) * 0x43fa0000);
  if (*(uint *)(iVar8 + 0xac) < 2) {
    sVar10 = 0;
  }
  else {
    fVar14 = ((float)*(uint *)(iVar8 + 0xa8) * fVar15) / (float)*(uint *)(iVar8 + 0xac);
    sVar10 = (ushort)(0.0 < fVar14) * (short)(int)fVar14;
  }
  *(short *)(iVar8 + 0xb0) = sVar10;
  iVar5 = param_1[4];
  if (*(uint *)(iVar5 + 0xa8) == 0) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = ((float)*(uint *)(iVar5 + 0xac) * 3.6) / (float)*(uint *)(iVar5 + 0xa8);
  }
  *(float *)(iVar5 + 0xb8) = fVar14;
  *(undefined2 *)(param_1[5] + 0xb0) = *(undefined2 *)(param_1[4] + 0xb0);
  *(undefined4 *)(param_1[5] + 0xb8) = *(undefined4 *)(param_1[4] + 0xb8);
  iVar5 = param_1[4];
  if (*(uint *)(iVar5 + 0x24) < 2) {
    sVar10 = 0;
  }
  else {
    fVar15 = ((float)*(uint *)(iVar5 + 0xc) * fVar15) / (float)*(uint *)(param_1[3] + 0x18);
    sVar10 = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
  }
  *(short *)(iVar5 + 6) = sVar10;
  cVar2 = *(char *)(param_1[1] + 0x5f8);
  iVar5 = param_1[4];
  if ((cVar2 == '\x01') || (*(char *)(iVar5 + 0x98) == '\x02')) {
    uVar7 = *(ushort *)(iVar5 + 0xa2);
    bVar12 = *(ushort *)(iVar5 + 6) <= uVar7;
    if (bVar12) {
      uVar7 = 1;
    }
    uVar6 = (undefined1)uVar7;
    if (!bVar12) {
      uVar6 = 2;
    }
    *(undefined1 *)(iVar5 + 0x99) = uVar6;
    iVar5 = param_1[4];
    if (*(ushort *)(iVar5 + 6) == 0) {
      if (*(short *)(iVar5 + 0xa2) == 0) {
LAB_0c5ac9b8:
        cVar2 = *(char *)(param_1[1] + 0x5f8);
      }
      else {
        *(undefined1 *)(iVar5 + 0x99) = 2;
        iVar5 = param_1[4];
        *(uint *)(iVar5 + 0x9c) =
             (uint)(*(int *)(iVar5 + 0xc) * 1000) / (uint)*(ushort *)(iVar5 + 0xa2);
        iVar5 = param_1[4];
        cVar2 = *(char *)(param_1[1] + 0x5f8);
      }
    }
    else {
      if (*(ushort *)(iVar5 + 0xa2) == 0) goto LAB_0c5ac9b8;
      uVar9 = *(int *)(iVar5 + 0xc) * 1000;
      iVar8 = uVar9 / *(ushort *)(iVar5 + 6) - uVar9 / *(ushort *)(iVar5 + 0xa2);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      *(int *)(iVar5 + 0x9c) = iVar8;
      iVar5 = param_1[4];
      cVar2 = *(char *)(param_1[1] + 0x5f8);
    }
  }
  if (((cVar2 == '\x02') && (*(char *)(iVar5 + 0x98) == '\x01')) && (999 < *(uint *)(iVar5 + 0x24)))
  {
    *(undefined2 *)(iVar5 + 0xa2) = *(undefined2 *)(iVar5 + 6);
    uVar6 = 2;
    if (0x3c8 < (ushort)(*(short *)(param_1[4] + 0xa2) - 0x6fU)) {
      uVar6 = 3;
    }
    *(undefined1 *)(param_1[4] + 0x98) = uVar6;
    iVar5 = param_1[4];
  }
  if (*(uint *)(iVar5 + 0xc) == 0) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = ((float)*(uint *)(param_1[3] + 0x18) * 3.6) / (float)*(uint *)(iVar5 + 0xc);
  }
  *(float *)(iVar5 + 0x38) = fVar15;
  iVar5 = param_1[7];
LAB_0c5ac696:
  if (iVar5 << 0x1b < 0) {
    iVar5 = param_1[0x16];
    uVar9 = (uint)*(ushort *)(param_1[2] + 0x20) + param_1[0x15];
    param_1[0x15] = uVar9;
    param_1[0x16] = iVar5 + 1U;
    *(short *)(param_1[3] + 0x22) = (short)(uVar9 / (iVar5 + 1U));
  }
  bVar1 = *(byte *)(param_1[4] + 0x15);
  if (bVar1 != 0) {
    param_1[0xd] = param_1[0xd] + 1;
    param_1[0xe] = param_1[0xe] + (uint)bVar1;
    iVar5 = FUN_0c924c64(*(undefined2 *)(param_1[3] + 8));
    if (iVar5 == 2) {
      *(short *)(param_1[3] + 0x98) = (short)((uint)param_1[0xe] / (uint)param_1[0xd]);
    }
  }
  if ((int)((uint)(*(float *)(param_1[2] + 0xc) < 65534.0) << 0x1f) < 0) {
    iVar5 = (int)(*(float *)(param_1[2] + 0xc) * 10.0);
    param_1[0x12] = iVar5;
    fVar14 = (float)(longlong)iVar5 / 10.0;
    *(float *)(param_1[4] + 0x18) = fVar14;
    iVar5 = param_1[0x13];
    fVar15 = (float)param_1[0x14];
    param_1[0x13] = iVar5 + 1;
    param_1[0x14] = (int)(fVar14 + fVar15);
    *(float *)(param_1[3] + 0x60) = (fVar14 + fVar15) / (float)(longlong)(iVar5 + 1);
    iVar5 = param_1[3];
    fVar15 = *(float *)(iVar5 + 100);
    if (fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) {
      *(float *)(iVar5 + 100) = fVar14;
      iVar5 = param_1[3];
    }
    iVar8 = (uint)(fVar14 < *(float *)(iVar5 + 0x68)) << 0x1f;
    if (iVar8 < 0) {
      *(float *)(iVar5 + 0x68) = fVar14;
    }
    if (iVar8 < 0) {
      iVar5 = param_1[3];
    }
    FUN_0ca9d35c(*(undefined4 *)(param_1[4] + 0x18));
    iVar8 = param_1[0x13];
    uVar16 = FUN_0ca9d35c(param_1[0x14]);
    uVar17 = FUN_0ca9d35c(*(undefined4 *)(iVar5 + 0x60));
    FUN_0ca4ef40(6,0,0x2cc37bd8,0x2cc37010,uVar17,uVar16,iVar8);
  }
  iVar5 = param_1[7];
  if (iVar5 << 0x1e < 0) {
    iVar5 = param_1[3];
    if (*(uint *)(iVar5 + 0x14) == 0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = ((float)*(uint *)(iVar5 + 0x18) / (float)*(uint *)(iVar5 + 0x14)) * 3.6;
    }
    *(float *)(iVar5 + 0x90) = fVar15;
    iVar5 = param_1[7];
  }
  if (iVar5 << 0x1d < 0) {
    iVar5 = FUN_0c561768(*(undefined2 *)(param_1[3] + 8));
    iVar8 = param_1[3];
    uVar9 = *(uint *)(iVar8 + 0x18);
    if (uVar9 != 0) {
      fVar15 = ((float)*(uint *)(iVar8 + 0x14) *
               (float)((uint)(iVar5 == 0) * 0x447a0000 + (uint)(iVar5 != 0) * 0x43fa0000)) /
               (float)uVar9;
      uVar9 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
    }
    *(short *)(iVar8 + 0x8c) = (short)uVar9;
  }
  iVar5 = FUN_0c5a2048();
  if (*(short *)(iVar5 + 4) == 0xd) {
    iVar5 = param_1[3];
    uVar9 = *(uint *)(iVar5 + 0x14);
    if (uVar9 != 0) {
      fVar15 = ((float)*(uint *)(iVar5 + 0x98) / (float)uVar9) * 60.0;
      uVar9 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
    }
    *(uint *)(iVar5 + 0x9c) = uVar9;
  }
  else {
    iVar5 = FUN_0c5a2048();
    if (*(short *)(iVar5 + 4) == 0xe) {
      iVar5 = param_1[3];
      uVar9 = *(uint *)(iVar5 + 0x14);
      if (uVar9 != 0) {
        fVar15 = ((float)*(uint *)(iVar5 + 0x98) / (float)uVar9) * 60.0;
        uVar9 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      }
      *(short *)(iVar5 + 0x9c) = (short)uVar9;
      return;
    }
  }
  return;
}


