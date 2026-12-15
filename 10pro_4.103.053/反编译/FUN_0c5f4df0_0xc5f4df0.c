// FUN_0c5f4df0 @ 0xc5f4df0  (thumb)

void FUN_0c5f4df0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  char *pcVar8;
  char cVar9;
  uint uVar10;
  undefined4 uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  uint uStack_144;
  byte bStack_140;
  undefined1 uStack_13f;
  undefined1 uStack_13e;
  undefined2 uStack_13c;
  undefined1 uStack_13a;
  undefined1 uStack_139;
  undefined1 uStack_138;
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined1 auStack_d4 [124];
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  uint uStack_30;
  int iStack_2c;
  
  uStack_58 = 0x2cdc4214;
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc441a0);
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_58 = 0x2cdc4214;
    FUN_0ca4ef40(4,0,0x2cc44718,0x2cc441a0);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x114);
  if (*pcVar8 != '\b') {
    uStack_58 = 0x2cdc4214;
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc441a0);
    return;
  }
  if (pcVar8[1] != '\0') {
    return;
  }
  uStack_58 = 0x2cdc4214;
  FUN_0ca4ef40(6,0,0x2cc44760,0x2cc441a0);
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
  }
  uVar2 = uRam20104ecc;
  uStack_30 = uRam20104ef8 >> 0x10;
  uVar10 = uRam20104ef0 & 0xffff;
  uRam20104ee8 = (uint)(byte)pcVar8[0x1c];
  if (uRam20104ee8 != 0) {
    uRam20104ee8 = *(uint *)(pcVar8 + 0x20);
  }
  uVar5 = (ushort)(byte)pcVar8[0x2a];
  if (uVar5 != 0) {
    uVar5 = *(ushort *)(pcVar8 + 0x2c);
  }
  uVar6 = (ushort)(byte)pcVar8[0x3e];
  if (uVar6 != 0) {
    uVar6 = *(ushort *)(pcVar8 + 0x40);
  }
  uVar7 = (ushort)(byte)pcVar8[0x3a];
  if (uVar7 != 0) {
    uVar7 = *(ushort *)(pcVar8 + 0x3c);
  }
  uRam20104ef8 = CONCAT22(uVar6,uVar7);
  uVar6 = (ushort)(byte)pcVar8[0x2e];
  if (uVar6 != 0) {
    uVar6 = *(ushort *)(pcVar8 + 0x30);
  }
  uRam20104ef0 = CONCAT22(uVar6,uVar5);
  bRam20104efc = pcVar8[0x38];
  if (bRam20104efc != 0) {
    bRam20104efc = pcVar8[0x39];
  }
  cVar9 = '\0';
  if (pcVar8[0x10] != '\0') {
    cVar9 = pcVar8[0x12];
  }
  uVar5 = (ushort)(byte)pcVar8[0x26];
  if (uVar5 != 0) {
    uVar5 = *(ushort *)(pcVar8 + 0x28);
  }
  if (pcVar8[0x32] == '\0') {
    uRam20104ef4 = 0;
  }
  else {
    uRam20104ef4 = *(undefined4 *)(pcVar8 + 0x34);
  }
  if (pcVar8[0x14] == '\0') {
    uRam20104ee4 = 0;
  }
  else {
    uRam20104ee4 = *(undefined4 *)(pcVar8 + 0x18);
  }
  iVar4 = *(ushort *)(pcVar8 + 0x24) - 0x101;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uRam20104eec = CONCAT22(uVar5,CONCAT11((char)iVar4,cVar9));
  iVar4 = *(int *)(pcVar8 + 0x4c);
  uRam20104efd = CONCAT13(pcVar8[0x60],CONCAT12(pcVar8[0x55],CONCAT11(pcVar8[0x53],pcVar8[0x51])));
  if (iVar4 == 0) {
    func_0x0c596b38(uRam20104ecc);
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(iVar4);
    if (iVar1 + 1U < 0x200) {
      iStack_2c = func_0x0c5975d8(iVar4);
      iStack_2c = iStack_2c + 1;
    }
    else {
      iStack_2c = 0x200;
    }
    uVar2 = func_0x0c597430(uVar2);
    FUN_0ca46938(uVar2,iStack_2c,0x2cbe8de4,iVar4);
  }
  uVar3 = uRam20104ed0;
  iVar4 = *(int *)(pcVar8 + 0x58);
  uRam20104ecc = uVar2;
  if (iVar4 == 0) {
    func_0x0c596b38(uRam20104ed0);
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(iVar4);
    if (iVar1 + 1U < 0x200) {
      iStack_2c = func_0x0c5975d8(iVar4);
      iStack_2c = iStack_2c + 1;
    }
    else {
      iStack_2c = 0x200;
    }
    uVar2 = func_0x0c597430(uVar3);
    FUN_0ca46938(uVar2,iStack_2c,0x2cbe8de4,iVar4);
  }
  uVar3 = uRam20104ed4;
  iVar4 = *(int *)(pcVar8 + 0x5c);
  uRam20104ed0 = uVar2;
  if (iVar4 == 0) {
    func_0x0c596b38(uRam20104ed4);
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(iVar4);
    if (iVar1 + 1U < 0x200) {
      iStack_2c = func_0x0c5975d8(iVar4);
      iStack_2c = iStack_2c + 1;
    }
    else {
      iStack_2c = 0x200;
    }
    uVar2 = func_0x0c597430(uVar3);
    FUN_0ca46938(uVar2,iStack_2c,0x2cbe8de4,iVar4);
  }
  uVar3 = uRam20104ed8;
  iVar4 = *(int *)(pcVar8 + 100);
  uRam20104ed4 = uVar2;
  if (iVar4 == 0) {
    func_0x0c596b38(uRam20104ed8);
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(iVar4);
    if (iVar1 + 1U < 0x200) {
      iStack_2c = func_0x0c5975d8(iVar4);
      iStack_2c = iStack_2c + 1;
    }
    else {
      iStack_2c = 0x200;
    }
    uVar2 = func_0x0c597430(uVar3);
    FUN_0ca46938(uVar2,iStack_2c,0x2cbe8de4,iVar4);
  }
  uVar3 = uRam20104edc;
  iVar4 = *(int *)(pcVar8 + 0x68);
  uRam20104ed8 = uVar2;
  if (iVar4 == 0) {
    func_0x0c596b38(uRam20104edc);
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(iVar4);
    if (iVar1 + 1U < 0x200) {
      iStack_2c = func_0x0c5975d8(iVar4);
      iStack_2c = iStack_2c + 1;
    }
    else {
      iStack_2c = 0x200;
    }
    uVar2 = func_0x0c597430(uVar3);
    FUN_0ca46938(uVar2,iStack_2c,0x2cbe8de4,iVar4);
  }
  uVar3 = uRam20104ee0;
  iVar4 = *(int *)(pcVar8 + 0x6c);
  uRam20104edc = uVar2;
  if (iVar4 == 0) {
    func_0x0c596b38(uRam20104ee0);
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c5975d8(iVar4);
    if (iVar1 + 1U < 0x200) {
      iVar1 = func_0x0c5975d8(iVar4);
      iVar1 = iVar1 + 1;
    }
    else {
      iVar1 = 0x200;
    }
    uVar2 = func_0x0c597430(uVar3,iVar1);
    FUN_0ca46938(uVar2,iVar1,0x2cbe8de4,iVar4);
  }
  uRam20104ee0 = uVar2;
  FUN_0c65f394(0x2cc442e8,0xc5f3da5,0x20104ee4,0x1d);
  FUN_0c5f3fc4(0x20104ecc);
  uStack_50 = uRam20104ef0 & 0xffff;
  if ((uVar10 != uStack_50) || (uStack_4c = uRam20104ef8 >> 0x10, uStack_30 != uStack_4c)) {
    FUN_0c5f4448(0);
    uStack_50 = uRam20104ef0 & 0xffff;
    uStack_4c = uRam20104ef8 >> 0x10;
  }
  uStack_40._0_4_ = (uint)bRam20104efc;
  uStack_48._4_4_ = uRam20104ef0 >> 0x10;
  uStack_48._0_4_ = uRam20104ef8 & 0xffff;
  uStack_54 = uRam20104ee8;
  uStack_58 = 0x2cdc41fc;
  FUN_0ca4ef40(6,0,0x2cc443a4,0x2cc44798);
  uStack_38 = uRam20104eec >> 8 & 0xff;
  uStack_40 = FUN_0ca9d35c(uRam20104ee4);
  uStack_48 = FUN_0ca9d35c(uRam20104ef4);
  uStack_50 = uRam20104eec >> 0x10;
  uStack_58 = 0x2cdc41fc;
  uStack_54 = uRam20104eec & 0xff;
  FUN_0ca4ef40(6,0,0x2cc44420,0x2cc44798);
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
  }
  uVar10 = uRam20104ef8 & 0xffff;
  uVar2 = FUN_0c20010c();
  uVar3 = FUN_0ca9d318(uVar10);
  FUN_0c1ffaf8(uVar3,uVar2,0x2cc444bc);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc444e0,0x2cc444d0,uVar2);
  FUN_0c1feff0(uVar2);
  FUN_0c5f4448(0);
  FUN_0c8f7474(0x130001,2,1);
  FUN_0c8f7474(0x130002,0,1);
  iVar4 = FUN_0c8fff18();
  if (iVar4 != 1) {
    uStack_58 = 0x2cdc41e4;
    FUN_0ca4ef40(3,0,0x2cc447a8,0x2cc441a0);
    return;
  }
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
  }
  func_0x0c596e18(auStack_148,0,0x68);
  uStack_14c = uRam20104ef4;
  uStack_154 = uRam20104eec;
  uStack_15c = uRam20104ee4;
  uStack_158 = uRam20104ee8;
  uStack_150 = uRam20104ef0;
  uStack_144 = uRam20104ef8;
  bStack_140 = bRam20104efc;
  if (cRam20104f08 == '\x01') {
    uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc445c8,0x2cc445bc,0);
    iVar4 = FUN_0c1ff808(uVar2,0x2cc445e4);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_13f = 0;
    }
    else {
      uStack_13f = *(undefined1 *)(iVar4 + 0x18);
    }
    iVar4 = FUN_0c1ff808(uVar2,0x2cc445ec);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_13e = 0;
    }
    else {
      uStack_13e = *(undefined1 *)(iVar4 + 0x18);
    }
    iVar4 = FUN_0c1ff808(uVar2,0x2cc445fc);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_13c = 0;
    }
    else {
      uStack_13c = *(undefined2 *)(iVar4 + 0x18);
    }
    iVar4 = FUN_0c1ff808(uVar2,0x2cc4460c);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_13a = 0;
    }
    else {
      uStack_13a = *(undefined1 *)(iVar4 + 0x18);
    }
    FUN_0c1feff0(uVar2);
    uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42bf0,0x2cc4461c,0);
    iVar4 = FUN_0c1ff808(uVar2,0x2cc44628);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_139 = 0;
    }
    else {
      uStack_139 = *(undefined1 *)(iVar4 + 0x18);
    }
    iVar4 = FUN_0c1ff808(uVar2,0x2cc44630);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_138 = 0;
    }
    else {
      uStack_138 = *(undefined1 *)(iVar4 + 0x18);
    }
    FUN_0c1feff0(uVar2);
    FUN_0c5f49c4(&uStack_15c);
    FUN_0c5f46cc(&uStack_15c);
    uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42b7c,0x2cc44640,0);
    iVar4 = FUN_0c1ff808(uVar2,0x2cc44650);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_137 = 0;
    }
    else {
      uStack_137 = *(undefined1 *)(iVar4 + 0x18);
    }
    iVar4 = FUN_0c1ff808(uVar2,0x2cc4465c);
    iVar1 = FUN_0c200298();
    if (iVar1 == 0) {
      uStack_136 = 0;
    }
    else {
      uStack_136 = *(undefined1 *)(iVar4 + 0x18);
    }
    FUN_0c1feff0(uVar2);
    FUN_0c5fa7a4(&uStack_15c);
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 5;
    func_0x0c595e30(auStack_d4,&uStack_15c,0x7c);
    FUN_0c903338(auStack_e0);
    uVar2 = 0x2cc44670;
  }
  else {
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 5;
    uStack_d8 = 1;
    func_0x0c595e30(auStack_d4,&uStack_15c,0x7c);
    FUN_0c903338(auStack_e0);
    uVar2 = 0x2cc446ac;
  }
  FUN_0ca4ef40(6,0,uVar2,0x2cc441a0,0x2cdc41e4,cRam20104f08,uStack_150 & 0xffff,uStack_150 >> 0x10,
               uStack_144 >> 0x10,bStack_140);
  return;
}


