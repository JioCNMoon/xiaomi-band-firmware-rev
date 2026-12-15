// FUN_0c5ab4e4 @ 0xc5ab4e4  (thumb)

void FUN_0c5ab4e4(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  if (*(int *)(param_1 + 0x1c) << 0x1c < 0) {
    uVar5 = *(uint *)(param_2 + 8);
    uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + 0x1c);
    if (uVar5 < uVar3) {
      uVar5 = uVar5 + (uVar3 - *(int *)(param_1 + 0x30));
    }
    *(uint *)(*(int *)(param_1 + 0xc) + 0x1c) = uVar5;
    *(uint *)(*(int *)(param_1 + 8) + 8) = uVar5;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x10) = uVar5;
  }
  iVar4 = *(int *)(param_2 + 8);
  *(int *)(param_1 + 0x30) = iVar4;
  *(int *)(*(int *)(param_1 + 0x10) + 0xbc) = iVar4 - *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x1c) << 0x1b < 0) {
    fVar6 = *(float *)(param_2 + 0x1c) * 60.0;
    uVar3 = (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff;
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    *(char *)(*(int *)(param_1 + 0x10) + 0x14) = (char)uVar3;
    *(short *)(*(int *)(param_1 + 8) + 0x20) = (short)uVar3;
    if (*(ushort *)(*(int *)(param_1 + 0xc) + 0x20) < uVar3) {
      *(short *)(*(int *)(param_1 + 0xc) + 0x20) = (short)uVar3;
    }
  }
  fVar6 = *(float *)(param_2 + 0x20) * 100.0;
  *(char *)(*(int *)(param_1 + 0x10) + 0x15) = (0.0 < fVar6) * (char)(int)fVar6;
  fVar6 = *(float *)(param_2 + 0x20) * 100.0;
  *(char *)(*(int *)(param_1 + 8) + 0x28) = (0.0 < fVar6) * (char)(int)fVar6;
  if ((*(char *)(*(int *)(param_1 + 0x10) + 0x15) == -1) ||
     (*(char *)(*(int *)(param_1 + 8) + 0x28) == -1)) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x15) = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x28) = 0xff;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x24);
  if (-1 < iVar4 << 0x1d) goto LAB_0c5ab598;
  iVar4 = FUN_0c561768(*(undefined2 *)(*(int *)(param_1 + 0xc) + 8));
  fVar6 = (float)((uint)(iVar4 == 0) * 0x447a0000 + (uint)(iVar4 != 0) * 0x43fa0000);
  fVar7 = fVar6 * *(float *)(param_2 + 0x18);
  uVar5 = (uint)(0.0 < fVar7) * (int)fVar7;
  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = uVar5 & 0xffff;
  uVar2 = (undefined2)uVar5;
  if (uVar3 < *(ushort *)(iVar4 + 0x88)) {
    if (uVar3 != 0) {
      *(undefined2 *)(iVar4 + 0x88) = uVar2;
      iVar4 = *(int *)(param_1 + 0xc);
      goto LAB_0c5ab6b2;
    }
  }
  else {
LAB_0c5ab6b2:
    if (*(ushort *)(iVar4 + 0x8a) < uVar3) {
      *(undefined2 *)(iVar4 + 0x8a) = uVar2;
    }
  }
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x1e) = uVar2;
  fVar7 = fVar6 * *(float *)(param_2 + 0x18);
  *(ushort *)(*(int *)(param_1 + 0x10) + 2) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = *(uint *)(iVar4 + 0x18);
  if (uVar3 != 0) {
    fVar6 = ((float)*(uint *)(iVar4 + 0x14) * fVar6) / (float)uVar3;
    uVar3 = (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff;
  }
  *(short *)(iVar4 + 0x8c) = (short)uVar3;
  iVar4 = *(int *)(param_1 + 0x1c);
LAB_0c5ab598:
  iVar4 = iVar4 << 0x1e;
  if (iVar4 < 0) {
    fVar6 = *(float *)(param_2 + 0x28) * 3.6;
    if ((int)((uint)(*(float *)(*(int *)(param_1 + 0xc) + 0x94) < fVar6) << 0x1f) < 0) {
      if (fVar6 != 0.001 && fVar6 < 0.001 == NAN(fVar6)) {
        if (fVar6 != INFINITY && INFINITY < fVar6 == NAN(fVar6)) {
          *(float *)(*(int *)(param_1 + 0xc) + 0x94) = fVar6;
        }
      }
    }
    *(float *)(*(int *)(param_1 + 0x10) + 0x34) = fVar6;
    *(ushort *)(*(int *)(param_1 + 8) + 0x1c) =
         (ushort)(0.0 < fVar6 * 10.0) * (short)(int)(fVar6 * 10.0);
    iVar4 = *(int *)(param_1 + 0xc);
    if (*(uint *)(iVar4 + 0x14) == 0) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = ((float)*(uint *)(iVar4 + 0x18) / (float)*(uint *)(iVar4 + 0x14)) * 3.6;
    }
    *(float *)(iVar4 + 0x90) = fVar6;
  }
  iVar1 = (uint)(*(float *)(param_2 + 0x14) < 65535.0) << 0x1f;
  if (iVar1 < 0) {
    iVar4 = *(int *)(param_1 + 8);
  }
  if (iVar1 < 0) {
    *(float *)(iVar4 + 0xc) = *(float *)(param_2 + 0x14);
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x58) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x58)
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c)
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x68) = *(undefined4 *)(param_2 + 0x38);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x6c) = *(undefined1 *)(param_2 + 0x3c);
  return;
}


