// handle_devices_list_data @ 0xc1c1d04  (thumb)

bool handle_devices_list_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  uVar3 = on_create(param_1,param_2,param_1,param_4,param_4);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    bVar2 = param_1 == iVar1;
  }
  else if (((int)uVar3 == 1) && (iVar1 = on_create(iVar1), iVar1 == 1)) {
    iVar1 = func_0x0c434c78(param_1);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


