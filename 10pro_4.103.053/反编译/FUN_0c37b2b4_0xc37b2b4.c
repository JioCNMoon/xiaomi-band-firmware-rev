// FUN_0c37b2b4 @ 0xc37b2b4  (thumb)

void FUN_0c37b2b4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar12;
  
  if (param_1 == 0) {
    return;
  }
  piVar9 = *(int **)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x94) != '\0') {
    piVar1 = (int *)(param_1 + 0x28);
    if (piVar9 != (int *)0x0) {
      do {
        iVar3 = piVar9[5];
        if ((int)((iVar3 - param_4) - (uint)((uint)piVar9[4] < param_3)) < 0 ==
            (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)((uint)piVar9[4] < param_3)))
           ) {
          piVar10 = (int *)*piVar9;
          piVar1 = piVar9;
        }
        else {
          piVar10 = (int *)piVar9[1];
        }
        piVar9 = piVar10;
      } while (piVar10 != (int *)0x0);
      if (((piVar1 != (int *)(param_1 + 0x28)) &&
          (iVar3 = piVar1[5],
          (int)((param_4 - iVar3) - (uint)(param_3 < (uint)piVar1[4])) < 0 ==
          (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < (uint)piVar1[4])))))
         && (piVar9 = (int *)piVar1[6], piVar9 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c37f7f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar9 + 0x54))(piVar9,5);
        return;
      }
    }
    return;
  }
  piVar1 = (int *)(param_1 + 0x28);
  if (piVar9 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar9[5];
    if ((int)((iVar3 - param_4) - (uint)((uint)piVar9[4] < param_3)) < 0 ==
        (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)((uint)piVar9[4] < param_3)))) {
      piVar10 = (int *)*piVar9;
      piVar1 = piVar9;
    }
    else {
      piVar10 = (int *)piVar9[1];
    }
    piVar9 = piVar10;
  } while (piVar10 != (int *)0x0);
  if ((int *)(param_1 + 0x28) == piVar1) {
    return;
  }
  iVar3 = piVar1[5];
  if ((int)((param_4 - iVar3) - (uint)(param_3 < (uint)piVar1[4])) < 0 !=
      (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < (uint)piVar1[4])))) {
    return;
  }
  (**(code **)(*(int *)piVar1[6] + 0x54))((int *)piVar1[6],5);
  if ((int *)piVar1[6] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[6] + 4))();
  }
  piVar9 = piVar1;
  piVar11 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar9[2];
      bVar12 = piVar9 != (int *)*piVar4;
      piVar9 = piVar4;
    } while (bVar12);
  }
  else {
    do {
      piVar4 = piVar11;
      piVar11 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  piVar9 = *(int **)(param_1 + 0x28);
  if (piVar1 == *(int **)(param_1 + 0x24)) {
    *(int **)(param_1 + 0x24) = piVar4;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  piVar4 = (int *)*piVar1;
  piVar11 = piVar1;
  if (piVar4 == (int *)0x0) {
LAB_0c37f86c:
    piVar4 = (int *)piVar11[1];
    if (piVar4 != (int *)0x0) goto LAB_0c37f870;
  }
  else {
    piVar6 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar4 = (int *)*piVar6;
        piVar11 = piVar6;
        piVar6 = piVar4;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c37f86c;
    }
LAB_0c37f870:
    piVar4[2] = piVar11[2];
  }
  piVar6 = (int *)piVar11[2];
  if ((int *)*piVar6 == piVar11) {
    *piVar6 = (int)piVar4;
    piVar2 = piVar4;
    if (piVar9 != piVar11) {
      piVar6 = (int *)piVar11[2];
      piVar10 = (int *)piVar6[1];
      piVar2 = piVar9;
    }
  }
  else {
    piVar6[1] = (int)piVar4;
    piVar6 = (int *)piVar11[2];
    piVar10 = (int *)*piVar6;
    piVar2 = piVar9;
  }
  iVar3 = piVar11[3];
  if (piVar1 == piVar11) {
LAB_0c37f8ae:
    if (((char)iVar3 == '\0') || (piVar2 == (int *)0x0)) goto LAB_0c37f8bc;
  }
  else {
    puVar7 = (undefined4 *)piVar1[2];
    piVar11[2] = (int)puVar7;
    piVar9 = (int *)*puVar7;
    if (piVar1 == piVar9) {
      *puVar7 = piVar11;
    }
    if (piVar1 != piVar9) {
      puVar7[1] = piVar11;
    }
    iVar8 = *piVar1;
    *piVar11 = iVar8;
    *(int **)(iVar8 + 8) = piVar11;
    iVar8 = piVar1[1];
    piVar11[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar11;
    }
    piVar6 = (int *)(uint)*(byte *)(piVar1 + 3);
    *(byte *)(piVar11 + 3) = *(byte *)(piVar1 + 3);
    if (piVar1 != piVar2) goto LAB_0c37f8ae;
    piVar2 = piVar11;
    if ((char)iVar3 == '\0') goto LAB_0c37f8bc;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c37f900:
    puVar7 = (undefined4 *)piVar10[2];
    cVar5 = (char)piVar10[3];
    if (piVar10 == (int *)*puVar7) goto LAB_0c37f972;
    while( true ) {
      if (cVar5 == '\0') {
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(puVar7 + 3) = 0;
        iVar3 = piVar10[2];
        piVar9 = *(int **)(iVar3 + 4);
        iVar8 = *piVar9;
        *(int *)(iVar3 + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 8) = iVar3;
        }
        piVar11 = *(int **)(iVar3 + 8);
        piVar9[2] = (int)piVar11;
        iVar8 = *piVar11;
        if (iVar3 == iVar8) {
          *piVar11 = (int)piVar9;
        }
        if (iVar3 != iVar8) {
          piVar11[1] = (int)piVar9;
        }
        *piVar9 = iVar3;
        *(int **)(iVar3 + 8) = piVar9;
        if ((int *)*piVar10 == piVar2) {
          piVar2 = piVar10;
        }
        piVar10 = (int *)((int *)*piVar10)[1];
      }
      iVar3 = *piVar10;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
      iVar8 = piVar10[1];
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c37f9ce:
        if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c37fa02;
        goto LAB_0c37f9d4;
      }
      piVar6 = (int *)piVar10[2];
      *(undefined1 *)(piVar10 + 3) = 0;
      if ((piVar6 == piVar2) || ((char)piVar6[3] == '\0')) {
LAB_0c37f9c4:
        piVar11 = (int *)0x1;
        *(undefined1 *)(piVar6 + 3) = 1;
        goto LAB_0c37f8bc;
      }
      while( true ) {
        piVar10 = *(int **)piVar6[2];
        if (piVar6 != piVar10) goto LAB_0c37f900;
        piVar10 = (int *)((undefined4 *)piVar6[2])[1];
        puVar7 = (undefined4 *)piVar10[2];
        cVar5 = (char)piVar10[3];
        if (piVar10 != (int *)*puVar7) break;
LAB_0c37f972:
        if (cVar5 == '\0') {
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          piVar9 = (int *)piVar10[2];
          iVar8 = *piVar9;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          piVar4 = (int *)piVar9[2];
          *(int **)(iVar8 + 8) = piVar4;
          piVar11 = (int *)*piVar4;
          if (piVar9 == piVar11) {
            *piVar4 = iVar8;
          }
          if (piVar9 != piVar11) {
            piVar4[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar9;
          piVar9[2] = iVar8;
          if (piVar2 == (int *)piVar10[1]) {
            piVar2 = piVar10;
          }
          piVar10 = *(int **)piVar10[1];
        }
        iVar3 = *piVar10;
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c37fa52:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(*piVar10 + 0xc) = 1;
          piVar6 = (int *)piVar10[2];
          piVar11 = (int *)*piVar6;
          iVar3 = piVar11[1];
          *piVar6 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar6;
          }
          piVar10 = (int *)piVar6[2];
          piVar11[2] = (int)piVar10;
          piVar9 = (int *)*piVar10;
          if (piVar6 == piVar9) {
            *piVar10 = (int)piVar11;
          }
          if (piVar6 != piVar9) {
            piVar10[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar6;
          piVar6[2] = (int)piVar11;
          goto LAB_0c37f8bc;
        }
        iVar8 = piVar10[1];
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
          if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
            *(undefined1 *)(iVar8 + 0xc) = 1;
            piVar9 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *piVar9;
            piVar10[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            puVar7 = (undefined4 *)piVar10[2];
            piVar9[2] = (int)puVar7;
            piVar11 = (int *)*puVar7;
            if (piVar10 == piVar11) {
              *puVar7 = piVar9;
            }
            if (piVar10 != piVar11) {
              puVar7[1] = piVar9;
            }
            *piVar9 = (int)piVar10;
            piVar10[2] = (int)piVar9;
            piVar10 = piVar9;
          }
          goto LAB_0c37fa52;
        }
        piVar6 = (int *)piVar10[2];
        *(undefined1 *)(piVar10 + 3) = 0;
        if (((char)piVar6[3] == '\0') || (piVar6 == piVar2)) goto LAB_0c37f9c4;
      }
    }
    iVar8 = piVar10[1];
    if (iVar8 != 0) goto LAB_0c37f9ce;
LAB_0c37fa02:
    *(undefined1 *)(iVar3 + 0xc) = 1;
    piVar9 = (int *)*piVar10;
    *(undefined1 *)(piVar10 + 3) = 0;
    iVar3 = piVar9[1];
    *piVar10 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar10;
    }
    puVar7 = (undefined4 *)piVar10[2];
    piVar9[2] = (int)puVar7;
    piVar11 = (int *)*puVar7;
    if (piVar10 == piVar11) {
      *puVar7 = piVar9;
    }
    if (piVar10 != piVar11) {
      puVar7[1] = piVar9;
    }
    piVar9[1] = (int)piVar10;
    piVar10[2] = (int)piVar9;
    piVar10 = piVar9;
LAB_0c37f9d4:
    *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
    *(undefined1 *)(piVar10[2] + 0xc) = 1;
    *(undefined1 *)(piVar10[1] + 0xc) = 1;
    piVar6 = (int *)piVar10[2];
    piVar11 = (int *)piVar6[1];
    iVar3 = *piVar11;
    piVar6[1] = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar6;
    }
    piVar10 = (int *)piVar6[2];
    piVar11[2] = (int)piVar10;
    piVar9 = (int *)*piVar10;
    if (piVar6 == piVar9) {
      *piVar10 = (int)piVar11;
    }
    if (piVar6 != piVar9) {
      piVar10[1] = (int)piVar11;
    }
    *piVar11 = (int)piVar6;
    piVar6[2] = (int)piVar11;
  }
  else {
    piVar6 = (int *)0x1;
    *(undefined1 *)(piVar4 + 3) = 1;
  }
LAB_0c37f8bc:
  FUN_0c9c1e9c(piVar1,0x20,piVar11,piVar6,unaff_r7,in_lr);
  return;
}


