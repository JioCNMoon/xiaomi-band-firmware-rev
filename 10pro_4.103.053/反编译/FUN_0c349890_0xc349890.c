// FUN_0c349890 @ 0xc349890  (thumb)

int FUN_0c349890(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_7c [68];
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4584c(0x20101dec);
  if (cRam20101e08 == '\x04') {
    if (iRam20101cb4 == param_2) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c35e690(0,param_2);
      if (iVar1 == 0) {
        iRam20101cb4 = param_2;
        FUN_0ca4ecfc(auStack_7c,0x20101c68,0x40);
        uStack_30 = (uint)bRam20101cb8;
        iStack_34 = iRam20101cb4;
        uStack_38 = uRam20101cb0;
        uStack_2c = (uint)bRam20101cb9;
        uStack_28 = uRam20101cba;
        uStack_24 = uRam20101cbe;
        uStack_20 = uRam20101cc2;
        uStack_1c = uRam20101cc6;
        FUN_0c351abc(auStack_7c);
      }
    }
  }
  else {
    iVar1 = 2;
  }
  FUN_0ca458a8(0x20101dec);
  return iVar1;
}


