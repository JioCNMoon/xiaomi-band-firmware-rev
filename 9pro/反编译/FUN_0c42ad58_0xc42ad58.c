// FUN_0c42ad58 @ 0xc42ad58  (thumb)

undefined4 FUN_0c42ad58(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,0x150,0x1e0);
  render_categories_list_item(uVar1,0);
  iVar2 = FUN_0c27176c(*param_3);
  if (iVar2 != 0) {
    close_sync_timer(uVar1,&UNK_0c2f30f9,7,param_3);
  }
  return uVar1;
}


