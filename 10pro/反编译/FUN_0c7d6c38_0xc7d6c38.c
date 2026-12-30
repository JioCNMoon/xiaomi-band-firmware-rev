// FUN_0c7d6c38 @ 0xc7d6c38  (thumb)

void FUN_0c7d6c38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0c1b8068();
  FUN_0c1b8140(uVar1,param_2,param_3);
  if (param_4 != 0) {
    uVar2 = FUN_0c1e41fc(param_1);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    FUN_0c210518(param_1,uVar1,(int)uVar2,uVar1,param_4,param_5);
    FUN_0c1b899c(param_1,param_2,(int)uVar2,uVar1);
    return;
  }
  FUN_0c1b899c(param_1,param_2,0,2);
  return;
}


