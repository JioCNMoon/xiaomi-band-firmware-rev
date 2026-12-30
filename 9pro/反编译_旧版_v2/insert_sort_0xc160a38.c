// insert_sort @ 0xc160a38  (thumb)

undefined4 insert_sort(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == -0x5f) {
    iVar1 = func_0x0c17e618(param_1,8);
  }
  else {
    iVar1 = insert_sort(param_1,0xffffffa1);
  }
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x10) == param_2) {
      uVar2 = setting_page_item_state(param_1);
      do {
        iVar1 = on_create(param_1);
        if (iVar1 != 0) goto LAB_0c160aae;
        FUN_0c1584be(param_1,0x11);
        data_cb(param_1,param_2 + 200,uVar2);
        FUN_0c1584be(param_1,0xe);
        if (param_2 == -0x5f) {
          iVar1 = func_0x0c17e618(param_1,8);
        }
        else {
          iVar1 = insert_sort(param_1,0xffffffa1,param_3 & 0xfffffffb);
        }
        if (iVar1 != 0) goto LAB_0c160aae;
      } while (*(int *)(param_1 + 0x10) == param_2);
      if (*(int *)(param_1 + 0x10) == -0x5a) {
        uVar2 = common_ecb(param_1,0x2c662560);
      }
      else {
        main_list_item_click_cb(param_1,uVar2);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
LAB_0c160aae:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


