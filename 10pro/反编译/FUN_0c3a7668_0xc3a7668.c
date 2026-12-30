// FUN_0c3a7668 @ 0xc3a7668  (thumb)

void FUN_0c3a7668(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_104 [4];
  int iStack_100;
  uint uStack_f8;
  uint uStack_f4;
  float fStack_f0;
  char cStack_ec;
  undefined1 uStack_ea;
  int iStack_c0;
  int iStack_bc;
  ushort uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  short sStack_aa;
  undefined1 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined1 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined1 uStack_4a;
  undefined1 uStack_38;
  
  iVar10 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80);
  *(undefined2 *)(iVar10 + 0x84) = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x84);
  *(undefined4 *)(iVar10 + 0x88) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x88);
  uVar8 = (uint)*(byte *)(param_2 + 0xc);
  FUN_0c130d20(6,0x2cb7905c,0x2cb78308,*(undefined4 *)(param_2 + 8),uVar8);
  *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)(iVar10 + 0xe) = uVar2;
  *(float *)(iVar10 + 0x24) = (float)*(ushort *)(param_2 + 0xe);
  *(float *)(iVar10 + 0x28) = (float)*(ushort *)(param_2 + 0xe);
  if (*(char *)(param_2 + 0x10) == '\0') {
    uVar9 = *(undefined4 *)(iVar10 + 0x2c);
  }
  else {
    uVar9 = *(undefined4 *)(param_2 + 0x14);
  }
  *(undefined4 *)(iVar10 + 0x2c) = uVar9;
  uVar6 = (ushort)*(byte *)(param_2 + 0x18);
  if (uVar6 != 0) {
    uVar6 = *(ushort *)(param_2 + 0x1c);
  }
  *(ushort *)(iVar10 + 2) = uVar6;
  if (*(char *)(param_2 + 0x20) == '\0') {
    uVar7 = *(undefined2 *)(iVar10 + 0xc);
  }
  else {
    uVar7 = *(undefined2 *)(param_2 + 0x24);
  }
  *(undefined2 *)(iVar10 + 0xc) = uVar7;
  if (*(char *)(param_2 + 0x28) == '\0') {
    uVar9 = *(undefined4 *)(iVar10 + 0x14);
  }
  else {
    uVar9 = *(undefined4 *)(param_2 + 0x2c);
  }
  *(undefined4 *)(iVar10 + 0x14) = uVar9;
  *(char *)(iVar10 + 0x1a) = (char)*(undefined2 *)(param_2 + 0x32);
  if (*(char *)(param_2 + 0x34) == '\0') {
    uVar7 = *(undefined2 *)(iVar10 + 0x18);
  }
  else {
    uVar7 = *(undefined2 *)(param_2 + 0x36);
  }
  *(undefined2 *)(iVar10 + 0x18) = uVar7;
  if (*(char *)(param_2 + 0x38) == '\0') {
    uVar9 = *(undefined4 *)(iVar10 + 0x34);
  }
  else {
    uVar9 = *(undefined4 *)(param_2 + 0x3c);
  }
  *(undefined4 *)(iVar10 + 0x34) = uVar9;
  if (*(char *)(param_2 + 0x40) == '\0') {
    uVar9 = *(undefined4 *)(iVar10 + 0x38);
  }
  else {
    uVar9 = *(undefined4 *)(param_2 + 0x44);
  }
  *(undefined4 *)(iVar10 + 0x38) = uVar9;
  if ((*(char *)(param_2 + 0x18) == '\0') || (*(uint *)(param_2 + 0x1c) == 0)) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = 3600.0 / (float)*(uint *)(param_2 + 0x1c);
  }
  *(float *)(iVar10 + 0x3c) = fVar11;
  if ((*(char *)(param_2 + 0x20) == '\0') || (*(uint *)(param_2 + 0x24) == 0)) {
    fVar11 = *(float *)(iVar10 + 0x40);
  }
  else {
    fVar11 = 3600.0 / (float)*(uint *)(param_2 + 0x24);
  }
  *(float *)(iVar10 + 0x40) = fVar11;
  uVar6 = uRam2010a142;
  uVar1 = (undefined1)uRam2010a142;
  uVar2 = FUN_0c5fce40(uVar2,uVar1);
  fVar11 = (float)uVar6 * 0.5 + 0.99999;
  *(undefined1 *)(iVar10 + 0xf) = uVar2;
  *(char *)(iVar10 + 0x11) = (0.0 < fVar11) * (char)(int)fVar11;
  *(undefined1 *)(iVar10 + 0x10) = uVar1;
  func_0x0c4c8980(auStack_104,0,0x44);
  if ((((*(char *)(param_2 + 0x48) != '\0') && (*(char *)(param_2 + 0x50) != '\0')) &&
      (*(int *)(param_2 + 0x4c) != 0)) && (uVar5 = *(uint *)(param_2 + 0x54), uVar5 != 0)) {
    fStack_f0 = 3600.0 / (float)uVar5;
    uStack_f8 = (uint)*(byte *)(param_2 + 0x10);
    auStack_104[0] = 2;
    if (uStack_f8 != 0) {
      uStack_f8 = *(uint *)(param_2 + 0x14);
    }
    cStack_ec = *(char *)(param_2 + 0xc);
    iStack_100 = *(int *)(param_2 + 0x4c);
    uStack_f4 = uVar5;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_104,uRam2cd46508);
    FUN_0c130d20(6,0x2cb79078,0x2cb78308,auStack_104[0],uVar8);
  }
  if ((*(char *)(param_2 + 0x58) != '\0') && (*(int *)(param_2 + 0x5c) != 0)) {
    iVar4 = FUN_0c39d68c();
    uStack_f4 = *(uint *)(param_2 + 0x5c);
    if (*(short *)(iVar4 + 4) == 6) {
      auStack_104[0] = 4;
    }
    else {
      auStack_104[0] = 3;
    }
    fStack_f0 = 3600.0 / (float)uStack_f4;
    uStack_ea = 0;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_104,uRam2cd46508);
    FUN_0c130d20(6,0x2cb79078,0x2cb78308,auStack_104[0]);
  }
  if ((*(char *)(param_2 + 0x60) != '\0') && (*(char *)(param_2 + 0x61) != '\0')) {
    uStack_ea = 1;
    auStack_104[0] = 6;
    cStack_ec = *(char *)(param_2 + 0x61);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_104,uRam2cd46508);
    FUN_0c130d20(6,0x2cb79078,0x2cb78308,auStack_104[0]);
  }
  piVar3 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar3 + 0x5e7) != '\0') {
    func_0x0c4c8980(&iStack_c0,0,0xa0);
    uStack_118 = 0;
    iStack_114 = 0;
    iStack_110 = 0;
    uStack_10c = 0;
    FUN_0c141fe0(1,&uStack_118);
    iVar4 = iStack_114 +
            ((((iStack_114 << 5 | uStack_118 >> 0x1b) - iStack_114) -
             (uint)(uStack_118 * 0x20 < uStack_118)) * 0x200 | uStack_118 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_118 * 0x3e00,uStack_118);
    uVar8 = iStack_110 / 1000;
    iStack_c0 = uStack_118 * 1000000 + uVar8;
    iStack_bc = iStack_114 +
                (((iVar4 * 0x40 | uStack_118 * 0x3e01 >> 0x1a) - iVar4) -
                (uint)(uStack_118 * 0xf8040 < uStack_118 * 0x3e01)) +
                (uint)CARRY4(uStack_118 * 999999,uStack_118) +
                ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_118 * 1000000,uVar8);
    iVar4 = FUN_0c39d68c();
    uStack_b8 = *(ushort *)(iVar4 + 4);
    uStack_b4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
    uStack_b0 = *(undefined4 *)(iVar10 + 0x1c);
    uStack_ac = *(undefined1 *)(iVar10 + 0xe);
    sStack_aa = (ushort)(0.0 < *(float *)(iVar10 + 0x28)) * (short)(int)*(float *)(iVar10 + 0x28);
    uStack_a8 = *(undefined1 *)(param_2 + 0x28);
    uStack_90 = 0;
    uStack_a4 = *(undefined4 *)(param_2 + 0x2c);
    uStack_88 = 0;
    uStack_a0 = *(undefined1 *)(param_2 + 0x10);
    uStack_80 = 0;
    uStack_9c = *(undefined4 *)(param_2 + 0x14);
    uStack_7c = 0;
    uStack_98 = *(undefined1 *)(param_2 + 0x18);
    uStack_94 = *(undefined4 *)(param_2 + 0x1c);
    FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&iStack_c0,uRam2cd11370);
    piVar3 = *(int **)(param_1 + 4);
  }
  if (piVar3[10] == -1) goto LAB_0c3a77c0;
  func_0x0c4c8980(&iStack_c0,0,0xa0);
  uStack_118 = 0;
  iStack_114 = 0;
  iStack_110 = 0;
  uStack_10c = 0;
  FUN_0c141fe0(1,&uStack_118);
  iVar4 = iStack_114 +
          ((((iStack_114 << 5 | uStack_118 >> 0x1b) - iStack_114) -
           (uint)(uStack_118 * 0x20 < uStack_118)) * 0x200 | uStack_118 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_118 * 0x3e00,uStack_118);
  uVar8 = iStack_110 / 1000;
  iStack_c0 = uStack_118 * 1000000 + uVar8;
  iStack_bc = iStack_114 +
              (((iVar4 * 0x40 | uStack_118 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_118 * 0xf8040 < uStack_118 * 0x3e01)) +
              (uint)CARRY4(uStack_118 * 999999,uStack_118) +
              ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_118 * 1000000,uVar8);
  iVar4 = FUN_0c39d68c();
  uStack_b8 = *(ushort *)(iVar4 + 4);
  uVar8 = (uint)uStack_b8;
  uStack_ac = *(undefined1 *)(iVar10 + 0xe);
  uStack_5a = *(byte *)(*(int *)(param_1 + 0x10) + 0xf) < 6;
  if ((bool)uStack_5a) {
    uStack_59 = *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xf);
  }
  sStack_aa = (ushort)(0.0 < *(float *)(iVar10 + 0x28)) * (short)(int)*(float *)(iVar10 + 0x28);
  uStack_94 = *(undefined4 *)(param_2 + 0x1c);
  uStack_9c = *(undefined4 *)(param_2 + 0x14);
  uStack_8c = *(undefined4 *)(iVar10 + 0x3c);
  uStack_b0 = *(undefined4 *)(param_2 + 8);
  uStack_4a = 1;
  uStack_38 = 0;
  uStack_a0 = 1;
  uStack_90 = 1;
  if (uVar8 < 0x10) {
    if ((uVar8 == 0) || (-1 < (int)((0x8076U >> (uVar8 & 0xff)) << 0x1f))) {
LAB_0c3a7980:
      uStack_4a = 0;
      uStack_a0 = 0;
      uStack_90 = 0;
    }
  }
  else if (uVar8 != 0xd0) goto LAB_0c3a7980;
  FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),&iStack_c0,uRam2cd11370);
  piVar3 = *(int **)(param_1 + 4);
LAB_0c3a77c0:
  (**(code **)(*piVar3 + 0x34))();
  return;
}


