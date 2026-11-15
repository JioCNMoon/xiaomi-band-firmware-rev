/* CURL_HTTP_VERSION_1_0 @ 0xc2efef2 */

char CURL_HTTP_VERSION_1_0
               (undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined2 uStack_294;
  undefined1 uStack_292;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  
  uStack_290 = *param_4;
  uStack_28c = param_4[1];
  uStack_288 = param_4[2];
  uStack_284 = param_4[3];
  uStack_280 = param_4[4];
  uStack_294 = *(undefined2 *)(param_2 + 1);
  uStack_298 = *param_2;
  uStack_292 = param_3;
  cVar1 = func_0x0c2ec4d0(param_1,auStack_2d4,0x6a);
  if (cVar1 == '\0') {
    cVar1 = cStack_2c8;
  }
  return cVar1;
}

