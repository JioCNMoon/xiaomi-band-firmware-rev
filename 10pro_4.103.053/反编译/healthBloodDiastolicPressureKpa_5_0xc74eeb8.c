// healthBloodDiastolicPressureKpa_5 @ 0xc74eeb8  (thumb)

int healthBloodDiastolicPressureKpa_5(void)

{
  int iVar1;
  
  iVar1 = iRam2010d250;
  if (iRam2010d250 != 0) {
    if (*(char *)(iRam2010d250 + 0x41) == '\0') {
      iVar1 = 3;
    }
    else {
      iVar1 = 6;
    }
  }
  return iVar1;
}


