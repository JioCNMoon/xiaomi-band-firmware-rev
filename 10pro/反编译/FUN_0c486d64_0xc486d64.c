// FUN_0c486d64 @ 0xc486d64  (thumb)

void FUN_0c486d64(int param_1)

{
  if (cRam20111818 == '\x02') {
    if (param_1 != 100) goto LAB_0c486d94;
  }
  else {
    if (cRam20111818 != '\x01') {
LAB_0c486d94:
      FUN_0c130d20(3,0x2cba6cf4,0x2cba699c,0x2cd23c90,cRam20111818,param_1);
      return;
    }
    if (param_1 < 0) {
      cRam20111818 = '\0';
      FUN_0c48a084(0x201117d8,1);
    }
    else {
      iRam2011181c = param_1;
      if (99 < param_1) {
        cRam20111818 = '\x02';
      }
    }
  }
  return;
}


