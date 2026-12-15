// FUN_0c6e8438 @ 0xc6e8438  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e8470: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e8490: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e84cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e84f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e851c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e8632: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e855e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e857e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e859e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e85c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e85ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e8610: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e85ca) */
/* WARNING: Removing unreachable block (ram,0x0c6e85a2) */
/* WARNING: Removing unreachable block (ram,0x0c6e8582) */
/* WARNING: Removing unreachable block (ram,0x0c6e8562) */
/* WARNING: Removing unreachable block (ram,0x0c6e8636) */
/* WARNING: Removing unreachable block (ram,0x0c6e8520) */
/* WARNING: Removing unreachable block (ram,0x0c6e84f6) */
/* WARNING: Removing unreachable block (ram,0x0c6e84d0) */
/* WARNING: Removing unreachable block (ram,0x0c6e8494) */
/* WARNING: Removing unreachable block (ram,0x0c6e8474) */
/* WARNING: Removing unreachable block (ram,0x0c6e85f0) */

void FUN_0c6e8438(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc74504,0x2cc0608c);
  FUN_0ca45ebc(*(undefined4 *)(iRam200b8060 + 0x34));
  iVar3 = *param_1;
  if (iVar3 != 0) {
    piVar1 = *(int **)(iVar3 + 8);
    if (*(int **)(iVar3 + 8) != (int *)0x0) goto SUB_0c596b38;
    *(undefined4 *)(iVar3 + 8) = 0;
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c596b38();
      iVar3 = *param_1;
    }
    *(undefined4 *)(iVar3 + 4) = 0;
    piVar1 = *(int **)(*param_1 + 0xc);
    if (piVar1 != (int *)0x0) goto SUB_0c596b38;
    *(undefined4 *)(*param_1 + 0xc) = 0;
    if (*param_1 != 0) {
      func_0x0c596b38();
    }
    *param_1 = 0;
  }
  piVar1 = param_1;
  if (param_2 != 0) {
    if (*(char *)((int)param_1 + 0x15) == '\x02') {
      iVar3 = param_1[2];
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 4) != 0) {
          func_0x0c596b38();
          iVar3 = param_1[2];
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        piVar1 = *(int **)(param_1[2] + 8);
        if (piVar1 == (int *)0x0) {
          *(undefined4 *)(param_1[2] + 8) = 0;
          iVar3 = param_1[2];
          if (*(int *)(iVar3 + 0x18) != 0) {
            func_0x0c596b38();
            iVar3 = param_1[2];
          }
          *(undefined4 *)(iVar3 + 0x18) = 0;
          piVar1 = *(int **)(param_1[2] + 0x28);
          if (piVar1 == (int *)0x0) {
            *(undefined4 *)(param_1[2] + 0x28) = 0;
            iVar3 = param_1[2];
            if (*(int *)(iVar3 + 0x38) != 0) {
              func_0x0c596b38();
              iVar3 = param_1[2];
            }
            *(undefined4 *)(iVar3 + 0x38) = 0;
            piVar1 = *(int **)(param_1[2] + 0x48);
            if (piVar1 == (int *)0x0) {
              *(undefined4 *)(param_1[2] + 0x48) = 0;
              piVar1 = (int *)param_1[2];
              if ((char)piVar1[0x17] != '\0') {
                if (piVar1[0x18] != 0) {
                  func_0x0c596b38(piVar1[0x18]);
                  piVar1 = (int *)param_1[2];
                }
                piVar1[0x18] = 0;
                piVar1 = *(int **)(param_1[2] + 0x70);
                if (piVar1 == (int *)0x0) {
                  *(undefined4 *)(param_1[2] + 0x70) = 0;
                  iVar3 = param_1[2];
                  if (*(int *)(iVar3 + 0x80) != 0) {
                    func_0x0c596b38();
                    iVar3 = param_1[2];
                  }
                  *(undefined4 *)(iVar3 + 0x80) = 0;
                  piVar1 = *(int **)(param_1[2] + 0x90);
                  if (piVar1 == (int *)0x0) {
                    *(undefined4 *)(param_1[2] + 0x90) = 0;
                    iVar3 = param_1[2];
                    if (*(int *)(iVar3 + 0xa0) != 0) {
                      func_0x0c596b38();
                      iVar3 = param_1[2];
                    }
                    *(undefined4 *)(iVar3 + 0xa0) = 0;
                    piVar1 = (int *)param_1[2];
                    if ((int *)param_1[2] == (int *)0x0) {
                      param_1[2] = 0;
                      piVar1 = param_1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if ((*(char *)((int)param_1 + 0x15) == '\x01') &&
            (piVar2 = (int *)param_1[1], piVar2 != (int *)0x0)) {
      puVar4 = (undefined4 *)piVar2[1];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = (int *)*puVar4;
        if ((int *)*puVar4 != (int *)0x0) goto SUB_0c596b38;
        *puVar4 = 0;
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 4) != 0) {
          func_0x0c596b38();
          iVar3 = param_1[1];
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        piVar2 = (int *)param_1[1];
      }
      puVar4 = (undefined4 *)piVar2[2];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = (int *)*puVar4;
        if ((int *)*puVar4 != (int *)0x0) goto SUB_0c596b38;
        *puVar4 = 0;
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 8) != 0) {
          func_0x0c596b38();
          iVar3 = param_1[1];
        }
        *(undefined4 *)(iVar3 + 8) = 0;
        piVar2 = (int *)param_1[1];
      }
      puVar4 = (undefined4 *)piVar2[3];
      piVar1 = piVar2;
      if ((puVar4 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar4, (int *)*puVar4 == (int *)0x0))
      {
        *puVar4 = 0;
        iVar3 = param_1[1];
        if (*(int *)(iVar3 + 0xc) != 0) {
          func_0x0c596b38();
          iVar3 = param_1[1];
        }
        *(undefined4 *)(iVar3 + 0xc) = 0;
        piVar1 = (int *)param_1[1];
        if ((int *)param_1[1] == (int *)0x0) {
          param_1[1] = 0;
          piVar1 = param_1;
        }
      }
    }
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar1);
  return;
}


