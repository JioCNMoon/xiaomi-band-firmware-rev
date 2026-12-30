// FUN_0c0065d4 @ 0xc0065d4  (thumb)

uint FUN_0c0065d4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x20081228);
  uVar1 = *(uint *)(iVar2 + 4) & 2;
  if (uVar1 != 0) {
    uVar1 = (uint)(*(int *)(iVar2 + 0xc) << 0x1b) >> 0x1f;
  }
  return uVar1;
}


