// uorb_data_bt_event_cb @ 0xc190fd4  (thumb)

void uorb_data_bt_event_cb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    iVar1 = func_0x0c064a70();
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c673297,0x2c670e35,0x2c6730f8,param_1);
    }
    else {
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar4 = *puVar2;
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar3 = func_0x0c068494(*puVar2);
      func_0x0c06b0e8(6,0x2c6732b1,0x2c670e35,0x2c6730f8,param_1,uVar4,uVar3);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c673260,0x2c670e35,0x2c6730f8,param_1,param_2);
    iVar1 = func_0x0c2ff490(param_1,param_2);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c673273,0x2c670e35,0x2c6730f8,param_1,param_2);
    }
  }
  return;
}


