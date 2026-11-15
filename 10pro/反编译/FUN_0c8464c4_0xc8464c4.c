// FUN_0c8464c4 @ 0xc8464c4  (FUN_0c3a2658)

undefined8
FUN_0c8464c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
      undefined4 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_5 == 2) {
    uVar2 = func_0x0c81f69c();
    if ((int)uVar2 != 0) {
      uVar1 = func_0x0c7d6d04(param_1,(int)((ulonglong)uVar2 >> 0x20),*param_6,param_6[1]);
      func_0x0c81f6d4((int)uVar2,uVar1,param_6[2],param_6[3]);
      FUN_unresolved(param_1,uVar1);
      return 0x300000000;
    }
    func_0x0c85475c(2,0x2cc9d79c,0x2cb81714,0x26,param_4);
  }
  return 0x300000000;
}


