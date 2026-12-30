// FUN_0c0b14a8 @ 0xc0b14a8  (thumb)

void FUN_0c0b14a8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 0x38) = 0x43070000;
  *(undefined4 *)(param_2 + 0x40) = 0x43070000;
  *(undefined4 *)(param_2 + 0x50) = 100;
  *(undefined4 *)(param_2 + 0x48) = 0xffff8000;
  *(undefined4 *)(param_2 + 0x44) = 0x42340000;
  *(byte *)(param_2 + 0x54) = *(byte *)(param_2 + 0x54) & 0xf0 | 8;
  *(undefined4 *)(param_2 + 0x58) = 0x2d0;
  *(undefined4 *)(param_2 + 0x3c) = 0x43870000;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  uVar2 = FUN_0c0b114c();
  bVar1 = *(byte *)(param_2 + 0x54) & 0xef;
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  *(byte *)(param_2 + 0x54) = bVar1;
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x3c);
  FUN_0c076018(param_2,2,*(undefined4 *)(param_2 + 0x3c),bVar1,param_4);
  FUN_0c0760c4(param_2,0x310);
  FUN_0c079c98(param_2,0xd);
  return;
}


