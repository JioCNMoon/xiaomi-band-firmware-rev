// tz_monitor_callback @ 0xc84d8d0  (thumb)

void tz_monitor_callback(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = func_0x0c595db0(param_2);
  *(undefined4 *)(iVar2 + 0x420) = uVar1;
  return;
}


