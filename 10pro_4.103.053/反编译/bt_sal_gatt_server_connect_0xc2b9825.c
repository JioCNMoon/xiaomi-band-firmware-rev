// bt_sal_gatt_server_connect @ 0xc2b9825  (thumb)

undefined4 bt_sal_gatt_server_connect(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_4 == 0) || ((*(byte *)(param_1 + 0x126) & 8) != 0)) {
    return 0;
  }
  uVar1 = func_0x0c2b9648(param_1,1,*(byte *)(param_1 + 0x126) & 8,param_3,param_4);
  return uVar1;
}


