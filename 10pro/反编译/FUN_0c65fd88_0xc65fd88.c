// FUN_0c65fd88 @ 0xc65fd88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c65fd88(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined3 uStack_34;
  undefined1 uStack_31;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = uRam2cc188c4;
  uStack_28 = 0;
  uStack_24 = 0;
  if (*_FUN_0c65fe2c != '\0') {
    if (param_1 == 0) {
      if (cRam2012791c == '\0') {
        return 1;
      }
    }
    else if (cRam2012791c == '\x02') {
      return 1;
    }
    iVar2 = param_1;
    if (param_1 != 0) {
      iVar2 = 1;
    }
    _uStack_34 = CONCAT13((char)iVar2,(int3)uRam2cc188c8);
    if (cRam200e09a6 == '\x01') {
      puRam2012792c = &uStack_30;
      sRam20127928 = 0x10;
      iVar1 = FUN_0c662580(8,&uStack_38,&UNK_0c71c589);
      if (((iVar1 == 0) && (FUN_0c660d00(uRam201278c0,10000), sRam20127928 == 5)) &&
         ((uStack_2c & 0xff) == 0)) {
        FUN_0c66250c(param_1,param_2);
        cRam2012791c = (char)iVar2;
        return 1;
      }
    }
  }
  return 0;
}


