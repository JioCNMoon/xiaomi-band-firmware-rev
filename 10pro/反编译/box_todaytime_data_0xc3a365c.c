// box_todaytime_data @ 0xc3a365c  (FUN_0c3a2658)

undefined1 box_todaytime_data(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  
  uVar2 = *(uint *)(param_1 + 0x5ec);
  if ((uVar2 == 0) || (*(uint *)(param_1 + 0x2c8) < uVar2)) {
    uVar2 = *(uint *)(param_1 + 0x5f0);
    if ((uVar2 == 0) || (*(uint *)(param_1 + 0x2cc) < uVar2)) {
      uVar3 = 0;
      bVar4 = 0;
      uVar1 = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
    }
    else {
      bVar4 = 1;
      uVar1 = 1;
      *(uint *)(param_1 + 0xd8) = uVar2;
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x260);
      uVar3 = *(undefined4 *)(param_1 + 0x2b0);
      *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xcf | 0x30;
      *(undefined1 *)(param_1 + 0x5f4) = 0;
    }
  }
  else {
    bVar4 = 1;
    *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xcf | 0x10;
    uVar3 = *(undefined4 *)(param_1 + 0x2b0);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x264);
    *(uint *)(param_1 + 0xe0) = uVar2;
    uVar1 = 1;
    *(undefined1 *)(param_1 + 0x5f4) = 1;
  }
  *(undefined4 *)(param_1 + 0xdc) = uVar3;
  *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xf0 | bVar4;
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  return uVar1;
}


