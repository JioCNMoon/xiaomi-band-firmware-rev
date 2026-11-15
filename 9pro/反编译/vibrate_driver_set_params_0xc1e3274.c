// vibrate_driver_set_params @ 0xc1e3274  (thumb)

void vibrate_driver_set_params(int param_1,uint param_2)

{
  short sVar1;
  short sVar2;
  short sStack_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  if ((*(byte *)(param_1 + 0x54) & 1) != param_2) {
    if (param_2 != 0) {
      param_2 = 1;
    }
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xfe | (byte)param_2 & 1;
    func_0x0c1ba580(&sStack_18,param_1 + 0x48);
    sVar1 = *(short *)(*(int *)(param_1 + 0x24) + 0x14);
    sStack_18 = sStack_18 + sVar1;
    sVar2 = *(short *)(*(int *)(param_1 + 0x24) + 0x16);
    sStack_16 = sStack_16 + sVar2;
    sStack_14 = sVar1 + sStack_14;
    sStack_12 = sVar2 + sStack_12;
    func_0x0c1bb34e(param_1,&sStack_18);
  }
  return;
}


