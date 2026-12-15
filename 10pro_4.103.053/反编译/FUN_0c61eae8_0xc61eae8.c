// FUN_0c61eae8 @ 0xc61eae8  (thumb)

void FUN_0c61eae8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = *(int **)(param_1 + 0xc);
  if ((piVar7 != (int *)0x0) && ((char)piVar7[3] != '\0')) {
    uVar2 = func_0x0c596428(param_2);
    uVar6 = uVar2;
    if (uVar2 != 0) {
      uVar6 = 1;
    }
    if (*(byte *)((int)piVar7 + 0xd) != uVar6) {
      *(char *)((int)piVar7 + 0xd) = (char)uVar6;
      if (uVar2 != 0) {
        FUN_0c61e70c();
        if (piVar7[2] != 0) {
          func_0x0c597748();
          piVar7[2] = 0;
        }
        iVar3 = piVar7[1];
        uVar1 = (**(code **)(*piVar7 + 0x7c))();
        iVar3 = FUN_0c620208(iVar3,uVar1);
        piVar7[2] = iVar3;
        return;
      }
      if (piVar7[2] != 0) {
        func_0x0c597748();
        piVar7[2] = 0;
      }
      iVar4 = *piVar7;
      iVar3 = piVar7[1];
      FUN_0ca4ef40(6,0,0x2cc4c980,0x2cc4a27c,0x2cdc709c);
      if (((iVar3 != 0) && (iVar4 != 0)) &&
         ((piRam20105d1c != (int *)0x0 ||
          (piRam20105d1c = (int *)func_0x0c596910(0x20), piRam20105d1c != (int *)0x0)))) {
        piVar7 = piRam20105d1c;
        iVar8 = piRam20105d1c[1];
        *piRam20105d1c = iVar4;
        piVar7[6] = 0;
        if (iVar8 == 0) {
          iVar3 = func_0x0c595bb0(iVar3);
          piVar5 = piRam20105d1c;
          piVar7[1] = iVar3;
          func_0x0c596248(piVar5[1],0x150,0x1e0);
          func_0x0c596f60(piRam20105d1c[1],0,0);
          func_0x0c595fa8(piRam20105d1c[1],0,0);
          iVar3 = piRam20105d1c[1];
          func_0x0c5975c0(iVar3,0,0);
          func_0x0c595bc8(iVar3,0,0);
          func_0x0c596568(iVar3,0,0);
          func_0x0c595d88(iVar3,0,0);
          (**(code **)(iVar4 + 0x94))(iVar4,0xc61db39,piRam20105d1c[1]);
          piVar7 = piRam20105d1c;
          if (piRam20105d1c[2] == 0) {
            iVar3 = FUN_0c8d95a0(0x2cc4c99c);
            piVar5 = piRam20105d1c;
            piVar7[2] = iVar3;
            FUN_0c8d9cb4(piVar5[2],90000);
            FUN_0c8d9b98(piRam20105d1c[2],0);
          }
          piVar5 = piRam20105d1c;
          piVar7 = piRam20105d1c + 1;
          *(undefined1 *)(piRam20105d1c + 7) = 1;
          if (*piVar7 != 0) {
            func_0x0c5972e8();
            piVar5[6] = 0;
            uVar1 = func_0x0c5965a8(piVar5[1]);
            func_0x0c5963e8(uVar1,0x2cc4c9a8);
            func_0x0c597290(uVar1,9,0,0);
            if (piVar5[5] != 0) {
              func_0x0c596ec8();
            }
            iVar3 = func_0x0c596ed8(0xc61d8e5,500,piVar5);
            piVar5[5] = iVar3;
            (*(code *)0x1c065045)(iVar3,1);
            return;
          }
        }
        else {
          func_0x0c5972e8(iVar8);
          piVar5 = piRam20105d1c;
          piVar7 = piRam20105d1c + 4;
          piRam20105d1c[6] = 0;
          if (*piVar7 != 0) {
            func_0x0c596ec8();
            piVar5 = piRam20105d1c;
            piRam20105d1c[4] = 0;
          }
          if (*piVar5 != 0) {
            (**(code **)(*piVar5 + 0x20))();
          }
          FUN_0ca4ef40(6,0,0x2cc4c9d0,0x2cc4a27c,0x2cdc709c);
        }
      }
      return;
    }
  }
  return;
}


