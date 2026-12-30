// FUN_0c117dfc @ 0xc117dfc  (thumb)

void FUN_0c117dfc(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  char acStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  if (param_2 == param_4) {
    acStack_bc[0] = *param_3;
    if (((acStack_bc[0] == '\0') || (acStack_bc[0] == -0x1b)) &&
       (iVar1 = *(int *)(param_3 + 4), iVar1 != 0)) {
      iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      uStack_b4 = *(undefined2 *)(iVar1 + 2);
      launcher_data_reload_app_name(9,acStack_bc);
      FUN_0c10e620(iVar1);
    }
  }
  else if (param_2 == 0x6002) {
    FUN_0c117b74(0);
  }
  return;
}


