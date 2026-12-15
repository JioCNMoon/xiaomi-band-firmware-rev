// FUN_0c7d4e90 @ 0xc7d4e90  (thumb)

void FUN_0c7d4e90(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  iVar5 = iRam201121a0;
  *param_4 = (char)param_1;
  if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 4), iVar5 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c895cec(iVar5);
  }
  piVar7 = (int *)0x20112184;
LAB_0c7d4ec4:
  do {
    piVar8 = piVar7 + 1;
    iVar6 = *piVar7;
    piVar7 = piVar8;
    if (iVar6 != 0) {
      if (param_1 == 0) {
        do {
          FUN_0c8749c4(iVar6);
          FUN_0c874948(iVar6);
          if (piVar8 == (int *)0x2011219c) {
            return;
          }
          piVar7 = piVar8 + 1;
          iVar6 = *piVar8;
          piVar8 = piVar7;
        } while (iVar6 != 0);
        if (piVar7 == (int *)0x2011219c) {
          return;
        }
        goto LAB_0c7d4ec4;
      }
      do {
        if (iVar5 != 0) {
          iVar2 = func_0x0c597298(iVar6);
          iVar3 = FUN_0c899f14(iVar5);
          if (0 < iVar3) {
            iVar9 = 0;
            do {
              iVar4 = FUN_0c899f88(iVar5,iVar9);
              if ((iVar4 != 0) && (iVar2 == *(int *)(iVar4 + 0x30))) {
                if ((-1 < iVar1) && ((iVar9 < iVar1 + -1 || (iVar1 + 1 < iVar9)))) {
                  FUN_0c8749c4(iVar6);
                  FUN_0c874948(iVar6);
                  if (piVar8 == (int *)0x2011219c) {
                    return;
                  }
                  goto LAB_0c7d4f0e;
                }
                break;
              }
              iVar9 = iVar9 + 1;
            } while (iVar3 != iVar9);
          }
        }
        FUN_0c8749a4(iVar6);
        if (piVar8 == (int *)0x2011219c) {
          return;
        }
LAB_0c7d4f0e:
        piVar7 = piVar8 + 1;
        iVar6 = *piVar8;
        piVar8 = piVar7;
      } while (iVar6 != 0);
    }
    if (piVar7 == (int *)0x2011219c) {
      return;
    }
  } while( true );
}


