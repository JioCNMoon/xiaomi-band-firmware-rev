// lv_group @ 0xc3f1248  (FUN_0c3a2658)

void lv_group(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1[5] + 0x150) == '\x02') && (param_1[2] != 0)) {
    (**(code **)(*param_1 + 0x34))(param_1,param_4);
    if ((uint)(param_1[3] + param_5) < 0x400) {
      param_1[3] = param_1[3] + param_5;
      return;
    }
    param_1[3] = 0;
    iVar1 = func_0x0c12a7f0(param_1[2]);
    if (iVar1 != -1) {
      func_0x0c112a7c();
    }
  }
  else {
    readFile(param_1);
  }
  return;
}


