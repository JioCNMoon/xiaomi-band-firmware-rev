// FUN_0c616f44 @ 0xc616f44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c616f44(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_68 [2];
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  
  *(undefined **)(param_1 + 0x1c) = &UNK_0c61775d;
  *(undefined **)(param_1 + 0x20) = &UNK_0c617bd1;
  *(undefined4 *)(param_1 + 0x34) = 0xc616301;
  *(undefined4 *)(param_1 + 0x40) = 0xc616245;
  *(undefined **)(param_1 + 0x48) = &UNK_0c617e5d;
  *(undefined4 *)(param_1 + 0x4c) = 0xc616259;
  *(undefined **)(param_1 + 0x54) = &UNK_0c617d61;
  *(undefined **)(param_1 + 0x58) = &UNK_0c617d41;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c617e01;
  *(undefined4 *)(param_1 + 0x60) = 0xc616a8d;
  *(undefined **)(param_1 + 100) = &UNK_0c61746d;
  *(undefined4 *)(param_1 + 0x68) = 0xc6163ed;
  *(undefined **)(param_1 + 0x38) = &UNK_0c617b91;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c61771d;
  *(undefined4 *)(param_1 + 0x6c) = 0xc616421;
  *(undefined4 *)(param_1 + 0x70) = 0xc616239;
  *(undefined4 *)(param_1 + 0x74) = 0xc616319;
  *(undefined4 *)(param_1 + 0x78) = 0xc616355;
  *(undefined4 *)(param_1 + 0x7c) = 0xc616331;
  *(undefined4 *)(param_1 + 0x80) = 0xc616299;
  *(undefined **)(param_1 + 0x84) = &UNK_0c6176f5;
  *(undefined **)(param_1 + 0x88) = &UNK_0c61742d;
  *(undefined4 *)(param_1 + 0x8c) = 0xc616e51;
  *(undefined4 *)(param_1 + 0x90) = 0xc616e41;
  *(undefined4 *)(param_1 + 0x2c) = 0xc616399;
  *(undefined4 *)(param_1 + 0x30) = 0xc6162e9;
  *(undefined4 *)(param_1 + 0x24) = 0xc6162bd;
  *(undefined4 *)(param_1 + 0x28) = 0xc6162d1;
  *(undefined4 *)(param_1 + 0x50) = 0xc616279;
  *(undefined4 *)(param_1 + 0x44) = 0xc616b2d;
  *(undefined4 *)(param_1 + 0x94) = 0xc616e15;
  *(undefined4 *)(param_1 + 0x98) = 0xc616e01;
  *(undefined **)(param_1 + 0x9c) = &UNK_0c6176c5;
  *(undefined4 *)(param_1 + 0xa0) = 0xc616de5;
  *(undefined4 *)(param_1 + 0xac) = 0xc616d6d;
  *(undefined4 *)(param_1 + 0xb0) = 0xc616341;
  *(undefined4 *)(param_1 + 0xa4) = 0xc616dd5;
  *(undefined4 *)(param_1 + 0xa8) = 0xc616d7d;
  *(undefined4 *)(param_1 + 0x230) = param_2;
  func_0x0c597580(param_1 + 500,8);
  iVar1 = FUN_0c54c764(0x2cbd1750,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 200) = (char)iVar1;
  func_0x0c596e18(auStack_68,0,0x40);
  FUN_0c54c588(_FUN_0c617138,auStack_68,0x2ccef414);
  if ((auStack_68[0] & 0xff) == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    FUN_0cb23b10();
  }
  else {
    iVar1 = FUN_0c985bc0(uRam200fdf10);
    *(int *)(param_1 + 0xb4) = iVar1;
    if (iVar1 != 0) {
      uVar2 = FUN_0c98609c(iVar1,0x200d89fc);
      *(undefined4 *)(param_1 + 0xb8) = uVar2;
    }
  }
  puStack_60 = &UNK_0c61788d;
  puStack_5c = &UNK_0c61722d;
  puStack_58 = &UNK_0c618541;
  auStack_68[1] = 0;
  uStack_54 = 0;
  auStack_68[0] = 0xc616441;
  FUN_0cb20220(0xc616441,0,&UNK_0c61788d,&UNK_0c61722d,&UNK_0c618541,0);
  uVar2 = FUN_0c8f7330(0xc,0xc61717d,param_1,0);
  *(undefined4 *)(param_1 + 0x234) = uVar2;
  FUN_0ca4ef40(6,0,0x2cc4aae0,0x2cc4a27c,0x2cdc6a6c,*(undefined1 *)(param_1 + 200));
  return;
}


