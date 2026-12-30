// FUN_0c0dff68 @ 0xc0dff68  (thumb)

undefined4 FUN_0c0dff68(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x60) == param_2) goto LAB_0c0dff7a;
    FUN_0c0e0044(param_1,param_3);
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 != 0) goto LAB_0c0dff7a;
  }
  iVar1 = report_screen_on_count_power_event(param_2);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
LAB_0c0dff7a:
  *(int *)(param_1 + 0x68) = iVar1;
  *(uint *)(param_1 + 0x60) = (iVar1 + param_2 & 0xfffffff8U) - iVar1;
  FUN_0c0e01b8(iVar1);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200;
  return 0;
}


