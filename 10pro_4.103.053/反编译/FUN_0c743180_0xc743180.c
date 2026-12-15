// FUN_0c743180 @ 0xc743180  (thumb)

void FUN_0c743180(void)

{
  int iVar1;
  
  if (iRam2010ccd8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd96e8,0x2cc86d84,0x2cc52434);
  }
  else {
    if (*(int *)(iRam2010ccd8 + 8) != 0) {
      (**(code **)(*(int *)(iRam2010ccd8 + 8) + 0x34))();
      FUN_0c7350c4(*(undefined4 *)(iRam2010ccd8 + 8));
    }
    if (*(int *)(iRam2010ccd8 + 4) != 0) {
      func_0x0c596b38();
    }
    iVar1 = iRam2010ccd8;
    *(undefined4 *)(iRam2010ccd8 + 4) = 0;
    func_0x0c596b38(iVar1);
    iRam2010ccd8 = 0;
  }
  return;
}


