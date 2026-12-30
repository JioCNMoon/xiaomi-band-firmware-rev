// FUN_0c800b94 @ 0xc800b94  (thumb)

int FUN_0c800b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c7d63b8(param_2,param_2,param_5,param_6);
  if (iVar1 == 0) {
    FUN_0c85475c(3,0x2cc9a064,0x2cc9a04c,0xda);
  }
  else {
    uStack_28 = param_3;
    uStack_24 = param_4;
    uVar2 = app_signal(param_2,1,param_5,param_6,param_3,param_4,1,&uStack_28);
    uVar3 = FUN_0c7d6290();
    if ((int)uVar3 == 0) {
      FUN_0c7d63f8(param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                   (int)((ulonglong)uVar2 >> 0x20));
      return iVar1;
    }
    FUN_0c85475c(3,0x2cc9a09c,0x2cc9a04c,0xe2);
    goto_sport_waiting_page(param_2);
  }
  return 0;
}


