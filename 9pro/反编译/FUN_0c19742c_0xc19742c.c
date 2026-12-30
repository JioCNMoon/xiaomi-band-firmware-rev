// FUN_0c19742c @ 0xc19742c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c19742c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x74) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) = uVar5;
  if ((*(char *)(param_1 + 0x88) != '\0') && (*(int *)(param_1 + 0x20) << 0x1b < 0)) {
    uVar6 = *(uint *)(param_1 + 0x8c);
    uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 0x1c);
    if (uVar6 < uVar2) {
      uVar6 = uVar6 + (uVar2 - *(int *)(param_1 + 0x3c));
    }
    *(uint *)(*(int *)(param_1 + 0xc) + 0x1c) = uVar6;
    *(uint *)(*(int *)(param_1 + 8) + 0xc) = uVar6;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x18) = uVar6;
  }
  if ((*(char *)(param_1 + 0x90) != '\0') && (*(int *)(param_1 + 0x20) << 0x1a < 0)) {
    uVar1 = *(ushort *)(param_1 + 0x92);
    *(uint *)(*(int *)(param_1 + 0x10) + 0x1c) = (uint)uVar1;
    *(ushort *)(*(int *)(param_1 + 8) + 0x24) = uVar1;
    if ((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0x20) < (uint)uVar1) {
      *(ushort *)(*(int *)(param_1 + 0xc) + 0x20) = uVar1;
    }
  }
  if ((*(char *)(param_1 + 0x7c) != '\0') && (*(int *)(param_1 + 0x20) << 0x1c < 0)) {
    *(uint *)(*(int *)(param_1 + 8) + 0x10) = (uint)*(ushort *)(param_1 + 0x7e);
    uVar1 = *(ushort *)(param_1 + 0x7e);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x34) = uVar1;
    *(float *)(*(int *)(param_1 + 0x10) + 0x30) = (float)uVar1;
  }
  if ((*(char *)(param_1 + 0x82) != '\0') && (*(int *)(param_1 + 0x20) << 0x1f < 0)) {
    *(char *)(*(int *)(param_1 + 8) + 0x1b) =
         (char)*(undefined4 *)(param_1 + 0x84) - (char)*(undefined4 *)(param_1 + 0x34);
    *(char *)(*(int *)(param_1 + 8) + 0x1a) = *(char *)(*(int *)(param_1 + 8) + 0x1b) * '\n';
    *(uint *)(*(int *)(param_1 + 0xc) + 0x18) =
         *(int *)(*(int *)(param_1 + 0xc) + 0x18) + (uint)*(byte *)(*(int *)(param_1 + 8) + 0x1b);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
    *(int *)(*(int *)(param_1 + 0x10) + 0x5c) =
         *(int *)(*(int *)(param_1 + 0x10) + 0x34) - *(int *)(param_1 + 0xc4);
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(uint *)(iVar3 + 0x34) < 2) {
      sVar4 = 0;
    }
    else {
      fVar7 = ((float)*(uint *)(iVar3 + 0x24) * 1000.0) /
              (float)*(uint *)(*(int *)(param_1 + 0xc) + 0x18);
      sVar4 = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
    }
    *(short *)(iVar3 + 6) = sVar4;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 0x24);
    if (uVar2 == 0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = ((float)*(uint *)(*(int *)(param_1 + 0xc) + 0x18) * 3.6) / (float)uVar2;
    }
    *(float *)(*(int *)(param_1 + 0x10) + 0x48) = fVar7;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x9c) == '\0') {
    if (uVar2 == 0) goto LAB_0c1975de;
    uVar2 = *(uint *)(param_1 + 0x98);
    fVar7 = _FUN_0c197638 / (float)uVar2;
  }
  else {
    fVar7 = *(float *)(param_1 + 0xa0);
    if (uVar2 == 0) {
      uVar2 = (uint)(0.0 < _FUN_0c197638 / fVar7) * (int)(_FUN_0c197638 / fVar7);
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x98);
    }
  }
  if (*(int *)(param_1 + 0x20) << 0x1e < 0) {
    fVar8 = ABS(fVar7);
    if (((fVar8 < 1.1754944e-38 == NAN(fVar8)) && (fVar8 <= 3.4028235e+38)) &&
       ((int)((uint)(*(float *)(*(int *)(param_1 + 0xc) + 0x30) < fVar7) << 0x1f) < 0)) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x30) = fVar7;
    }
    *(float *)(*(int *)(param_1 + 0x10) + 0x44) = fVar7;
  }
  if (*(int *)(param_1 + 0x20) << 0x1d < 0) {
    if ((uVar2 != 0) && (uVar2 < *(uint *)(*(int *)(param_1 + 0xc) + 0x24))) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0x24) = uVar2;
    }
    if (*(uint *)(*(int *)(param_1 + 0xc) + 0x28) < uVar2) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0x28) = uVar2;
    }
    *(uint *)(*(int *)(param_1 + 8) + 0x20) = uVar2;
    *(short *)(*(int *)(param_1 + 0x10) + 2) = (short)uVar2;
  }
LAB_0c1975de:
  func_0x0c4349f0(param_1 + 0x24,param_1 + 0x74,0x50,uVar2,param_4);
  return;
}


