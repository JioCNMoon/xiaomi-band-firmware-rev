// FUN_0c8cccec @ 0xc8cccec  (thumb)

int FUN_0c8cccec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 < 0x100001) {
    if ((iRam20117610 == 0) && (iRam20117610 = FUN_0c8fd198(0x100000), iRam20117610 == 0)) {
      FUN_0ca4ef40(3,0,0x2cccae60,0x2cc66bd0,0x2cdff14c);
    }
    else {
      iVar1 = iRam20117610;
      uVar2 = FUN_0c8ccbac(param_1,iRam20117610,param_2,param_3);
      if (param_3 == uVar2) {
        return iVar1;
      }
      FUN_0ca4ef40(3,0,0x2ccc5534,0x2cc66bd0,0x2cdff14c);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cccae34,0x2cc66bd0,0x2cdff14c,param_3);
  }
  FUN_0ca4ef40(3,0,0x2ccc5534,0x2cc66bd0,0x2cdff130);
  return 0;
}


