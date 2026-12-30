// FUN_0c2f0c98 @ 0xc2f0c98  (thumb)

char FUN_0c2f0c98(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  undefined1 uStack_28a;
  undefined1 uStack_289;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_298 = param_1[2];
    uStack_290 = *param_2;
    uStack_28c = *(undefined2 *)(param_2 + 1);
    uStack_294 = 0;
    uStack_28a = param_3;
    uStack_289 = param_4;
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x93);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


