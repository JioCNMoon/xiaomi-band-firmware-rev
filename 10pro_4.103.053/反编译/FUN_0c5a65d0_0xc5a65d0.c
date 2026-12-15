// FUN_0c5a65d0 @ 0xc5a65d0  (thumb)

int FUN_0c5a65d0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  
  uVar3 = 0xffff;
  bVar5 = *(short *)(param_1 + 0x1d8) == -1;
  if (bVar5) {
    uVar3 = 0;
  }
  if (bVar5) {
    *(undefined2 *)(param_1 + 0x1d8) = uVar3;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x176);
  bVar5 = uVar4 == 0xff;
  if (bVar5) {
    uVar4 = 0;
  }
  fVar6 = *(float *)(param_1 + 0x1b8);
  if (bVar5) {
    *(char *)(param_1 + 0x176) = (char)uVar4;
  }
  if (*(float *)(param_1 + 0x1b4) <= -65535.0) {
    uVar4 = 0;
  }
  if (*(float *)(param_1 + 0x1b4) <= -65535.0) {
    *(uint *)(param_1 + 0x1b4) = uVar4;
  }
  if (fVar6 < 65535.0 == NAN(fVar6)) {
    uVar4 = 0;
  }
  if (fVar6 < 65535.0 == NAN(fVar6)) {
    *(uint *)(param_1 + 0x1b8) = uVar4;
  }
  uVar3 = 0xffff;
  bVar5 = *(short *)(param_1 + 0x1f6) == -1;
  if (bVar5) {
    uVar3 = 0;
  }
  if (bVar5) {
    *(undefined2 *)(param_1 + 0x1f6) = uVar3;
  }
  uVar3 = 0xffff;
  bVar5 = *(short *)(param_1 + 0x1f8) == -1;
  if (bVar5) {
    uVar3 = 0;
  }
  if (bVar5) {
    *(undefined2 *)(param_1 + 0x1f8) = uVar3;
  }
  uVar3 = 0xffff;
  bVar5 = *(short *)(param_1 + 0x1fa) == -1;
  if (bVar5) {
    uVar3 = 0;
  }
  if (bVar5) {
    *(undefined2 *)(param_1 + 0x1fa) = uVar3;
  }
  iVar1 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 8),param_1 + 0x150,uRam2cdbc2c8);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


