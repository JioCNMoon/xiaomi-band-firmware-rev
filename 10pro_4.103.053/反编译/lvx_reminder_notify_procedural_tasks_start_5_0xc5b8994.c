// lvx_reminder_notify_procedural_tasks_start_5 @ 0xc5b8994  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start_5(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc38960,0x2cc37ff0);
  uStack_24 = 0;
  uVar2 = FUN_0c287824(0x2ce0a7c0,0,&uStack_24,1,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_0c5b83f4();
  *(undefined1 *)(param_1 + 0x18) = 0;
  uVar3 = uRam20104198;
  *(undefined1 *)(param_1 + 0x10) = 8;
  if (uVar3 == 0) {
    uVar3 = FUN_0c9c1e5c(0x98);
    if (uVar3 != 0) {
      FUN_0c55d7f8(uVar3,0x2cc2f334);
    }
    uRam20104198 = uVar3;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar12 = piVar5;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar3;
      piVar5 = piRam20104224;
      if (bVar13) goto LAB_0c5b8a28;
      while (piVar8 = (int *)*piVar5, piVar12 = piVar5, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar5 = piVar8;
          if (!bVar13) break;
LAB_0c5b8a28:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c5b8a40;
            goto LAB_0c5b89d2;
          }
          piVar8 = (int *)piVar5[1];
          piVar12 = piVar5 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar5 + 1;
            goto LAB_0c5b8a40;
          }
        }
      }
    }
LAB_0c5b8a40:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar5;
    *piVar12 = (int)piVar8;
    piVar5 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam20104220 = piVar9;
    }
    bVar13 = piRam20104224 == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar1 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar5 = (int *)piVar12[1];
              iVar4 = *piVar5;
              piVar12[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar5[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar5;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar12;
              piVar12[2] = (int)piVar5;
              piVar10 = (int *)piVar5[2];
              piVar12 = piVar5;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar5 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar5 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar5 = (int *)*piVar12;
          if (piVar8 == piVar5) {
            iVar4 = piVar5[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar5[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar5;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar12;
            piVar12[2] = (int)piVar5;
            piVar10 = (int *)piVar5[2];
            piVar12 = piVar5;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar5 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar5;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar6 = (undefined4 *)piVar10[2];
          piVar5[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar10) {
            *puVar6 = piVar5;
          }
          if (piVar12 != piVar10) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar10;
          piVar10[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar5 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar5 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar3 = uRam20104198;
  }
LAB_0c5b89d2:
  uVar1 = FUN_0c55e7d0(uVar3,0x18);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  FUN_0c56197c();
  uVar2 = FUN_0c561990();
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  return 0;
}


