// nfc_cjson_clear_init @ 0xc1b8f34  (thumb)

void nfc_cjson_clear_init
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1[5] + 0x150) == '\x02') && (param_1[2] != 0)) {
    (**(code **)(*param_1 + 0x34))(param_1,param_4);
    if ((uint)(param_1[3] + param_5) < 0x400) {
      param_1[3] = param_1[3] + param_5;
    }
    else {
      param_1[3] = 0;
      iVar1 = func_0x0c064a56(param_1[2]);
      if (iVar1 != -1) {
        func_0x0c2ffe20();
      }
    }
  }
  else {
    nfc_clear_issue_nfc3(param_1);
  }
  return;
}


