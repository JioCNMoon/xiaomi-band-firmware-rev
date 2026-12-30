// FUN_0c2f0464 @ 0xc2f0464  (thumb)

char FUN_0c2f0464(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  uint uStack_28c;
  uint uStack_288;
  uint uStack_284;
  uint uStack_280;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_298 = param_1[2];
    uStack_294 = 0;
    if (param_2 == (uint *)0x0) {
      uStack_290 = uStack_290 & 0xffffff00;
    }
    else {
      uStack_290 = *param_2;
      uStack_288 = param_2[2];
      uStack_28c = param_2[1];
      uStack_284 = param_2[3];
      uStack_280 = param_2[4];
    }
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x78);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


