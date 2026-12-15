// FUN_0c0c3a7c @ 0xc0c3a7c  (thumb)

undefined4 FUN_0c0c3a7c(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffff00f | (int)((ulonglong)uVar2 >> 0x20) << 4;
  return 0;
}


