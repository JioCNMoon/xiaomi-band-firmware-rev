// fs_close @ 0xc0afabc  (thumb)

int fs_close(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 1);
  }
  iVar2 = FUN_0c0ac724(uVar1);
  if ((*(int *)(param_1 + 0x4c) == 1) && (iVar2 == 1)) {
    iVar2 = 2;
  }
  return iVar2;
}


