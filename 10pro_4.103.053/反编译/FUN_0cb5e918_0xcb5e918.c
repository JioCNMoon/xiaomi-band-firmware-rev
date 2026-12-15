// FUN_0cb5e918 @ 0xcb5e918  (thumb)

undefined4 FUN_0cb5e918(char param_1,char param_2,char param_3)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  if (param_1 == '\0') {
    if (param_2 != '\0') {
      uStack_c = FUN_0cb5c270(0);
    }
    if (param_3 != '\0') {
      func_0x0cbbb510(0x2014ced8,0,4);
      FUN_0cb5c050(0);
    }
  }
  else {
    uStack_c = 4;
  }
  return uStack_c;
}


