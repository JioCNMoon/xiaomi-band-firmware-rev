// FUN_0c2f063c @ 0xc2f063c  (thumb)

char FUN_0c2f063c(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_298 = param_1[2];
    uStack_294 = 0;
    uStack_290 = param_2;
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x7f);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


