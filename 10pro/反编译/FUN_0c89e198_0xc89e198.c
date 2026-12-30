// FUN_0c89e198 @ 0xc89e198  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89e190) */

undefined4 FUN_0c89e198(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int iVar11;
  int *piVar12;
  int *unaff_r10;
  undefined4 in_r12;
  
  *param_3 = in_r12;
  if (param_2 == 0) {
    iVar7 = *param_1;
    unaff_r7[1] = param_4;
    pcVar10 = *(code **)(iVar7 + 8);
    unaff_r7[3] = (int)param_1;
    (*pcVar10)();
    FUN_0c15ca60(unaff_r7[3]);
    param_4 = unaff_r7[1];
  }
  piVar2 = *(int **)(param_4 + 8);
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    iVar7 = *piVar2;
    unaff_r7[1] = param_4;
    pcVar10 = *(code **)(iVar7 + 8);
    unaff_r7[3] = (int)piVar2;
    (*pcVar10)();
    FUN_0c15ca60(unaff_r7[3]);
    param_4 = unaff_r7[1];
  }
  FUN_0c688864(param_4,0x18);
  piVar2 = (int *)unaff_r6[7];
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    iVar7 = *piVar2;
    unaff_r7[3] = (int)piVar2;
    (**(code **)(iVar7 + 8))();
    FUN_0c15ca60(unaff_r7[3]);
  }
  piVar2 = (int *)unaff_r6[4];
  if (piVar2 == unaff_r6) {
    (**(code **)(*unaff_r6 + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  FUN_0c688864();
  func_0x0c4c94d8(*(undefined4 *)(unaff_r7[2] + 0x20),0);
  *(undefined1 *)(unaff_r4 + 0x18) = 0;
  piVar12 = (int *)unaff_r5[1];
  *unaff_r7 = *unaff_r5;
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  piVar2 = (int *)unaff_r8[1];
  unaff_r7[1] = *unaff_r8;
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  iVar7 = FUN_0c689664(0x38);
  if (iVar7 == 0) {
    piVar3 = *(int **)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    if (piVar3 != (int *)0x0) goto LAB_0c89e40c;
  }
  else {
    piVar3 = (int *)unaff_r10[4];
    if (piVar3 == (int *)0x0) {
LAB_0c89e260:
      unaff_r7[8] = (int)piVar3;
      unaff_r7[3] = (int)(unaff_r7 + 4);
    }
    else {
      if (piVar3 != unaff_r10) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))();
        goto LAB_0c89e260;
      }
      unaff_r7[8] = (int)(unaff_r7 + 4);
      pcVar10 = *(code **)(*unaff_r10 + 0xc);
      unaff_r7[3] = (int)(unaff_r7 + 4);
      (*pcVar10)();
    }
    iVar11 = *unaff_r8;
    piVar3 = (int *)unaff_r8[1];
    if (piVar3 != (int *)0x0) {
      piVar4 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    if (piVar4 != (int *)0x0) {
      piVar4[4] = (int)piVar2;
      piVar2 = (int *)0x0;
      piVar4[2] = (int)piVar12;
      piVar12 = (int *)0x0;
      piVar4[1] = *unaff_r7;
      iVar8 = unaff_r7[1];
      piVar4[5] = unaff_r4;
      piVar4[3] = iVar8;
      *piVar4 = 0x2cdb298c;
    }
    piVar5 = (int *)unaff_r7[8];
    if (piVar5 == (int *)0x0) {
LAB_0c89e2b8:
      *(int **)(iVar7 + 0x10) = piVar5;
    }
    else {
      piVar9 = (int *)unaff_r7[3];
      if (piVar5 != piVar9) {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))();
        goto LAB_0c89e2b8;
      }
      iVar8 = unaff_r7[4];
      *(int *)(iVar7 + 0x10) = iVar7;
      (**(code **)(iVar8 + 0xc))(piVar9,iVar7);
    }
    *(int *)(iVar7 + 0x18) = iVar11;
    *(int **)(iVar7 + 0x1c) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar5 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)(iVar7 + 0x30) = 0;
    }
    else {
      if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c95be3d) {
        puVar6 = (undefined4 *)FUN_0c689664(0x18);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0x2cdb298c;
          puVar6[1] = piVar4[1];
          iVar11 = piVar4[2];
          puVar6[2] = iVar11;
          if (iVar11 != 0) {
            piVar5 = (int *)(iVar11 + 4);
            do {
              ExclusiveAccess(piVar5);
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = *piVar5 + 1;
          }
          puVar6[3] = piVar4[3];
          iVar11 = piVar4[4];
          puVar6[4] = iVar11;
          if (iVar11 != 0) {
            piVar5 = (int *)(iVar11 + 4);
            do {
              ExclusiveAccess(piVar5);
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = *piVar5 + 1;
          }
          puVar6[5] = piVar4[5];
        }
      }
      else {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4);
      }
      iVar11 = *piVar4;
      *(undefined4 **)(iVar7 + 0x30) = puVar6;
      if (*(code **)(iVar11 + 0x14) == (code *)&UNK_0c95bf35) {
        piVar5 = (int *)piVar4[4];
        if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)) {
          iVar11 = *piVar5;
          unaff_r7[1] = (int)piVar5;
          (**(code **)(iVar11 + 8))();
          FUN_0c15ca60(unaff_r7[1]);
        }
        piVar5 = (int *)piVar4[2];
        if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0)) {
          iVar11 = *piVar5;
          unaff_r7[1] = (int)piVar5;
          (**(code **)(iVar11 + 8))();
          FUN_0c15ca60(unaff_r7[1]);
        }
        FUN_0c688864(piVar4,0x18);
      }
      else {
        (**(code **)(iVar11 + 0x14))(piVar4);
      }
    }
    if ((piVar2 != (int *)0x0) && (iVar11 = piVar2[1], piVar2[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
    if ((piVar12 != (int *)0x0) && (iVar11 = piVar12[1], piVar12[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c15ca60(piVar12);
    }
    if ((piVar3 != (int *)0x0) && (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    piVar2 = (int *)unaff_r7[8];
    if (piVar2 == (int *)unaff_r7[3]) {
      (**(code **)(unaff_r7[4] + 0x10))((int *)unaff_r7[3]);
    }
    else if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    piVar3 = *(int **)(unaff_r4 + 0x14);
    *(int *)(unaff_r4 + 0x14) = iVar7;
    if (piVar3 == (int *)0x0) goto LAB_0c89e4ec;
    piVar12 = (int *)0x0;
    piVar2 = (int *)0x0;
LAB_0c89e40c:
    piVar4 = (int *)piVar3[0xc];
    if (piVar4 == piVar3 + 8) {
      pcVar10 = *(code **)(*piVar4 + 0x10);
      if (pcVar10 == (code *)&UNK_0c95bee1) {
        piVar5 = (int *)piVar4[4];
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          iVar7 = *piVar5;
          unaff_r7[3] = (int)piVar5;
          (**(code **)(iVar7 + 8))();
          FUN_0c15ca60(unaff_r7[3]);
        }
        piVar4 = (int *)piVar4[2];
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)(*piVar4 + 8))(piVar4);
          FUN_0c15ca60(piVar4);
        }
      }
      else {
LAB_0c89e662:
        (*pcVar10)(piVar4);
      }
    }
    else if (piVar4 != (int *)0x0) {
      pcVar10 = *(code **)(*piVar4 + 0x14);
      if (pcVar10 != (code *)&UNK_0c95bf35) goto LAB_0c89e662;
      piVar5 = (int *)piVar4[4];
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        iVar7 = *piVar5;
        unaff_r7[3] = (int)piVar5;
        (**(code **)(iVar7 + 8))();
        FUN_0c15ca60(unaff_r7[3]);
      }
      piVar5 = (int *)piVar4[2];
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        iVar7 = *piVar5;
        unaff_r7[3] = (int)piVar5;
        (**(code **)(iVar7 + 8))();
        FUN_0c15ca60(unaff_r7[3]);
      }
      FUN_0c688864(piVar4,0x18);
    }
    piVar4 = (int *)piVar3[7];
    if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
    }
    piVar4 = (int *)piVar3[4];
    if (piVar4 == piVar3) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    else if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
    }
    FUN_0c688864(piVar3,0x38);
  }
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c15ca60(piVar12);
  }
LAB_0c89e4ec:
  iVar7 = unaff_r7[2];
  func_0x0c4c7ab8(*(undefined4 *)(iVar7 + 0x20));
  func_0x0c4c94d8(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(unaff_r4 + 0x14));
  return 0;
}


