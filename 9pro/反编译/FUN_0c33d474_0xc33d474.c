//  @ 0xc33d474  (thumb)

undefined4 FUN_0c33d474(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fa360);
    }
  }
  else {
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6fa37d,0x2c6fc83f);
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x2c), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)(param_1,param_2);
      return uVar2;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fa3b1,0x2c6fc83f);
    }
  }
  return 0xffffffff;
}


