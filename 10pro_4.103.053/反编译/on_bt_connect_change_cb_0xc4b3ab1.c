// on_bt_connect_change_cb @ 0xc4b3ab1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_bt_connect_change_cb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c3a0a48(param_2,_LAB_0c4b3acc,param_3,param_4,param_4);
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


