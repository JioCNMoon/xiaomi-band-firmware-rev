// borderTopWidth @ 0xc9d0020  (FUN_0c3a2658)

int * borderTopWidth(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2ccb3400,0x2cb8991c,0x2cdbe578);
  }
  else {
    iVar1 = func_0x0c110a98(param_1,0x401);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2ccb3424,0x2cb8991c,0x2cdbe578,param_1);
    }
    else {
      piVar2 = (int *)func_0x0c4063c0(iVar1,0,4);
      if (piVar2 == (int *)0x0) {
        func_0x0c130d20(3,0x2ccb344c,0x2cb8991c,0x2cdbe554);
      }
      else {
        iVar3 = *piVar2;
        func_0x0c138ff8();
        if (iVar3 == 0x1234a55a) {
          piVar2 = (int *)func_0x0c4063c0(iVar1,0x10,4);
          if (piVar2 == (int *)0x0) {
            func_0x0c130d20(3,0x2ccb34a0,0x2cb8991c,0x2cdbe53c);
          }
          else {
            iVar3 = *piVar2;
            func_0x0c138ff8();
            piVar2 = (int *)0x200eb8bc;
            piVar4 = piRam200eb8bc;
            while (piVar4 != (int *)0x0) {
              if (*piVar4 == iVar3) {
                piVar2 = (int *)func_0x0c4061cc(0x10);
                if (piVar2 != (int *)0x0) {
                  *piVar2 = iVar1;
                  piVar2[1] = (int)piVar4;
                  piVar2[3] = 0;
                  piVar2[2] = -1;
                  return piVar2;
                }
                func_0x0c130d20(3,0x2ccb34f8,0x2cb8991c,0x2cdbe578);
                goto LAB_0c9d00c4;
              }
              piVar2 = piVar2 + 1;
              piVar4 = (int *)*piVar2;
            }
            func_0x0c130d20(3,0x2ccb34cc,0x2cb8991c,0x2cdbe578);
          }
        }
        else {
          func_0x0c130d20(3,0x2ccb3474,0x2cb8991c,0x2cdbe564,iVar3);
        }
      }
LAB_0c9d00c4:
      func_0x0c0f9e48(iVar1);
    }
  }
  return (int *)0x0;
}


