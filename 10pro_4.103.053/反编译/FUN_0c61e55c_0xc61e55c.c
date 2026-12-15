// FUN_0c61e55c @ 0xc61e55c  (thumb)

void FUN_0c61e55c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0ca4ef40(6,0,0x2cc4c980,0x2cc4a27c,0x2cdc709c);
  if (((param_1 != 0) && (param_2 != 0)) &&
     ((piRam20105d1c != (int *)0x0 ||
      (piRam20105d1c = (int *)func_0x0c596910(0x20), piRam20105d1c != (int *)0x0)))) {
    piVar1 = piRam20105d1c;
    iVar4 = piRam20105d1c[1];
    *piRam20105d1c = param_2;
    piVar1[6] = 0;
    if (iVar4 == 0) {
      iVar4 = func_0x0c595bb0(param_1);
      piVar3 = piRam20105d1c;
      piVar1[1] = iVar4;
      func_0x0c596248(piVar3[1],0x150,0x1e0);
      func_0x0c596f60(piRam20105d1c[1],0,0);
      func_0x0c595fa8(piRam20105d1c[1],0,0);
      iVar4 = piRam20105d1c[1];
      func_0x0c5975c0(iVar4,0,0);
      func_0x0c595bc8(iVar4,0,0);
      func_0x0c596568(iVar4,0,0);
      func_0x0c595d88(iVar4,0,0);
      (**(code **)(param_2 + 0x94))(param_2,0xc61db39,piRam20105d1c[1]);
      piVar1 = piRam20105d1c;
      if (piRam20105d1c[2] == 0) {
        iVar4 = FUN_0c8d95a0(0x2cc4c99c);
        piVar3 = piRam20105d1c;
        piVar1[2] = iVar4;
        FUN_0c8d9cb4(piVar3[2],90000);
        FUN_0c8d9b98(piRam20105d1c[2],0);
      }
      piVar3 = piRam20105d1c;
      piVar1 = piRam20105d1c + 1;
      *(undefined1 *)(piRam20105d1c + 7) = 1;
      if (*piVar1 != 0) {
        func_0x0c5972e8();
        piVar3[6] = 0;
        uVar2 = func_0x0c5965a8(piVar3[1]);
        func_0x0c5963e8(uVar2,0x2cc4c9a8);
        func_0x0c597290(uVar2,9,0,0);
        if (piVar3[5] != 0) {
          func_0x0c596ec8();
        }
        iVar4 = func_0x0c596ed8(0xc61d8e5,500,piVar3);
        piVar3[5] = iVar4;
        (*(code *)0x1c065045)(iVar4,1);
        return;
      }
    }
    else {
      func_0x0c5972e8(iVar4);
      piVar3 = piRam20105d1c;
      piVar1 = piRam20105d1c + 4;
      piRam20105d1c[6] = 0;
      if (*piVar1 != 0) {
        func_0x0c596ec8();
        piVar3 = piRam20105d1c;
        piRam20105d1c[4] = 0;
      }
      if (*piVar3 != 0) {
        (**(code **)(*piVar3 + 0x20))();
      }
      FUN_0ca4ef40(6,0,0x2cc4c9d0,0x2cc4a27c,0x2cdc709c);
    }
  }
  return;
}


