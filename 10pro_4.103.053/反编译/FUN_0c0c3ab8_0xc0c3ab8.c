// FUN_0c0c3ab8 @ 0xc0c3ab8  (thumb)

undefined4 FUN_0c0c3ab8(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0c3a68();
  iVar1 = *(int *)(iVar1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x2000000;
  return 0;
}


