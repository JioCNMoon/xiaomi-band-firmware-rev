// RSn @ 0xc004264  (thumb)

undefined4 RSn(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffff00f | (int)((ulonglong)uVar2 >> 0x20) << 4;
  return 0;
}


