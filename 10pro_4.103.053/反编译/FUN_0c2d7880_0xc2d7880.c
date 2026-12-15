// FUN_0c2d7880 @ 0xc2d7880  (thumb)

void FUN_0c2d7880(int param_1)

{
  bool bVar1;
  
  bVar1 = CARRY4(*(uint *)(param_1 + 0x130),uRam20101c00);
  uRam20101c00 = *(uint *)(param_1 + 0x130) + uRam20101c00;
  iRam20101c04 = *(int *)(param_1 + 0x134) + iRam20101c04 + (uint)bVar1;
  bVar1 = CARRY4(*(uint *)(param_1 + 0x140),uRam20101bf8);
  uRam20101bf8 = *(uint *)(param_1 + 0x140) + uRam20101bf8;
  iRam20101bfc = *(int *)(param_1 + 0x144) + iRam20101bfc + (uint)bVar1;
  if (*(char *)(param_1 + 0x158) == '\0') {
    bVar1 = CARRY4(*(uint *)(param_1 + 0x128),uRam20101c10);
    uRam20101c10 = *(uint *)(param_1 + 0x128) + uRam20101c10;
    iRam20101c14 = *(int *)(param_1 + 300) + iRam20101c14 + (uint)bVar1;
    *(undefined1 *)(param_1 + 0x158) = 1;
  }
  if (*(char *)(param_1 + 0x159) == '\0') {
    bVar1 = CARRY4(*(uint *)(param_1 + 0x138),uRam20101c08);
    uRam20101c08 = *(uint *)(param_1 + 0x138) + uRam20101c08;
    iRam20101c0c = *(int *)(param_1 + 0x13c) + iRam20101c0c + (uint)bVar1;
    *(undefined1 *)(param_1 + 0x159) = 1;
  }
  return;
}


