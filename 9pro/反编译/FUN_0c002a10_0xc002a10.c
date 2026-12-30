// FUN_0c002a10 @ 0xc002a10  (thumb)

undefined4 FUN_0c002a10(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffff00f | (int)((ulonglong)uVar2 >> 0x20) << 4;
  return 0;
}


