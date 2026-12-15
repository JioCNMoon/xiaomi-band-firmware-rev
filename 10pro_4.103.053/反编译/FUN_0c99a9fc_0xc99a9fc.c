// FUN_0c99a9fc @ 0xc99a9fc  (thumb)

int FUN_0c99a9fc(uint param_1,char *param_2,short *param_3,int param_4)

{
  int iVar1;
  
  if (cRam2011e530 == '\0') {
    if (cRam200ec1ca == '\x01') {
      iVar1 = 4;
    }
    else {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (cRam200ec1ca == '\x01') {
    if (((param_3 != (short *)0x0) && (*param_3 != 0)) && (param_4 != 0)) {
      if ((param_1 == 0) || (param_2 == (char *)0x0)) {
        *param_3 = 0;
      }
      else if (-1 < *param_2) {
        sRam2011e494 = *param_3;
        iRam2011e498 = param_4;
        iVar1 = FUN_0c99e9a4(param_1 & 0xff,param_2,0xc9975c1);
        if (iVar1 != 0) {
          *param_3 = 0;
          return iVar1;
        }
        FUN_0c99d0f8(uRam2011e3fc,10000);
        *param_3 = sRam2011e494;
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


