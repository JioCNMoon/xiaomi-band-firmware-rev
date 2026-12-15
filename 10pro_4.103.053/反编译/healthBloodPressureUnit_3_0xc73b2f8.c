// healthBloodPressureUnit_3 @ 0xc73b2f8  (thumb)

int healthBloodPressureUnit_3(void)

{
  int iVar1;
  
  iVar1 = iRam2010cb68;
  if (iRam2010cb68 != 0) {
    iVar1 = *(int *)(iRam2010cb68 + 4);
  }
  return iVar1;
}


