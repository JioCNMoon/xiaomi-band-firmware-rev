// FUN_0c671a20 @ 0xc671a20  (thumb)

int FUN_0c671a20(undefined4 param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  
  if (((cRam20128848 == '\x01') && (cRam2012886d != '\0')) && (uRam201288f0 <= param_2)) {
    if (uRam201288f0 == 0) {
      return 4;
    }
    uVar2 = uRam201288ee >> 2 & 0xfffc;
    uRam201288ea = 0;
    uRam20128849 = 0;
    uRam20128900 = param_1;
    if ((uVar2 == 4) && (cRam2012889d != '\0')) {
      uRam2012886e = 4;
      cRam20128848 = '\x06';
      FUN_0c670b20(0x2012885d);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c66f468(uVar2);
      if (iVar1 == 0) {
        cRam20128848 = 6;
        return 0;
      }
    }
    return iVar1;
  }
  return 3;
}


