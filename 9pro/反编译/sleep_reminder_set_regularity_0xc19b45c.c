// sleep_reminder_set_regularity @ 0xc19b45c  (thumb)

void sleep_reminder_set_regularity(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r5;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  undefined1 auStack_dc [4];
  int iStack_d8;
  uint uStack_d0;
  uint uStack_cc;
  float fStack_c8;
  char cStack_c4;
  byte bStack_c3;
  undefined1 uStack_c2;
  undefined8 uStack_b8;
  ushort uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  short sStack_a2;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined1 uStack_78;
  undefined1 uStack_74;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_42;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  *(char *)(unaff_r5 + param_2) = (char)param_2;
  *(char *)(param_2 + param_3) = (char)param_2;
  uVar5 = (uint)*(byte *)(param_2 + 0xc);
  iVar9 = *(int *)(param_1 + 0x14);
  func_0x0c06b0e8(6,0x2c6754a9,0x2c674d55,*(undefined4 *)(param_2 + 8),uVar5);
  *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(param_2 + 8);
  bVar1 = *(byte *)(param_2 + 0xc);
  *(uint *)(iVar9 + 8) = (uint)bVar1;
  *(float *)(iVar9 + 0x2c) = (float)*(ushort *)(param_2 + 0xe);
  *(float *)(iVar9 + 0x30) = (float)*(ushort *)(param_2 + 0xe);
  if (*(char *)(param_2 + 0x10) == '\0') {
    uVar6 = *(undefined4 *)(iVar9 + 0x34);
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0x14);
  }
  *(undefined4 *)(iVar9 + 0x34) = uVar6;
  uVar3 = (ushort)*(byte *)(param_2 + 0x18);
  if (uVar3 != 0) {
    uVar3 = *(ushort *)(param_2 + 0x1c);
  }
  *(ushort *)(iVar9 + 2) = uVar3;
  if (*(char *)(param_2 + 0x20) == '\0') {
    uVar4 = *(undefined2 *)(iVar9 + 6);
  }
  else {
    uVar4 = *(undefined2 *)(param_2 + 0x24);
  }
  *(undefined2 *)(iVar9 + 6) = uVar4;
  if (*(char *)(param_2 + 0x28) == '\0') {
    uVar6 = *(undefined4 *)(iVar9 + 0x18);
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0x2c);
  }
  *(undefined4 *)(iVar9 + 0x18) = uVar6;
  if (*(char *)(param_2 + 0x30) == '\0') {
    fVar10 = *(float *)(iVar9 + 0x20);
  }
  else {
    fVar10 = (float)*(ushort *)(param_2 + 0x32) / 100.0;
  }
  *(float *)(iVar9 + 0x20) = fVar10;
  if (*(char *)(param_2 + 0x34) == '\0') {
    uVar7 = *(uint *)(iVar9 + 0x1c);
  }
  else {
    uVar7 = (uint)*(ushort *)(param_2 + 0x36);
  }
  *(uint *)(iVar9 + 0x1c) = uVar7;
  if (*(char *)(param_2 + 0x38) == '\0') {
    uVar6 = *(undefined4 *)(iVar9 + 0x3c);
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
  }
  *(undefined4 *)(iVar9 + 0x3c) = uVar6;
  if (*(char *)(param_2 + 0x40) == '\0') {
    uVar6 = *(undefined4 *)(iVar9 + 0x40);
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0x44);
  }
  *(undefined4 *)(iVar9 + 0x40) = uVar6;
  if ((*(char *)(param_2 + 0x18) == '\0') || (*(uint *)(param_2 + 0x1c) == 0)) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = 3600.0 / (float)*(uint *)(param_2 + 0x1c);
  }
  *(float *)(iVar9 + 0x44) = fVar10;
  if ((*(char *)(param_2 + 0x20) == '\0') || (*(uint *)(param_2 + 0x24) == 0)) {
    fVar10 = *(float *)(iVar9 + 0x48);
  }
  else {
    fVar10 = 3600.0 / (float)*(uint *)(param_2 + 0x24);
  }
  *(float *)(iVar9 + 0x48) = fVar10;
  uVar7 = (uint)uRam200be40e;
  if (uVar7 == 0) {
    uVar7 = 0xb4;
  }
  uVar6 = func_0x0c0e0b08((uint)bVar1,uVar7 & 0xff);
  fVar10 = (float)uVar7 * 0.5 + 0.99999;
  *(undefined4 *)(iVar9 + 0xc) = uVar6;
  *(uint *)(iVar9 + 0x10) = uVar7;
  *(uint *)(iVar9 + 0x14) = (uint)(0.0 < fVar10) * (int)fVar10 & 0xff;
  func_0x0c4349c0(auStack_dc,0,0x24);
  if ((((*(char *)(param_2 + 0x48) != '\0') && (*(char *)(param_2 + 0x50) != '\0')) &&
      (*(int *)(param_2 + 0x4c) != 0)) && (uVar7 = *(uint *)(param_2 + 0x54), uVar7 != 0)) {
    fStack_c8 = 3600.0 / (float)uVar7;
    uStack_d0 = (uint)*(byte *)(param_2 + 0x10);
    auStack_dc[0] = 2;
    if (uStack_d0 != 0) {
      uStack_d0 = *(uint *)(param_2 + 0x14);
    }
    iStack_d8 = *(int *)(param_2 + 0x4c);
    uStack_cc = uVar7;
    FUN_0c187aaa(0x2c676450,*(undefined4 *)(param_1 + 0x24),auStack_dc);
    func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,auStack_dc[0],uVar5);
  }
  if ((*(char *)(param_2 + 0x58) != '\0') && (uVar7 = *(uint *)(param_2 + 0x5c), uVar7 != 0)) {
    fStack_c8 = 3600.0 / (float)uVar7;
    uVar3 = uRam200a1ab8;
    if (uRam200a1ab8 == 6) {
      uVar3 = 4;
    }
    auStack_dc[0] = (undefined1)uVar3;
    if (uRam200a1ab8 != 6) {
      auStack_dc[0] = 3;
    }
    uStack_c2 = 0;
    uStack_cc = uVar7;
    FUN_0c187aaa(0x2c676450,*(undefined4 *)(param_1 + 0x24),auStack_dc);
    func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,auStack_dc[0]);
  }
  if ((*(char *)(param_2 + 0x60) != '\0') && (*(char *)(param_2 + 0x61) != '\0')) {
    uStack_c2 = 1;
    auStack_dc[0] = 6;
    cStack_c4 = *(char *)(param_2 + 0x61);
    FUN_0c187aaa(0x2c676450,*(undefined4 *)(param_1 + 0x24),auStack_dc);
    uVar5 = (uint)*(byte *)(param_2 + 0x60);
    func_0x0c06b0e8(6,0x2c6754d4,0x2c674d55,auStack_dc[0],uVar5,*(undefined1 *)(param_2 + 0x61));
  }
  if (*(char *)(param_2 + 0x74) != '\0') {
    uVar7 = (uint)*(byte *)(param_2 + 0x75);
    if ((uVar7 != 0) && (*(char *)(param_2 + 0x61) != '\0')) {
      if (*(uint *)(iVar9 + 0xc) < uVar7) {
        uStack_c2 = 0;
      }
      else if (*(uint *)(iVar9 + 0xc) == uVar7) {
        uStack_c2 = 2;
      }
      else {
        uStack_c2 = 1;
      }
      auStack_dc[0] = 5;
      cStack_c4 = *(char *)(param_2 + 0x61);
      bStack_c3 = *(byte *)(param_2 + 0x75);
      FUN_0c187aaa(0x2c676450,*(undefined4 *)(param_1 + 0x24),auStack_dc);
      func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,auStack_dc[0],uVar5);
    }
  }
  func_0x0c06b0e8(6,0x2c675517,0x2c674d55,*(undefined1 *)(param_2 + 0x75),
                  *(undefined1 *)(param_2 + 0x74));
  if (*(char *)(*(int *)(param_1 + 4) + 0x4ae) != '\0') {
    func_0x0c4349c0(&uStack_b8,0,0xa0);
    uStack_b8 = FUN_0c19a4f4();
    uStack_b0 = uRam200a1ab8;
    uStack_ac = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
    uStack_a8 = *(undefined4 *)(iVar9 + 0x24);
    uStack_a4 = (undefined1)*(undefined4 *)(iVar9 + 8);
    sStack_a2 = (ushort)(0.0 < *(float *)(iVar9 + 0x30)) * (short)(int)*(float *)(iVar9 + 0x30);
    uStack_a0 = *(undefined1 *)(param_2 + 0x28);
    uStack_9c = *(undefined4 *)(param_2 + 0x2c);
    uStack_98 = *(undefined1 *)(param_2 + 0x10);
    uStack_94 = *(undefined4 *)(param_2 + 0x14);
    uStack_90 = *(undefined1 *)(param_2 + 0x18);
    uStack_8c = *(undefined4 *)(param_2 + 0x1c);
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&uStack_b8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == -1) goto LAB_0c19b862;
  func_0x0c4349c0(&uStack_b8,0,0xa0);
  uVar11 = FUN_0c19a4f4();
  uVar8 = (uint)uRam200a1ab8;
  uStack_b0 = uRam200a1ab8;
  uStack_a4 = (undefined1)*(undefined4 *)(iVar9 + 8);
  iVar2 = *(int *)(param_1 + 0x10);
  uVar7 = *(uint *)(iVar2 + 0xc);
  uVar5 = uVar7;
  if (uVar7 < 6) {
    uVar5 = 1;
  }
  uStack_52 = (undefined1)uVar5;
  if (uVar7 < 6) {
    uStack_51 = (undefined1)*(undefined4 *)(iVar2 + 0xc);
  }
  else {
    uStack_52 = 0;
  }
  sStack_a2 = (ushort)(0.0 < *(float *)(iVar9 + 0x30)) * (short)(int)*(float *)(iVar9 + 0x30);
  uStack_28 = *(undefined4 *)(iVar2 + 0x3c);
  uStack_24 = *(undefined4 *)(iVar2 + 0x40);
  uStack_8c = *(undefined4 *)(param_2 + 0x1c);
  uStack_94 = *(undefined4 *)(param_2 + 0x14);
  uStack_84 = *(undefined4 *)(iVar9 + 0x44);
  uStack_2c = *(undefined4 *)(iVar2 + 0x28);
  uStack_1f = uRam200be600;
  uStack_a8 = *(undefined4 *)(param_2 + 8);
  uStack_42 = 1;
  uStack_30 = 1;
  uStack_98 = 1;
  uStack_88 = 1;
  if (uVar8 < 0x2c6) {
    if (uVar8 < 0x2c4) {
      if ((0xe < uVar8 - 1) || (-1 < (int)((0x8076U >> (uVar8 & 0xff)) << 0x1f))) goto LAB_0c19b8ac;
    }
    else {
      uStack_20 = 1;
    }
  }
  else if (uVar8 != 0x2c6) {
LAB_0c19b8ac:
    uStack_42 = 0;
    uStack_30 = 0;
    uStack_98 = 0;
    uStack_88 = 0;
  }
  uStack_b8 = uVar11;
  FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),&uStack_b8);
LAB_0c19b862:
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return;
}


