// FUN_0c250da4 @ 0xc250da4  (thumb)

void FUN_0c250da4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [2];
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  
  uVar1 = healthStepProgress();
  FUN_0c1bafe2(uVar1,2,0,0x40);
  uStack_70 = 0x2c6ae353;
  if (param_2 == 2) {
    uStack_70 = 0x2c6ae334;
  }
  if (param_2 == 2) {
    uVar2 = 0x2c;
    uVar3 = 0x2d;
  }
  else {
    uVar2 = 0x28;
    uVar3 = 0x31;
  }
  func_0x0c4349c0(auStack_68,0,0x50);
  uStack_40 = 0x2c6ae8cd;
  uStack_6c = 0x2c6ae8cd;
  uStack_38 = 1000;
  uStack_66 = uVar2;
  uStack_64 = uVar3;
  uStack_44 = uStack_70;
  uStack_3c = uVar2;
  uStack_3a = uVar2;
  healthStepKiloMeter(uVar1,&uStack_70,2);
  healthHeartRateZone(uVar1,0xffff);
  FUN_0c472374(uVar1);
  return;
}


