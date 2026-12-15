// FUN_0c56da14 @ 0xc56da14  (thumb)

void FUN_0c56da14(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  
  FUN_0c561b74(uRam2ce07fe4);
  iVar3 = FUN_0c56d934(param_1);
  if (iVar3 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar3 + 0x1dc) = 0;
    *(undefined1 *)(iVar3 + 0x1dd) = 0;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar3 + 0x1de) = 0;
    *(undefined1 *)(iVar3 + 0x1df) = 0;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar3 + 0x1e0) = 0;
    *(undefined1 *)(iVar3 + 0x1e1) = 0;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar3 + 0x1e4) = 0;
    *(undefined1 *)(iVar3 + 0x1e5) = 0;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar3 + 0x1e6) = 0;
    *(undefined1 *)(iVar3 + 0x1e7) = 0;
  }
  FUN_0c556500(param_1 + 0x20);
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ac,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7c8,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a810,0,0,0);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x3308);
  FUN_0c5667cc(param_1,uStack_1c);
  uVar4 = FUN_0c287898(0x2ce06874,0,0,1,0);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_0c54f31c(param_1,0x2ce0a798,0,6);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_0c54f31c(param_1,0x2cdbc29c,0,3);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  FUN_0c56ca80((undefined4 *)(param_1 + 0x78));
  auStack_24[0] = 0;
  uVar4 = FUN_0c287824(0x2ce0a7c0,0,auStack_24,3,0);
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  uVar2 = uRam20104198;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x80) = 1;
  if (uVar2 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar12 = piVar5;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar2;
      piVar5 = piRam20104224;
      if (bVar13) goto LAB_0c56c904;
      while (piVar8 = (int *)*piVar5, piVar12 = piVar5, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar5 = piVar8;
          if (!bVar13) break;
LAB_0c56c904:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c56c91c;
            goto LAB_0c56c8a6;
          }
          piVar8 = (int *)piVar5[1];
          piVar12 = piVar5 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar5 + 1;
            goto LAB_0c56c91c;
          }
        }
      }
    }
LAB_0c56c91c:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar2;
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
              iVar3 = *piVar5;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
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
            iVar3 = *(int *)(iVar11 + 4);
            *piVar10 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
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
            iVar3 = piVar5[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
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
          iVar3 = *piVar5;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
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
    uVar2 = uRam20104198;
  }
LAB_0c56c8a6:
  uVar1 = FUN_0c55e7d0(uVar2,7);
  *(undefined1 *)(param_1 + 0x89) = uVar1;
  FUN_0c56197c();
  uVar4 = FUN_0c561990();
  *(undefined4 *)(param_1 + 0xa0) = uVar4;
  uVar4 = FUN_0c54c948(0x2cc31b68,0);
  *(undefined4 *)(param_1 + 0xa8) = uVar4;
  return;
}


