// Advertising_Address_Type @ 0xc383978  (FUN_0c3a2658)

undefined4 *
Advertising_Address_Type
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c38fd8c(param_1,0x2cb7559c,param_2,param_4,param_4);
  *param_1 = 0x2cd11a78;
  *(undefined4 *)((int)param_1 + 0x752) = 0;
  *(undefined4 *)((int)param_1 + 0x756) = 0;
  *(undefined1 *)((int)param_1 + 0x75a) = 0;
  *(undefined2 *)((int)param_1 + 0x75b) = 0;
  *(undefined1 *)((int)param_1 + 0x75d) = 0;
  func_0x0c4c8980((int)param_1 + 0x75e,0,0x60);
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined1 *)(param_1[0x46] + 4) = 0xb;
  *(undefined1 *)(param_1[0x46] + 6) = 3;
  *(undefined1 *)(param_1[0x46] + 7) = 7;
  *(undefined1 *)(param_1[0x46] + 8) = 0;
  *(undefined2 *)(param_1 + 0x21) = 3;
  *(undefined2 *)((int)param_1 + 0x96) = 7;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf0;
  *(byte *)param_1[0x2f] = *(byte *)param_1[0x2f] & 0xf;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf0;
  *(byte *)param_1[0x30] = *(byte *)param_1[0x30] & 0xf;
  func_0x0c5fd294(param_1[0x30] + 1,0xc,0);
  return param_1;
}


