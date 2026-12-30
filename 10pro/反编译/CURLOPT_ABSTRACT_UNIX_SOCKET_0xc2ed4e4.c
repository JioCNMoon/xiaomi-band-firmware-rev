// CURLOPT_ABSTRACT_UNIX_SOCKET @ 0xc2ed4e4  (thumb)

void CURLOPT_ABSTRACT_UNIX_SOCKET(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_2dc [60];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  puVar1 = (undefined4 *)FUN_0c3005d0(param_1);
  uStack_2a0 = puVar1[2];
  uStack_294 = *param_2;
  uStack_29c = 0;
  uStack_290 = *(undefined2 *)(param_2 + 1);
  uStack_298 = param_3;
  FUN_0c2eea54(*puVar1,auStack_2dc,0x133);
  return;
}


