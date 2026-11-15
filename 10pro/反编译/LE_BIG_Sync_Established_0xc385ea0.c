// LE_BIG_Sync_Established @ 0xc385ea0  (FUN_0c3a2658)

undefined4 * LE_BIG_Sync_Established(undefined4 *param_1,undefined4 param_2)

{
  func_0x0c38fd8c(param_1,0x2cb75a84,param_2);
  *param_1 = 0x2cd11ccc;
  *(undefined4 *)((int)param_1 + 0x752) = 0;
  *(undefined4 *)((int)param_1 + 0x756) = 0;
  *(undefined1 *)((int)param_1 + 0x75a) = 0;
  *(undefined2 *)((int)param_1 + 0x75b) = 0;
  func_0x0c4c8980((int)param_1 + 0x75d,0,0x5a);
  *(undefined1 *)(param_1[0x46] + 4) = 0x10;
  *(undefined1 *)(param_1[0x46] + 6) = 2;
  *(undefined1 *)(param_1[0x46] + 7) = 7;
  *(undefined1 *)(param_1[0x46] + 8) = 0;
  *(undefined2 *)(param_1 + 0x21) = 2;
  *(undefined2 *)((int)param_1 + 0x96) = 6;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf0;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf0;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf;
  func_0x0c5fd294(param_1[0x30] + 1,9,0);
  func_0x0c5fd294(param_1[0x30] + 1,0x19,0);
  return param_1;
}


