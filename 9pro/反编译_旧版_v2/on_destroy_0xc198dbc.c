// on_destroy @ 0xc198dbc  (thumb)

void on_destroy(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  func_0x0c06b0e8(7,0x2c674df6,0x2c674d55,*(undefined4 *)(param_2 + 8));
  if (*(int *)(param_1 + 0x20) << 0x1c < 0) {
    uVar3 = *(uint *)(param_2 + 8);
    uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 0x1c);
    if (uVar3 < uVar2) {
      uVar3 = (uVar3 + uVar2) - *(int *)(param_1 + 0x2c);
    }
    *(uint *)(*(int *)(param_1 + 0xc) + 0x1c) = uVar3;
    *(uint *)(*(int *)(param_1 + 8) + 0xc) = uVar3;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x18) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 8);
  if (*(int *)(param_1 + 0x20) << 0x1b < 0) {
    fVar5 = *(float *)(param_2 + 0x1c) * 60.0;
    uVar2 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xffff;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    *(uint *)(*(int *)(param_1 + 0x10) + 0x1c) = uVar2;
    *(short *)(*(int *)(param_1 + 8) + 0x24) = (short)uVar2;
    if (*(ushort *)(*(int *)(param_1 + 0xc) + 0x20) < uVar2) {
      *(short *)(*(int *)(param_1 + 0xc) + 0x20) = (short)uVar2;
    }
  }
  fVar5 = *(float *)(param_2 + 0x20);
  *(float *)(*(int *)(param_1 + 0x10) + 0x20) = fVar5;
  fVar5 = fVar5 * 100.0;
  *(char *)(*(int *)(param_1 + 8) + 0x28) = (0.0 < fVar5) * (char)(int)fVar5;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x24);
  if (*(int *)(param_1 + 0x20) << 0x1d < 0) {
    fVar5 = *(float *)(param_2 + 0x18) * 1000.0;
    uVar2 = (uint)(0.0 < fVar5) * (int)fVar5;
    if ((uVar2 < *(uint *)(*(int *)(param_1 + 0xc) + 0x24)) && (uVar2 != 0)) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0x24) = uVar2;
    }
    if (*(uint *)(*(int *)(param_1 + 0xc) + 0x28) < uVar2) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0x28) = uVar2;
    }
    *(uint *)(*(int *)(param_1 + 8) + 0x20) = uVar2;
    fVar5 = *(float *)(param_2 + 0x18) * 1000.0;
    *(ushort *)(*(int *)(param_1 + 0x10) + 2) = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
  }
  iVar4 = *(int *)(param_1 + 0x20) << 0x1e;
  if (iVar4 < 0) {
    fVar5 = *(float *)(param_2 + 0x28) * 3.6;
    if ((((int)((uint)(*(float *)(*(int *)(param_1 + 0xc) + 0x30) < fVar5) << 0x1f) < 0) &&
        (fVar5 != 0.001 && fVar5 < 0.001 == NAN(fVar5))) &&
       (fVar5 != INFINITY && INFINITY < fVar5 == NAN(fVar5))) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x30) = fVar5;
    }
    *(float *)(*(int *)(param_1 + 0x10) + 0x44) = fVar5;
    *(ushort *)(*(int *)(param_1 + 8) + 0x1c) =
         (ushort)(0.0 < fVar5 * 10.0) * (short)(int)(fVar5 * 10.0);
    iVar4 = *(int *)(param_1 + 0xc);
    *(float *)(iVar4 + 0x2c) =
         ((float)*(uint *)(iVar4 + 0x18) / (float)*(uint *)(iVar4 + 0x14)) * 3.6;
  }
  iVar1 = (uint)(*(float *)(param_2 + 0x14) < 65535.0) << 0x1f;
  if (iVar1 < 0) {
    iVar4 = *(int *)(param_1 + 8);
  }
  if (iVar1 < 0) {
    *(float *)(iVar4 + 0x14) = *(float *)(param_2 + 0x14);
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x44) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x44)
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48)
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x7c) = *(undefined4 *)(param_2 + 0x38);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x80) = *(undefined1 *)(param_2 + 0x3c);
  func_0x0c06b0e8(7,0x2c674e0a,0x2c674d55,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x24),
                  *(undefined4 *)(*(int *)(param_1 + 8) + 0x20),
                  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x20),
                  *(undefined2 *)(*(int *)(param_1 + 8) + 0x24));
  return;
}


