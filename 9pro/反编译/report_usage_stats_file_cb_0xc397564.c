// report_usage_stats_file_cb @ 0xc397564  (thumb)

void report_usage_stats_file_cb(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c6599dd);
  if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(param_2,0x2c698bb4), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0x241) = 1;
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x10);
    func_0x0c44f240(*(undefined4 *)(param_1 + 0x14),0);
    for (iVar1 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      func_0x0c469070(*(int *)(iVar1 + 8) + 0x224,0x3a,0);
    }
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c6a7faa);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x241) = 0;
      func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x10);
      func_0x0c44f240(*(undefined4 *)(param_1 + 0x14),1);
      for (iVar1 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
        func_0x0c469070(*(int *)(iVar1 + 8) + 0x224,0x3a,1,0);
      }
    }
  }
  func_0x0c385810(param_1,param_2);
  return;
}


