//  @ 0xc3de584  (thumb)

int * FUN_0c3de584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2c75606a;
  }
  else {
    iVar1 = FUN_0c3de47c();
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c75608b,0x2c69dc67,0x2c7585fd,param_4);
      return (int *)0x0;
    }
    piVar2 = (int *)func_0x0c07112c(0x58);
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c7560b3,0x2c69dc67,0x2c7590cd,param_4);
      FUN_0c3db0c2(iVar1);
      func_0x0c06b0e8(3,0x2c7560d5,0x2c69dc67,0x2c7585fd);
      return (int *)0x0;
    }
    func_0x0c4349c0(piVar2,0,0x58);
    piVar3 = piVar2 + 2;
    *piVar2 = iVar1;
    do {
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
      piVar3 = piVar3 + 2;
    } while (piVar2 + 0x16 != piVar3);
    piVar3 = (int *)func_0x0c07112c(8);
    if (piVar3 != (int *)0x0) {
      func_0x0c4349c0(piVar3,0,8);
      *piVar3 = iVar1;
      piVar3[1] = (int)piVar2;
      return piVar3;
    }
    FUN_0c3db0c2(iVar1);
    FUN_0c3dbec4(piVar2);
    uVar4 = 0x2c753015;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c7585fd,param_4);
  return (int *)0x0;
}


