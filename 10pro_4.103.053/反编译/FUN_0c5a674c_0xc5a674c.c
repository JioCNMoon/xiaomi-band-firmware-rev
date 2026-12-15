// FUN_0c5a674c @ 0xc5a674c  (thumb)

undefined1 FUN_0c5a674c(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  
  uVar2 = *(uint *)(param_1 + 0x5fc);
  if ((uVar2 == 0) || (*(uint *)(param_1 + 0x2f0) < uVar2)) {
    uVar2 = *(uint *)(param_1 + 0x600);
    if ((uVar2 == 0) || (*(uint *)(param_1 + 0x2f4) < uVar2)) {
      uVar3 = 0;
      bVar4 = 0;
      uVar1 = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
    else {
      bVar4 = 1;
      uVar1 = 1;
      *(uint *)(param_1 + 0x130) = uVar2;
      *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x290);
      uVar3 = *(undefined4 *)(param_1 + 0x2d8);
      *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xcf | 0x30;
      *(undefined1 *)(param_1 + 0x604) = 0;
    }
  }
  else {
    bVar4 = 1;
    *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xcf | 0x10;
    uVar3 = *(undefined4 *)(param_1 + 0x2d8);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x294);
    *(uint *)(param_1 + 0x138) = uVar2;
    uVar1 = 1;
    *(undefined1 *)(param_1 + 0x604) = 1;
  }
  *(undefined4 *)(param_1 + 0x134) = uVar3;
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xf0 | bVar4;
  *(undefined1 *)(param_1 + 0x12d) = uVar1;
  return uVar1;
}


