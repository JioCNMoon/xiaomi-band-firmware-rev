// weatherCurrentSunRiseMinute @ 0xc3b7316  (thumb)

int weatherCurrentSunRiseMinute
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte abStack_20 [4];
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  func_0x0c06b56e(0x200ada34);
  if ((iRam200d6800 == 0) && (iRam200d6800 = weatherCurrentSunRise(0x40), iRam200d6800 == 0)) {
    func_0x0c06b0e8(3,0x2c74b582,0x2c74b575,0x2c74c47a);
    func_0x0c064b8a(0x2c74b5a1,0x2da,0);
  }
  iVar1 = healthExerciseTarget(iRam200d6800,param_1,aiStack_1c);
  iVar2 = aiStack_1c[0];
  if (iVar1 < 0) {
    iVar2 = func_0x0c07112c(0x18);
    if (iVar2 != 0) {
      abStack_20[0] = abStack_20[0] & 0xf8 | 4;
      iVar1 = func_0x0c03ab40(iVar2,abStack_20);
      if ((iVar1 == 0) &&
         (aiStack_1c[0] = iVar2, iVar1 = healthSleepQuality(iRam200d6800,param_1,iVar2), -1 < iVar1)
         ) goto LAB_0c3b73a6;
    }
    func_0x0c03cc28(0x200ada34);
    if (iVar2 != 0) {
      func_0x0c070790(iVar2);
    }
    func_0x0c06b0e8(3,0x2c74b5b5,0x2c74b575,0x2c74c4db);
    iVar2 = 0;
  }
  else {
LAB_0c3b73a6:
    func_0x0c03cc28(0x200ada34);
  }
  return iVar2;
}


