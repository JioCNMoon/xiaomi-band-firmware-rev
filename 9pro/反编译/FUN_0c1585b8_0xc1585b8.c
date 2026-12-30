// FUN_0c1585b8 @ 0xc1585b8  (thumb)

int FUN_0c1585b8(int param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = draw_boardcast_layer();
  if (iVar1 == 0) {
    param_3 = -1;
  }
  else {
    if (param_3 < 0) {
      param_3 = FUN_0c15856e(param_1);
    }
    FUN_0c1584be(param_1,param_2);
    create_pwd_set_row_to_list(param_1,param_3);
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x124);
    *(int *)(iVar1 + param_3 * 0x14) = *(int *)(iVar1 + param_3 * 0x14) + 1;
  }
  return param_3;
}


