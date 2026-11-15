// gui_test_ap_data_cb @ 0xc053e68  (thumb)

undefined4 gui_test_ap_data_cb(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [24];
  int iStack_60;
  int iStack_5c;
  
  if (param_1 == (int *)0x0) {
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf45,0x10d);
    uVar2 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 2) = param_3;
    *(undefined **)((int)param_1 + 0x132) = &UNK_0c0cb3fd;
    *(undefined **)((int)param_1 + 0x136) = &UNK_0c0d2105;
    iVar1 = app_heartrate_service_register(param_2,1);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf45,0x123);
      uVar2 = 0;
    }
    else {
      func_0x0c2ffc38(param_2,auStack_78);
      if (iStack_5c < (int)(uint)(iStack_60 == 0)) {
        func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf1b,299);
      }
      param_1[1] = iStack_60;
      uVar2 = func_0x0c434888(param_2);
      func_0x0c0675c0((int)param_1 + 0xe,param_2,uVar2);
      uVar2 = 1;
    }
  }
  return uVar2;
}


