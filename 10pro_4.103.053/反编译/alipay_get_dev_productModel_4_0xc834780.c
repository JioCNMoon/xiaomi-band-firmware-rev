// alipay_get_dev_productModel_4 @ 0xc834780  (thumb)

void alipay_get_dev_productModel_4(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2ccb2f2c,0x2ccb1358,0x2cded824);
  FUN_0c8da010(0xc831fe9);
  uRam20115909 = 0;
  uRam20115908 = 0;
  if (cRam20115ae1 != '\0') {
    FUN_0c834318();
  }
  cRam20115ae1 = 0;
  if ((iRam20115ad4 != 0) && (iVar1 = *(int *)(iRam20115ad4 + 0x30), iVar1 != 0)) {
    if (iRam2011598c != 0) {
      (**(code **)(iRam2011598c + 0x170))();
      iVar1 = *(int *)(iRam20115ad4 + 0x30);
    }
    func_0x0c597748(iVar1);
    *(undefined4 *)(iRam20115ad4 + 0x30) = 0;
  }
  uRam20115a08 = 0;
  uRam20115a04 = 0;
  uRam20115a00 = 0;
  uRam201159fc = 0;
  uRam201159f8 = 0;
  FUN_0ca57f88();
  iRam20115ad4 = 0;
  if (iRam201159f4 != 0) {
    func_0x0c596ec8();
    iRam201159f4 = 0;
  }
  FUN_0c82704c(iRam2011598c);
  iRam2011598c = 0;
  return;
}


