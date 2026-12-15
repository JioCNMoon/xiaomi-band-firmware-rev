// healthSleepDuration_3 @ 0xc73b310  (thumb)

int healthSleepDuration_3(void)

{
  int iVar1;
  
  iVar1 = iRam2010cb68;
  if (iRam2010cb68 != 0) {
    iVar1 = *(int *)(iRam2010cb68 + 4);
  }
  return iVar1;
}


