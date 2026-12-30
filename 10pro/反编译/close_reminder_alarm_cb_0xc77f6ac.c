// close_reminder_alarm_cb @ 0xc77f6ac  (thumb)

void close_reminder_alarm_cb(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c780230(*param_3);
  if (iVar1 != 0) {
    FUN_0c77ee10(iVar1,(uint)(ushort)param_3[1] << 8 | 2);
  }
  status_init(param_3);
  return;
}


