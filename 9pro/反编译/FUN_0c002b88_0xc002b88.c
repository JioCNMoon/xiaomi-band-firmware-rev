// FUN_0c002b88 @ 0xc002b88  (thumb)

void FUN_0c002b88(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x14) =
       ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10 | *(uint *)(iVar1 + 0x14) & 0xff00ffff;
  return;
}


