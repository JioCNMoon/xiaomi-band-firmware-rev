// mq_send_cmd @ 0xc382ca0  (thumb)

undefined4 *
mq_send_cmd(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[10];
  *param_1 = 0x2cda323c;
  if (iVar1 != 0) {
    param_1[0xb] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[0xc] - iVar1,param_3,0x2cda323c,param_4);
  }
  FUN_0c9c1eac(param_1,0x38);
  return param_1;
}


