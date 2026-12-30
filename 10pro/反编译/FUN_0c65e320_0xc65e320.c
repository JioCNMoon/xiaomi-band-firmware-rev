// FUN_0c65e320 @ 0xc65e320  (thumb)

int FUN_0c65e320(uint param_1,char *param_2,short *param_3,int param_4)

{
  int iVar1;
  
  if (cRam201279c5 == '\0') {
    if (cRam200e09a6 == '\x01') {
      iVar1 = 4;
    }
    else {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (cRam200e09a6 == '\x01') {
    if (((param_3 != (short *)0x0) && (*param_3 != 0)) && (param_4 != 0)) {
      if ((param_1 == 0) || (param_2 == (char *)0x0)) {
        *param_3 = 0;
      }
      else if (-1 < *param_2) {
        sRam20127928 = *param_3;
        iRam2012792c = param_4;
        iVar1 = FUN_0c662580(param_1 & 0xff,param_2,&UNK_0c71c589);
        if (iVar1 != 0) {
          *param_3 = 0;
          return iVar1;
        }
        FUN_0c660d00(uRam201278c0,10000);
        *param_3 = sRam20127928;
        return 0;
      }
    }
    iVar1 = 9;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


