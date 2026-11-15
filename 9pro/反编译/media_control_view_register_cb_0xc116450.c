// media_control_view_register_cb @ 0xc116450  (thumb)

void media_control_view_register_cb(char *param_1)

{
  int iVar1;
  char acStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  acStack_bc[0] = *param_1;
  if ((acStack_bc[0] != -0x4e) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    uStack_b4 = *(undefined2 *)(iVar1 + 2);
    media_data_write_manage_file(9,acStack_bc);
    FUN_0c10e620(*(undefined4 *)(param_1 + 4));
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  return;
}


