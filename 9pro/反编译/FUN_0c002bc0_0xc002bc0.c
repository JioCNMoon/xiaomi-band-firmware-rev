// FUN_0c002bc0 @ 0xc002bc0  (thumb)

void FUN_0c002bc0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0029fc();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x14) =
       ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 0xc | *(uint *)(iVar1 + 0x14) & 0xffff0fff;
  return;
}


