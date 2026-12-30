// on_destroy @ 0xc1910d4  (thumb)

void on_destroy(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  iVar1 = on_destroy(uVar2);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6732d9,0x2c670e35,0x2c6730f8,param_3,uVar2);
  }
  else {
    uorb_data_bt_event_cb(param_1);
  }
  return;
}


