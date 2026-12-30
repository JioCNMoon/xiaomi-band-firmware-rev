// OPEN_PRESSURE @ 0xc9c7d58  (thumb)

void OPEN_PRESSURE(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    *(short *)(param_1 + 0x19) = (short)param_2;
    func_0x0ca00c30(uVar1,param_2,0);
    func_0x0ca00cd8(uVar1,param_2,0);
    return;
  }
  FUN_0c130d20(3,0x2ccb2674,0x2cb8991c,0x2cdbda78);
  return;
}


