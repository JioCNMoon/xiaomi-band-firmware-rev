// FUN_0c999870 @ 0xc999870  (thumb)

undefined4 FUN_0c999870(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_48 = uRam2ccf2ff0;
  uStack_44 = uRam2ccf2ff4;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_40 = uRam2ccf2ff8;
  uStack_3c = uRam2ccf2ffc;
  if (cRam2011e530 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccf2eec,0x2ce11f48);
    return 0;
  }
  if (param_1 == 0) {
    if (cRam2011e474 == '\0') {
      return 1;
    }
  }
  else if (cRam2011e474 == '\x02') {
    return 1;
  }
  iVar2 = param_1;
  if (param_1 != 0) {
    iVar2 = 1;
  }
  uStack_44 = CONCAT13((char)iVar2,(int3)uRam2ccf2ff4);
  if (cRam200ec1ca != '\x01') {
LAB_0c9998d2:
    FUN_0ca4ef40(3,0,0x2ccf2f08,0x2ce11f48);
    return 0;
  }
  puRam2011e498 = &uStack_38;
  sRam2011e494 = 0x10;
  iVar1 = FUN_0c99e9a4(8,&uStack_48,0xc9975c1);
  if (iVar1 != 0) goto LAB_0c9998d2;
  FUN_0c99d0f8(uRam2011e3fc,10000);
  if ((sRam2011e494 != 5) || ((char)uStack_34 != '\0')) {
    FUN_0ca4ef40(3,0,0x2ccf2f28,0x2ce11f48);
    return 0;
  }
  if (param_1 == 0) {
LAB_0c9999b2:
    if ((iRam2011e460 != 0) && (iRam2011e460 != 0xc99775d)) {
      FUN_0ca4ef40(3,0,0x2ccf2e74,0x2ce11f84,1,iRam2011e460,0xc99775d);
      FUN_0ca4ef40(3,0,0x2ccf2f9c,0x2ce11f48);
      return 0;
    }
    iRam2011e460 = 0xc99775d;
    cRam2011e474 = (char)iVar2;
    return 1;
  }
  if (((cRam2011e530 != '\0') && (cRam200ec1ca == '\x01')) && (-1 < (char)uStack_40)) {
    sRam2011e494 = 0x10;
    puRam2011e498 = &uStack_38;
    iVar1 = FUN_0c99e9a4(8,&uStack_40,0xc9975c1);
    if (iVar1 == 0) {
      FUN_0c99d0f8(uRam2011e3fc,10000);
      if ((sRam2011e494 == 5) && ((char)uStack_34 == '\0')) goto LAB_0c9999b2;
      FUN_0ca4ef40(3,0,0x2ccf2f74,0x2ce11f48);
      goto LAB_0c999956;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccf2f44,0x2ce11f48);
LAB_0c999956:
  uStack_44 = uStack_44 & 0xffffff;
  if (((cRam2011e530 != '\0') && (cRam200ec1ca == '\x01')) && (-1 < (char)uStack_48)) {
    puRam2011e498 = &uStack_38;
    sRam2011e494 = 0x10;
    iVar2 = FUN_0c99e9a4(8,&uStack_48,0xc9975c1);
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e3fc,10000);
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccf2fcc,0x2ce11f48);
  return 0;
}


