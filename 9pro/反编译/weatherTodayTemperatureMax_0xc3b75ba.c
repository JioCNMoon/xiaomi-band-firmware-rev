// weatherTodayTemperatureMax @ 0xc3b75ba  (thumb)

int weatherTodayTemperatureMax(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = weatherCurrentSunRiseHour();
    if (iVar1 != 0) {
      func_0x0c06b56e();
      iVar2 = func_0x0c083b10(aiStack_1c,param_1,2);
      if (((iVar2 == 0) && (iVar3 = func_0x0c08a5ec(aiStack_1c[0],param_2,0xffffffff), iVar3 != 0))
         && (iVar3 != -6)) {
        iVar2 = iVar3;
      }
      goto LAB_0c3b760a;
    }
    func_0x0c06b0e8(3,0x2c74b5d7,0x2c74b575,0x2c74c808);
  }
  iVar2 = -1;
LAB_0c3b760a:
  if (aiStack_1c[0] != 0) {
    func_0x0c0840d4();
  }
  if (iVar1 != 0) {
    func_0x0c03cc28(iVar1);
  }
  return iVar2;
}


