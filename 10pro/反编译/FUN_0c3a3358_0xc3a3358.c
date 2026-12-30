// FUN_0c3a3358 @ 0xc3a3358  (thumb)

void FUN_0c3a3358(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_1 + 0x11c) == -1) {
    *(undefined1 *)(param_1 + 0x11c) = 0;
  }
  if (*(char *)(param_1 + 0x11f) == -1) {
    *(undefined1 *)(param_1 + 0x11f) = 0;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x122);
  bVar6 = uVar4 == 0xff;
  if (bVar6) {
    uVar4 = 0;
  }
  fVar7 = *(float *)(param_1 + 0x148);
  if (bVar6) {
    *(char *)(param_1 + 0x122) = (char)uVar4;
  }
  if (*(float *)(param_1 + 0x144) <= -65535.0) {
    uVar4 = 0;
  }
  if (*(float *)(param_1 + 0x144) <= -65535.0) {
    *(uint *)(param_1 + 0x144) = uVar4;
  }
  if (fVar7 < 65535.0 == NAN(fVar7)) {
    uVar4 = 0;
  }
  if (fVar7 < 65535.0 == NAN(fVar7)) {
    *(uint *)(param_1 + 0x148) = uVar4;
  }
  uVar3 = 0xffff;
  bVar6 = *(short *)(param_1 + 0x184) == -1;
  if (bVar6) {
    uVar3 = 0;
  }
  if (bVar6) {
    *(undefined2 *)(param_1 + 0x184) = uVar3;
  }
  uVar3 = 0xffff;
  bVar6 = *(short *)(param_1 + 0x186) == -1;
  if (bVar6) {
    uVar3 = 0;
  }
  if (bVar6) {
    *(undefined2 *)(param_1 + 0x186) = uVar3;
  }
  uVar3 = 0xffff;
  bVar6 = *(short *)(param_1 + 0x188) == -1;
  if (bVar6) {
    uVar3 = 0;
  }
  if (bVar6) {
    *(undefined2 *)(param_1 + 0x188) = uVar3;
  }
  uVar4 = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x1d4) +
          *(int *)(param_1 + 0x1d8);
  FUN_0c130d20(6,0x2cb78d24,0x2cb78308,*(int *)(param_1 + 0x1cc),*(int *)(param_1 + 0x1d0),
               *(int *)(param_1 + 0x1d4),*(int *)(param_1 + 0x1d8));
  if ((uVar4 < *(uint *)(param_1 + 0xfc)) && (uVar4 != 0)) {
    *(uint *)(param_1 + 0x1cc) = (*(uint *)(param_1 + 0xfc) + *(int *)(param_1 + 0x1cc)) - uVar4;
  }
  iVar1 = *(int *)(param_1 + 0x1b4);
  iVar2 = *(int *)(param_1 + 0x1b0);
  uVar5 = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b8) + iVar1
          + iVar2;
  FUN_0c130d20(6,0x2cb78d40,0x2cb78308,*(int *)(param_1 + 0x1c0),*(int *)(param_1 + 0x1bc),
               *(int *)(param_1 + 0x1b8),iVar1,iVar2);
  uVar4 = *(uint *)(param_1 + 0xfc);
  if ((uVar5 < uVar4) && (uVar5 != 0)) {
    *(uint *)(param_1 + 0x1c0) = (*(int *)(param_1 + 0x1c0) + uVar4) - uVar5;
  }
  FUN_0c130d20(6,0x2cb78d60,0x2cb78308,*(undefined4 *)(param_1 + 0x22c),uVar4,uVar5,iVar1,iVar2);
  uVar5 = (uint)*(ushort *)(param_1 + 0x136);
  FUN_0c130d20(6,0x2cb78d78,0x2cb78308,*(undefined4 *)(param_1 + 0xfc),
               *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104),
               *(undefined2 *)(param_1 + 0x134),uVar5,*(undefined2 *)(param_1 + 0x16c),
               *(undefined2 *)(param_1 + 0x16e));
  uVar4 = (uint)*(ushort *)(param_1 + 0x118);
  uVar3 = *(undefined2 *)(param_1 + 0x108);
  uVar8 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x114));
  uVar9 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x110));
  FUN_0c130d20(6,0x2cb78d9c,0x2cb78308,uVar3,*(undefined2 *)(param_1 + 0x10a),
               *(undefined2 *)(param_1 + 0x10c),*(undefined2 *)(param_1 + 0x10e),uVar5,uVar9,uVar8,
               uVar4);
  FUN_0c130d20(6,0x2cb78dc0,0x2cb78308,*(undefined1 *)(param_1 + 0x11a),
               *(undefined1 *)(param_1 + 0x11b),*(undefined1 *)(param_1 + 0x11c),
               *(undefined2 *)(param_1 + 0x12a),*(undefined2 *)(param_1 + 300),
               *(undefined2 *)(param_1 + 0x12e),*(undefined2 *)(param_1 + 0x130),
               *(undefined2 *)(param_1 + 0x132),*(undefined2 *)(param_1 + 0x128));
  FUN_0c130d20(6,0x2cb78de8,0x2cb78308,*(undefined4 *)(param_1 + 0x1b0));
  FUN_0c2297a0(*(undefined4 *)(param_1 + 8),param_1 + 0xe8,uRam2cd11398);
  return;
}


