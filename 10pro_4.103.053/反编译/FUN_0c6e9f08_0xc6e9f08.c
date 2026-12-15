// FUN_0c6e9f08 @ 0xc6e9f08  (thumb)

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

void FUN_0c6e9f08(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 != (int *)0x0) {
    iVar8 = *param_1;
    iVar9 = param_1[1];
    iVar6 = param_1[2];
    uVar5 = (uint)*(byte *)(param_2 + 5);
    piVar2 = param_2;
    FUN_0ca4ef40(6,0,0x2cc74d50,0x2cc0608c,0x2cdd41f8,param_2,*param_2);
    iVar10 = *param_1;
    iVar11 = param_1[1];
    if (iVar11 == iRam2010999c && iVar10 == iRam20109998) {
      FUN_0ca4ef40(6,0,0x2cc74da0,0x2cc0608c,0x2cdd41f8,piVar2,iRam20109998,iRam2010999c,iVar8,iVar9
                   ,iVar6,uVar5);
      FUN_0c90efc4(1);
      iVar10 = *param_1;
      iVar11 = param_1[1];
      uRam201099a0 = 0;
      iRam20109998 = 0;
      iRam2010999c = 0;
    }
    uVar3 = FUN_0c8a24d4();
    for (iVar6 = func_0x0c597308(); iVar6 != 0; iVar6 = func_0x0c597628(uVar3,iVar6)) {
      piVar4 = (int *)func_0x0c597308(iVar6);
      if ((piVar4 != (int *)0x0) && (piVar4[1] == iVar11 && *piVar4 == iVar10)) {
        for (iVar8 = func_0x0c597308(iVar6); iVar8 != 0; iVar8 = func_0x0c597628(iVar6,iVar8)) {
          FUN_0c8a3268(*param_1,param_1[1],*(undefined4 *)(iVar8 + 8),0);
        }
        if ((char)param_2[5] == '\0') {
          FUN_0c6e8dd4(param_1,param_2,0x7a);
        }
        else {
          hal_uart_dma_send(*param_2,1);
          FUN_0c6e8dd4(param_1,param_2,0x7b);
        }
        FUN_0ca4ef40(6,0,0x2cc74de0,0x2cc0608c,0x2cdd41f8,piVar2,*param_1,param_1[1],param_1[2],
                     param_2,*(undefined1 *)((int)param_1 + 0x67));
        cVar1 = *(char *)((int)param_1 + 0x67);
        if (param_2 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc74504,0x2cc0608c);
        FUN_0ca45ebc(*(undefined4 *)(iRam200b8060 + 0x34));
        iVar6 = *param_2;
        if (iVar6 != 0) {
          piVar2 = *(int **)(iVar6 + 8);
          if (*(int **)(iVar6 + 8) != (int *)0x0) goto SUB_0c596b38;
          *(undefined4 *)(iVar6 + 8) = 0;
          iVar6 = *param_2;
          if (*(int *)(iVar6 + 4) != 0) {
            func_0x0c596b38();
            iVar6 = *param_2;
          }
          *(undefined4 *)(iVar6 + 4) = 0;
          piVar2 = *(int **)(*param_2 + 0xc);
          if (piVar2 != (int *)0x0) goto SUB_0c596b38;
          *(undefined4 *)(*param_2 + 0xc) = 0;
          if (*param_2 != 0) {
            func_0x0c596b38();
          }
          *param_2 = 0;
        }
        piVar2 = param_2;
        if (cVar1 != '\0') {
          if (*(char *)((int)param_2 + 0x15) == '\x02') {
            iVar6 = param_2[2];
            if (iVar6 != 0) {
              if (*(int *)(iVar6 + 4) != 0) {
                func_0x0c596b38();
                iVar6 = param_2[2];
              }
              *(undefined4 *)(iVar6 + 4) = 0;
              piVar2 = *(int **)(param_2[2] + 8);
              if (piVar2 == (int *)0x0) {
                *(undefined4 *)(param_2[2] + 8) = 0;
                iVar6 = param_2[2];
                if (*(int *)(iVar6 + 0x18) != 0) {
                  func_0x0c596b38();
                  iVar6 = param_2[2];
                }
                *(undefined4 *)(iVar6 + 0x18) = 0;
                piVar2 = *(int **)(param_2[2] + 0x28);
                if (piVar2 == (int *)0x0) {
                  *(undefined4 *)(param_2[2] + 0x28) = 0;
                  iVar6 = param_2[2];
                  if (*(int *)(iVar6 + 0x38) != 0) {
                    func_0x0c596b38();
                    iVar6 = param_2[2];
                  }
                  *(undefined4 *)(iVar6 + 0x38) = 0;
                  piVar2 = *(int **)(param_2[2] + 0x48);
                  if (piVar2 == (int *)0x0) {
                    *(undefined4 *)(param_2[2] + 0x48) = 0;
                    piVar2 = (int *)param_2[2];
                    if ((char)piVar2[0x17] != '\0') {
                      if (piVar2[0x18] != 0) {
                        func_0x0c596b38(piVar2[0x18]);
                        piVar2 = (int *)param_2[2];
                      }
                      piVar2[0x18] = 0;
                      piVar2 = *(int **)(param_2[2] + 0x70);
                      if (piVar2 == (int *)0x0) {
                        *(undefined4 *)(param_2[2] + 0x70) = 0;
                        iVar6 = param_2[2];
                        if (*(int *)(iVar6 + 0x80) != 0) {
                          func_0x0c596b38();
                          iVar6 = param_2[2];
                        }
                        *(undefined4 *)(iVar6 + 0x80) = 0;
                        piVar2 = *(int **)(param_2[2] + 0x90);
                        if (piVar2 == (int *)0x0) {
                          *(undefined4 *)(param_2[2] + 0x90) = 0;
                          iVar6 = param_2[2];
                          if (*(int *)(iVar6 + 0xa0) != 0) {
                            func_0x0c596b38();
                            iVar6 = param_2[2];
                          }
                          *(undefined4 *)(iVar6 + 0xa0) = 0;
                          piVar2 = (int *)param_2[2];
                          if ((int *)param_2[2] == (int *)0x0) {
                            param_2[2] = 0;
                            piVar2 = param_2;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if ((*(char *)((int)param_2 + 0x15) == '\x01') &&
                  (piVar4 = (int *)param_2[1], piVar4 != (int *)0x0)) {
            puVar7 = (undefined4 *)piVar4[1];
            if (puVar7 != (undefined4 *)0x0) {
              piVar2 = (int *)*puVar7;
              if ((int *)*puVar7 != (int *)0x0) goto SUB_0c596b38;
              *puVar7 = 0;
              iVar6 = param_2[1];
              if (*(int *)(iVar6 + 4) != 0) {
                func_0x0c596b38();
                iVar6 = param_2[1];
              }
              *(undefined4 *)(iVar6 + 4) = 0;
              piVar4 = (int *)param_2[1];
            }
            puVar7 = (undefined4 *)piVar4[2];
            if (puVar7 != (undefined4 *)0x0) {
              piVar2 = (int *)*puVar7;
              if ((int *)*puVar7 != (int *)0x0) goto SUB_0c596b38;
              *puVar7 = 0;
              iVar6 = param_2[1];
              if (*(int *)(iVar6 + 8) != 0) {
                func_0x0c596b38();
                iVar6 = param_2[1];
              }
              *(undefined4 *)(iVar6 + 8) = 0;
              piVar4 = (int *)param_2[1];
            }
            puVar7 = (undefined4 *)piVar4[3];
            piVar2 = piVar4;
            if ((puVar7 != (undefined4 *)0x0) &&
               (piVar2 = (int *)*puVar7, (int *)*puVar7 == (int *)0x0)) {
              *puVar7 = 0;
              iVar6 = param_2[1];
              if (*(int *)(iVar6 + 0xc) != 0) {
                func_0x0c596b38();
                iVar6 = param_2[1];
              }
              *(undefined4 *)(iVar6 + 0xc) = 0;
              piVar2 = (int *)param_2[1];
              if ((int *)param_2[1] == (int *)0x0) {
                param_2[1] = 0;
                piVar2 = param_2;
              }
            }
          }
        }
SUB_0c596b38:
        (*(code *)0x1c066089)(piVar2);
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc74dc8,0x2cc0608c,0x2cdd41f8);
  }
  return;
}


