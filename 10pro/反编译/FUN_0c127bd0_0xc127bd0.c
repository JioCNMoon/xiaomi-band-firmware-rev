// FUN_0c127bd0 @ 0xc127bd0  (thumb)

undefined4 FUN_0c127bd0(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = (uint)*(ushort *)(param_1 + 0x90) + param_2;
  iVar1 = power_event_report_callback(*(undefined4 *)(param_1 + 0x6c),param_2);
  if (iVar1 != 0) {
    *(short *)(param_1 + 0x90) = (short)param_2;
    *(int *)(param_1 + 0x6c) = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


