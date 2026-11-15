// subscribe_uorb_data @ 0xc38e49c  (thumb)

void subscribe_uorb_data(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2[5];
  uVar1 = update_temperature_unit();
  func_0x0c1c2840(iVar2,uVar1);
  (**(code **)(*param_2 + 0xc4))(param_2,0x83,0);
  return;
}


