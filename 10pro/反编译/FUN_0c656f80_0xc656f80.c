// FUN_0c656f80 @ 0xc656f80  (thumb)

uint FUN_0c656f80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c65ab04();
  FUN_0c65634c(*(undefined4 *)(iVar1 + 4));
  if (cRam201272b4 == '\x01') {
    if (param_1 < 0x12d) {
      uRam201272f0 = (undefined2)param_1;
      FUN_0c656108(0x201272f2,param_2,param_1,1,param_4);
      iVar1 = FUN_0c658558(0x201272f0,0x201272f2,0x2012741e,0x20127420);
      if (iVar1 == 0) {
        param_1 = FUN_0c656eac(uRam201272f0,0x201272f2);
        param_1 = param_1 & 0xffff;
        iVar1 = FUN_0c65ab04();
        FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
      }
      else {
        uRam20127278 = 0xf01;
        uRam2012727c = 0;
        uRam20127280 = 0;
        FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
        iVar1 = FUN_0c65ab04();
        FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
      }
    }
    else {
      iVar1 = FUN_0c65ab04();
      FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
    }
    return param_1;
  }
  iVar1 = FUN_0c65ab04();
  FUN_0c6563a4(*(undefined4 *)(iVar1 + 4));
  return 0xff;
}


