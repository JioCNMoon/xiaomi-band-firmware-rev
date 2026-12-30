// FUN_0c3a7ca0 @ 0xc3a7ca0  (thumb)

void FUN_0c3a7ca0(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint in_r12;
  bool bVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  uint uVar6;
  
  fVar15 = (float)param_1[0xf];
  iVar10 = param_1[0x10];
  uVar16 = FUN_0c67ddfc(fVar15);
  _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40240000);
  iVar3 = FUN_0c67e45c();
  uVar4 = iVar3 - iVar10;
  uVar5 = uVar4;
  if (0xff < uVar4) {
    uVar5 = 0xff;
  }
  if (0xff < uVar4) {
    in_r12 = uVar5;
  }
  uVar11 = (undefined1)in_r12;
  uVar9 = (uint)(0.0 < fVar15) * (int)fVar15 - param_1[0x11];
  if (uVar4 < 0x100) {
    uVar11 = (undefined1)uVar5;
  }
  uVar4 = uVar9;
  if (0xff < uVar9) {
    uVar4 = 0xff;
  }
  param_1[0x11] = param_1[0x11] + uVar4;
  uVar6 = uVar5;
  if (0xff < uVar9) {
    uVar6 = uVar4;
  }
  uVar2 = (undefined1)uVar6;
  if (uVar9 < 0x100) {
    uVar2 = (undefined1)uVar4;
  }
  iVar3 = param_1[2];
  param_1[0x10] = iVar10 + uVar5;
  if (param_1[7] << 0x1f < 0) {
    *(undefined1 *)(iVar3 + 0x1b) = uVar2;
    *(undefined1 *)(param_1[2] + 0x1a) = uVar11;
    *(uint *)(param_1[3] + 0x18) = *(int *)(param_1[3] + 0x18) + (uint)*(byte *)(param_1[2] + 0x1b);
    uVar5 = *(uint *)(param_1[3] + 0x18);
    if (1000000 < uVar5) {
      *(undefined4 *)(param_1[3] + 0x18) = 1000000;
      uVar5 = *(uint *)(param_1[3] + 0x18);
    }
    *(uint *)(param_1[4] + 0x2c) = uVar5;
    *(int *)(param_1[4] + 0x54) = *(int *)(param_1[4] + 0x2c) - param_1[10];
    if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c466bb9) {
      iVar3 = param_1[4];
      uVar4 = *(uint *)(param_1[1] + 0x5f0);
      uVar5 = *(uint *)(iVar3 + 0x54);
      if ((uVar4 != 0) && (uVar4 <= uVar5)) {
        *(uint *)(param_1[1] + 0x5fc) = uVar5 - uVar4;
        *(undefined4 *)(param_1[4] + 0x54) = *(undefined4 *)(param_1[1] + 0x5f0);
        iVar3 = param_1[4];
        uVar5 = *(uint *)(iVar3 + 0x54);
      }
    }
    else {
      (**(code **)(*param_1 + 0x28))(param_1);
      iVar3 = param_1[4];
      uVar5 = *(uint *)(iVar3 + 0x54);
    }
    *(uint *)(iVar3 + 0xbc) = uVar5;
    *(undefined4 *)(param_1[5] + 0xbc) = *(undefined4 *)(param_1[4] + 0xbc);
    iVar3 = param_1[4];
    if (*(uint *)(iVar3 + 0xbc) < 2) {
      sVar8 = 0;
    }
    else {
      fVar15 = ((float)*(uint *)(iVar3 + 0xb8) * 1000.0) / (float)*(uint *)(iVar3 + 0xbc);
      sVar8 = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
    }
    *(short *)(iVar3 + 0xc0) = sVar8;
    iVar3 = param_1[4];
    if (*(uint *)(iVar3 + 0xb8) == 0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = ((float)*(uint *)(iVar3 + 0xbc) * 3.6) / (float)*(uint *)(iVar3 + 0xb8);
    }
    *(float *)(iVar3 + 200) = fVar15;
    *(undefined2 *)(param_1[5] + 0xc0) = *(undefined2 *)(param_1[4] + 0xc0);
    *(undefined4 *)(param_1[5] + 200) = *(undefined4 *)(param_1[4] + 200);
    iVar3 = param_1[4];
    if (*(uint *)(iVar3 + 0x2c) < 2) {
      sVar8 = 0;
    }
    else {
      fVar15 = ((float)*(uint *)(iVar3 + 0x1c) * 1000.0) / (float)*(uint *)(param_1[3] + 0x18);
      sVar8 = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
    }
    *(short *)(iVar3 + 0xc) = sVar8;
    iVar3 = param_1[3];
    if (*(uint *)(iVar3 + 0x14) == 0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = ((float)*(uint *)(iVar3 + 0x18) * 3.6) / (float)*(uint *)(iVar3 + 0x14);
    }
    *(float *)(iVar3 + 0x28) = fVar15;
    *(undefined4 *)(param_1[4] + 0x40) = *(undefined4 *)(param_1[3] + 0x28);
    FUN_0c67ddfc(*(undefined4 *)(param_1[3] + 0x28));
    FUN_0c130d20(6,0x2cb790cc,0x2cb78308);
    iVar3 = param_1[4];
    cVar1 = *(char *)(param_1[1] + 0x5e8);
    if ((cVar1 == '\x01') || (*(char *)(iVar3 + 0xa8) == '\x02')) {
      uVar7 = *(ushort *)(iVar3 + 0xb2);
      bVar12 = *(ushort *)(iVar3 + 0xc) <= uVar7;
      if (bVar12) {
        uVar7 = 1;
      }
      uVar11 = (undefined1)uVar7;
      if (!bVar12) {
        uVar11 = 2;
      }
      *(undefined1 *)(iVar3 + 0xa9) = uVar11;
      iVar3 = param_1[4];
      if ((*(ushort *)(iVar3 + 0xc) != 0) && (*(ushort *)(iVar3 + 0xb2) != 0)) {
        uVar5 = *(int *)(iVar3 + 0x1c) * 1000;
        iVar10 = uVar5 / *(ushort *)(iVar3 + 0xc) - uVar5 / *(ushort *)(iVar3 + 0xb2);
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        *(int *)(iVar3 + 0xac) = iVar10;
      }
      cVar1 = *(char *)(param_1[1] + 0x5e8);
    }
    if (((cVar1 == '\x02') && (iVar3 = param_1[4], *(char *)(iVar3 + 0xa8) == '\x01')) &&
       (999 < *(uint *)(iVar3 + 0x2c))) {
      *(undefined2 *)(iVar3 + 0xb2) = *(undefined2 *)(iVar3 + 0xc);
      uVar11 = 2;
      if (0x3c8 < (ushort)(*(short *)(param_1[4] + 0xb2) - 0x6fU)) {
        uVar11 = 3;
      }
      *(undefined1 *)(param_1[4] + 0xa8) = uVar11;
    }
    iVar3 = param_1[2];
  }
  if ((int)((uint)(*(float *)(iVar3 + 0x14) < 65534.0) << 0x1f) < 0) {
    iVar13 = (int)(*(float *)(iVar3 + 0x14) * 10.0);
    iVar10 = param_1[0x12];
    iVar3 = iVar13 - iVar10;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (0x14 < iVar3) {
      FUN_0c130d20(6,0x2cb790e4,0x2cb78308,iVar13);
      iVar10 = param_1[0x12];
    }
    if (iVar10 != 0x7fffffff) {
      if (iVar13 < iVar10) {
        *(undefined1 *)(param_1[2] + 0x19) = 0;
        *(char *)(param_1[2] + 0x18) = (char)param_1[0x12] - (char)iVar13;
        iVar13 = param_1[0x12] - (uint)*(byte *)(param_1[2] + 0x18);
      }
      else {
        *(undefined1 *)(param_1[2] + 0x19) = 1;
        *(char *)(param_1[2] + 0x18) = (char)iVar13 - (char)param_1[0x12];
        iVar13 = (uint)*(byte *)(param_1[2] + 0x18) + param_1[0x12];
      }
    }
    param_1[0x12] = iVar13;
    *(float *)(param_1[4] + 0x20) = (float)(longlong)iVar13 / 10.0;
    iVar3 = param_1[8];
    fVar15 = *(float *)(param_1[4] + 0x20) + (float)param_1[9];
    param_1[8] = iVar3 + 1U;
    param_1[9] = (int)fVar15;
    *(float *)(param_1[3] + 0x58) = fVar15 / (float)(iVar3 + 1U);
    iVar3 = param_1[3];
    fVar14 = *(float *)(param_1[4] + 0x20);
    fVar15 = *(float *)(iVar3 + 0x5c);
    if (fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) {
      *(float *)(iVar3 + 0x5c) = fVar14;
      iVar3 = param_1[3];
      fVar14 = *(float *)(param_1[4] + 0x20);
    }
    fVar15 = *(float *)(iVar3 + 0x60);
    if (fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) {
      *(float *)(iVar3 + 0x60) = fVar14;
    }
  }
  if (param_1[7] << 0x1b < 0) {
    iVar3 = param_1[0x14];
    uVar5 = (uint)*(ushort *)(param_1[2] + 0x24) + param_1[0x13];
    param_1[0x13] = uVar5;
    param_1[0x14] = iVar3 + 1U;
    *(short *)(param_1[3] + 0x22) = (short)(uVar5 / (iVar3 + 1U));
  }
  if (*(byte *)(param_1[4] + 0x1a) != 0) {
    iVar3 = param_1[0xd];
    uVar5 = (uint)*(byte *)(param_1[4] + 0x1a) + param_1[0xe];
    param_1[0xd] = iVar3 + 1U;
    param_1[0xe] = uVar5;
    *(short *)(param_1[3] + 0x30) = (short)(uVar5 / (iVar3 + 1U));
  }
  return;
}


