// FUN_0c0c3f7c @ 0xc0c3f7c  (thumb)

void FUN_0c0c3f7c(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x204) =
       *(uint *)(iVar1 + 0x204) & 0xffffffe1 | ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 1;
  return;
}


