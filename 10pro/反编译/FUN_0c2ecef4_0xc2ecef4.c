// FUN_0c2ecef4 @ 0xc2ecef4  (thumb)

void FUN_0c2ecef4(undefined4 param_1,undefined1 param_2,uint *param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined4 *puVar1;
  undefined1 auStack_2e4 [60];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined2 uStack_2a0;
  undefined2 uStack_29e;
  uint uStack_29c;
  uint uStack_298;
  uint uStack_294;
  uint uStack_290;
  uint uStack_28c;
  undefined1 uStack_288;
  
  func_0x0c4c8980(auStack_2e4,0,0x2c4);
  puVar1 = (undefined4 *)FUN_0c2ff274(param_1);
  uStack_2a8 = puVar1[2];
  uStack_2a4 = 0;
  uStack_29e = param_5;
  if (param_3 == (uint *)0x0) {
    uStack_29c = uStack_29c & 0xffffff00;
  }
  else {
    uStack_29c = *param_3;
    uStack_298 = param_3[1];
    uStack_294 = param_3[2];
    uStack_290 = param_3[3];
    uStack_28c = param_3[4];
  }
  uStack_2a0 = param_4;
  uStack_288 = param_2;
  FUN_0c2eea54(*puVar1,auStack_2e4,0x123);
  return;
}


