// FUN_0c4bf8fc @ 0xc4bf8fc  (thumb)

undefined4 FUN_0c4bf8fc(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iStack_c;
  undefined4 uStack_8;
  
  *param_1 = &UNK_0c53f725;
  iStack_c = param_2;
  uStack_8 = param_3;
  miwear_ble_net_fast_req(&iStack_c);
  (**(code **)(iStack_c + 0x2c))(0x5b81729d);
  iRam200edc84 = iStack_c + 0x28;
  FUN_0c4bdad6(0x2c7af10e);
  FUN_0c4bdad6(0x2c7af118);
  FUN_0c4bdad6(0x2c7af127);
  return 1;
}


