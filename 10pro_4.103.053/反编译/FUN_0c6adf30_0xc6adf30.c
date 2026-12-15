// FUN_0c6adf30 @ 0xc6adf30  (thumb)

void FUN_0c6adf30(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = FUN_0c6ac370();
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xc6adf01;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6adec5;
  *(undefined **)(param_1 + 0x10) = &UNK_0c6ae29d;
  *(undefined4 *)(param_1 + 0x14) = 0xc6ad651;
  *(undefined4 *)(param_1 + 0x20) = 0xc6ade99;
  *(undefined4 *)(param_1 + 0x24) = 0xc6ad669;
  *(undefined4 *)(param_1 + 0x28) = 0xc6ad6a5;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c6ae1e5;
  *(undefined4 *)(param_1 + 0x30) = 0xc6ad6e1;
  *(undefined4 *)(param_1 + 0x34) = 0xc6ad711;
  *(undefined4 *)(param_1 + 0x38) = 0xc6ad749;
  *(undefined4 *)(param_1 + 0x3c) = 0xc6ad781;
  *(undefined4 *)(param_1 + 0x40) = 0xc6ad7b1;
  *(undefined4 *)(param_1 + 0x44) = 0xc6ad7e1;
  *(undefined4 *)(param_1 + 0x48) = 0xc6ad9f9;
  *(undefined4 *)(param_1 + 0x4c) = 0xc6ad9bd;
  *(undefined4 *)(param_1 + 0x50) = 0xc6ad981;
  *(undefined4 *)(param_1 + 0x74) = 0xc6adc41;
  *(undefined4 *)(param_1 + 0x54) = 0xc6ad949;
  *(undefined **)(param_1 + 0x58) = &UNK_0c6ae1c1;
  *(undefined4 *)(param_1 + 0x5c) = 0xc6ad811;
  *(undefined4 *)(param_1 + 0x60) = 0xc6ad90d;
  *(undefined4 *)(param_1 + 100) = 0xc6ad8d1;
  *(undefined4 *)(param_1 + 0x68) = 0xc6ad895;
  *(undefined4 *)(param_1 + 0x6c) = 0xc6ad859;
  *(undefined4 *)(param_1 + 0x70) = 0xc6ad835;
  *(undefined4 *)(param_1 + 0x78) = 0xc6ade19;
  *(undefined4 *)(param_1 + 0x7c) = 0xc6ade05;
  *(undefined4 *)(param_1 + 0x18) = 0xc6ade85;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xc6addf1;
  *(undefined4 *)(param_1 + 0x84) = 0xc6adddd;
  *(undefined4 *)(param_1 + 0x88) = 0xc6addc9;
  *(undefined4 *)(param_1 + 0x8c) = 0xc6addb5;
  *(undefined4 *)(param_1 + 0x90) = 0xc6adda1;
  func_0x0c597080(param_1 + 500,param_1 + 0xac);
  func_0x0c597080(param_1 + 0x214,param_1 + 0x158);
  func_0x0c597080(param_1 + 0x234,param_1 + 0x15c);
  func_0x0c597080(param_1 + 0x254,param_1 + 0xac);
  func_0x0c597080(param_1 + 0x274,param_1 + 0x1c0);
  func_0x0c596b90(param_1 + 0x294,0);
  FUN_0c6ada34(param_1 + 0x98);
  iVar5 = *(int *)(param_1 + 0x98);
  if (iVar5 != 0) {
    (**(code **)(iVar5 + 0x2c))(param_1 + 0x158);
    (**(code **)(iVar5 + 0x40))(param_1 + 0x159);
    iVar5 = *(int *)(param_1 + 0x98);
  }
  (**(code **)(iVar5 + 0x80))(param_1 + 0x15c);
  (**(code **)(iVar5 + 0x84))(param_1 + 0x15d);
  bVar1 = *(byte *)(param_1 + 0x15c);
  if (bVar1 < 9) {
    if (bVar1 == 0) goto LAB_0c6ae0ae;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc685e4,0x2cc68e54,0x2cdd02a0,bVar1,8);
    *(undefined1 *)(param_1 + 0x15c) = 8;
  }
  uVar3 = 0;
  iVar4 = param_1 + 0x164;
  do {
    iVar6 = (int)(short)uVar3;
    uStack_28 = 0;
    uStack_24 = 0;
    (**(code **)(iVar5 + 0x88))(iVar6,&uStack_28);
    *(undefined4 *)(iVar4 + -4) = uStack_28;
    (**(code **)(iVar5 + 0x8c))(iVar6,iVar4);
    (**(code **)(iVar5 + 0x90))(iVar6,&uStack_24);
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar4 + 4) = uStack_24;
    iVar4 = iVar4 + 0xc;
    if ((uint)*(byte *)(param_1 + 0x15c) <= (uVar3 & 0xff)) break;
  } while (uVar3 != 8);
LAB_0c6ae0ae:
  uVar2 = FUN_0c8f7330(0x100006,0xc6adccd,param_1,0);
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  uVar2 = FUN_0c8f7330(0x100007,0xc6adccd,param_1,0);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  uVar2 = FUN_0c8f7330(0x100008,0xc6adccd,param_1,0);
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  uVar2 = FUN_0c8f7330(0x10000b,0xc6adccd,param_1,0);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  return;
}


