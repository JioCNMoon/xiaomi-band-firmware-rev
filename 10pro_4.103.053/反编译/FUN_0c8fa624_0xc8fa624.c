// FUN_0c8fa624 @ 0xc8fa624  (thumb)

void FUN_0c8fa624(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  byte abStack_70 [8];
  uint uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if (cRam20118fa1 == '\0') {
    return;
  }
  func_0x0c596e18(abStack_70,0,0x58);
  abStack_70[0] = 2;
  FUN_0ca4ee20(&uStack_68,param_1,0x3f);
  uStack_29 = 0;
  uStack_20 = param_5;
  uStack_1c = param_6;
  uStack_28 = param_3;
  uStack_24 = param_4;
  switch(abStack_70[0]) {
  case 1:
    iVar1 = FUN_0ca46938(uRam20118f94,0x100,0x2ccd5380,1,uStack_68 & 0xff,uStack_60,uStack_58);
    break;
  case 2:
    iVar1 = FUN_0ca46938(uRam20118f94,0x100,0x2ccd5390,2,&uStack_68,param_3,param_5,param_6);
    if (iVar1 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd53a4,0x2ccd5354,0x2ce04828,&uStack_68,iVar1);
      return;
    }
    break;
  case 3:
  case 5:
    iVar1 = FUN_0ca46938(uRam20118f94,0x100,0x2ccd53dc,abStack_70[0],uStack_68,uStack_60,uStack_58,
                         uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40);
    break;
  case 4:
    iVar1 = FUN_0ca46938(uRam20118f94,0x100,0x2ccd53fc,4,uStack_68,auStack_64);
    if (iVar1 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd5408,0x2ccd5354,0x2ce04828,uStack_68,iVar1);
      return;
    }
    break;
  default:
    iVar1 = 0;
    goto LAB_0c8fa6c0;
  }
  if (((abStack_70[0] == 5) &&
      (FUN_0c8f1570(uStack_68 & 0xff,uRam20118f94,iVar1), abStack_70[0] == 5)) && (uStack_68 != 1))
  {
    return;
  }
LAB_0c8fa6c0:
  FUN_0c8f07b4(uRam20118f90,uRam20118f94,iVar1);
  return;
}


