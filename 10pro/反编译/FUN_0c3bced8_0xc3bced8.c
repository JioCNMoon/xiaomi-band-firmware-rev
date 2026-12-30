// FUN_0c3bced8 @ 0xc3bced8  (thumb)

void FUN_0c3bced8(int param_1,undefined1 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  
  uVar7 = 0x14d;
  if (*(uint *)(param_1 + 0x13c) < 0x14e) {
    uVar7 = *(uint *)(param_1 + 0x13c);
  }
  uVar11 = (uint)(0.0 < *(float *)(param_1 + 0x130)) * (int)*(float *)(param_1 + 0x130);
  uVar12 = (uint)(0.0 < *(float *)(param_1 + 0x134)) * (int)*(float *)(param_1 + 0x134);
  *(uint *)(param_1 + 0x14) = uVar7;
  uVar4 = (undefined2)uVar11;
  uVar5 = (undefined2)uVar12;
  if (0x2f < (uVar11 & 0xffff)) {
    uVar4 = 0x30;
  }
  if (0xf < (uVar12 & 0xffff)) {
    uVar5 = 0x10;
  }
  *(undefined2 *)(param_1 + 0x1a) = uVar4;
  *(undefined2 *)(param_1 + 0x28) = uVar5;
  *(ushort *)(param_1 + 0x20) =
       (ushort)(0.0 < *(float *)(param_1 + 0x138)) * (short)(int)*(float *)(param_1 + 0x138);
  iVar3 = FUN_0c39d68c();
  *(char *)(param_1 + 0x1d) = (char)*(undefined2 *)(iVar3 + 4);
  bVar1 = bRam2010b33b;
  uVar7 = (uint)bRam2010b33b;
  if (uVar7 - 3 < 3) {
    FUN_0c130d20(6,0x2cb7aa4c,0x2cb79628,uVar7);
    *(byte *)(param_1 + 0x1e) = bVar1;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x14);
    if (99 < uVar7) {
      if (uVar7 < 0x8c) {
        uVar2 = 3;
      }
      else if (uVar7 < 0xb4) {
        uVar2 = 4;
      }
      else {
        uVar2 = 5;
      }
      *(undefined1 *)(param_1 + 0x1e) = uVar2;
      FUN_0c130d20(6,0x2cb7aa60,0x2cb79628,uVar2);
    }
    uVar7 = (uint)*(byte *)(param_1 + 0x1e);
  }
  uVar11 = *(int *)(param_1 + 0x120) - 0x3c;
  *(undefined1 *)(param_1 + 0x37) = param_2;
  *(uint *)(param_1 + 0xc) = uVar11;
  if ((uVar7 - 2 < 2) && (*(int *)(param_1 + 0x14) - 0x46U < 0x33)) {
    *(undefined1 *)(param_1 + 0x1c) = 2;
    if (*(char *)(param_1 + 0x22) == '\0') {
      FUN_0c130d20(6,0x2cb7ad8c,0x2cb79628);
      uVar11 = *(uint *)(param_1 + 0xc);
    }
    else {
      uVar2 = FUN_0c31afe0(0x2cb7ad1c,0);
      *(undefined1 *)(param_1 + 0xdc) = uVar2;
      uVar6 = FUN_0c31afe0(0x2cb7ad38,0);
      *(undefined4 *)(param_1 + 0xd4) = uVar6;
      iVar3 = FUN_0c31afe0(0x2cb7ad54,0);
      uVar11 = (uint)*(byte *)(param_1 + 0x22) + *(int *)(param_1 + 0xd4);
      uVar7 = uVar11 / (iVar3 + 1U);
      *(uint *)(param_1 + 0xd4) = uVar11;
      *(uint *)(param_1 + 0xd8) = iVar3 + 1U;
      *(char *)(param_1 + 0xdc) = (char)uVar7;
      FUN_0c31af80(0x2cb7ad1c,uVar7 & 0xff);
      FUN_0c31af80(0x2cb7ad38,*(undefined4 *)(param_1 + 0xd4));
      FUN_0c31af80(0x2cb7ad54,*(undefined4 *)(param_1 + 0xd8));
      FUN_0c130d20(6,0x2cb7ad74,0x2cb79628,*(undefined4 *)(param_1 + 0xd4),
                   *(undefined4 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xdc));
      uVar11 = *(uint *)(param_1 + 0xc);
    }
  }
  FUN_0c130d20(7,0x2cb7ada0,0x2cb79628,*(undefined1 *)(param_1 + 0x22),uVar11);
  uVar7 = (uint)*(byte *)(param_1 + 0x22);
  if (uVar7 != 0) {
    uVar12 = *(int *)(param_1 + 0x88) + uVar7;
    uVar11 = *(int *)(param_1 + 0x8c) + 1;
    *(uint *)(param_1 + 0x88) = uVar12;
    *(uint *)(param_1 + 0x8c) = uVar11;
    *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x22);
    *(char *)(param_1 + 0x4e) = (char)(uVar12 / uVar11);
    FUN_0c130d20(6,0x2cb7aaa0,0x2cb79628,uVar12,uVar11,uVar12 / uVar11 & 0xff,uVar7);
  }
  uVar12 = (uint)uRam2cd46488;
  uVar7 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0xa8),param_1 + 0xc,uVar12);
  if (uVar7 != uVar12) {
    FUN_0c130d20(3,0x2cb7adc8,0x2cb79628,0xffffffff,uVar11);
  }
  *(undefined1 *)(param_1 + 0xcc) = 0;
  uVar2 = *(undefined1 *)(param_1 + 0x23);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  func_0x0c4c8980(param_1 + 0xc,0,0x2c);
  fVar8 = *(float *)(param_1 + 0x130);
  fVar9 = *(float *)(param_1 + 0x134);
  *(undefined1 *)(param_1 + 0x1e) = 7;
  fVar10 = *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x130) = fVar8 - (float)((uint)(0.0 < fVar8) * (int)fVar8 & 0xffff);
  *(float *)(param_1 + 0x134) = fVar9 - (float)((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff);
  *(float *)(param_1 + 0x138) = fVar10 - (float)((uint)(0.0 < fVar10) * (int)fVar10 & 0xffff);
  *(undefined1 *)(param_1 + 0x23) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}


