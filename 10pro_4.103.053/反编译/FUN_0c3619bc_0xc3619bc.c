// FUN_0c3619bc @ 0xc3619bc  (thumb)

undefined4 FUN_0c3619bc(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam20102d48 == '\0') {
    (*param_1)(9,1,param_3,0,param_4);
    return 0;
  }
  FUN_0c347e50(uRam20102d50);
  uRam20102d50 = 0;
  FUN_0c351084(0x20102d4c);
  cRam20102d48 = 0;
  (*param_1)(9,1);
  return 0;
}


