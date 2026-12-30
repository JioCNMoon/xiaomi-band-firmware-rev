// FUN_0c981040 @ 0xc981040  (thumb)

void FUN_0c981040(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  param_4 = param_4 >> 4;
  if (param_4 == 0) {
    return;
  }
  do {
    while (*(char *)(param_3 + 8) == '\0') {
      FUN_0c130d20(6,0x2cca9c34,0x2cca9bb8,0x2cdb9574,0x2cb96a90);
      if (bRam2013dbf0 == 1) goto LAB_0c9810ae;
      FUN_0c130d20(6,0x2cca9c64,0x2cca9bb8,0x2cdb9574,
                   *(undefined4 *)((uint)bRam2013dbf0 * 4 + 0x2cdb95b4),0x2cca9cac);
      bRam2013dbf0 = 1;
      FUN_0c981584(0xe,0x2013dbf0,0);
      uVar2 = FUN_0c131664(0);
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
      param_2 = param_2 + 1;
      FUN_0c9e4368(0x12,uVar1,(int)uVar2,uVar1,0);
      param_3 = param_3 + 0x10;
      if (param_4 == param_2) {
        return;
      }
    }
    FUN_0c130d20(6,0x2cca9c34,0x2cca9bb8,0x2cdb9574,0x2cbab0a0);
    if (bRam2013dbf0 != 2) {
      FUN_0c130d20(6,0x2cca9c64,0x2cca9bb8,0x2cdb9574,
                   *(undefined4 *)((uint)bRam2013dbf0 * 4 + 0x2cdb95b4),0x2cca9ca4);
      bRam2013dbf0 = 2;
      FUN_0c981584(0xe,0x2013dbf0,0);
      uVar2 = FUN_0c131664(0);
      FUN_0c9e4368(0x11,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
    }
LAB_0c9810ae:
    param_2 = param_2 + 1;
    param_3 = param_3 + 0x10;
    if (param_4 == param_2) {
      return;
    }
  } while( true );
}


