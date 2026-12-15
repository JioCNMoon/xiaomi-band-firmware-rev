// FUN_0c86b95c @ 0xc86b95c  (thumb)

int FUN_0c86b95c(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if ((param_3 == 0) || (1 < param_2)) {
    return 0;
  }
  if (((sRam20116888 != 0) && (iVar5 = func_0x0c597140(param_3,0x2cc4b9b8), iVar5 != 0)) &&
     (iVar5 = FUN_0c86afdc(0x20116888,param_3), iVar5 != 0)) {
    return iVar5;
  }
  if ((sRam20116898 == 0) || (iVar5 = func_0x0c597140(param_3,0x2cc4b9b8), iVar5 == 0)) {
    return 0;
  }
  piVar1 = (int *)func_0x0c5961e0(0x2011689c);
  uVar2 = func_0x0c595b18(0x2011689c);
  if (piVar1 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    if (uVar2 != 0) {
      iVar5 = 0;
      uVar7 = 0;
      do {
        iVar6 = *piVar1;
        if (*(int *)(iVar6 + 0xc) != 0) {
          iVar6 = func_0x0c597140(*(int *)(iVar6 + 0xc),0x2cc4b9b8);
          if (iVar6 == 0) goto LAB_0c86b09a;
          iVar6 = *piVar1;
        }
        if (param_3 == 0) {
          (**(code **)(iRam200eb21c + 0x2c))(iVar6,2,0);
          piVar3 = (int *)func_0x0c5961e0(piVar1 + 3);
          if (piVar3 != (int *)0x0) goto LAB_0c86b058;
LAB_0c86b082:
          piVar1 = (int *)func_0x0c5961e0(0x2011689c);
          iVar5 = 1;
        }
        else {
          iVar6 = func_0x0c597140(*(undefined4 *)(iVar6 + 0xc),param_3);
          if (iVar6 == 0) {
            (**(code **)(iRam200eb21c + 0x2c))(*piVar1,2);
            piVar3 = (int *)func_0x0c5961e0(piVar1 + 3);
            if (piVar3 == (int *)0x0) {
              return 1;
            }
LAB_0c86b058:
            do {
              piVar4 = (int *)func_0x0c596278(piVar1 + 3,piVar3);
              iVar5 = *piVar3;
              if ((iVar5 != 0) && (*(char *)(iVar5 + 0x2f) != '\x04')) {
                FUN_0c86acc4(iVar5);
              }
              piVar3 = piVar4;
            } while (piVar4 != (int *)0x0);
            if (param_3 != 0) {
              return 1;
            }
            goto LAB_0c86b082;
          }
          piVar1 = (int *)func_0x0c596278(0x2011689c,piVar1,iVar6);
        }
        if ((piVar1 == (int *)0x0) || (uVar7 = uVar7 + 1 & 0xffff, uVar2 <= uVar7))
        goto LAB_0c86b09a;
      } while( true );
    }
    iVar5 = 0;
  }
LAB_0c86b09a:
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  uVar2 = func_0x0c595b18(0x2011689c);
  if ((piVar1 == (int *)0x0) || (uVar2 == 0)) {
    return iVar5;
  }
  uVar7 = 0;
  do {
    iVar6 = *piVar1;
    if (*(int *)(iVar6 + 0xc) != 0) {
      iVar6 = func_0x0c597140(*(int *)(iVar6 + 0xc),0x2cc4b9b8);
      if (iVar6 == 0) {
        return iVar5;
      }
      iVar6 = *piVar1;
    }
    if (param_3 == 0) {
      (**(code **)(iRam200eb21c + 0x2c))(iVar6,2,0);
      piVar3 = (int *)func_0x0c5961e0(piVar1 + 3);
      if (piVar3 != (int *)0x0) goto LAB_0c86b0fe;
LAB_0c86b126:
      piVar1 = (int *)func_0x0c597308(0x2011689c);
      iVar5 = 1;
    }
    else {
      iVar6 = func_0x0c597140(*(undefined4 *)(iVar6 + 0xc),param_3);
      if (iVar6 == 0) {
        (**(code **)(iRam200eb21c + 0x2c))(*piVar1,2);
        piVar3 = (int *)func_0x0c5961e0(piVar1 + 3);
        if (piVar3 == (int *)0x0) {
          return 1;
        }
LAB_0c86b0fe:
        do {
          piVar4 = (int *)func_0x0c596278(piVar1 + 3,piVar3);
          iVar5 = *piVar3;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0x2f) != '\x04')) {
            FUN_0c86acc4(iVar5);
          }
          piVar3 = piVar4;
        } while (piVar4 != (int *)0x0);
        if (param_3 != 0) {
          return 1;
        }
        goto LAB_0c86b126;
      }
      piVar1 = (int *)func_0x0c597628(0x2011689c,piVar1,iVar6);
    }
    if (piVar1 == (int *)0x0) {
      return iVar5;
    }
    uVar7 = uVar7 + 1 & 0xffff;
    if (uVar2 <= uVar7) {
      return iVar5;
    }
  } while( true );
}


