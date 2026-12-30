// FUN_0c7d58fc @ 0xc7d58fc  (thumb)

bool FUN_0c7d58fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c7d63a0(param_3,param_4);
  if ((int)uVar3 == 0) {
    return false;
  }
  uVar3 = bes_dmasend(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = FUN_0c7d6d04(param_1,uVar2,(int)uVar3,uVar2);
  uVar4 = func_0x0c4c9518(uVar1,0x2cca7090);
  FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
  detail_refresh(param_1,uVar1);
  return (int)uVar4 == 0;
}


