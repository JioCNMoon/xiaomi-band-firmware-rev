// FUN_0c9b0598 @ 0xc9b0598  (thumb)

void FUN_0c9b0598(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  
  FUN_0c130d20(6,0x2ccad6c0,0x2ccad3b4,0x2cdbbd84,param_1);
  cVar2 = cRam2013f52c;
  if (iRam2013f524 < 1) {
    cRam2013f52c = '\0';
    FUN_0c9afcfc();
    if (iRam2013f524 < 1) {
      cVar3 = cRam2013f52c;
      if (cRam2013f52c == '\0') {
        bVar1 = cVar2 == '\0';
        cVar2 = '\x01';
        if (bVar1) {
LAB_0c9b0614:
          FUN_0c130d20(6,0x2ccad69c,0x2ccad3b4,0x2cdbbd84,param_1);
          return;
        }
      }
      else if (cVar2 != '\0') goto LAB_0c9b0614;
    }
    else {
      cVar3 = '\x02';
    }
  }
  else {
    cRam2013f52c = '\0';
    FUN_0c9afcfc();
    if (0 < iRam2013f524) goto LAB_0c9b0614;
    cVar2 = '\x02';
    cVar3 = cRam2013f52c;
  }
  FUN_0c9b02b4(cVar2,cVar3,uRam2013f601);
  FUN_0c981584(0x16,0);
  return;
}


