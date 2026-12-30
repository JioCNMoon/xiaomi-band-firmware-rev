// FUN_0c004a50 @ 0xc004a50  (thumb)

void FUN_0c004a50(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 * 4 + 0x200b1068) << 0x1f < 0) {
    iVar1 = 0x200b1072;
  }
  else {
    iVar1 = 0x200b1074;
  }
  if (*(char *)(iVar1 + param_1) == '\0') {
    return;
  }
  uVar2 = FUN_0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xff00ffff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10;
  return;
}


