// FUN_0c0c4a80 @ 0xc0c4a80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c3c7a) */

void FUN_0c0c4a80(int param_1)

{
  int iVar1;
  
  FUN_0c0c3bb8();
  FUN_0c0c3af8(param_1,0xb7,0);
  FUN_0c0c3b50(param_1);
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 8;
  return;
}


