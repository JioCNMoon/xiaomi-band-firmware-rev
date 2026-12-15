// FUN_0c5abea4 @ 0xc5abea4  (thumb)

void FUN_0c5abea4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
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
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  iVar10 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x78);
  *(undefined2 *)(iVar10 + 0x7c) = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x7c);
  *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80);
  uVar11 = (uint)*(byte *)(param_2 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc37b94,0x2cc37010,*(undefined4 *)(param_2 + 8),uVar11);
  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)(iVar10 + 8) = uVar2;
  *(float *)(iVar10 + 0x1c) = (float)*(ushort *)(param_2 + 0xe);
  *(float *)(iVar10 + 0x20) = (float)*(ushort *)(param_2 + 0xe);
  if (*(char *)(param_2 + 0x10) == '\0') {
    uVar8 = *(undefined4 *)(iVar10 + 0x24);
  }
  else {
    uVar8 = *(undefined4 *)(param_2 + 0x14);
  }
  *(undefined4 *)(iVar10 + 0x24) = uVar8;
  uVar7 = (ushort)*(byte *)(param_2 + 0x18);
  if (uVar7 != 0) {
    uVar7 = *(ushort *)(param_2 + 0x1c);
  }
  *(ushort *)(iVar10 + 2) = uVar7;
  if (*(char *)(param_2 + 0x20) == '\0') {
    *(undefined2 *)(iVar10 + 6) = *(undefined2 *)(iVar10 + 6);
    if (*(char *)(param_2 + 0x28) == '\0') goto LAB_0c5ac0c6;
LAB_0c5abf44:
    uVar8 = *(undefined4 *)(param_2 + 0x2c);
  }
  else {
    *(undefined2 *)(iVar10 + 6) = *(undefined2 *)(param_2 + 0x24);
    if (*(char *)(param_2 + 0x28) != '\0') goto LAB_0c5abf44;
LAB_0c5ac0c6:
    uVar8 = *(undefined4 *)(iVar10 + 0x10);
  }
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  *(char *)(iVar10 + 0x15) = (char)*(undefined2 *)(param_2 + 0x32);
  cVar6 = *(char *)(param_2 + 0x34);
  if (cVar6 != '\0') {
    cVar6 = *(char *)(param_2 + 0x36);
  }
  *(char *)(iVar10 + 0x14) = cVar6;
  if (*(char *)(param_2 + 0x38) == '\0') {
    *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar10 + 0x2c);
    if (*(char *)(param_2 + 0x40) == '\0') goto LAB_0c5ac0de;
LAB_0c5abf78:
    uVar8 = *(undefined4 *)(param_2 + 0x44);
  }
  else {
    *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(param_2 + 0x3c);
    if (*(char *)(param_2 + 0x40) != '\0') goto LAB_0c5abf78;
LAB_0c5ac0de:
    uVar8 = *(undefined4 *)(iVar10 + 0x30);
  }
  *(undefined4 *)(iVar10 + 0x30) = uVar8;
  if ((*(char *)(param_2 + 0x18) == '\0') || (*(uint *)(param_2 + 0x1c) == 0)) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 3600.0 / (float)*(uint *)(param_2 + 0x1c);
  }
  *(float *)(iVar10 + 0x34) = fVar12;
  if ((*(char *)(param_2 + 0x20) == '\0') || (*(uint *)(param_2 + 0x24) == 0)) {
    fVar12 = *(float *)(iVar10 + 0x38);
  }
  else {
    fVar12 = 3600.0 / (float)*(uint *)(param_2 + 0x24);
  }
  *(float *)(iVar10 + 0x38) = fVar12;
  uVar7 = uRam201041ae;
  uVar1 = (undefined1)uRam201041ae;
  uVar2 = FUN_0c917d8c(uVar2,uVar1);
  fVar12 = (float)uVar7 * 0.5 + 0.99999;
  *(undefined1 *)(iVar10 + 9) = uVar2;
  *(char *)(iVar10 + 0xb) = (0.0 < fVar12) * (char)(int)fVar12;
  *(undefined1 *)(iVar10 + 10) = uVar1;
  func_0x0c596e18(auStack_104,0,0x44);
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
    FUN_0c287554(*(undefined4 *)(param_1 + 0x20),auStack_104,uRam2ce0a834);
    FUN_0ca4ef40(6,0,0x2cc37bb0,0x2cc37010,auStack_104[0],uVar11);
  }
  if ((*(char *)(param_2 + 0x58) != '\0') && (*(int *)(param_2 + 0x5c) != 0)) {
    iVar4 = FUN_0c5a2048();
    uStack_f4 = *(uint *)(param_2 + 0x5c);
    if (*(short *)(iVar4 + 4) == 6) {
      auStack_104[0] = 4;
    }
    else {
      auStack_104[0] = 3;
    }
    fStack_f0 = 3600.0 / (float)uStack_f4;
    uStack_ea = 0;
    FUN_0c287554(*(undefined4 *)(param_1 + 0x20),auStack_104,uRam2ce0a834);
    FUN_0ca4ef40(6,0,0x2cc37bb0,0x2cc37010,auStack_104[0]);
  }
  if ((*(char *)(param_2 + 0x60) != '\0') && (*(char *)(param_2 + 0x61) != '\0')) {
    auStack_104[0] = 6;
    uStack_ea = 1;
    cStack_ec = *(char *)(param_2 + 0x61);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x20),auStack_104,uRam2ce0a834);
    FUN_0ca4ef40(6,0,0x2cc37bb0,0x2cc37010,auStack_104[0]);
  }
  piVar3 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar3 + 0x5f6) != '\0') {
    func_0x0c596e18(&iStack_c0,0,0xa0);
    uStack_118 = 0;
    iStack_114 = 0;
    iStack_110 = 0;
    uStack_10c = 0;
    FUN_0ca61a5c(2,&uStack_118);
    iVar4 = iStack_114 +
            ((((iStack_114 << 5 | uStack_118 >> 0x1b) - iStack_114) -
             (uint)(uStack_118 * 0x20 < uStack_118)) * 0x200 | uStack_118 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_118 * 0x3e00,uStack_118);
    uVar11 = iStack_110 / 1000;
    iStack_c0 = uStack_118 * 1000000 + uVar11;
    iStack_bc = iStack_114 +
                (((iVar4 * 0x40 | uStack_118 * 0x3e01 >> 0x1a) - iVar4) -
                (uint)(uStack_118 * 0xf8040 < uStack_118 * 0x3e01)) +
                (uint)CARRY4(uStack_118 * 999999,uStack_118) +
                ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_118 * 1000000,uVar11);
    iVar4 = FUN_0c5a2048();
    uStack_b8 = *(ushort *)(iVar4 + 4);
    uStack_b4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
    uStack_b0 = *(undefined4 *)(iVar10 + 0xc);
    uStack_ac = *(undefined1 *)(iVar10 + 8);
    sStack_aa = (ushort)(0.0 < *(float *)(iVar10 + 0x20)) * (short)(int)*(float *)(iVar10 + 0x20);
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
    FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&iStack_c0,uRam2cdbc300);
    piVar3 = *(int **)(param_1 + 4);
  }
  if (piVar3[10] == -1) goto LAB_0c5ac026;
  func_0x0c596e18(&iStack_c0,0,0xa0);
  uStack_118 = 0;
  iStack_114 = 0;
  iStack_110 = 0;
  uStack_10c = 0;
  FUN_0ca61a5c(2,&uStack_118);
  iVar4 = iStack_114 +
          ((((iStack_114 << 5 | uStack_118 >> 0x1b) - iStack_114) -
           (uint)(uStack_118 * 0x20 < uStack_118)) * 0x200 | uStack_118 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_118 * 0x3e00,uStack_118);
  uVar11 = iStack_110 / 1000;
  iStack_c0 = uStack_118 * 1000000 + uVar11;
  iStack_bc = iStack_114 +
              (((iVar4 * 0x40 | uStack_118 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_118 * 0xf8040 < uStack_118 * 0x3e01)) +
              (uint)CARRY4(uStack_118 * 999999,uStack_118) +
              ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_118 * 1000000,uVar11);
  iVar4 = FUN_0c5a2048();
  uStack_b8 = *(ushort *)(iVar4 + 4);
  uStack_ac = *(undefined1 *)(iVar10 + 8);
  puVar9 = *(undefined1 **)(param_1 + 0x10);
  uStack_5a = (byte)puVar9[9] < 6;
  if ((bool)uStack_5a) {
    uStack_59 = puVar9[9];
  }
  sStack_aa = (ushort)(0.0 < *(float *)(iVar10 + 0x20)) * (short)(int)*(float *)(iVar10 + 0x20);
  uStack_94 = *(undefined4 *)(param_2 + 0x1c);
  uStack_9c = *(undefined4 *)(param_2 + 0x14);
  uStack_b0 = *(undefined4 *)(param_2 + 8);
  uStack_30 = *(undefined4 *)(puVar9 + 0x2c);
  uStack_2c = *(undefined4 *)(puVar9 + 0x30);
  uStack_8c = *(undefined4 *)(iVar10 + 0x34);
  uStack_34 = *(undefined4 *)(puVar9 + 0x18);
  uStack_27 = *puVar9;
  uStack_4a = 1;
  iVar10 = FUN_0c924c18(uStack_b8,2);
  if (iVar10 != 0) {
    uStack_38 = 1;
  }
  uVar11 = (uint)uStack_b8;
  uStack_a0 = 1;
  uStack_90 = 1;
  if (uVar11 < 0x2c6) {
    if (uVar11 < 0x2c4) {
      if ((0xe < uVar11 - 1) || (-1 < (int)((0x8076U >> (uVar11 & 0xff)) << 0x1f)))
      goto LAB_0c5ac3cc;
    }
    else {
      uStack_28 = 1;
    }
  }
  else if (uVar11 != 0x2c6) {
LAB_0c5ac3cc:
    uStack_4a = 0;
    uStack_38 = 0;
    uStack_a0 = 0;
    uStack_90 = 0;
  }
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),&iStack_c0,uRam2cdbc300);
  piVar3 = *(int **)(param_1 + 4);
LAB_0c5ac026:
  (**(code **)(*piVar3 + 0x34))();
  return;
}


