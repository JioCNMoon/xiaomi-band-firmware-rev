// FUN_0c6adfb4 @ 0xc6adfb4  (thumb)

void FUN_0c6adfb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar3;
  undefined4 unaff_r6;
  int iVar4;
  undefined4 *unaff_r7;
  int iVar5;
  int iVar6;
  
  *(undefined4 *)(unaff_r4 + 0x78) = param_2;
  *(undefined4 *)(unaff_r4 + 0x7c) = param_3;
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xa0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x80) = param_1;
  *(undefined4 *)(unaff_r4 + 0x84) = 0xc6adddd;
  *(undefined4 *)(unaff_r4 + 0x88) = 0xc6addc9;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0xc6addb5;
  *(undefined4 *)(unaff_r4 + 0x90) = 0xc6adda1;
  func_0x0c597080(unaff_r4 + 500,unaff_r4 + 0xac);
  func_0x0c597080(unaff_r4 + 0x214,unaff_r4 + 0x158);
  func_0x0c597080(unaff_r4 + 0x234,unaff_r4 + 0x15c);
  func_0x0c597080(unaff_r4 + 0x254,unaff_r4 + 0xac);
  func_0x0c597080(unaff_r4 + 0x274,unaff_r4 + 0x1c0);
  func_0x0c596b90(unaff_r4 + 0x294);
  FUN_0c6ada34(unaff_r4 + 0x98);
  iVar5 = *(int *)(unaff_r4 + 0x98);
  if (iVar5 != 0) {
    (**(code **)(iVar5 + 0x2c))(unaff_r4 + 0x158);
    (**(code **)(iVar5 + 0x40))(unaff_r4 + 0x159);
    iVar5 = *(int *)(unaff_r4 + 0x98);
  }
  (**(code **)(iVar5 + 0x80))(unaff_r4 + 0x15c);
  (**(code **)(iVar5 + 0x84))(unaff_r4 + 0x15d);
  if (*(byte *)(unaff_r4 + 0x15c) < 9) {
    if (*(byte *)(unaff_r4 + 0x15c) == 0) goto LAB_0c6ae0ae;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc685e4,0x2cc68e54);
    *(undefined1 *)(unaff_r4 + 0x15c) = 8;
  }
  uVar3 = 0;
  iVar4 = unaff_r4 + 0x164;
  do {
    iVar6 = (int)(short)uVar3;
    pcVar2 = *(code **)(iVar5 + 0x88);
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    (*pcVar2)(iVar6);
    *(undefined4 *)(iVar4 + -4) = *unaff_r7;
    (**(code **)(iVar5 + 0x8c))(iVar6,iVar4);
    (**(code **)(iVar5 + 0x90))(iVar6,unaff_r7 + 1);
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar4 + 4) = unaff_r7[1];
    iVar4 = iVar4 + 0xc;
    if ((uint)*(byte *)(unaff_r4 + 0x15c) <= (uVar3 & 0xff)) break;
  } while (uVar3 != 8);
LAB_0c6ae0ae:
  uVar1 = FUN_0c8f7330(0x100006,0xc6adccd);
  *(undefined4 *)(unaff_r4 + 0x9c) = uVar1;
  uVar1 = FUN_0c8f7330(0x100007,0xc6adccd);
  *(undefined4 *)(unaff_r4 + 0xa0) = uVar1;
  uVar1 = FUN_0c8f7330(0x100008,0xc6adccd);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar1;
  uVar1 = FUN_0c8f7330(0x10000b,0xc6adccd);
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar1;
  return;
}


