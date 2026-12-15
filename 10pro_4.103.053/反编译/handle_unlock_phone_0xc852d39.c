// handle_unlock_phone @ 0xc852d39  (thumb)

undefined4 * handle_unlock_phone(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c596e18(&uStack_40,0,0x30);
  iVar1 = func_0x0c852500();
  if (iVar1 == 0) {
    *param_1 = uStack_40;
    param_1[1] = uStack_3c;
    param_1[2] = uStack_38;
    param_1[3] = uStack_34;
    param_1[4] = uStack_30;
    param_1[5] = uStack_2c;
    param_1[6] = uStack_28;
    param_1[7] = uStack_24;
    param_1[8] = uStack_20;
    param_1[9] = uStack_1c;
    param_1[10] = uStack_18;
    param_1[0xb] = uStack_14;
    return param_1;
  }
  (**(code **)(iVar1 + 0x14))(param_1,param_2);
  return param_1;
}


