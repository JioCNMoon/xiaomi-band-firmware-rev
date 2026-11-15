// temp_vterm_enable @ 0xc4a908c  (FUN_0c3a2658)

void temp_vterm_enable(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c9a5590(param_1,0);
  func_0x0c9a55ac(uVar1,0x2cbadb08);
  func_0x0c3ff898(uVar1,0x2010cf04,0xff,0);
  sensor_humi(uVar1,0);
  func_0x0c4c9188(uVar1,2,0);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c9188(uVar1,2,0,0x28);
  func_0x0c4c8628(uVar1,0x1d0,0x126);
  func_0x0c4c7fa0(uVar1,0x2cbadb6c);
  uRam201131ec = func_0x0c4c8f30(param_1);
  func_0x0c3ff898(uRam201131ec,0x2010d024,0xff,0);
  func_0x0c4c8628(uRam201131ec,0x164,0x5c);
  func_0x0c4c9188(uRam201131ec,2,0,0x14e);
  func_0x0c4c8830(uRam201131ec,2,0);
  uVar1 = uRam201131ec;
  uVar2 = func_0x0c125c38(0x2cbad9d0);
  func_0x0c4c9490(uVar1,uVar2);
  return;
}


