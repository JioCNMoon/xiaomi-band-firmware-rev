// FUN_0c1f998c @ 0xc1f998c  (thumb)

undefined8
FUN_0c1f998c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 - 2U < 2) {
    uVar2 = ActResBP(param_1,0x2cb3bc8c);
    return uVar2;
  }
  if ((param_6 == -1) || (param_6 == 2)) {
    iVar1 = FUN_0c1f9154(param_1);
    if (iVar1 < 0) {
      return 0x600000000;
    }
  }
  return 0x300000000;
}


