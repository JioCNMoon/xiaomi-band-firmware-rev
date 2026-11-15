// aod_btn @ 0xc226888  (FUN_0c3a2658)

int aod_btn(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_2 = param_3 * param_2;
  iVar1 = power_event_report_callback
                    (*(undefined4 *)(param_4 + 0x30),param_2 + 1 + *(int *)(param_4 + 0x34),param_3,
                     *(int *)(param_4 + 0x34),param_4);
  *(int *)(param_4 + 0x30) = iVar1;
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else {
    func_0x0c4c8db0(iVar1 + *(int *)(param_4 + 0x34),param_1,param_2);
    iVar1 = *(int *)(param_4 + 0x34) + param_2;
    *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x30);
    *(int *)(param_4 + 0x34) = iVar1;
    *(undefined1 *)(*(int *)(param_4 + 0x30) + iVar1) = 0;
  }
  return param_2;
}


