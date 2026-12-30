// FUN_0c117d34 @ 0xc117d34  (thumb)

void FUN_0c117d34(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  if (param_2 == param_4) {
    iVar1 = *(int *)(param_3 + 4);
    if (iVar1 != 0) {
      auStack_bc[0] = *param_3;
      iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      uStack_b4 = *(undefined2 *)(iVar1 + 2);
      launcher_data_reload_app_name(9,auStack_bc);
      FUN_0c10e620(iVar1);
    }
  }
  else if (param_2 == 0x6002) {
    FUN_0c117b74(0);
  }
  return;
}


