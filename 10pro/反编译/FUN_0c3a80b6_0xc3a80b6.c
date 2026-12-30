// FUN_0c3a80b6 @ 0xc3a80b6  (thumb)

void FUN_0c3a80b6(int *param_1)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  ushort uVar4;
  
  iVar8 = param_1[0x1d];
  *(int *)(param_1[3] + 0x14) = iVar8;
  *(int *)(param_1[4] + 0x1c) = iVar8;
  if (((char)param_1[0x21] != '\0') && (param_1[7] << 0x1b < 0)) {
    uVar9 = param_1[0x22];
    uVar5 = *(uint *)(param_1[3] + 0x1c);
    if (uVar9 < uVar5) {
      uVar9 = uVar9 + (uVar5 - param_1[0xe]);
    }
    *(uint *)(param_1[3] + 0x1c) = uVar9;
    *(uint *)(param_1[2] + 0xc) = uVar9;
    *(uint *)(param_1[4] + 0x14) = uVar9;
  }
  *(int *)(param_1[4] + 0xcc) = (*(int *)(param_1[4] + 0xcc) - param_1[0xe]) + param_1[0x22];
  if (((char)param_1[0x23] != '\0') && (param_1[7] << 0x1a < 0)) {
    uVar4 = *(ushort *)((int)param_1 + 0x8e);
    *(ushort *)(param_1[4] + 0x18) = uVar4;
    *(ushort *)(param_1[2] + 0x24) = uVar4;
    iVar8 = param_1[0x32];
    uVar5 = (uint)*(ushort *)(param_1[2] + 0x24) + param_1[0x31];
    param_1[0x31] = uVar5;
    param_1[0x32] = iVar8 + 1U;
    *(short *)(param_1[3] + 0x22) = (short)(uVar5 / (iVar8 + 1U));
    if (*(ushort *)(param_1[3] + 0x20) < uVar4) {
      *(ushort *)(param_1[3] + 0x20) = uVar4;
    }
  }
  if (((char)param_1[0x1e] != '\0') && (param_1[7] << 0x1c < 0)) {
    *(uint *)(param_1[2] + 0x10) = (uint)*(ushort *)((int)param_1 + 0x7a);
    uVar4 = *(ushort *)((int)param_1 + 0x7a);
    *(ushort *)(param_1[3] + 0x4c) = uVar4;
    *(float *)(param_1[4] + 0x28) = (float)uVar4;
  }
  if ((*(char *)((int)param_1 + 0x7e) != '\0') && (param_1[7] << 0x1f < 0)) {
    *(char *)(param_1[2] + 0x1b) = (char)param_1[0x20] - (char)param_1[0xc];
    *(char *)(param_1[2] + 0x1a) = *(char *)(param_1[2] + 0x1b) * '\n';
    *(uint *)(param_1[3] + 0x18) = *(int *)(param_1[3] + 0x18) + (uint)*(byte *)(param_1[2] + 0x1b);
    *(undefined4 *)(param_1[4] + 0x2c) = *(undefined4 *)(param_1[3] + 0x18);
    *(int *)(param_1[4] + 0x54) = *(int *)(param_1[4] + 0x2c) - param_1[0x30];
    if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c466bb9) {
      iVar8 = param_1[4];
      uVar9 = *(uint *)(param_1[1] + 0x5f0);
      uVar5 = *(uint *)(iVar8 + 0x54);
      if ((uVar9 != 0) && (uVar9 <= uVar5)) {
        *(uint *)(param_1[1] + 0x5fc) = uVar5 - uVar9;
        *(undefined4 *)(param_1[4] + 0x54) = *(undefined4 *)(param_1[1] + 0x5f0);
        iVar8 = param_1[4];
        uVar5 = *(uint *)(iVar8 + 0x54);
      }
    }
    else {
      (**(code **)(*param_1 + 0x28))();
      iVar8 = param_1[4];
      uVar5 = *(uint *)(iVar8 + 0x54);
    }
    *(uint *)(iVar8 + 0xbc) = uVar5;
    iVar8 = param_1[4];
    if (*(uint *)(iVar8 + 0xbc) < 2) {
      sVar7 = 0;
    }
    else {
      fVar11 = ((float)*(uint *)(iVar8 + 0xb8) * 1000.0) / (float)*(uint *)(iVar8 + 0xbc);
      sVar7 = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
    }
    *(short *)(iVar8 + 0xc0) = sVar7;
    iVar8 = param_1[4];
    if (*(uint *)(iVar8 + 0xb8) == 0) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = ((float)*(uint *)(iVar8 + 0xbc) * 3.6) / (float)*(uint *)(iVar8 + 0xb8);
    }
    *(float *)(iVar8 + 200) = fVar11;
    iVar8 = param_1[4];
    if (*(uint *)(iVar8 + 0x2c) < 2) {
      sVar7 = 0;
    }
    else {
      fVar11 = ((float)*(uint *)(iVar8 + 0x1c) * 1000.0) / (float)*(uint *)(param_1[3] + 0x18);
      sVar7 = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
    }
    *(short *)(iVar8 + 0xc) = sVar7;
    cVar2 = *(char *)(param_1[1] + 0x5e8);
    iVar8 = param_1[4];
    if ((cVar2 == '\x01') || (*(char *)(iVar8 + 0xa8) == '\x02')) {
      uVar4 = *(ushort *)(iVar8 + 0xb2);
      bVar10 = *(ushort *)(iVar8 + 0xc) <= uVar4;
      if (bVar10) {
        uVar4 = 1;
      }
      uVar3 = (undefined1)uVar4;
      if (!bVar10) {
        uVar3 = 2;
      }
      *(undefined1 *)(iVar8 + 0xa9) = uVar3;
      iVar8 = param_1[4];
      if ((*(ushort *)(iVar8 + 0xc) == 0) || (*(ushort *)(iVar8 + 0xb2) == 0)) {
        cVar2 = *(char *)(param_1[1] + 0x5e8);
      }
      else {
        uVar5 = *(int *)(iVar8 + 0x1c) * 1000;
        iVar6 = uVar5 / *(ushort *)(iVar8 + 0xc) - uVar5 / *(ushort *)(iVar8 + 0xb2);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        *(int *)(iVar8 + 0xac) = iVar6;
        iVar8 = param_1[4];
        cVar2 = *(char *)(param_1[1] + 0x5e8);
      }
    }
    if (((cVar2 == '\x02') && (*(char *)(iVar8 + 0xa8) == '\x01')) &&
       (999 < *(uint *)(iVar8 + 0x2c))) {
      *(undefined2 *)(iVar8 + 0xb2) = *(undefined2 *)(iVar8 + 0xc);
      uVar3 = 2;
      if (0x3c8 < (ushort)(*(short *)(param_1[4] + 0xb2) - 0x6fU)) {
        uVar3 = 3;
      }
      *(undefined1 *)(param_1[4] + 0xa8) = uVar3;
      iVar8 = param_1[4];
    }
    if (*(uint *)(iVar8 + 0x1c) == 0) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = ((float)*(uint *)(param_1[3] + 0x18) * 3.6) / (float)*(uint *)(iVar8 + 0x1c);
    }
    *(float *)(iVar8 + 0x40) = fVar11;
  }
  if ((char)param_1[0x26] == '\0') {
    if ((char)param_1[0x24] == '\0') goto LAB_0c3a830c;
    uVar5 = param_1[0x25];
    fVar11 = 3600.0 / (float)uVar5;
  }
  else {
    fVar11 = (float)param_1[0x27];
    if ((char)param_1[0x24] == '\0') {
      uVar5 = (uint)(0.0 < 3600.0 / fVar11) * (int)(3600.0 / fVar11);
    }
    else {
      uVar5 = param_1[0x25];
    }
  }
  iVar8 = param_1[7];
  if (iVar8 << 0x1e < 0) {
    fVar12 = ABS(fVar11);
    if (((fVar12 < 1.1754944e-38 == NAN(fVar12)) && (fVar12 <= 3.4028235e+38)) &&
       ((int)((uint)(*(float *)(param_1[3] + 0x2c) < fVar11) << 0x1f) < 0)) {
      *(float *)(param_1[3] + 0x2c) = fVar11;
    }
    *(float *)(param_1[4] + 0x3c) = fVar11;
    iVar8 = param_1[7];
  }
  if (iVar8 << 0x1d < 0) {
    uVar1 = (undefined2)uVar5;
    if (uVar5 != 0) {
      iVar8 = param_1[3];
      if (uVar5 < *(ushort *)(iVar8 + 0x24)) {
        *(undefined2 *)(iVar8 + 0x24) = uVar1;
        iVar8 = param_1[3];
      }
      if (*(ushort *)(iVar8 + 0x26) < uVar5) {
        *(undefined2 *)(iVar8 + 0x26) = uVar1;
      }
    }
    *(uint *)(param_1[2] + 0x20) = uVar5;
    *(undefined2 *)(param_1[4] + 2) = uVar1;
  }
LAB_0c3a830c:
  func_0x0c4c8db0(param_1 + 8,param_1 + 0x1c,0x50);
  return;
}


