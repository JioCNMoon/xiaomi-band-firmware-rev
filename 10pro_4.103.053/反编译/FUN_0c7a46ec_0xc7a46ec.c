// FUN_0c7a46ec @ 0xc7a46ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c79d6a6) */

void FUN_0c7a46ec(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [2];
  
  iVar2 = FUN_0c79d660();
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined1 *)(param_1 + 0x26c) = 0;
  *(int *)(param_1 + 0x178) = iVar2;
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x17c) = *param_2;
    *(undefined4 *)(param_1 + 0x180) = param_2[1];
  }
  *(undefined4 *)(param_1 + 0xc) = 0xc7a4689;
  *(undefined4 *)(param_1 + 0x10) = 0xc7a4671;
  *(undefined4 *)(param_1 + 0x14) = 0xc7a465d;
  *(undefined4 *)(param_1 + 0x18) = 0xc7a4649;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7a4635;
  *(undefined4 *)(param_1 + 0x20) = 0xc7a4621;
  *(undefined4 *)(param_1 + 0x24) = 0xc7a46a1;
  *(undefined4 *)(param_1 + 0x28) = 0xc7a45e1;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7a4575;
  *(undefined4 *)(param_1 + 0x30) = 0xc7a44d1;
  *(undefined4 *)(param_1 + 0x34) = 0xc7a4489;
  *(undefined4 *)(param_1 + 0x38) = 0xc7a43f1;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c7a56c1;
  *(undefined **)(param_1 + 0x40) = &UNK_0c7a5639;
  *(undefined **)(param_1 + 0x44) = &UNK_0c7a5519;
  *(undefined **)(param_1 + 0x48) = &UNK_0c7a54d9;
  *(undefined4 *)(param_1 + 0x4c) = 0xc7a3e31;
  *(undefined **)(param_1 + 0x50) = &UNK_0c7a549d;
  *(undefined **)(param_1 + 0x54) = &UNK_0c7a5461;
  *(undefined **)(param_1 + 0x58) = &UNK_0c7a5425;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c7a53e1;
  *(undefined4 *)(param_1 + 0x60) = 0xc7a43cd;
  *(undefined4 *)(param_1 + 100) = 0xc7a42dd;
  *(undefined **)(param_1 + 0x68) = &UNK_0c7a5555;
  *(undefined **)(param_1 + 0x114) = &UNK_0c7a53a5;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c7a55fd;
  *(undefined4 *)(param_1 + 0x70) = 0xc7a427d;
  *(undefined4 *)(param_1 + 0x74) = 0xc7a421d;
  *(undefined4 *)(param_1 + 0x78) = 0xc7a41bd;
  *(undefined **)(param_1 + 0x7c) = &UNK_0c7a55e5;
  *(undefined4 *)(param_1 + 0x80) = 0xc7a41a5;
  *(undefined4 *)(param_1 + 0x84) = 0xc7a4145;
  *(undefined **)(param_1 + 0x88) = &UNK_0c7a5369;
  *(undefined **)(param_1 + 0x8c) = &UNK_0c7a532d;
  *(undefined4 *)(param_1 + 0x90) = 0xc7a4105;
  *(undefined4 *)(param_1 + 0x94) = 0xc7a40f5;
  *(undefined **)(param_1 + 0x98) = &UNK_0c7a5a0d;
  *(undefined **)(param_1 + 0x9c) = &UNK_0c7a5a25;
  *(undefined **)(param_1 + 0xa0) = &UNK_0c7a52e1;
  *(undefined **)(param_1 + 0xa4) = &UNK_0c7a584d;
  *(undefined **)(param_1 + 0xa8) = &UNK_0c7a5295;
  *(undefined **)(param_1 + 0xac) = &UNK_0c7a5259;
  *(undefined **)(param_1 + 0xb0) = &UNK_0c7a5219;
  *(undefined **)(param_1 + 0xb4) = &UNK_0c7a51d9;
  *(undefined **)(param_1 + 0xb8) = &UNK_0c7a5141;
  *(undefined4 *)(param_1 + 0xbc) = 0xc7a40e5;
  *(undefined **)(param_1 + 0xc0) = &UNK_0c7a59b1;
  *(undefined4 *)(param_1 + 0xc4) = 0xc7a40d5;
  *(undefined4 *)(param_1 + 200) = 0xc7a40c1;
  *(undefined **)(param_1 + 0xcc) = &UNK_0c7a5835;
  *(undefined **)(param_1 + 0xd0) = &UNK_0c7a58b5;
  *(undefined **)(param_1 + 0xd4) = &UNK_0c7a5955;
  *(undefined **)(param_1 + 0xd8) = &UNK_0c7a50d5;
  *(undefined **)(param_1 + 0xdc) = &UNK_0c7a5079;
  *(undefined **)(param_1 + 0xe0) = &UNK_0c7a501d;
  *(undefined **)(param_1 + 0xe4) = &UNK_0c7a4fa1;
  *(undefined **)(param_1 + 0xe8) = &UNK_0c7a4f45;
  *(undefined **)(param_1 + 0xec) = &UNK_0c7a4ec5;
  *(undefined **)(param_1 + 0xf0) = &UNK_0c7a4e69;
  *(undefined **)(param_1 + 0xf4) = &UNK_0c7a4e0d;
  *(undefined4 *)(param_1 + 0xf8) = 0xc7a407d;
  *(undefined **)(param_1 + 0xfc) = &UNK_0c7a4db1;
  *(undefined **)(param_1 + 0x100) = &UNK_0c7a4d55;
  *(undefined **)(param_1 + 0x104) = &UNK_0c7a4cf9;
  *(undefined **)(param_1 + 0x108) = &UNK_0c7a4cb9;
  *(undefined **)(param_1 + 0x170) = &UNK_0c7a4c5d;
  *(undefined **)(param_1 + 0x10c) = &UNK_0c7a4c21;
  *(undefined **)(param_1 + 0x110) = &UNK_0c7a4be5;
  *(undefined **)(param_1 + 0x118) = &UNK_0c7a5755;
  *(undefined4 *)(param_1 + 0x11c) = 0xc7a3df5;
  *(undefined4 *)(param_1 + 0x120) = 0xc7a3db9;
  *(undefined4 *)(param_1 + 0x124) = 0xc7a3d7d;
  *(undefined4 *)(param_1 + 0x128) = 0xc7a3d41;
  *(undefined4 *)(param_1 + 0x130) = 0xc7a3d05;
  *(undefined4 *)(param_1 + 0x134) = 0xc7a3cc9;
  *(undefined4 *)(param_1 + 0x138) = 0xc7a4065;
  *(undefined **)(param_1 + 0x13c) = &UNK_0c7a5905;
  *(undefined4 *)(param_1 + 0x140) = 0xc7a4049;
  *(undefined4 *)(param_1 + 0x144) = 0xc7a3929;
  *(undefined **)(param_1 + 0x148) = &UNK_0c7a55c1;
  *(undefined4 *)(param_1 + 0x14c) = 0xc7a3c8d;
  *(undefined **)(param_1 + 0x150) = &UNK_0c7a55a1;
  *(undefined4 *)(param_1 + 0x154) = 0xc7a3c51;
  *(undefined4 *)(param_1 + 0x15c) = 0xc7a3bd9;
  *(undefined4 *)(param_1 + 0x160) = 0xc7a3b9d;
  *(undefined4 *)(param_1 + 300) = 0xc7a3c15;
  *(undefined4 *)(param_1 + 0x158) = 0xc7a3b61;
  *(undefined4 *)(param_1 + 0x164) = 0xc7a3b1d;
  *(undefined4 *)(param_1 + 0x168) = 0xc7a3ad9;
  *(undefined4 *)(param_1 + 0x16c) = 0xc7a3a95;
  if (iVar2 == 0) {
    auStack_28[0] = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    (**(code **)(iVar2 + 0x1c))(auStack_28,iVar2,0xd,0);
    uVar6 = auStack_28[0];
    (**(code **)(*(int *)(param_1 + 0x178) + 0x1c))(auStack_28,*(int *)(param_1 + 0x178),0xc,0);
    uVar5 = auStack_28[0];
    (**(code **)(*(int *)(param_1 + 0x178) + 0x1c))(auStack_28,*(int *)(param_1 + 0x178),10,0);
  }
  func_0x0c596b90(param_1 + 0x1a8,0);
  func_0x0c596b90(param_1 + 0x1c8,0);
  func_0x0c596b90(param_1 + 0x1e8,uVar6);
  func_0x0c596b90(param_1 + 0x208,uVar5);
  func_0x0c596b90(param_1 + 0x228,auStack_28[0]);
  func_0x0c597080(param_1 + 0x248,0);
  iVar2 = FUN_0c8fc9d4();
  FUN_0c9005fc(auStack_20,1);
  *(bool *)(param_1 + 0x269) = (char)auStack_20[0] == '\x02';
  *(bool *)(param_1 + 0x268) = iVar2 == 2;
  func_0x0c596140(param_1 + 0x248,param_1 + 0x268);
  iVar2 = FUN_0c8ee498(0x2ce0684c,0xc7a4b85,param_1);
  *(int *)(param_1 + 0x198) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc995b4,0x2cc966e4,0x2cde39b0);
  }
  func_0x0c597080(param_1 + 0x270,0);
  uVar3 = FUN_0c8a60d0();
  func_0x0c596b90(param_1 + 0x290,uVar3);
  func_0x0c596b90(param_1 + 0x2b0,0);
  func_0x0c597080(param_1 + 0x2d0,0);
  func_0x0c596b90(param_1 + 0x2f0,0);
  func_0x0c597080(param_1 + 0x37c,0);
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  func_0x0c596e18(param_1 + 800,0,0x50);
  iVar2 = *(int *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined1 *)(param_1 + 0x378) = 0;
  if (iVar2 != 0) {
    if (iVar2 == 0) {
      auStack_20[0] = 0x2cdc42a8;
      FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
      return;
    }
    piVar1 = (int *)FUN_0ca58054(0x14);
    if (piVar1 == (int *)0x0) {
      auStack_20[0] = 0x2cdc42a8;
      FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
    }
    else {
      piVar1[2] = 0xc7a3efd;
      piVar1[3] = param_1;
      *(undefined1 *)(piVar1 + 4) = 0;
      iVar4 = *(int *)(iVar2 + 0x10);
      *piVar1 = iVar2 + 0xc;
      piVar1[1] = iVar4;
      **(int **)(iVar2 + 0x10) = (int)piVar1;
      *(int **)(iVar2 + 0x10) = piVar1;
    }
    return;
  }
  return;
}


