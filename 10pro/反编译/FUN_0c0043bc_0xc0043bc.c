// FUN_0c0043bc @ 0xc0043bc  (thumb)

void FUN_0c0043bc(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xff00ffff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10;
  return;
}


