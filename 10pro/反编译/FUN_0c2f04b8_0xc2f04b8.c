// FUN_0c2f04b8 @ 0xc2f04b8  (thumb)

char FUN_0c2f04b8(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  
  if (param_1 == (undefined4 *)0x0) {
    return '\a';
  }
  uStack_298 = param_1[2];
  uStack_294 = 0;
  uStack_290 = param_2;
  cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x79);
  if (cVar1 != '\0') {
    return cVar1;
  }
  *param_3 = uStack_2c0;
  param_3[1] = uStack_2bc;
  param_3[2] = uStack_2b8;
  param_3[4] = uStack_2b0;
  param_3[3] = uStack_2b4;
  param_3[5] = uStack_2ac;
  param_3[6] = uStack_2a8;
  return cStack_2c8;
}


