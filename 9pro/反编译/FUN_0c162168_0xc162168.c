// FUN_0c162168 @ 0xc162168  (thumb)

void FUN_0c162168(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x14);
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 4);
  while (iVar3 != param_2 + 0x10) {
    FUN_0c162168(param_1,iVar3 + -0x18);
    iVar3 = iVar2;
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_0c162114(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x100),
               *(undefined4 *)(param_2 + 0x104),*(undefined4 *)(param_2 + 0x120));
  resource_manager_get_cur_theme_color_group_count(param_2 + 0x100);
  FUN_0c14ad84(param_1,*(undefined4 *)(param_2 + 0x14c));
  FUN_0c14ad84(param_1,*(undefined4 *)(param_2 + 0x124));
  FUN_0c14ad84(param_1,*(undefined4 *)(param_2 + 0x158));
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x138) <= iVar3) break;
    puVar1 = (undefined4 *)(*(int *)(param_2 + 0x134) + iVar3 * 8);
    FUN_0c14c0d0(param_1,puVar1,*puVar1,puVar1[1]);
    iVar3 = iVar3 + 1;
  }
  FUN_0c14ad84(param_1);
  FUN_0c14ae90(param_1,*(undefined4 *)(param_2 + 0x70));
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x7c) <= iVar3) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(*(int *)(param_2 + 0x74) + iVar3 * 0x10));
    iVar3 = iVar3 + 1;
  }
  FUN_0c14ad84(param_1);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x88) <= iVar3) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(*(int *)(param_2 + 0x80) + iVar3 * 0x10));
    iVar3 = iVar3 + 1;
  }
  FUN_0c14ad84(param_1);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0xf4) <= iVar3) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(*(int *)(param_2 + 0xfc) + iVar3 * 0x10 + 0xc));
    iVar3 = iVar3 + 1;
  }
  FUN_0c14ad84(param_1);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x140) <= iVar3) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(*(int *)(param_2 + 0x148) + iVar3 * 8 + 4));
    iVar3 = iVar3 + 1;
  }
  FUN_0c14ad84(param_1);
  if (*(int *)(param_2 + 0xcc) != param_2 + 0xd0) {
    FUN_0c14ad84(param_1);
  }
  FUN_0c14ae90(param_1,*(undefined4 *)(param_2 + 0x16c));
  resource_manager_get_cur_theme_color_group_count(param_2 + 0x174);
  FUN_0c14ad84(param_1,*(undefined4 *)(param_2 + 0x18c));
  if (*(int *)(param_2 + 4) != 0) {
    FUN_0c14ac2e(param_2 + 0x18);
  }
  FUN_0c14ad84(param_1,param_2);
  return;
}


