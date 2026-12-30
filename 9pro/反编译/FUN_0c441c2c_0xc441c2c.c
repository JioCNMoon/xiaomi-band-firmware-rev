// FUN_0c441c2c @ 0xc441c2c  (thumb)

undefined4
FUN_0c441c2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uVar1 = FUN_0c153ca4();
  }
  else {
    uVar3 = FUN_0c14eadc(param_1,param_5,param_5,param_6);
    iVar2 = (int)uVar3;
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_0c153ca4(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,iVar2,0x4000);
      FUN_0c14ae90(param_1,iVar2);
    }
  }
  return uVar1;
}


