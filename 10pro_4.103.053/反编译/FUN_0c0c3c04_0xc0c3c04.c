// FUN_0c0c3c04 @ 0xc0c3c04  (thumb)

void FUN_0c0c3c04(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xffff0fff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 0xc;
  return;
}


