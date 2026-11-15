// charger_reminder @ 0xc175a74  (thumb)

ulonglong charger_reminder(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [10];
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_1c;
  
  func_0x0c4349c0(auStack_68,0,0x50);
  iStack_2c = param_2 + param_3;
  aiStack_58[0] = 0x20;
  aiStack_58[1] = 1;
  uStack_60 = 1;
  uStack_1c = 0;
  auStack_68[0] = param_1;
  uStack_5c = param_4;
  iStack_30 = param_2;
  uVar3 = func_0x0c157f50(auStack_68);
  uVar1 = uVar3 & 0xffffffff00000000;
  if ((int)uVar3 == 0) {
    uVar3 = shutdown_countime_cb(auStack_68);
    iVar2 = (int)(uVar3 >> 0x20);
    uVar1 = uVar3;
    if (iVar2 != 6) {
      if (aiStack_58[0] == -0x56) {
        return uVar3;
      }
      uVar4 = func_0x0c1572ea(auStack_68,0x2c6637b1);
      uVar1 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),(int)uVar3);
      if ((int)uVar4 == 0) {
        return uVar3;
      }
    }
  }
  else {
    iVar2 = 3;
  }
  func_0x0c14c0d0(param_1,(int)(uVar1 >> 0x20),(int)uVar1,iVar2);
  func_0x0c157294(auStack_68,aiStack_58);
  return 0x600000000;
}


