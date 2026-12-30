// FUN_0c9ad864 @ 0xc9ad864  (thumb)

char FUN_0c9ad864(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  
  if (cRam2013ef1c == '\0') {
    uVar1 = (uint)bRam2013f138;
    if (uVar1 == 0) {
      FUN_0c130d20(6,0x2ccac8c8,0x2cb88b28,0x2cdbb654);
    }
    else if (param_1 < uVar1) {
      if (cRam2013f139 != '\0') {
        if (iRam2013f120 != 0 || iRam2013f124 != 0) {
          lVar2 = FUN_0c9e4aec();
          lVar2 = lVar2 - CONCAT44(iRam2013f124,iRam2013f120);
          return (int)(uint)((uint)lVar2 < 3) <= (int)((ulonglong)lVar2 >> 0x20);
        }
        return cRam2013f139;
      }
      FUN_0c130d20(6,0x2ccac90c,0x2cb88b28,0x2cdbb654);
    }
    else {
      FUN_0c130d20(6,0x2ccac8e8,0x2cb88b28,0x2cdbb654,uVar1,param_1);
    }
  }
  else {
    FUN_0c130d20(6,0x2ccac8a8,0x2cb88b28,0x2cdbb654);
  }
  return false;
}


