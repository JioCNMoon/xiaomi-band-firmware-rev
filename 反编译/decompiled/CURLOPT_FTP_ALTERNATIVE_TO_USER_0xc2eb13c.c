/* CURLOPT_FTP_ALTERNATIVE_TO_USER @ 0xc2eb13c */

void CURLOPT_FTP_ALTERNATIVE_TO_USER
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 auStack_2c4 [60];
  undefined4 uStack_288;
  undefined2 uStack_284;
  undefined2 uStack_282;
  undefined1 auStack_280 [640];
  
  func_0x0c4c89d4(auStack_2c4,0,0x2c4);
  if (0x1f < param_4) {
    param_4 = 0x20;
  }
  uStack_288 = *param_2;
  uStack_284 = *(undefined2 *)(param_2 + 1);
  func_0x0c4c8e04(auStack_280,param_3,param_4 * 0x14);
  uStack_282 = (undefined2)param_4;
  func_0x0c2eeaa8(param_1,auStack_2c4,0x114);
  return;
}

