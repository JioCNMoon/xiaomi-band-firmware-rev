// FUN_0c86afdc @ 0xc86afdc  (thumb)

undefined4 FUN_0c86afdc(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  param_1 = param_1 + 4;
  piVar1 = (int *)func_0x0c5961e0(param_1);
  uVar2 = func_0x0c595b18(param_1);
  if (piVar1 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    if (uVar2 != 0) {
      uVar6 = 0;
      uVar7 = 0;
      do {
        iVar5 = *piVar1;
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar5 = func_0x0c597140(*(int *)(iVar5 + 0xc),0x2cc4b9b8);
          if (iVar5 == 0) goto LAB_0c86b09a;
          iVar5 = *piVar1;
        }
        if (param_2 == 0) {
          (**(code **)(iRam200eb21c + 0x2c))(iVar5,2,0);
          piVar3 = (int *)func_0x0c5961e0(piVar1 + 3);
          if (piVar3 != (int *)0x0) goto LAB_0c86b058;
LAB_0c86b082:
          piVar1 = (int *)func_0x0c5961e0(param_1);
          uVar6 = 1;
        }
        else {
          iVar5 = func_0x0c597140(*(undefined4 *)(iVar5 + 0xc),param_2);
          if (iVar5 == 0) {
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
            if (param_2 != 0) {
              return 1;
            }
            goto LAB_0c86b082;
          }
          piVar1 = (int *)func_0x0c596278(param_1,piVar1,iVar5);
        }
        if ((piVar1 == (int *)0x0) || (uVar7 = uVar7 + 1 & 0xffff, uVar2 <= uVar7))
        goto LAB_0c86b09a;
      } while( true );
    }
    uVar6 = 0;
  }
LAB_0c86b09a:
  piVar1 = (int *)func_0x0c597308(param_1);
  uVar2 = func_0x0c595b18(param_1);
  if ((piVar1 == (int *)0x0) || (uVar2 == 0)) {
    return uVar6;
  }
  uVar7 = 0;
  do {
    iVar5 = *piVar1;
    if (*(int *)(iVar5 + 0xc) != 0) {
      iVar5 = func_0x0c597140(*(int *)(iVar5 + 0xc),0x2cc4b9b8);
      if (iVar5 == 0) {
        return uVar6;
      }
      iVar5 = *piVar1;
    }
    if (param_2 == 0) {
      (**(code **)(iRam200eb21c + 0x2c))(iVar5,2,0);
      piVar3 = (int *)func_0x0c5961e0(piVar1 + 3);
      if (piVar3 != (int *)0x0) goto LAB_0c86b0fe;
LAB_0c86b126:
      piVar1 = (int *)func_0x0c597308(param_1);
      uVar6 = 1;
    }
    else {
      iVar5 = func_0x0c597140(*(undefined4 *)(iVar5 + 0xc),param_2);
      if (iVar5 == 0) {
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
        if (param_2 != 0) {
          return 1;
        }
        goto LAB_0c86b126;
      }
      piVar1 = (int *)func_0x0c597628(param_1,piVar1,iVar5);
    }
    if (piVar1 == (int *)0x0) {
      return uVar6;
    }
    uVar7 = uVar7 + 1 & 0xffff;
    if (uVar2 <= uVar7) {
      return uVar6;
    }
  } while( true );
}


