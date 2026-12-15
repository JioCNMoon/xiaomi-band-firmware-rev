// FUN_0c1f64a8 @ 0xc1f64a8  (thumb)

int FUN_0c1f64a8(undefined4 param_1)

{
  int iVar1;
  
  uRam200ff356 = 2;
  uRam200ff380 = 0;
  uRam200ff384 = 0;
  uRam200ff360 = 0x32;
  uRam200ff374 = 0x32;
  uRam200ff378 = 120000;
  iRam200ff36c = FUN_0c1f59b0(param_1,0x2cd93e0c,0x32,120000);
  if (iRam200ff36c < 0) {
    FUN_0ca4ef40(3,0,0x2cbd58b4);
    return iRam200ff36c;
  }
  iRam200ff368 = FUN_0c1f59b0(param_1,0x2cd93edc,0x32,120000);
  if (-1 < iRam200ff368) {
    if ((*(code **)(iRam200ff358 + 0xc) == (code *)0x0) ||
       (iVar1 = (**(code **)(iRam200ff358 + 0xc))(), -1 < iVar1)) {
      iVar1 = 0;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbd5890,iVar1);
    }
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cbd58b4);
  FUN_0c1f5a60(param_1,iRam200ff36c);
  return iRam200ff368;
}


