// FUN_0c4f87f0 @ 0xc4f87f0  (thumb)

int FUN_0c4f87f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c4c1004(param_2,param_2,param_5,param_6);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc25a54,0x2cc25a3c,0xe2);
  }
  else {
    uStack_28 = param_3;
    uStack_24 = param_4;
    uVar2 = FUN_0c4c19b0(param_2,1,param_5,param_6,param_3,param_4,1,&uStack_28);
    uVar3 = FUN_0c4c0edc();
    if ((int)uVar3 == 0) {
      FUN_0c4c1044(param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                   (int)((ulonglong)uVar2 >> 0x20));
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc25a8c,0x2cc25a3c,0xea);
    FUN_0c4c1d40(param_2);
  }
  return 0;
}


