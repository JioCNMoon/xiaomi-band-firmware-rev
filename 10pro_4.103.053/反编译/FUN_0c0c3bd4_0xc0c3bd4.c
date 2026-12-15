// FUN_0c0c3bd4 @ 0xc0c3bd4  (thumb)

void FUN_0c0c3bd4(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xff00ffff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10;
  return;
}


