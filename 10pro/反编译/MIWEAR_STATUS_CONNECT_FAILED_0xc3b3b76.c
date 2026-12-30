// MIWEAR_STATUS_CONNECT_FAILED @ 0xc3b3b76  (thumb)

void MIWEAR_STATUS_CONNECT_FAILED(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  param_1[10] = 10;
  param_1[0xb] = 5;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[4] = param_3;
  param_1[6] = param_3;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = param_3;
  param_1[0xc] = param_3;
  param_1[0xd] = param_3;
  param_1[0xf] = param_3;
  param_1[0x10] = 0x100;
  param_1[0x11] = param_3;
  param_1[0x12] = param_3;
  param_1[0x13] = param_3;
  param_1[0x14] = param_3;
  param_1[0x15] = param_3;
  param_1[0x16] = param_3;
  param_1[0x17] = param_3;
  param_1[0x18] = param_3;
  *param_1 = 0x2cd1376c;
  uVar1 = (undefined1)param_3;
  *(undefined1 *)(param_1 + 5) = uVar1;
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  param_1[0x19] = param_3;
  *(undefined1 *)(param_1 + 0x1a) = uVar1;
  return;
}


