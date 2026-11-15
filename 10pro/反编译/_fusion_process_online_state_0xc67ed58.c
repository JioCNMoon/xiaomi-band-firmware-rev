// _fusion_process_online_state @ 0xc67ed58  (FUN_0c3a2658)

int * _fusion_process_online_state(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char in_NG;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  piVar1 = param_1;
  if (in_NG == '\0') {
    if (param_4 << 0x1e < 0) {
      piVar1 = (int *)func_0x0c67f69c();
      param_4 = *param_1;
    }
    else {
      piVar1 = (int *)func_0x0c67f68c(param_1 + 0x14);
      param_4 = *param_1;
    }
  }
  if (-1 < param_4 << 0x1d) {
    piVar1 = (int *)func_0x0c67f6ac(param_1 + 0x36);
    param_4 = *param_1;
  }
  if (-1 < param_4 << 0x1c) {
    piVar1 = (int *)func_0x0c67f6bc(param_1 + 0x56);
    param_4 = *param_1;
  }
  if (param_4 << 0x1b < 0) {
    return piVar1;
  }
  coprocessor_load(1,in_cr8,param_1 + 0x76);
  coprocessor_load(1,in_cr9,param_1 + 0x77);
  coprocessor_load(1,in_cr10,param_1 + 0x78);
  coprocessor_load(1,in_cr11,param_1 + 0x79);
  return param_1 + 0x7a;
}


