// FUN_0c17dcec @ 0xc17dcec  (thumb)

void FUN_0c17dcec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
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
  uVar1 = FUN_0c17d984();
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  *(byte *)(param_2 + 0x54) = *(byte *)(param_2 + 0x54) & 0xef;
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x3c);
  FUN_0c13d544(param_2,2);
  FUN_0c13d5f0(param_2,0x310);
  FUN_0c13d7ac();
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x2c) = 0xd;
  return;
}


