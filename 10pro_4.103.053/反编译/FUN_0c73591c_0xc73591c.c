// FUN_0c73591c @ 0xc73591c  (thumb)

void FUN_0c73591c(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_30 [8];
  char acStack_28 [8];
  byte abStack_20 [12];
  
  *(undefined4 *)(param_1 + 0xbc) = *param_2;
  iVar3 = param_1 + 0xbc;
  *(undefined4 *)(param_1 + 0xc0) = param_2[1];
  uVar2 = FUN_0c8f7330(0x16000a,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  uVar2 = FUN_0c8f7330(0x16000b,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 200) = uVar2;
  uVar2 = FUN_0c8f7330(0x16000c,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 0xcc) = uVar2;
  uVar2 = FUN_0c8f7330(0x16000d,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  uVar2 = FUN_0c8f7330(0x16000f,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  uVar2 = FUN_0c8f7330(0x16000e,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  FUN_0c9005fc(acStack_30,0x14);
  *(bool *)(param_1 + 0xe0) = acStack_30[0] == '\x01';
  uVar2 = FUN_0c8f7330(9,0xc7351e1,0,iVar3);
  *(undefined4 *)(param_1 + 0xdc) = uVar2;
  uVar2 = FUN_0c8d94a8();
  func_0x0c596b90(param_1 + 0x104,uVar2);
  uVar2 = FUN_0c8d8c0c();
  func_0x0c596b90(param_1 + 0x124,uVar2);
  FUN_0c9005fc(abStack_20,10);
  iVar3 = abStack_20[0] - 1;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  func_0x0c596b90(param_1 + 0x144,iVar3);
  uVar2 = FUN_0c8d8f18();
  func_0x0c596b90(param_1 + 0x164,uVar2);
  uVar2 = FUN_0c8d91d8();
  func_0x0c596b90(param_1 + 0x184,uVar2);
  uVar2 = FUN_0c8d9410();
  func_0x0c596b90(param_1 + 0x1a4,uVar2);
  uVar2 = FUN_0c8d8cd0();
  func_0x0c596b90(param_1 + 0x1c4,uVar2);
  uVar2 = FUN_0c8d9530();
  func_0x0c596b90(param_1 + 0x1e4,uVar2);
  uVar2 = FUN_0c8d94c0();
  func_0x0c596b90(param_1 + 0x204,uVar2);
  uVar2 = FUN_0c72d9b8();
  func_0x0c596b90(param_1 + 0x224,uVar2);
  uVar2 = FUN_0c8d8b98();
  func_0x0c596b90(param_1 + 0x244,uVar2);
  iVar3 = FUN_0c54c764(0x2cc84e5c,1);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  func_0x0c596b90(param_1 + 0x264,iVar3);
  FUN_0c9005fc(abStack_20,0x15);
  if (abStack_20[0] != 0) {
    abStack_20[0] = 1;
  }
  func_0x0c596b90(param_1 + 0x284,abStack_20[0]);
  FUN_0c8d8d90(param_1 + 0x2e4,param_1 + 0x310);
  func_0x0c597080(param_1 + 0x2a4,param_1 + 0x2e4);
  FUN_0c8d8fe4(param_1 + 0x33c,param_1 + 0x368);
  func_0x0c597080(param_1 + 0x2c4,param_1 + 0x33c);
  uVar1 = FUN_0c8d8b98();
  *(undefined1 *)(param_1 + 0x3b4) = uVar1;
  uVar2 = FUN_0c8d8c0c();
  *(undefined4 *)(param_1 + 0x3b8) = uVar2;
  func_0x0c597080(param_1 + 0x394,param_1 + 0x3b4);
  FUN_0c9005fc(acStack_28,0x14);
  func_0x0c596b90(param_1 + 0xe4,acStack_28[0] == '\x01');
  *(undefined4 *)(param_1 + 0x58) = 0xc73583d;
  *(undefined4 *)(param_1 + 0x5c) = 0xc73584d;
  *(undefined **)(param_1 + 0xc) = &UNK_0c735c99;
  *(undefined4 *)(param_1 + 0x18) = 0xc735829;
  *(undefined4 *)(param_1 + 0x24) = 0xc7357ed;
  *(undefined4 *)(param_1 + 0x28) = 0xc7357d9;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7357c5;
  *(undefined4 *)(param_1 + 0x30) = 0xc7357b1;
  *(undefined4 *)(param_1 + 0x34) = 0xc73579d;
  *(undefined4 *)(param_1 + 0x1c) = 0xc735815;
  *(undefined4 *)(param_1 + 0x38) = 0xc735789;
  *(undefined4 *)(param_1 + 0x3c) = 0xc735775;
  *(undefined4 *)(param_1 + 0x40) = 0xc735761;
  *(undefined4 *)(param_1 + 0x44) = 0xc73574d;
  *(undefined4 *)(param_1 + 0x48) = 0xc735739;
  *(undefined4 *)(param_1 + 0x4c) = 0xc735725;
  *(undefined4 *)(param_1 + 0x50) = 0xc735711;
  *(undefined4 *)(param_1 + 0x54) = 0xc7356fd;
  *(undefined4 *)(param_1 + 0x10) = 0xc7358c5;
  *(undefined4 *)(param_1 + 0x14) = 0xc73586d;
  *(undefined4 *)(param_1 + 0x60) = 0xc735525;
  *(undefined4 *)(param_1 + 100) = 0xc735569;
  *(undefined4 *)(param_1 + 0x68) = 0xc735651;
  *(undefined4 *)(param_1 + 0x6c) = 0xc7354f9;
  *(undefined4 *)(param_1 + 0x70) = 0xc7356cd;
  *(undefined4 *)(param_1 + 0x74) = 0xc7356ad;
  *(undefined4 *)(param_1 + 0x78) = 0xc73567d;
  *(undefined4 *)(param_1 + 0x7c) = 0xc7355f1;
  *(undefined4 *)(param_1 + 0x80) = 0xc73561d;
  *(undefined4 *)(param_1 + 0x84) = 0xc7355c9;
  *(undefined4 *)(param_1 + 0x20) = 0xc735801;
  *(undefined4 *)(param_1 + 0x88) = 0xc7355a1;
  *(undefined4 *)(param_1 + 0x8c) = 0xc735579;
  *(undefined4 *)(param_1 + 0x90) = 0xc735535;
  *(undefined4 *)(param_1 + 0x94) = 0xc7354dd;
  *(undefined4 *)(param_1 + 0x98) = 0xc7354b9;
  *(undefined4 *)(param_1 + 0x9c) = 0xc7352b5;
  *(undefined4 *)(param_1 + 0xa0) = 0xc73529d;
  *(undefined4 *)(param_1 + 0xa4) = 0xc735495;
  *(undefined4 *)(param_1 + 0xa8) = 0xc735461;
  *(undefined4 *)(param_1 + 0xac) = 0xc735345;
  *(undefined4 *)(param_1 + 0xb0) = 0xc735309;
  *(undefined4 *)(param_1 + 0xb4) = 0xc7352dd;
  *(undefined4 *)(param_1 + 0xb8) = 0xc735271;
  return;
}


