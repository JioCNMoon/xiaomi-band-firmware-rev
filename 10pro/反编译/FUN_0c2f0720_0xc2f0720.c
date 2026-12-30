// FUN_0c2f0720 @ 0xc2f0720  (thumb)

char FUN_0c2f0720(undefined4 *param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined1 uStack_28f;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_298 = param_1[2];
    uStack_294 = 0;
    uStack_290 = param_2;
    uStack_28f = param_3;
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x83);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


