// handle_sport_response @ 0xc160948  (thumb)

void handle_sport_response(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0xa4);
  if (-1 < iVar1) {
    FUN_0c1584be(param_1,6,param_3,iVar1,param_4);
    FUN_0c1584be(param_1,0x59);
    update_row_from_list(param_1,*(undefined2 *)(*(int *)(param_1 + 0x40) + 0xa4));
  }
  return;
}


