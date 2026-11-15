// subscribe_voice_onoff_uorb @ 0xc0eaeb0  (thumb)

void subscribe_voice_onoff_uorb
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c3451e0(param_2);
  uVar3 = param_3;
  uVar4 = param_4;
  func_0x0c06b0e8(6,0x2c642750,0x2c7439c5,0x2c6468f4,uVar1,param_3,param_4);
  iVar2 = FUN_0c0e8fc0(param_2,param_3 ^ 1);
  if (iVar2 == 0) {
    uVar1 = func_0x0c3451e0(param_2);
    func_0x0c06b0e8(3,0x2c6425eb,0x2c7439c5,0x2c646247,uVar1,uVar3,uVar4);
  }
  else {
    *(char *)(iVar2 + 0x5c) = (char)param_4;
  }
  return;
}


