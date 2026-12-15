// FUN_0c363298 @ 0xc363298  (thumb)

undefined4 FUN_0c363298(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam20102d54 == '\0') {
    (*param_1)(10,1,param_3,0,param_4);
    return 0;
  }
  FUN_0c360018();
  FUN_0c347e50(uRam20102d58);
  uRam20102d58 = 0;
  FUN_0c347e50(uRam20102d5c);
  uRam20102d5c = 0;
  cRam20102d54 = 0;
  (*param_1)(10,1);
  return 0;
}


