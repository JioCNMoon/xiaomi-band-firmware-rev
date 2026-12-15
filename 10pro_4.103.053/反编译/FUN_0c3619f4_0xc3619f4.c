// FUN_0c3619f4 @ 0xc3619f4  (thumb)

undefined4 FUN_0c3619f4(code *param_1)

{
  if (cRam20102d48 != '\0') {
    (*param_1)(9,1);
    return 0;
  }
  iRam20102d4c = FUN_0c351048(8);
  if ((iRam20102d4c != 0) && (iRam20102d50 = FUN_0c347e34(0xc36132d), iRam20102d50 != 0)) {
    cRam20102d48 = 1;
    (*param_1)(9);
    return 0;
  }
  FUN_0c351084(0x20102d4c);
  FUN_0c347e50(iRam20102d50);
  iRam20102d50 = 0;
  (*param_1)(9);
  return 3;
}


