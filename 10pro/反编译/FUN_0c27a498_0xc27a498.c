// FUN_0c27a498 @ 0xc27a498  (thumb)

void FUN_0c27a498(int param_1)

{
  bool bVar1;
  
  bVar1 = CARRY4(*(uint *)(param_1 + 0x130),uRam20103a38);
  uRam20103a38 = *(uint *)(param_1 + 0x130) + uRam20103a38;
  iRam20103a3c = *(int *)(param_1 + 0x134) + iRam20103a3c + (uint)bVar1;
  bVar1 = CARRY4(*(uint *)(param_1 + 0x140),uRam20103a30);
  uRam20103a30 = *(uint *)(param_1 + 0x140) + uRam20103a30;
  iRam20103a34 = *(int *)(param_1 + 0x144) + iRam20103a34 + (uint)bVar1;
  if (*(char *)(param_1 + 0x158) == '\0') {
    bVar1 = CARRY4(*(uint *)(param_1 + 0x128),uRam20103a48);
    uRam20103a48 = *(uint *)(param_1 + 0x128) + uRam20103a48;
    iRam20103a4c = *(int *)(param_1 + 300) + iRam20103a4c + (uint)bVar1;
    *(undefined1 *)(param_1 + 0x158) = 1;
  }
  if (*(char *)(param_1 + 0x159) == '\0') {
    bVar1 = CARRY4(*(uint *)(param_1 + 0x138),uRam20103a40);
    uRam20103a40 = *(uint *)(param_1 + 0x138) + uRam20103a40;
    iRam20103a44 = *(int *)(param_1 + 0x13c) + iRam20103a44 + (uint)bVar1;
    *(undefined1 *)(param_1 + 0x159) = 1;
  }
  return;
}


