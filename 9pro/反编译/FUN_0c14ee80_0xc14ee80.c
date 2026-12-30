// FUN_0c14ee80 @ 0xc14ee80  (thumb)

undefined4
FUN_0c14ee80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (param_6 == -1) {
    uVar4 = 0;
    uVar1 = param_5;
    uVar3 = FUN_0c14ec14(param_1,param_2,param_5,0xffffffff,0xd0);
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    if (iVar2 == 6) {
      return 0xffffffff;
    }
    if (1 < iVar2 - 2U) {
      uVar3 = sports_stats_stop(param_1,1,(int)uVar3,iVar2,param_5,0xffffffff,1,&uStack_20);
      uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar1 = FUN_0c152500(param_1,uVar1,(int)uVar3,uVar1);
      return uVar1;
    }
    uVar3 = FUN_0c152312(param_1,iVar2 - 2U,param_5,0xffffffff);
    if ((int)uVar3 != 0) {
      uVar1 = FUN_0c17d730(param_1,(int)((ulonglong)uVar3 >> 0x20),uStack_20,uStack_1c,param_5,
                           0xffffffff,uVar1,param_6,uVar4);
      return uVar1;
    }
  }
  FUN_0c14d222(param_1,0x2c65e088);
  return 0xffffffff;
}


