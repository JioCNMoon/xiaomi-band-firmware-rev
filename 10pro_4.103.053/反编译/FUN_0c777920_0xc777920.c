// FUN_0c777920 @ 0xc777920  (thumb)

void FUN_0c777920(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  int aiStack_48 [5];
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uStack_2c = 2;
  }
  else {
    uStack_2c = (uint)(param_2 == 5);
  }
  iVar1 = 0;
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  aiStack_48[2] = 0;
  aiStack_48[3] = 0;
  iStack_34 = param_3;
  uStack_30 = param_1;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  FUN_0ca61a5c(2,aiStack_48);
  uVar2 = FUN_0ca4fa14(0);
  if (iStack_34 == 1) {
    FUN_0ca61a5c(2,0x2010e5d0);
  }
  else if (iStack_34 == 2) {
    iVar1 = aiStack_48[0] - iRam2010e5d0;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8ebdc,0x2cca1904,0x2cddd240,iStack_34);
  }
  FUN_0c8fa7bc(iStack_34,0x18,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1,&uStack_30,0x18);
  return;
}


