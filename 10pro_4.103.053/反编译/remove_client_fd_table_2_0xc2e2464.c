// remove_client_fd_table_2 @ 0xc2e2464  (thumb)

undefined4 remove_client_fd_table_2(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0x1e8);
  param_1[6] = *(int *)(iVar2 + 0x1a4);
  param_1[7] = *(int *)(iVar2 + 0x1a8);
  param_1[5] = *(int *)(iVar1 + 0x14);
  param_1[4] = *(int *)(iVar1 + 0x18);
  return 0;
}


