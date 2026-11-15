// weatherCurrentWindSpeed @ 0xc3b7478  (thumb)

int weatherCurrentWindSpeed(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  
  iStack_24 = 0;
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
     (iVar1 = healthPressureIndex(), iVar1 == 0)) {
    param_4 = 0;
    iVar1 = param_4;
  }
  else {
    iVar1 = weatherCurrentSunRiseHour(param_1);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c74b5d7,0x2c74b575,0x2c74c908);
      param_4 = 0;
    }
    else {
      func_0x0c06b56e();
      iVar2 = func_0x0c083b10(&iStack_24,param_1,6);
      if (iVar2 == 0) {
        iVar2 = func_0x0c0843b4(iStack_24,param_2,0xffffffff,param_3,param_4,0);
        if (iVar2 != 0) {
          param_4 = 0;
        }
      }
      else {
        param_4 = 0;
      }
    }
  }
  if (iStack_24 != 0) {
    func_0x0c0840d4();
  }
  if (iVar1 != 0) {
    func_0x0c03cc28(iVar1);
  }
  return param_4;
}


