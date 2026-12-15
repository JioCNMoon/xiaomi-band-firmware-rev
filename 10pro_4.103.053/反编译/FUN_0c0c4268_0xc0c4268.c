// FUN_0c0c4268 @ 0xc0c4268  (thumb)

void FUN_0c0c4268(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 * 4 + 0x200b8ef8) << 0x1f < 0) {
    iVar1 = 0x200b8f02;
  }
  else {
    iVar1 = 0x200b8f04;
  }
  if (*(char *)(iVar1 + param_1) == '\0') {
    return;
  }
  uVar2 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xff00ffff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10;
  return;
}


