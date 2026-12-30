// FUN_0c3ba9a4 @ 0xc3ba9a4  (thumb)

void FUN_0c3ba9a4(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_20 [8];
  
  FUN_0c1bc880();
  FUN_0c3b3c54(param_1,auStack_20);
  FUN_0c1bb34e(param_1,auStack_20);
  *(undefined2 *)(param_1 + 0x82) = param_5;
  *(undefined2 *)(param_1 + 0x80) = param_4;
  *(undefined2 *)(param_1 + 0x84) = param_2;
  *(undefined2 *)(param_1 + 0x7e) = param_3;
  FUN_0c3ba898(param_1);
  uVar1 = send_search_devices_cmd(param_1);
  FUN_0c1b9db0(uVar1,0);
  page_set_shown_state(param_1);
  FUN_0c1b9db0(uVar1,1);
  FUN_0c3b3c54(param_1,auStack_20);
  FUN_0c1bb34e(param_1,auStack_20);
  return;
}


