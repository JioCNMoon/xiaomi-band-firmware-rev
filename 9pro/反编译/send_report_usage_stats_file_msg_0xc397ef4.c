// send_report_usage_stats_file_msg @ 0xc397ef4  (thumb)

void send_report_usage_stats_file_msg(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = func_0x0c37e3fc(param_1,0x200d6008,&uStack_14,param_3);
  if (iVar1 != 0) {
    func_0x0c38607c(param_1,uStack_14,param_3);
  }
  return;
}


