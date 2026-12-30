// FUN_0c2f0600 @ 0xc2f0600  (thumb)

char FUN_0c2f0600(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  undefined2 uStack_28e;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_298 = param_1[2];
    uStack_294 = 0;
    uStack_290 = param_2;
    uStack_28e = param_3;
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x7e);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


