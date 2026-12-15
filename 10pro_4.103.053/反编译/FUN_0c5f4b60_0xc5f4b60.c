// FUN_0c5f4b60 @ 0xc5f4b60  (thumb)

void FUN_0c5f4b60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [4];
  uint uStack_144;
  undefined1 uStack_140;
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
  undefined1 auStack_d4 [188];
  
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
  uStack_140 = uRam20104efc;
  if (cRam20104f08 == '\x01') {
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc445c8,0x2cc445bc,0);
    iVar1 = FUN_0c1ff808(uVar3,0x2cc445e4);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_13f = 0;
    }
    else {
      uStack_13f = *(undefined1 *)(iVar1 + 0x18);
    }
    iVar1 = FUN_0c1ff808(uVar3,0x2cc445ec);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_13e = 0;
    }
    else {
      uStack_13e = *(undefined1 *)(iVar1 + 0x18);
    }
    iVar1 = FUN_0c1ff808(uVar3,0x2cc445fc);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_13c = 0;
    }
    else {
      uStack_13c = *(undefined2 *)(iVar1 + 0x18);
    }
    iVar1 = FUN_0c1ff808(uVar3,0x2cc4460c);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_13a = 0;
    }
    else {
      uStack_13a = *(undefined1 *)(iVar1 + 0x18);
    }
    FUN_0c1feff0(uVar3);
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42bf0,0x2cc4461c,0);
    iVar1 = FUN_0c1ff808(uVar3,0x2cc44628);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_139 = 0;
    }
    else {
      uStack_139 = *(undefined1 *)(iVar1 + 0x18);
    }
    iVar1 = FUN_0c1ff808(uVar3,0x2cc44630);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_138 = 0;
    }
    else {
      uStack_138 = *(undefined1 *)(iVar1 + 0x18);
    }
    FUN_0c1feff0(uVar3);
    FUN_0c5f49c4(&uStack_15c);
    FUN_0c5f46cc(&uStack_15c);
    uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42b7c,0x2cc44640,0);
    iVar1 = FUN_0c1ff808(uVar3,0x2cc44650);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_137 = 0;
    }
    else {
      uStack_137 = *(undefined1 *)(iVar1 + 0x18);
    }
    iVar1 = FUN_0c1ff808(uVar3,0x2cc4465c);
    iVar2 = FUN_0c200298();
    if (iVar2 == 0) {
      uStack_136 = 0;
    }
    else {
      uStack_136 = *(undefined1 *)(iVar1 + 0x18);
    }
    FUN_0c1feff0(uVar3);
    FUN_0c5fa7a4(&uStack_15c);
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 5;
    func_0x0c595e30(auStack_d4,&uStack_15c,0x7c);
    FUN_0c903338(auStack_e0);
    uVar3 = 0x2cc44670;
  }
  else {
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 5;
    uStack_d8 = 1;
    func_0x0c595e30(auStack_d4,&uStack_15c,0x7c);
    FUN_0c903338(auStack_e0);
    uVar3 = 0x2cc446ac;
  }
  FUN_0ca4ef40(6,0,uVar3,0x2cc441a0,0x2cdc41e4,cRam20104f08,uStack_150 & 0xffff,uStack_150 >> 0x10,
               uStack_144 >> 0x10,uStack_140);
  return;
}


