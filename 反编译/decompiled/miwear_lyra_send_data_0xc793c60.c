/* miwear_lyra_send_data @ 0xc793c60 */

undefined4 * miwear_lyra_send_data(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined8 in_d7;
  
  *(undefined8 *)(param_1 + 8) = in_d7;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x400;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = (undefined4 *)func_0x0c6896b8(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[1] = 0x10000;
  }
  param_1[4] = puVar1;
  param_1[5] = puVar1;
  param_1[0xe] = param_2;
  return param_1;
}

