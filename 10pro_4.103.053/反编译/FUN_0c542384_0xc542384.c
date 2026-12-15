// FUN_0c542384 @ 0xc542384  (thumb)

int FUN_0c542384(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_2 + 0xd;
  iVar1 = FUN_0ca4eea8(iVar5,0x2cbbf3d0,5);
  if (iVar1 != 0) {
    if (*(char *)(param_2 + 0xd) == '\0') {
      iVar1 = FUN_0c543b0c();
      piVar4 = *(int **)(iVar1 + 0x1c4);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      if (param_1 == 0) {
        iVar1 = 0;
        while ((piVar4[1] != 0 && (pcVar3 = *(code **)(piVar4[1] + 0x10), pcVar3 != (code *)0x0))) {
          iVar2 = (*pcVar3)(piVar4);
          iVar5 = 0x7fffffff;
          if ((iVar2 != 0x7fffffff) && (iVar5 = iVar1, iVar2 < 0)) {
            return iVar2;
          }
          piVar4 = (int *)*piVar4;
          iVar1 = iVar5;
          if (piVar4 == (int *)0x0) {
            return iVar5;
          }
        }
      }
      else {
        iVar1 = 0;
        while ((iVar5 = piVar4[1], iVar5 != 0 && (*(code **)(iVar5 + 0x10) != (code *)0x0))) {
          if (*(code **)(iVar5 + 0x14) == (code *)0x0) {
            iVar5 = (**(code **)(iVar5 + 0x10))(piVar4);
            if (iVar5 == 0x7fffffff) goto LAB_0c54249a;
LAB_0c54247a:
            if (iVar5 < 0) {
              return iVar5;
            }
          }
          else {
            iVar5 = (**(code **)(iVar5 + 0x14))(piVar4,param_1);
            if (iVar5 != 0) {
              iVar5 = iVar5 << 0x10;
              goto LAB_0c54247a;
            }
LAB_0c54249a:
            iVar1 = 0x7fffffff;
          }
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) {
            return iVar1;
          }
        }
      }
    }
    else {
      iVar1 = FUN_0c543b0c();
      piVar4 = *(int **)(iVar1 + 0x1c4);
      while( true ) {
        if (piVar4 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc2ac88,0x2cdbb3e8,0x461,iVar5);
          return -2;
        }
        iVar1 = func_0x0c597140(piVar4[0xe],iVar5);
        if (iVar1 == 0) break;
        piVar4 = (int *)*piVar4;
      }
      iVar1 = piVar4[1];
      if ((iVar1 != 0) && (*(code **)(iVar1 + 0x10) != (code *)0x0)) {
        if ((param_1 != 0) && (*(code **)(iVar1 + 0x14) != (code *)0x0)) {
          iVar1 = (**(code **)(iVar1 + 0x14))(piVar4,param_1);
          if (iVar1 == 0) {
            return 0x7fffffff;
          }
          return iVar1 << 0x10;
        }
                    /* WARNING: Could not recover jumptable at 0x0c54245a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(iVar1 + 0x10))(piVar4);
        return iVar1;
      }
    }
    return -0x160000;
  }
  iVar1 = FUN_0c543b0c();
  piVar4 = *(int **)(iVar1 + 0x1c4);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar5 = func_0x0c597140(piVar4[0xe],param_2 + 0x12);
    if (iVar5 != 0) {
      iVar5 = piVar4[1];
      if (iVar5 == 0) {
        return -0x160000;
      }
      if (*(code **)(iVar5 + 0x10) == (code *)0x0) {
        return -0x160000;
      }
      if ((param_1 == 0) || (*(code **)(iVar5 + 0x14) == (code *)0x0)) {
        iVar5 = (**(code **)(iVar5 + 0x10))(piVar4);
        if (iVar5 != 0x7fffffff) goto LAB_0c542418;
      }
      else {
        iVar5 = (**(code **)(iVar5 + 0x14))(piVar4,param_1);
        if (iVar5 != 0) {
          iVar5 = iVar5 << 0x10;
LAB_0c542418:
          if (iVar5 < 0) {
            return iVar5;
          }
          goto LAB_0c54241c;
        }
      }
      iVar1 = 0x7fffffff;
    }
LAB_0c54241c:
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      return iVar1;
    }
  } while( true );
}


