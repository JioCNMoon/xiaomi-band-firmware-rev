// FUN_0c0bc0fc @ 0xc0bc0fc  (thumb)

int FUN_0c0bc0fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  iVar1 = AlgoHar(param_2,&uStack_20,auStack_1c);
  if (iVar1 == 0) {
    iVar1 = lv_label_set_dot_tmp(param_1,uStack_20);
    lv_disp_is_invalidation_enabled(uStack_20,auStack_1c[0]);
    FUN_0c070790(uStack_20);
  }
  return iVar1;
}


