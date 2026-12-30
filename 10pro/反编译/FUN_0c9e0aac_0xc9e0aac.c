// FUN_0c9e0aac @ 0xc9e0aac  (thumb)

int FUN_0c9e0aac(byte *param_1)

{
  int iVar1;
  
  if (cRam201405e5 == '\0') {
    if (param_1 == (byte *)0x0) {
      FUN_0c130d20(3,0x2ccb7314,0x2cb893c8,0x2cdc02d4);
      iVar1 = -4;
    }
    else if (*param_1 < 0x18) {
      if ((((char)uRam201405e8 == -1) || ((char)uRam201405f0 == '\0')) || (param_1[8] != 0)) {
        iRam201405f4 = iRam201405f4 + 1;
        if (iRam201405f4 == 0x7fffffff) {
          iRam201405f4 = 1;
        }
        iVar1 = FUN_0c4056f8(param_1,uRam200eb921);
        if (iVar1 == 0) {
          uRam201405e8 = *(undefined4 *)param_1;
          uRam201405ec = *(undefined4 *)(param_1 + 4);
          uRam201405f0 = *(undefined4 *)(param_1 + 8);
          iVar1 = iRam201405f4;
        }
      }
      else {
        iVar1 = -3;
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb732c,0x2cb893c8,0x2cdc02d4,(int)(char)*param_1,0x18);
      iVar1 = -2;
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb72f0,0x2cb893c8,0x2cdc02d4);
    iVar1 = -5;
  }
  return iVar1;
}


