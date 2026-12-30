// FUN_0c474014 @ 0xc474014  (thumb)

void FUN_0c474014(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    uVar2 = 0x3c;
    uVar4 = FUN_0c486984(param_3,param_4,0x3c,0);
    uVar3 = 0x3c;
    FUN_0c486984((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x3c,0);
    iVar1 = FUN_0c486984(param_3,param_4,0xe10,0);
    if (iVar1 == 0) {
      check_support_language(param_1,0x2c79b7f2,uVar3,uVar2,param_5 / 10);
    }
    else {
      check_support_language(param_1,0x2c79b7ec,iVar1,uVar3,uVar2,param_5 / 10);
    }
  }
  return;
}


