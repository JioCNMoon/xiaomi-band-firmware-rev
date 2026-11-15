// weatherCurrentTemperatureFeel @ 0xc3b73d8  (thumb)

undefined4 weatherCurrentTemperatureFeel(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_44 = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = weatherCurrentSunRiseHour();
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c74b5d7,0x2c74b575,0x2c74c504);
    }
    else {
      func_0x0c06b56e();
      iVar2 = func_0x0c083b10(&iStack_44,param_1,1);
      if (iVar2 == 0) {
        iVar2 = func_0x0c08a4f8(iStack_44,param_2,0xffffffff,0,&uStack_40);
        if ((iVar2 == 0) && (0 < iStack_3c)) {
          uStack_40 = 0;
          iStack_3c = 0;
        }
      }
    }
  }
  if (iStack_44 != 0) {
    func_0x0c0840d4();
  }
  if (iVar1 != 0) {
    func_0x0c03cc28(iVar1);
  }
  return uStack_40;
}


