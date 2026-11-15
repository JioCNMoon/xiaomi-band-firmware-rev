// fill_event_data_in_boot @ 0xc0ea44c  (thumb)

void fill_event_data_in_boot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c3451e0();
  uVar3 = param_3;
  func_0x0c06b0e8(6,0x2c6422e1,0x2c7439c5,0x2c6461b3,uVar1,param_2,param_3);
  iVar2 = FUN_0c0e8fc0(param_1,1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c640287,0x2c7439c5,0x2c6461b3,uVar1,param_2,uVar3);
  }
  else {
    *(short *)(iVar2 + 0x58) = (short)param_3 + 3;
  }
  return;
}


