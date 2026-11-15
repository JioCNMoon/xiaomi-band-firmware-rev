// shutter_ctrl @ 0xc13b7c0  (thumb)

undefined4 shutter_ctrl(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c451fb0();
  if (iVar1 == 0) {
    uVar2 = (**(code **)(iRam200a1a08 + 0x34))(param_1,param_2,param_3,param_4);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


