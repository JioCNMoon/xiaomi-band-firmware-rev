// FUN_0c6b0a90 @ 0xc6b0a90  (thumb)

undefined4
FUN_0c6b0a90(float param_1,float param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
            undefined1 param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  
  if (param_3 == 0) {
    return 1;
  }
  uVar4 = *(uint *)(param_3 + 0x28);
  uVar6 = *(uint *)(param_3 + 0x2c);
  if ((param_6 <= uVar6 && (uint)(uVar4 <= param_5) <= param_6 - uVar6) ||
     (uVar6 = uVar6 + (0xfffffcdf < uVar4),
     param_6 <= uVar6 && (uint)(uVar4 + 800 <= param_5) <= param_6 - uVar6)) {
    return 0x27;
  }
  if (*(int *)(param_3 + 0x1d8) == 0 && *(int *)(param_3 + 0x1dc) == 0) {
    return 0;
  }
  *(undefined1 *)(param_3 + 0x1c0) = 0;
  *(undefined4 *)(param_3 + 0x140) = 0;
  *(undefined4 *)(param_3 + 0x144) = 0;
  uVar4 = *(uint *)(param_3 + 0x1e0);
  *(uint *)(param_3 + 0x18) = param_5;
  *(uint *)(param_3 + 0x1c) = param_6;
  *(undefined1 *)(param_3 + 0x1c3) = param_7;
  *(uint *)(param_3 + 0x1e0) = uVar4 + 1;
  *(uint *)(param_3 + 0x1e4) = *(int *)(param_3 + 0x1e4) + (uint)(0xfffffffe < uVar4);
  FUN_0c6af9fc();
  uVar10 = FUN_0c6af128(param_1,0x47cd1400);
  *(undefined4 *)(param_3 + 0x104) = uVar10;
  uVar10 = FUN_0c6af128(param_1,param_2);
  *(undefined4 *)(param_3 + 0x1a0) = uVar10;
  uVar10 = FUN_0c694e20(*(undefined4 *)(param_3 + 0x244));
  *(undefined4 *)(param_3 + 0x1a0) = uVar10;
  uVar10 = FUN_0c694e20(*(undefined4 *)(param_3 + 0x104),*(undefined4 *)(param_3 + 0x248));
  uVar6 = *(uint *)(param_3 + 0x1e0);
  uVar4 = *(uint *)(param_3 + 0x1e4);
  *(undefined4 *)(param_3 + 0x104) = uVar10;
  fVar12 = *(float *)(param_3 + 0x1a0);
  if (uVar4 != 0 || uVar4 < (4 < uVar6)) {
    if (uVar6 == 5 && uVar4 == 0) {
      *(float *)(param_3 + 0x210) = fVar12;
    }
    fVar11 = *(float *)(param_3 + 0x210) - fVar12;
    *(float *)(param_3 + 0x214) = fVar11;
    if ((int)((uint)(fVar11 < -2.0) << 0x1f) < 0) {
      *(float *)(param_3 + 0x210) = fVar12;
    }
    else if (fVar11 != 2.0 && fVar11 < 2.0 == NAN(fVar11)) {
      iVar3 = (uint)(fVar11 < 30.0) << 0x1f;
      if (iVar3 < 0) {
        fVar11 = *(float *)(param_3 + 0x200) + fVar11;
      }
      *(float *)(param_3 + 0x210) = fVar12;
      if (iVar3 < 0) {
        *(float *)(param_3 + 0x200) = fVar11;
      }
    }
  }
  if (param_1 != param_2 && param_1 < param_2 == (NAN(param_1) || NAN(param_2))) {
    *(undefined1 *)(param_3 + 0x1c0) = 1;
  }
  if (*(int *)(param_3 + 0x50) == 0) {
    *(float *)(param_3 + 0x1a4) = fVar12;
    goto LAB_0c6b0b90;
  }
  fVar11 = fVar12 - *(float *)(param_3 + 0x1a4);
  *(float *)(param_3 + 0x1a8) = fVar11;
  *(float *)(param_3 + 0x1a4) = fVar12;
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    if (fVar11 != -1e-06 && fVar11 < -1e-06 == NAN(fVar11)) goto LAB_0c6b0c80;
  }
  else if ((int)((uint)(fVar11 < 1e-06) << 0x1f) < 0) {
LAB_0c6b0c80:
    cVar1 = *(char *)(param_3 + 0x1c2) + '\x01';
    *(char *)(param_3 + 0x1c2) = cVar1;
    *(char *)(param_3 + 0x1ac) = cVar1;
    goto LAB_0c6b0b90;
  }
  *(undefined1 *)(param_3 + 0x1c2) = 1;
LAB_0c6b0b90:
  if ((*(int *)(param_3 + 0x1d8) == 0 && *(int *)(param_3 + 0x1dc) == 0) ||
     (*(short *)(param_3 + 0x1c0) == 0x100)) {
    uVar2 = *(uint *)(param_3 + 0x1e8);
    *(uint *)(param_3 + 0x1e8) = uVar2 + 1;
    *(uint *)(param_3 + 0x1ec) = *(int *)(param_3 + 0x1ec) + (uint)(0xfffffffe < uVar2);
  }
  if (*(char *)(param_3 + 0x1c1) == '\0') {
    *(undefined4 *)(param_3 + 0x1e8) = 0;
    *(undefined4 *)(param_3 + 0x1ec) = 0;
  }
  uVar7 = *(uint *)(param_3 + 0x18);
  uVar5 = *(uint *)(param_3 + 0x1c);
  uVar2 = *(int *)(param_3 + 0x24) + (uint)(0xfffffc17 < *(uint *)(param_3 + 0x20));
  bVar8 = uVar7 <= *(uint *)(param_3 + 0x20) + 1000;
  *(uint *)(param_3 + 0x40) = uVar7;
  *(uint *)(param_3 + 0x44) = uVar5;
  if ((uVar2 <= uVar5 && (uint)bVar8 <= uVar2 - uVar5) && (uVar6 != 1 || uVar4 != 0)) {
    uVar4 = *(uint *)(param_3 + 0x1e8);
    *(uint *)(param_3 + 0x1e8) = uVar4 + 1;
    *(uint *)(param_3 + 0x1ec) = *(int *)(param_3 + 0x1ec) + (uint)(0xfffffffe < uVar4);
    *(undefined1 *)(param_3 + 0x1c1) = 1;
    FUN_0c6b04c0(param_3,(uVar2 - uVar5) - (uint)!bVar8);
    uVar4 = *(uint *)(param_3 + 0x1ec);
    bVar9 = 10 < *(uint *)(param_3 + 0x1e8);
    bVar8 = uVar4 < bVar9;
    iVar3 = uVar4 - !bVar9;
    if (uVar4 != 0 || bVar8) {
      iVar3 = 0;
    }
    if (uVar4 != 0 || bVar8) {
      *(int *)(param_3 + 0x134) = iVar3;
    }
  }
  *(undefined1 *)(param_3 + 0x1c0) = 0;
  return 0;
}


