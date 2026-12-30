// FUN_0c652294 @ 0xc652294  (thumb)

void FUN_0c652294(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  undefined1 auStack_2c [24];
  
  FUN_0c2e8f68(param_2,auStack_2c);
  if (param_5 == '\0') {
    FUN_0c130d20(6,0x2cc16788,0x2cc10980,0x2cd4b940,auStack_2c,param_4);
    FUN_0c646d6c(0,param_2);
    uRam20126e7c = 0xffff;
    if (iRam20126e84 != 0) {
      FUN_0c2ea050();
    }
    uRam20126e88 = 0;
    iRam20126e84 = 0;
    uRam20126e78 = 0xffffffff;
    if (iRam20126e8c != 0) {
      FUN_0c641e9c();
    }
    FUN_0c650f60();
    return;
  }
  if (param_5 != '\x02') {
    return;
  }
  FUN_0c130d20(6,0x2cc167b8,0x2cc10980,0x2cd4b940,auStack_2c,param_4);
  FUN_0c2e9048(0x20126e70,param_2);
  uRam20126e78 = param_4;
  uRam20126e7c = FUN_0c64a3cc(param_2,0);
  FUN_0c646d6c(1,param_2);
  return;
}


