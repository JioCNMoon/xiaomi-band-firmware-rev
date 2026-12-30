// FUN_0c3a76c8 @ 0xc3a76c8  (thumb)

void FUN_0c3a76c8(undefined4 param_1)

{
  short sVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar11;
  float fVar12;
  
  if (*(char *)(unaff_r4 + 0x10) == '\0') {
    uVar9 = *(undefined4 *)(unaff_r5 + 0x2c);
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x14);
  }
  *(undefined4 *)(unaff_r5 + 0x2c) = uVar9;
  uVar7 = (ushort)*(byte *)(unaff_r4 + 0x18);
  if (uVar7 != 0) {
    uVar7 = *(ushort *)(unaff_r4 + 0x1c);
  }
  *(ushort *)(unaff_r5 + 2) = uVar7;
  if (*(char *)(unaff_r4 + 0x20) == '\0') {
    uVar8 = *(undefined2 *)(unaff_r5 + 0xc);
  }
  else {
    uVar8 = *(undefined2 *)(unaff_r4 + 0x24);
  }
  *(undefined2 *)(unaff_r5 + 0xc) = uVar8;
  if (*(char *)(unaff_r4 + 0x28) == '\0') {
    uVar9 = *(undefined4 *)(unaff_r5 + 0x14);
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  *(undefined4 *)(unaff_r5 + 0x14) = uVar9;
  *(char *)(unaff_r5 + 0x1a) = (char)*(undefined2 *)(unaff_r4 + 0x32);
  if (*(char *)(unaff_r4 + 0x34) == '\0') {
    uVar8 = *(undefined2 *)(unaff_r5 + 0x18);
  }
  else {
    uVar8 = *(undefined2 *)(unaff_r4 + 0x36);
  }
  *(undefined2 *)(unaff_r5 + 0x18) = uVar8;
  if (*(char *)(unaff_r4 + 0x38) == '\0') {
    uVar9 = *(undefined4 *)(unaff_r5 + 0x34);
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x3c);
  }
  *(undefined4 *)(unaff_r5 + 0x34) = uVar9;
  if (*(char *)(unaff_r4 + 0x40) == '\0') {
    uVar9 = *(undefined4 *)(unaff_r5 + 0x38);
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x44);
  }
  *(undefined4 *)(unaff_r5 + 0x38) = uVar9;
  if ((*(char *)(unaff_r4 + 0x18) == '\0') || (*(uint *)(unaff_r4 + 0x1c) == 0)) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 3600.0 / (float)*(uint *)(unaff_r4 + 0x1c);
  }
  *(float *)(unaff_r5 + 0x3c) = fVar12;
  if ((*(char *)(unaff_r4 + 0x20) == '\0') || (*(uint *)(unaff_r4 + 0x24) == 0)) {
    fVar12 = *(float *)(unaff_r5 + 0x40);
  }
  else {
    fVar12 = 3600.0 / (float)*(uint *)(unaff_r4 + 0x24);
  }
  *(float *)(unaff_r5 + 0x40) = fVar12;
  uVar7 = uRam2010a142;
  uVar6 = (undefined1)uRam2010a142;
  uVar2 = FUN_0c5fce40(param_1,uVar6);
  fVar12 = (float)uVar7 * 0.5 + 0.99999;
  *(undefined1 *)(unaff_r5 + 0xf) = uVar2;
  *(char *)(unaff_r5 + 0x11) = (0.0 < fVar12) * (char)(int)fVar12;
  *(undefined1 *)(unaff_r5 + 0x10) = uVar6;
  func_0x0c4c8980(unaff_r7 + 5,0,0x44);
  if ((((*(char *)(unaff_r4 + 0x48) != '\0') && (*(char *)(unaff_r4 + 0x50) != '\0')) &&
      (uVar10 = *(uint *)(unaff_r4 + 0x4c), uVar10 != 0)) &&
     (uVar4 = *(uint *)(unaff_r4 + 0x54), uVar4 != 0)) {
    unaff_r7[9] = uVar4;
    unaff_r7[6] = uVar10;
    uVar10 = (uint)*(byte *)(unaff_r4 + 0x10);
    unaff_r7[10] = (uint)(3600.0 / (float)uVar4);
    *(undefined1 *)(unaff_r7 + 5) = 2;
    if (uVar10 != 0) {
      uVar10 = *(uint *)(unaff_r4 + 0x14);
    }
    *(undefined1 *)(unaff_r7 + 0xb) = *(undefined1 *)(unaff_r4 + 0xc);
    uVar8 = uRam2cd46508;
    uVar9 = *(undefined4 *)(unaff_r6 + 0x20);
    unaff_r7[8] = uVar10;
    FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar8);
    FUN_0c130d20(6,0x2cb79078,0x2cb78308,(char)unaff_r7[5]);
  }
  if ((*(char *)(unaff_r4 + 0x58) != '\0') && (*(int *)(unaff_r4 + 0x5c) != 0)) {
    iVar5 = FUN_0c39d68c();
    uVar8 = uRam2cd46508;
    uVar10 = *(uint *)(unaff_r4 + 0x5c);
    sVar1 = *(short *)(iVar5 + 4);
    unaff_r7[9] = uVar10;
    if (sVar1 == 6) {
      uVar6 = 4;
    }
    else {
      uVar6 = 3;
    }
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
    uVar9 = *(undefined4 *)(unaff_r6 + 0x20);
    *(undefined1 *)(unaff_r7 + 5) = uVar6;
    unaff_r7[10] = (uint)(3600.0 / (float)uVar10);
    FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar8);
    FUN_0c130d20(6,0x2cb79078,0x2cb78308,(char)unaff_r7[5]);
  }
  if ((*(char *)(unaff_r4 + 0x60) != '\0') && (*(char *)(unaff_r4 + 0x61) != '\0')) {
    *(char *)(unaff_r7 + 0xb) = *(char *)(unaff_r4 + 0x61);
    uVar8 = uRam2cd46508;
    uVar9 = *(undefined4 *)(unaff_r6 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
    *(undefined1 *)(unaff_r7 + 5) = 6;
    FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar8);
    FUN_0c130d20(6,0x2cb79078,0x2cb78308,(char)unaff_r7[5]);
  }
  piVar3 = *(int **)(unaff_r6 + 4);
  if (*(char *)((int)piVar3 + 0x5e7) != '\0') {
    func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(1);
    uVar11 = *unaff_r7;
    uVar4 = unaff_r7[1];
    iVar5 = uVar4 + ((((uVar4 << 5 | uVar11 >> 0x1b) - uVar4) - (uint)(uVar11 * 0x20 < uVar11)) *
                     0x200 | uVar11 * 0x1f >> 0x17) + (uint)CARRY4(uVar11 * 0x3e00,uVar11);
    uVar10 = (int)unaff_r7[2] / 1000;
    unaff_r7[0x16] = uVar11 * 1000000 + uVar10;
    unaff_r7[0x17] =
         uVar4 + (((iVar5 * 0x40 | uVar11 * 0x3e01 >> 0x1a) - iVar5) -
                 (uint)(uVar11 * 0xf8040 < uVar11 * 0x3e01)) + (uint)CARRY4(uVar11 * 999999,uVar11)
         + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar11 * 1000000,uVar10);
    iVar5 = FUN_0c39d68c();
    uVar8 = uRam2cd11370;
    *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar5 + 4);
    unaff_r7[0x19] = *(uint *)(*(int *)(unaff_r6 + 0xc) + 0xc);
    unaff_r7[0x1a] = *(uint *)(unaff_r5 + 0x1c);
    *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)(unaff_r5 + 0xe);
    fVar12 = *(float *)(unaff_r5 + 0x28);
    uVar6 = *(undefined1 *)(unaff_r4 + 0x28);
    *(undefined1 *)(unaff_r7 + 0x22) = 0;
    *(undefined1 *)(unaff_r7 + 0x1c) = uVar6;
    uVar10 = *(uint *)(unaff_r4 + 0x2c);
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    unaff_r7[0x1d] = uVar10;
    uVar6 = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined1 *)(unaff_r7 + 0x26) = 0;
    *(undefined1 *)(unaff_r7 + 0x1e) = uVar6;
    uVar10 = *(uint *)(unaff_r4 + 0x14);
    *(undefined1 *)(unaff_r7 + 0x27) = 0;
    unaff_r7[0x1f] = uVar10;
    uVar6 = *(undefined1 *)(unaff_r4 + 0x18);
    *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
    *(undefined1 *)(unaff_r7 + 0x20) = uVar6;
    unaff_r7[0x21] = *(uint *)(unaff_r4 + 0x1c);
    FUN_0c2297a0(*(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x20),unaff_r7 + 0x16,uVar8);
    piVar3 = *(int **)(unaff_r6 + 4);
  }
  if (piVar3[10] == -1) goto LAB_0c3a77c0;
  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1);
  uVar11 = *unaff_r7;
  uVar4 = unaff_r7[1];
  iVar5 = uVar4 + ((((uVar4 << 5 | uVar11 >> 0x1b) - uVar4) - (uint)(uVar11 * 0x20 < uVar11)) *
                   0x200 | uVar11 * 0x1f >> 0x17) + (uint)CARRY4(uVar11 * 0x3e00,uVar11);
  uVar10 = (int)unaff_r7[2] / 1000;
  unaff_r7[0x16] = uVar11 * 1000000 + uVar10;
  unaff_r7[0x17] =
       uVar4 + (((iVar5 * 0x40 | uVar11 * 0x3e01 >> 0x1a) - iVar5) -
               (uint)(uVar11 * 0xf8040 < uVar11 * 0x3e01)) + (uint)CARRY4(uVar11 * 999999,uVar11) +
       ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar11 * 1000000,uVar10);
  iVar5 = FUN_0c39d68c();
  uVar10 = (uint)*(ushort *)(iVar5 + 4);
  *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar5 + 4);
  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)(unaff_r5 + 0xe);
  iVar5 = *(int *)(unaff_r6 + 0x10);
  if (*(byte *)(iVar5 + 0xf) < 6) {
    *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
    *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar5 + 0xf);
  }
  else {
    *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
  }
  fVar12 = *(float *)(unaff_r5 + 0x28);
  unaff_r7[0x21] = *(uint *)(unaff_r4 + 0x1c);
  unaff_r7[0x1f] = *(uint *)(unaff_r4 + 0x14);
  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
  uVar4 = *(uint *)(unaff_r5 + 0x3c);
  unaff_r7[0x1a] = *(uint *)(unaff_r4 + 8);
  *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
  *(undefined1 *)(unaff_r7 + 0x38) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e) = 1;
  *(undefined1 *)(unaff_r7 + 0x22) = 1;
  unaff_r7[0x23] = uVar4;
  if (uVar10 < 0x10) {
    if ((uVar10 == 0) || (-1 < (int)((0x8076U >> (uVar10 & 0xff)) << 0x1f))) {
LAB_0c3a7980:
      *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0;
      *(undefined1 *)(unaff_r7 + 0x22) = 0;
    }
  }
  else if (uVar10 != 0xd0) goto LAB_0c3a7980;
  FUN_0c2297a0(*(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x28),unaff_r7 + 0x16,uRam2cd11370);
  piVar3 = *(int **)(unaff_r6 + 4);
LAB_0c3a77c0:
  (**(code **)(*piVar3 + 0x34))();
  return;
}


