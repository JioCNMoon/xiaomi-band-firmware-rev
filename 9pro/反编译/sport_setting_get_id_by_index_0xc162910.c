// sport_setting_get_id_by_index @ 0xc162910  (thumb)

undefined4 sport_setting_get_id_by_index(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  while( true ) {
    iVar2 = get_interval_train_item_id(param_1,param_2);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if (bVar1) {
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x118) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x10) != 0x2c) break;
    iVar2 = FUN_0c157794(param_1);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be(param_1,0xe);
    bVar1 = true;
  }
  return 0;
}


