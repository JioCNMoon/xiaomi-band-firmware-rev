// FUN_0c80c0c8 @ 0xc80c0c8  (thumb)

int FUN_0c80c0c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) &&
     (iVar1 = func_0x0c597140(param_1,0x2ccabc48,param_3,param_4,param_4), iVar1 == 0)) {
    iVar1 = FUN_0c80b898();
    iVar2 = FUN_0c20010c();
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        (**(code **)(iVar1 + 0x1c))(0);
        uVar3 = FUN_0ca9d338();
      }
      FUN_0c1ffaf8(uVar3,iVar2,0x2ccabc5c);
      return iVar2;
    }
  }
  return 0;
}


