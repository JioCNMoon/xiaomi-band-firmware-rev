// FUN_0c625c74 @ 0xc625c74  (thumb)

undefined4 FUN_0c625c74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c625bb8();
  if (iVar1 != 0) {
    iVar2 = func_0x0c597140(param_1,0x2cc4da34);
    if (iVar2 == 0) {
      (**(code **)(iVar1 + 0x2c))();
      return 1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc4da48);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2cc4db68);
      iVar2 = FUN_0c1ff808(param_2,0x2cbf7584);
      if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 = FUN_0c200298(iVar1), iVar3 != 0)) &&
         (iVar3 = FUN_0c200298(iVar2), iVar3 != 0)) {
        if (*(int *)(iVar1 + 0xc) == 8) {
          uRam201060e8 = *(undefined4 *)(iVar1 + 0x18);
        }
        else {
          uRam201060e8 = 0;
        }
        if (*(int *)(iVar2 + 0xc) != 8) {
          uRam201060ec = 0;
          return 1;
        }
        uRam201060ec = *(undefined4 *)(iVar2 + 0x18);
        return 1;
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc4da90);
      if (iVar1 != 0) {
        iVar1 = func_0x0c597140(param_1,0x2cc4dab0);
        if (iVar1 == 0) {
          FUN_0c6246d0();
        }
        else {
          iVar1 = func_0x0c597140(param_1,0x2cc4dac0);
          if (iVar1 != 0) {
            return 0;
          }
          FUN_0c624758();
        }
        return 1;
      }
      iVar1 = FUN_0c1ff808(param_2,0x2cc4db68);
      if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
        if (*(int *)(iVar1 + 0xc) != 8) {
          uRam201060e4 = 0;
          return 1;
        }
        uRam201060e4 = *(undefined4 *)(iVar1 + 0x18);
        return 1;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc4da64,0x2cc75950,0x2cdc7424,param_1);
  }
  return 0;
}


