// FUN_0c005268 @ 0xc005268  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c004462) */

void FUN_0c005268(int param_1)

{
  int iVar1;
  
  create_delete_btn();
  FUN_0c0042e0(param_1,0xb7,0);
  WelchPsd(param_1);
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 8;
  return;
}


