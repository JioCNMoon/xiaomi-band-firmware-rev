// main_list_item_click_cb @ 0xc15857e  (thumb)

int main_list_item_click_cb(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    iVar1 = -1;
  }
  else {
    FUN_0c1584be(param_1,0xb4);
    create_pwd_set_row_to_list(param_1,param_2);
    *(undefined4 *)(param_2 * 0x14 + *(int *)(*(int *)(param_1 + 0x40) + 0x124) + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x104);
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x104) + -4;
  }
  return iVar1;
}


