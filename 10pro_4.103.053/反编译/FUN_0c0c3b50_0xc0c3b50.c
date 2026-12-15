// FUN_0c0c3b50 @ 0xc0c3b50  (thumb)

void FUN_0c0c3b50(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0c3a68();
  iVar1 = *(int *)(iVar1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}


