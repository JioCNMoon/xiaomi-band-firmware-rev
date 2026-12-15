// FUN_0c5bc388 @ 0xc5bc388  (thumb)

void FUN_0c5bc388(int param_1,undefined1 param_2)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  
  fVar12 = *(float *)(param_1 + 0x1a0);
  if (fVar12 <= 0.0) {
    uVar7 = 0;
  }
  else {
    uVar13 = (uint)(0.0 < fVar12) * (int)fVar12;
    uVar7 = (undefined2)uVar13;
    if (0x3e < (uVar13 & 0xffff)) {
      uVar7 = 0x3f;
    }
  }
  fVar12 = *(float *)(param_1 + 0x1a4);
  *(undefined2 *)(param_1 + 0x1a) = uVar7;
  if (fVar12 <= 0.0) {
    uVar7 = 0;
  }
  else {
    uVar13 = (uint)(0.0 < fVar12) * (int)fVar12;
    uVar7 = (undefined2)uVar13;
    if (0x3e < (uVar13 & 0xffff)) {
      uVar7 = 0x3f;
    }
  }
  fVar12 = *(float *)(param_1 + 0x1a8);
  bVar1 = fVar12 == 0.0;
  bVar2 = 0.0 <= fVar12;
  if (bVar2 && !bVar1) {
    fVar12 = (float)((uint)(0.0 < fVar12) * (int)fVar12);
  }
  *(undefined2 *)(param_1 + 0x2a) = uVar7;
  if (bVar2 && !bVar1) {
    uVar7 = SUB42(fVar12,0);
  }
  if (!bVar2 || bVar1) {
    uVar7 = 0;
  }
  uVar13 = 0x3fff;
  if (*(uint *)(param_1 + 0x1ac) < 0x4000) {
    uVar13 = *(uint *)(param_1 + 0x1ac);
  }
  *(undefined2 *)(param_1 + 0x22) = uVar7;
  *(uint *)(param_1 + 0x14) = uVar13;
  iVar4 = FUN_0c5a2048();
  uVar13 = (uint)*(byte *)(param_1 + 0x1f);
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(iVar4 + 4);
  if (uVar13 < 6) {
    if (uVar13 < 3) {
      uVar8 = *(uint *)(param_1 + 0x14);
      if (99 < uVar8) goto LAB_0c5bc426;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc390e0,0x2cc37ff0,uVar13);
      uVar13 = (uint)*(byte *)(param_1 + 0x1f);
    }
    if (1 < uVar13 - 2) goto LAB_0c5bc454;
LAB_0c5bc56c:
    if (0x32 < *(int *)(param_1 + 0x14) - 0x46U) goto LAB_0c5bc454;
    *(undefined1 *)(param_1 + 0x1e) = 2;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x1f) = 7;
    if (99 < uVar8) {
LAB_0c5bc426:
      if (uVar8 < 0x8c) {
        uVar5 = 3;
      }
      else if (uVar8 < 0xb4) {
        uVar5 = 4;
      }
      else {
        uVar5 = 5;
      }
      *(undefined1 *)(param_1 + 0x1f) = uVar5;
      FUN_0ca4ef40(6,0,0x2cc390f4,0x2cc37ff0,uVar5);
      if (*(byte *)(param_1 + 0x1f) - 2 < 2) goto LAB_0c5bc56c;
    }
LAB_0c5bc454:
    if ((*(char *)(param_1 + 0x1e) != '\x02') && (2 < (ushort)(*(short *)(param_1 + 0x1c) - 1U)))
    goto LAB_0c5bc468;
  }
  uVar13 = *(uint *)(param_1 + 0xac);
  uVar8 = *(uint *)(param_1 + 0xb0);
  if (*(byte *)(param_1 + 0x24) != 0) {
    uVar13 = uVar13 + *(byte *)(param_1 + 0x24);
    uVar8 = uVar8 + 1;
    *(uint *)(param_1 + 0xac) = uVar13;
    *(uint *)(param_1 + 0xb0) = uVar8;
  }
  if (uVar8 == 0) {
    uVar9 = (uint)*(byte *)(param_1 + 0x21);
  }
  else {
    uVar9 = uVar13 / uVar8 & 0xff;
    *(char *)(param_1 + 0x21) = (char)(uVar13 / uVar8);
  }
  FUN_0ca4ef40(6,0,0x2cc39108,0x2cc37ff0,uVar13,uVar8,uVar9);
LAB_0c5bc468:
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar9 = (uint)*(ushort *)(param_1 + 0x22);
  uVar8 = (uint)*(ushort *)(param_1 + 0x2a);
  FUN_0ca4ef40(6,0,0x2cc39124,0x2cc37ff0,*(undefined2 *)(param_1 + 0x1a),uVar8,uVar9,uVar6);
  uVar10 = (uint)uRam2cdbc2b0;
  *(undefined1 *)(param_1 + 0x32) = param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x150) + -0x3c;
  uVar13 = FUN_0c287554(*(undefined4 *)(param_1 + 0xb4),param_1 + 0xc,uVar10);
  if (uVar13 != uVar10) {
    FUN_0ca4ef40(3,0,0x2cc39178,0x2cc37ff0,0xffffffff,uVar8,uVar9,uVar6);
  }
  uVar5 = *(undefined1 *)(param_1 + 0x25);
  uVar3 = *(undefined2 *)(param_1 + 0x26);
  uVar7 = *(undefined2 *)(param_1 + 0x28);
  func_0x0c596e18(param_1 + 0xc,0,0x30);
  fVar12 = *(float *)(param_1 + 0x1a0);
  *(undefined1 *)(param_1 + 0x39) = 6;
  *(undefined1 *)(param_1 + 0x1f) = 7;
  *(undefined1 *)(param_1 + 0x25) = uVar5;
  *(undefined2 *)(param_1 + 0x26) = uVar3;
  *(undefined2 *)(param_1 + 0x28) = uVar7;
  if (0.0 < fVar12) {
    uVar13 = (uint)(0.0 < fVar12) * (int)fVar12 & 0xffff;
    if (0x3e < uVar13) {
      uVar13 = 0x3f;
    }
    fVar12 = fVar12 - (float)uVar13;
  }
  fVar11 = *(float *)(param_1 + 0x1a4);
  *(float *)(param_1 + 0x1a0) = fVar12;
  if (0.0 < fVar11) {
    uVar13 = (uint)(0.0 < fVar11) * (int)fVar11 & 0xffff;
    if (0x3e < uVar13) {
      uVar13 = 0x3f;
    }
    fVar11 = fVar11 - (float)uVar13;
  }
  fVar12 = *(float *)(param_1 + 0x1a8);
  *(float *)(param_1 + 0x1a4) = fVar11;
  if (0.0 < fVar12) {
    fVar12 = fVar12 - (float)((uint)(0.0 < fVar12) * (int)fVar12 & 0xffff);
  }
  *(float *)(param_1 + 0x1a8) = fVar12;
  if (*(uint *)(param_1 + 0x1ac) < 0x4000) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(uint *)(param_1 + 0x1ac) - 0x3fff;
  }
  *(int *)(param_1 + 0x1ac) = iVar4;
  return;
}


