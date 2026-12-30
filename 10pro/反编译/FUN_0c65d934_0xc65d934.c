// FUN_0c65d934 @ 0xc65d934  (thumb)

undefined1 FUN_0c65d934(uint param_1,int param_2,ushort *param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 9;
  }
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (cRam201279c5 != '\0') {
    uRam201278bc = 0xb;
    uRam201278b0 = (undefined2)param_1;
    iRam201278b4 = param_2;
    DFKaiShu();
    FUN_0c660d00(uRam201278cc,10000);
    if (uRam201278ae < param_1) {
      *param_3 = uRam201278ae;
      return uRam20127958;
    }
    *param_3 = 0;
    return 0xe0;
  }
  return 4;
}


