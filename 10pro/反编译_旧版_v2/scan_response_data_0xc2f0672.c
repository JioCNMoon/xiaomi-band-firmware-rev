// scan_response_data @ 0xc2f0672  (FUN_0c3a2658)

char scan_response_data(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  
  uStack_298 = param_1[2];
  uStack_294 = 0;
  uStack_290 = param_2;
  cVar1 = func_0x0c2ec47c(*param_1,auStack_2d4,0x80);
  if (cVar1 == '\0') {
    cVar1 = cStack_2c8;
  }
  return cVar1;
}


