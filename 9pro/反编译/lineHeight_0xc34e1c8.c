// lineHeight @ 0xc34e1c8  (thumb)

undefined4
lineHeight(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined1 param_6)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c684359,0x2c70695c,0x2c6c9605);
    uVar1 = 0x16;
  }
  else {
    piVar2 = (int *)borderLeftColor();
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c706971,0x2c706967,0x2c6de84c,param_3,param_4);
      uVar1 = 0x7e;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x40))();
      if (uVar3 < 2) {
        (**(code **)(*piVar2 + 0x10))(piVar2,param_5,param_6);
        if (*(code **)(param_1 + 8) != (code *)0x0) {
          pcVar4 = *(code **)(*piVar2 + 0x34);
          uVar1 = (**(code **)(param_1 + 8))();
          (*pcVar4)(piVar2,uVar1);
        }
        (**(code **)(*piVar2 + 0x3c))(piVar2);
        (**(code **)(*piVar2 + 0x44))(piVar2,2);
        FUN_0c34a358(param_1,0);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


