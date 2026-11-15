// weatherCurrentHumidity @ 0xc3b73dc  (thumb)

undefined4 weatherCurrentHumidity(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_2c = 0;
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
      iVar2 = func_0x0c083b10(&iStack_2c,param_1,1);
      if (iVar2 == 0) {
        iVar2 = func_0x0c08a4f8(iStack_2c,param_2,0xffffffff,0,&uStack_28);
        if ((iVar2 == 0) && (0 < iStack_24)) {
          uStack_28 = 0;
          iStack_24 = 0;
        }
      }
    }
  }
  if (iStack_2c != 0) {
    func_0x0c0840d4();
  }
  if (iVar1 != 0) {
    func_0x0c03cc28(iVar1);
  }
  return uStack_28;
}


