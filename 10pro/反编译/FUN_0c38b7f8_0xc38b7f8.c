// FUN_0c38b7f8 @ 0xc38b7f8  (thumb)

undefined4 * FUN_0c38b7f8(undefined4 *param_1,undefined4 param_2)

{
  FUN_0c38fd8c(param_1,0x2cb75e34,param_2);
  *param_1 = 0x2cd12024;
  *(undefined4 *)((int)param_1 + 0x752) = 0;
  *(undefined4 *)((int)param_1 + 0x756) = 0;
  *(undefined4 *)((int)param_1 + 0x75a) = 0;
  *(undefined1 *)((int)param_1 + 0x75e) = 0;
  *(undefined2 *)((int)param_1 + 0x75f) = 0;
  *(undefined1 *)((int)param_1 + 0x761) = 0;
  func_0x0c4c8980((int)param_1 + 0x762,0,0x6c);
  *(undefined8 *)(param_1 + 500) = 0;
  *(undefined1 *)(param_1[0x46] + 4) = 0xd;
  *(undefined1 *)(param_1[0x46] + 6) = 4;
  *(undefined1 *)(param_1[0x46] + 7) = 8;
  *(undefined1 *)(param_1[0x46] + 8) = 0;
  *(undefined2 *)(param_1 + 0x21) = 3;
  *(undefined2 *)((int)param_1 + 0x96) = 7;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf0;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf0;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf;
  FUN_0c5fd294(param_1[0x30] + 1,0x19,0);
  FUN_0c5fd294(param_1[0x30] + 1,0x1a,0);
  FUN_0c5fd294(param_1[0x30] + 1,9,0);
  FUN_0c5fd294(param_1[0x30] + 1,0x1d,0);
  return param_1;
}


