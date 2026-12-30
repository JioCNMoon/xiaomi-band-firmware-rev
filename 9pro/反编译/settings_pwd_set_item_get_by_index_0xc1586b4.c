// settings_pwd_set_item_get_by_index @ 0xc1586b4  (thumb)

undefined4 settings_pwd_set_item_get_by_index(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2[2] == 0) {
    if ((*param_2 == 0) && (iVar1 = FUN_0c1585fe(), iVar1 != 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined1 *)(*(int *)(*param_2 + 0x100) + param_2[3]) = 10;
      param_2[2] = 1;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


