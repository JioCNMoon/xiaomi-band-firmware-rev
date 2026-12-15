// FUN_0c7dee4c @ 0xc7dee4c  (thumb)

void FUN_0c7dee4c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc946f0,0x2cde738c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca3960,0x2cc946f0,0x2cde738c);
  if ((param_1 == 0) || (piVar3 = *(int **)(param_1 + 0x44), piVar3 == (int *)0x0)) {
    piVar3 = (int *)func_0x0c596910(0x30);
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc946f0,0x2cde738c);
      return;
    }
    *(int **)(param_1 + 0x44) = piVar3;
    iVar2 = FUN_0c7922e8();
    piVar3[7] = iVar2;
    iVar2 = func_0x0c596910(0xd88);
    piVar3[1] = iVar2;
  }
  if (piVar3[7] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde738c);
  }
  else if (piVar3[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cca398c,0x2cc946f0,0x2cde738c);
  }
  else {
    *piVar3 = param_2;
    *(undefined1 *)(piVar3 + 2) = 1;
    if (param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2cca39ac,0x2cc946f0,0x2cde738c);
      return;
    }
    func_0x0c596958(piVar3[1],param_3,0x50);
    func_0x0c596b38(param_3);
    (**(code **)(piVar3[7] + 0x6c))(piVar3[7],piVar3[1]);
    if (piVar3[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc946f0,0x2cde738c);
    }
    else if (*(int *)(piVar3[1] + 0x50) == 0) {
      FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0,0x2cde738c);
    }
    else {
      (**(code **)(piVar3[7] + 0x10))(piVar3[7],0);
      uVar1 = func_0x0c5974a8();
      func_0x0c596960(uVar1,0);
      FUN_0c7de89c(param_2,piVar3);
      func_0x0c596960(uVar1,1);
      func_0x0c5974f0(param_2);
      if (piVar3[3] == 0) {
        iVar2 = func_0x0c596ed8(&UNK_0c7df079,0x1c2,piVar3);
        piVar3[3] = iVar2;
        if (iVar2 != 0) {
          (*(code *)0x1c065045)(iVar2,1);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cca39cc,0x2cc946f0,0x2cde738c);
      }
    }
  }
  return;
}


