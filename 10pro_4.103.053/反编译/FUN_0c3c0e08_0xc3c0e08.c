// FUN_0c3c0e08 @ 0xc3c0e08  (thumb)

bool FUN_0c3c0e08(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  uRam201034ac = 0;
  iStack_30 = 0;
  auStack_2c[0] = 0;
  func_0x0c5975d8();
  uVar1 = func_0x0c5975d8(param_2);
  if (param_3 == 0) {
    uVar1 = 0x13b;
    uVar3 = 0x2cc106c4;
  }
  else {
    if (param_5 != 0) {
      if (param_7 == '\0') {
        iVar2 = FUN_0c282a00(param_1,param_2,uVar1,param_3,param_4,param_5,param_6,0);
LAB_0c3c0e7e:
        return iVar2 == 0;
      }
      auStack_2c[0] = param_6;
      iStack_30 = FUN_0ca57fd4(param_6);
      if (iStack_30 == 0) {
        uVar1 = 0x144;
        uVar3 = 0x2cc10728;
      }
      else {
        func_0x0c596e18(iStack_30,0,param_6);
        iVar2 = FUN_0c282724(param_5,param_6,iStack_30,auStack_2c[0],auStack_2c);
        if (iVar2 == 0) {
          iVar2 = FUN_0c282a00(param_1,param_2,uVar1,param_3,param_4,iStack_30,auStack_2c[0],0);
          FUN_0ca57f88(iStack_30);
          goto LAB_0c3c0e7e;
        }
        uVar1 = 0x148;
        uVar3 = 0x2cc10748;
      }
      FUN_0c3c09e8(3,0x2cc106f4,0x2cc106e8,uVar1,0x2cc103f8,uVar3);
      uRam201034ac = uVar3;
      goto LAB_0c3c0ed4;
    }
    uVar1 = 0x13c;
    uVar3 = 0x2cc1069c;
  }
  FUN_0c3c09e8(3,0x2cc106f4,0x2cc106e8,uVar1,0x2cc103f8,uVar3);
  uRam201034ac = uVar3;
  if (param_7 == '\0') {
    return false;
  }
LAB_0c3c0ed4:
  if (iStack_30 != 0) {
    FUN_0ca57f88();
  }
  return false;
}


