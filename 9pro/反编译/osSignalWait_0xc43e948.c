// osSignalWait @ 0xc43e948  (thumb)

bool osSignalWait(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  uVar1 = *(uint *)(iVar2 + (*(uint *)(iVar2 + 0x20) & 0x38) * -4 + -4);
  while( true ) {
    if (uVar1 == 0) {
      return false;
    }
    iVar3 = uVar1 + 0x1fffffff;
    iVar4 = iVar2 + 0x38 + iVar3 * 8;
    if (*(int *)(iVar4 + 4) == 0x38) break;
    uVar1 = *(uint *)(iVar2 + 0x38 + iVar3 * 8) & 0x3ffffff;
  }
  if (((((uint)*(byte *)(iVar4 + 3) << 0x18) >> 0x1a & 0x30) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 8 + 4) == -7)) {
    return (*(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 8) + 4) & 0x7fffffff) != 0;
  }
  return true;
}


