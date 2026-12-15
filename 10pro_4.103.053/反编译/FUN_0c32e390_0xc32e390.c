// FUN_0c32e390 @ 0xc32e390  (thumb)

undefined4 FUN_0c32e390(int *param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    if (*piVar3 == 0x28aaeef9) {
      iVar8 = piVar3[6];
      if (iVar8 != 0) {
        iVar7 = 0;
        iVar6 = piVar3[7];
        do {
          iVar4 = *(int *)(iVar6 + 0x10);
          if ((-1 < *(int *)(iVar6 + 0x1c) << 0x1d) ||
             (*(int *)(iVar6 + 4) == *(int *)((int)param_1 + *(int *)(iVar6 + 0xc)))) {
            cVar1 = *(char *)(iVar6 + 8);
            cVar2 = *(char *)(iVar6 + 9);
            if (cVar1 == '\x02') {
              iVar9 = *(int *)((int)param_1 + *(int *)(iVar6 + 0xc));
              if (iVar9 != 0) {
                iVar4 = *(int *)((int)param_1 + iVar4);
                if (iVar4 == 0) {
                  return 0;
                }
                if (cVar2 == '\x10') {
                  iVar5 = 0;
                  puVar10 = (undefined4 *)(iVar4 + -4);
                  do {
                    puVar10 = puVar10 + 1;
                    iVar4 = FUN_0c32e390(*puVar10);
                    iVar5 = iVar5 + 1;
                    if (iVar4 == 0) {
                      return 0;
                    }
                  } while (iVar9 != iVar5);
                }
                else if (cVar2 == '\x0e') {
                  iVar5 = 0;
                  piVar3 = (int *)(iVar4 + -4);
                  do {
                    piVar3 = piVar3 + 1;
                    iVar5 = iVar5 + 1;
                    if (*piVar3 == 0) {
                      return 0;
                    }
                  } while (iVar9 != iVar5);
                }
                else if (cVar2 == '\x0f') {
                  iVar5 = 0;
                  do {
                    if ((*(int *)(iVar4 + iVar5 * 8) != 0) && (*(int *)(iVar4 + 4 + iVar5 * 8) == 0)
                       ) {
                      return 0;
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar9 != iVar5);
                }
              }
            }
            else if (cVar2 == '\x10') {
              if (((cVar1 == '\0') || (*(int *)((int)param_1 + iVar4) != 0)) &&
                 (iVar4 = FUN_0c32e390(), iVar4 == 0)) {
                return 0;
              }
            }
            else if (cVar2 == '\x0e') {
              if ((cVar1 == '\0') && (*(int *)((int)param_1 + iVar4) == 0)) {
                return 0;
              }
            }
            else if ((((cVar2 == '\x0f') &&
                      ((cVar1 == '\0' || (*(int *)((int)param_1 + *(int *)(iVar6 + 0xc)) == 1)))) &&
                     (*(int *)((int)param_1 + iVar4) != 0)) &&
                    (*(int *)((int)param_1 + iVar4 + 4) == 0)) {
              return 0;
            }
          }
          iVar6 = iVar6 + 0x2c;
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar8);
      }
      return 1;
    }
  }
  return 0;
}


