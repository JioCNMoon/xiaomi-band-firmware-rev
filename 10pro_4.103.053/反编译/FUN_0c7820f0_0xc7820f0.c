// FUN_0c7820f0 @ 0xc7820f0  (thumb)

void FUN_0c7820f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_a0 [140];
  
  uVar1 = FUN_0c781f3c();
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  iVar2 = FUN_0c781800();
  *(undefined **)(param_1 + 0x1c) = &UNK_0c782551;
  *(undefined **)(param_1 + 0x20) = &UNK_0c782511;
  *(undefined **)(param_1 + 0x30) = &UNK_0c782451;
  *(undefined **)(param_1 + 0x24) = &UNK_0c7824d1;
  *(undefined4 *)(param_1 + 0x28) = 0xc782911;
  *(undefined **)(param_1 + 0x34) = &UNK_0c782411;
  *(undefined **)(param_1 + 0x38) = &UNK_0c7823d1;
  *(undefined4 *)(param_1 + 0x3c) = 0xc782951;
  *(undefined **)(param_1 + 0x40) = &UNK_0c782391;
  *(undefined4 *)(param_1 + 0x44) = 0xc781f79;
  *(undefined **)(param_1 + 0x48) = &UNK_0c7825d1;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c782611;
  *(undefined **)(param_1 + 0x50) = &UNK_0c782651;
  *(undefined **)(param_1 + 0x54) = &UNK_0c782691;
  *(undefined **)(param_1 + 0x58) = &UNK_0c7826d1;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c782711;
  *(undefined **)(param_1 + 100) = &UNK_0c782791;
  *(undefined **)(param_1 + 0x68) = &UNK_0c7827d1;
  *(undefined **)(param_1 + 0x60) = &UNK_0c782751;
  *(undefined4 *)(param_1 + 0x74) = 0xc782591;
  *(undefined4 *)(param_1 + 0x78) = 0xc7828d1;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c782811;
  *(undefined **)(param_1 + 0x70) = &UNK_0c782851;
  *(undefined4 *)(param_1 + 0x7c) = 0xc782891;
  *(undefined **)(param_1 + 0x80) = &UNK_0c7829c9;
  *(undefined **)(param_1 + 0x84) = &UNK_0c782355;
  *(undefined **)(param_1 + 0x88) = &UNK_0c782991;
  *(undefined **)(param_1 + 0x8c) = &UNK_0c78230d;
  *(undefined4 *)(param_1 + 0x90) = 0xc7820a9;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c782491;
  *(int *)(param_1 + 0xd4) = iVar2;
  *(undefined4 *)(param_1 + 0x94) = 0xc782051;
  *(undefined4 *)(param_1 + 0x98) = 0xc78203d;
  *(undefined4 *)(param_1 + 0x9c) = 0xc78202d;
  *(undefined4 *)(param_1 + 0xa0) = 0xc78201d;
  *(undefined4 *)(param_1 + 0xa4) = 0xc781f8d;
  *(undefined4 *)(param_1 + 0xa8) = 0xc7822cd;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar2 + 8);
  if (*(int *)(param_1 + 0x168) == 0) {
    uVar1 = FUN_0c8ee548(0x2ce0a838,0,0xc7820b9,param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0x168) = uVar1;
  }
  iVar2 = FUN_0c28756c(0x2ce0a838,0);
  if (-1 < iVar2) {
    uVar4 = (uint)uRam2ce0a83c;
    uVar3 = FUN_0c28759c(iVar2,auStack_a0,uVar4);
    if (uVar3 == uVar4) {
      func_0x0c595e30(param_1 + 0xe0,auStack_a0,0x88);
    }
    FUN_0c2874e0(iVar2);
  }
  uVar1 = FUN_0c8f7330(0xf0002,0xc781ff9,0);
  *(undefined4 *)(param_1 + 0xd8) = uVar1;
  return;
}


