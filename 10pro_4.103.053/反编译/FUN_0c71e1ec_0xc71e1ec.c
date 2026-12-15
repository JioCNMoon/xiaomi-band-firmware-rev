// FUN_0c71e1ec @ 0xc71e1ec  (thumb)

undefined4 FUN_0c71e1ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c71d138();
  if ((((param_2 == 0) || (param_1 == 0)) || (iVar1 == 0)) ||
     (((iVar2 = func_0x0c597140(param_1,0x2cc16e2c), iVar2 != 0 ||
       (iVar2 = FUN_0c1ff808(param_2,0x2cc16e2c), iVar2 == 0)) || (*(int *)(iVar2 + 0x10) == 0)))) {
LAB_0c71e20c:
    uVar3 = 0;
  }
  else {
    iVar4 = func_0x0c597140(*(int *)(iVar2 + 0x10),0x2cc87fbc);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc7f364,0x2cc7e328,0x2cdd72d0);
      (**(code **)(iVar1 + 0x20))();
    }
    else {
      iVar4 = func_0x0c597140(*(undefined4 *)(iVar2 + 0x10),0x2cbd85ac);
      if (iVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2cc7f388,0x2cc7e328,0x2cdd72d0);
        (**(code **)(iVar1 + 0x1c))();
      }
      else {
        iVar2 = func_0x0c597140(*(undefined4 *)(iVar2 + 0x10),0x2cc76404);
        if (iVar2 != 0) goto LAB_0c71e20c;
        FUN_0ca4ef40(6,0,0x2cc7f3b0,0x2cc7e328,0x2cdd72d0);
        (**(code **)(iVar1 + 0x28))();
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


