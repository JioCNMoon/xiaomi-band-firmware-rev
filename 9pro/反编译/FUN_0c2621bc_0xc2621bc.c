//  @ 0xc2621bc  (thumb)

void FUN_0c2621bc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  if (param_3 == 0) {
    return;
  }
  if (param_4 != 0) {
    if (param_2 == 3) {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c26082c(param_1,3,&uStack_40);
      uVar3 = uStack_40 & 0xffff;
      sVar1 = uStack_40._2_2_;
      uVar2 = func_0x0c0645fa(0x2c6b53f4,0x2c6b53e0,uVar3);
      func_0x0c068350(auStack_60,0x20,uVar2,uVar3);
      uVar2 = func_0x0c0645fa(0x2c6b541c,0x2c6b5408,sVar1);
      func_0x0c068350(auStack_80,0x20,uVar2,sVar1);
      if (uVar3 == 0) {
        func_0x0c068350(param_3,param_4,0x2c7b6878,auStack_80);
      }
      else if (sVar1 == 0) {
        func_0x0c068350(param_3,param_4,0x2c7b6878,auStack_60);
      }
      else {
        uVar2 = func_0x0c0645e0(0x2c6b54ac);
        func_0x0c068350(param_3,param_4,uVar2,auStack_60,auStack_80);
      }
    }
    else {
      FUN_0c261f04();
    }
  }
  return;
}


