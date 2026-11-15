// usage_stats_file_report_result_cb @ 0xc433808  (FUN_0c3a2658)

bool usage_stats_file_report_result_cb(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e2fc,0x2cb47da8);
  }
  else {
    uVar2 = *param_3;
    iVar1 = func_0x0c4235d8(uVar2);
    if (iVar1 <= param_2) {
      iVar1 = func_0x0c4235d8(uVar2);
      return iVar1 == param_2;
    }
  }
  return false;
}


