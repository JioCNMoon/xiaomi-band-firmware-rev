// shutter_btn_cb @ 0xc13b820  (thumb)

undefined4 shutter_btn_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c451fb0();
  if (iVar1 == 0) {
    uVar2 = (**(code **)(iRam200a1a08 + 0x3c))(param_1,param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


