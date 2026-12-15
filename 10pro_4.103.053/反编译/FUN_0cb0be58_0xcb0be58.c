// FUN_0cb0be58 @ 0xcb0be58  (thumb)

uint FUN_0cb0be58(float param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (0x28 < param_2) {
    return param_2;
  }
  iVar2 = (int)cRam2ce47c6a;
  if (param_4 == 2) {
    if (param_3 != 0) {
      uVar3 = FUN_0ca9d35c(param_1);
      FUN_0c561638(2,0x2cd112cc,0x2cd1131c,iVar2,0x2cd112cc,param_2,uVar3);
      if (param_1 != 0.9 && param_1 < 0.9 == NAN(param_1)) {
        return param_2;
      }
      goto LAB_0cb0bebe;
    }
    uVar1 = 0x2cd11330;
  }
  else {
    uVar1 = 0x2cd1130c;
  }
  FUN_0c561638(2,0x2cd112cc,uVar1,iVar2,0x2cd112cc,param_2);
LAB_0cb0bebe:
  return (param_2 & 0x7f) << 1;
}


