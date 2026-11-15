// IO_Capability_Response @ 0xc38ad68  (FUN_0c3a2658)

undefined4 *
IO_Capability_Response(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c38fd8c(param_1,0x2cb75d98,param_2,param_4,param_4);
  *param_1 = 0x2cd11fb4;
  *(undefined4 *)((int)param_1 + 0x752) = 0;
  *(undefined4 *)((int)param_1 + 0x756) = 0;
  *(undefined4 *)((int)param_1 + 0x75a) = 0;
  *(undefined1 *)((int)param_1 + 0x75e) = 0;
  *(undefined4 *)((int)param_1 + 0x75f) = 0;
  *(undefined2 *)((int)param_1 + 0x763) = 0;
  func_0x0c4c8980((int)param_1 + 0x765,0,0x7a);
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined1 *)(param_1[0x46] + 4) = 0xe;
  *(undefined1 *)(param_1[0x46] + 6) = 6;
  *(undefined1 *)(param_1[0x46] + 7) = 7;
  *(undefined1 *)(param_1[0x46] + 8) = 0;
  *(undefined2 *)(param_1 + 0x21) = 4;
  *(undefined2 *)((int)param_1 + 0x96) = 7;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf0;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf;
  func_0x0c5fd294(param_1[0x2f] + 1,0xd,0);
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf0;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf;
  func_0x0c5fd294(param_1[0x30] + 1,9,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x1a,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x1b,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x1c,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x1d,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x1e,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x20,0);
  return param_1;
}


