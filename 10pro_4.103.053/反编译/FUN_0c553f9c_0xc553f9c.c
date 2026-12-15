// FUN_0c553f9c @ 0xc553f9c  (thumb)

int * FUN_0c553f9c(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  int aiStack_24 [2];
  
  piVar1 = (int *)FUN_0c9c1e5c(0x98);
  if (piVar1 != (int *)0x0) {
    func_0x0c596e18(piVar1,0,0x98);
    piVar1[3] = 1;
    piVar1[4] = -1;
    *piVar1 = -1;
    func_0x0c596e18(piVar1 + 6,0,0x60);
    piVar1[0x1f] = (int)(piVar1 + 0x20);
    piVar1[0x20] = 0;
    piVar1[0x21] = 0;
    piVar1[0x22] = (int)(piVar1 + 0x22);
    piVar1[0x23] = (int)(piVar1 + 0x22);
    piVar1[0x24] = 0;
    piVar1[0x25] = 0;
  }
  iVar2 = *param_2;
  iVar3 = param_2[1];
  piVar1[1] = iVar2;
  piVar1[2] = iVar3;
  *(undefined2 *)(piVar1 + 5) = *(undefined2 *)(iVar2 + 4);
  piVar1[3] = param_3;
  piVar1[0x1e] = param_1;
  piVar1[6] = (int)piVar1;
  FUN_0c5610f8(aiStack_24,param_2,param_3);
  iVar2 = aiStack_24[0];
  iVar3 = piVar1[0x25];
  aiStack_24[0] = 0;
  piVar1[0x25] = iVar2;
  if (iVar3 != 0) {
    FUN_0c9c1eac(iVar3,0x20);
    iVar2 = aiStack_24[0];
    aiStack_24[0] = 0;
    if (iVar2 != 0) {
      FUN_0c9c1eac(iVar2,0x20);
    }
  }
  uVar13 = FUN_0c28756c(*param_2,param_2[1]);
  iVar2 = (int)uVar13;
  *piVar1 = iVar2;
  if (iVar2 < 1) {
    uVar11 = *(undefined4 *)*param_2;
    puVar4 = (undefined4 *)FUN_0ca40254(iVar2,(int)((ulonglong)uVar13 >> 0x20),iVar2);
    FUN_0ca4ef40(3,0,0x2cc2ef0c,0x2cc2ee20,uVar11,*puVar4);
  }
  else {
    if (param_3 != 0) {
      FUN_0c287694(iVar2,1000000 / param_3);
      iVar2 = *piVar1;
    }
    iVar2 = FUN_0c279398(*(undefined4 *)(param_1 + 100),piVar1 + 6,iVar2);
    if (iVar2 == 0) {
      FUN_0c279504(piVar1 + 6,1,&UNK_0c5547c5);
      piVar10 = (int *)(param_1 + 0x2c);
      piVar9 = (int *)*piVar10;
      piVar5 = piVar10;
      if (piVar9 != (int *)0x0) {
        piVar7 = (int *)piVar9[4];
        bVar12 = piVar7 <= piVar1;
        if (bVar12) goto LAB_0c554086;
        while (piVar8 = (int *)*piVar9, piVar10 = piVar9, piVar5 = piVar9, piVar8 != (int *)0x0) {
          while( true ) {
            piVar7 = (int *)piVar8[4];
            bVar12 = piVar7 <= piVar1;
            piVar9 = piVar8;
            if (!bVar12) break;
LAB_0c554086:
            piVar10 = piVar9;
            if (!bVar12 || piVar1 == piVar7) {
              if (*piVar5 != 0) {
                return piVar1;
              }
              goto LAB_0c5540a4;
            }
            piVar8 = (int *)piVar9[1];
            piVar5 = piVar9 + 1;
            if (piVar8 == (int *)0x0) {
              piVar5 = piVar9 + 1;
              goto LAB_0c5540a4;
            }
          }
        }
      }
LAB_0c5540a4:
      piVar9 = (int *)FUN_0c9c1e5c(0x14);
      piVar9[4] = (int)piVar1;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar10;
      *piVar5 = (int)piVar9;
      iVar2 = **(int **)(param_1 + 0x28);
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x28) = iVar2;
        piVar9 = (int *)*piVar5;
      }
      piVar10 = *(int **)(param_1 + 0x2c);
      bVar12 = piVar10 == piVar9;
      if (bVar12) {
        iVar2 = 1;
      }
      uVar6 = (undefined1)iVar2;
      if (!bVar12) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar6;
      if (!bVar12) {
        do {
          piVar5 = (int *)piVar9[2];
          if ((char)piVar5[3] != '\0') break;
          piVar8 = (int *)piVar5[2];
          piVar7 = (int *)*piVar8;
          if (piVar5 == piVar7) {
            piVar7 = (int *)piVar8[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if (piVar9 != (int *)*piVar5) {
                piVar10 = (int *)piVar5[1];
                iVar2 = *piVar10;
                piVar5[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar5;
                  piVar8 = (int *)piVar5[2];
                }
                piVar10[2] = (int)piVar8;
                piVar9 = (int *)*piVar8;
                if (piVar5 == piVar9) {
                  *piVar8 = (int)piVar10;
                }
                if (piVar5 != piVar9) {
                  piVar8[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar5;
                piVar5[2] = (int)piVar10;
                piVar8 = (int *)piVar10[2];
                piVar5 = piVar10;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar3 = *piVar8;
              *(undefined1 *)(piVar8 + 3) = 0;
              iVar2 = *(int *)(iVar3 + 4);
              *piVar8 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar8;
              }
              piVar9 = (int *)piVar8[2];
              *(int **)(iVar3 + 8) = piVar9;
              piVar10 = (int *)*piVar9;
              if (piVar10 == piVar8) {
                *piVar9 = iVar3;
              }
              if (piVar10 != piVar8) {
                piVar9[1] = iVar3;
              }
              *(int **)(iVar3 + 4) = piVar8;
              piVar8[2] = iVar3;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            piVar10 = (int *)*piVar5;
            if (piVar9 == piVar10) {
              iVar2 = piVar10[1];
              *piVar5 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar5;
                piVar8 = (int *)piVar5[2];
              }
              piVar10[2] = (int)piVar8;
              piVar9 = (int *)*piVar8;
              if (piVar5 == piVar9) {
                *piVar8 = (int)piVar10;
              }
              if (piVar5 != piVar9) {
                piVar8[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar5;
              piVar5[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar5 = piVar10;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar10 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar2 = *piVar10;
            piVar8[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
            }
            puVar4 = (undefined4 *)piVar8[2];
            piVar10[2] = (int)puVar4;
            piVar9 = (int *)*puVar4;
            if (piVar9 == piVar8) {
              *puVar4 = piVar10;
            }
            if (piVar9 != piVar8) {
              puVar4[1] = piVar10;
            }
            *piVar10 = (int)piVar8;
            piVar8[2] = (int)piVar10;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar10 == piVar8;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar9 = piVar8;
        } while (piVar10 != piVar8);
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc2ef1c,0x2cc2ee20,iVar2);
    FUN_0c2874e0(*piVar1);
  }
  FUN_0c553e6c(piVar1);
  FUN_0c9c1eac(piVar1,0x98);
  return (int *)0x0;
}


