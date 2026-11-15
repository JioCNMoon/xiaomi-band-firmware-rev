// weatherCurrentChanceOfRain @ 0xc3b7514  (thumb)

int weatherCurrentChanceOfRain(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  int aiStack_20 [2];
  
  aiStack_20[1] = 0;
  iStack_24 = 0;
  aiStack_20[0] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else if (param_3 == 0) {
    iVar1 = 0;
  }
  else if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = weatherCurrentSunRiseHour();
    if (iVar1 != 0) {
      func_0x0c06b56e();
      iVar2 = func_0x0c083b10(&iStack_24,param_1);
      if (iVar2 == 0) {
        iVar2 = func_0x0c08a4f8(iStack_24,param_2,0xffffffff,param_3,aiStack_20);
      }
      goto LAB_0c3b7578;
    }
    func_0x0c06b0e8(3,0x2c74b5d7);
  }
  iVar2 = -1;
LAB_0c3b7578:
  if (iStack_24 != 0) {
    func_0x0c0840d4();
  }
  if (iVar2 < 0) {
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
  }
  if (iVar1 != 0) {
    func_0x0c03cc28(iVar1);
  }
  return aiStack_20[0];
}


