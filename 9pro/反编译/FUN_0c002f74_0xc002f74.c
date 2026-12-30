// FUN_0c002f74 @ 0xc002f74  (thumb)

void FUN_0c002f74(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x204) =
       ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 1 | *(uint *)(iVar1 + 0x204) & 0xffffffe1;
  return;
}


