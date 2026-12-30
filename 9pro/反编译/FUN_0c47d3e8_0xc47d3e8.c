// FUN_0c47d3e8 @ 0xc47d3e8  (thumb)

void FUN_0c47d3e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (param_1 == 0x11) {
    uVar4 = 0x2c79c909;
    uStack_1c = 0x10;
  }
  else if (param_1 == 0x12) {
    uVar4 = 0x2c79c95a;
    uStack_1c = 0x50;
  }
  else {
    uVar4 = 0x2c79c931;
    uStack_1c = 0x30;
  }
  FUN_0c06b0e8(7,uVar4,0x2c79edd0);
  sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c,2);
  sVar2 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,param_2,param_3);
  if (sVar2 == 0 && sVar1 == 0) {
    uStack_1c = 0x500;
    uStack_1a = 0;
    iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c,3);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = 0x2c5e0733;
  }
  else {
    uVar4 = 0x2c5e06e2;
  }
  FUN_0c06b0e8(3,uVar4,0x2c79edd0);
  return;
}


