// FUN_0c7a11d4 @ 0xc7a11d4  (thumb)

int FUN_0c7a11d4(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2c74);
  }
  else {
    piVar6 = param_1 + 2;
    piVar3 = (int *)(*param_1 * 0x12);
    piVar4 = piVar6;
    if (piVar3 == (int *)0x0) {
LAB_0c7a1204:
      iVar1 = FUN_0c7a0850(piVar3);
    }
    else {
      do {
        piVar3 = piVar4;
        if (*piVar4 == 6) goto LAB_0c7a1204;
        piVar4 = (int *)((int)piVar4 + 0x12);
      } while (piVar4 != (int *)((int)piVar6 + *param_1 * 0x12));
      piVar3 = (int *)0x0;
      iVar1 = FUN_0c7a0850(0);
    }
    if (iVar1 != 0) {
      piVar4 = (int *)(*param_1 * 0x12);
      piVar5 = piVar6;
      if (piVar4 == (int *)0x0) {
LAB_0c7a1234:
        iVar1 = FUN_0c7a0850(piVar4);
      }
      else {
        do {
          piVar4 = piVar5;
          if (*piVar5 == 0x43) goto LAB_0c7a1234;
          piVar5 = (int *)((int)piVar5 + 0x12);
        } while (piVar5 != (int *)((int)piVar6 + *param_1 * 0x12));
        piVar4 = (int *)0x0;
        iVar1 = FUN_0c7a0850(0);
      }
      if (iVar1 == 0) {
        piVar4 = (int *)((int)piVar6 + *param_1 * 0x12);
        if (*param_1 * 0x12 != 0) {
          do {
            if (*piVar6 == 0x42) {
              iVar1 = FUN_0c7981ec();
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
                iVar1 = 0;
              }
              else {
                iVar1 = *(int *)(iVar1 + 0xc);
              }
              if (*(int *)((int)piVar6 + 6) != 0) {
                return *(int *)((int)piVar6 + 6);
              }
              iVar2 = *piVar6;
              goto joined_r0x0c7a12c6;
            }
            piVar6 = (int *)((int)piVar6 + 0x12);
          } while (piVar6 != piVar4);
        }
        iVar1 = FUN_0c7981ec(6);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
        if (piVar3 != (int *)0x0) {
          if (*(int *)((int)piVar3 + 6) != 0) {
            return *(int *)((int)piVar3 + 6);
          }
          if ((*piVar3 == 10) && (iVar2 = FUN_0c5f480c(), iVar2 != 0)) {
            return iVar2;
          }
        }
        return iVar1;
      }
      iVar1 = FUN_0c7981ec(0x43);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
      if (piVar4 == (int *)0x0) {
        return iVar1;
      }
      if (*(int *)((int)piVar4 + 6) != 0) {
        return *(int *)((int)piVar4 + 6);
      }
      iVar2 = *piVar4;
joined_r0x0c7a12c6:
      if (iVar2 != 10) {
        return iVar1;
      }
      iVar2 = FUN_0c5f480c();
      if (iVar2 != 0) {
        return iVar2;
      }
      return iVar1;
    }
  }
  return 0;
}


