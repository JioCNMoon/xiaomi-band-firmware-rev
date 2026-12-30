// FUN_0c7903fc @ 0xc7903fc  (thumb)

void FUN_0c7903fc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  
  FUN_0c130d20(6,0x2cc86fe8,0x2cc86fdc,0x2cc86fd8,param_3,param_4);
  if (*(char *)(param_1 + 0x94) != '\0') {
    piVar1 = (int *)(param_1 + 0x28);
    piVar2 = (int *)*piVar1;
    piVar6 = piVar1;
    if (piVar2 != (int *)0x0) {
      do {
        iVar9 = piVar2[5];
        if ((int)((iVar9 - param_4) - (uint)((uint)piVar2[4] < param_3)) < 0 ==
            (SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)((uint)piVar2[4] < param_3)))
           ) {
          piVar3 = (int *)*piVar2;
          piVar6 = piVar2;
        }
        else {
          piVar3 = (int *)piVar2[1];
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
      if (((piVar6 != piVar1) &&
          (iVar9 = piVar6[5],
          (int)((param_4 - iVar9) - (uint)(param_3 < (uint)piVar6[4])) < 0 ==
          (SBORROW4(param_4,iVar9) != SBORROW4(param_4 - iVar9,(uint)(param_3 < (uint)piVar6[4])))))
         && (piVar1 = (int *)piVar6[6], piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x54))(piVar1,5);
      }
    }
    return;
  }
  piVar1 = (int *)(param_1 + 0x28);
  piVar2 = (int *)*piVar1;
  piVar6 = piVar1;
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    iVar9 = piVar2[5];
    if ((int)((iVar9 - param_4) - (uint)((uint)piVar2[4] < param_3)) < 0 ==
        (SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)((uint)piVar2[4] < param_3)))) {
      piVar3 = (int *)*piVar2;
      piVar6 = piVar2;
    }
    else {
      piVar3 = (int *)piVar2[1];
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)0x0);
  if (piVar1 == piVar6) {
    return;
  }
  iVar9 = piVar6[5];
  if ((int)((param_4 - iVar9) - (uint)(param_3 < (uint)piVar6[4])) < 0 !=
      (SBORROW4(param_4,iVar9) != SBORROW4(param_4 - iVar9,(uint)(param_3 < (uint)piVar6[4])))) {
    return;
  }
  (**(code **)(*(int *)piVar6[6] + 0x54))((int *)piVar6[6],5);
  if ((int *)piVar6[6] != (int *)0x0) {
    (**(code **)(*(int *)piVar6[6] + 4))();
  }
  piVar1 = piVar6;
  piVar2 = (int *)piVar6[1];
  if ((int *)piVar6[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar1[2];
      bVar11 = piVar1 != (int *)*piVar4;
      piVar1 = piVar4;
    } while (bVar11);
  }
  else {
    do {
      piVar4 = piVar2;
      piVar2 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar6 == *(int **)(param_1 + 0x24)) {
    *(int **)(param_1 + 0x24) = piVar4;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  piVar4 = (int *)*piVar6;
  piVar2 = piVar6;
  if (piVar4 == (int *)0x0) {
LAB_0c7904ea:
    piVar4 = (int *)piVar2[1];
    if (piVar4 != (int *)0x0) goto LAB_0c7904ee;
  }
  else {
    piVar10 = (int *)piVar6[1];
    if ((int *)piVar6[1] != (int *)0x0) {
      do {
        piVar4 = (int *)*piVar10;
        piVar2 = piVar10;
        piVar10 = piVar4;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c7904ea;
    }
LAB_0c7904ee:
    piVar4[2] = piVar2[2];
  }
  puVar7 = (undefined4 *)piVar2[2];
  if ((int *)*puVar7 == piVar2) {
    *puVar7 = piVar4;
    piVar10 = piVar4;
    if (piVar1 != piVar2) {
      piVar3 = *(int **)(piVar2[2] + 4);
      piVar10 = piVar1;
    }
  }
  else {
    puVar7[1] = piVar4;
    piVar3 = *(int **)piVar2[2];
    piVar10 = piVar1;
  }
  iVar9 = piVar2[3];
  if (piVar6 == piVar2) {
LAB_0c790532:
    if (((char)iVar9 == '\0') || (piVar2 = piVar10, piVar10 == (int *)0x0)) goto LAB_0c79053c;
  }
  else {
    puVar7 = (undefined4 *)piVar6[2];
    piVar2[2] = (int)puVar7;
    piVar1 = (int *)*puVar7;
    if (piVar6 == piVar1) {
      *puVar7 = piVar2;
    }
    if (piVar6 != piVar1) {
      puVar7[1] = piVar2;
    }
    iVar8 = *piVar6;
    *piVar2 = iVar8;
    *(int **)(iVar8 + 8) = piVar2;
    iVar8 = piVar6[1];
    piVar2[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar2;
    }
    *(char *)(piVar2 + 3) = (char)piVar6[3];
    if (piVar6 != piVar10) goto LAB_0c790532;
    if ((char)iVar9 == '\0') goto LAB_0c79053c;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c79057c:
    puVar7 = (undefined4 *)piVar3[2];
    cVar5 = (char)piVar3[3];
    if (piVar3 == (int *)*puVar7) goto LAB_0c7905ec;
    while( true ) {
      if (cVar5 == '\0') {
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(puVar7 + 3) = 0;
        iVar9 = piVar3[2];
        piVar1 = *(int **)(iVar9 + 4);
        iVar8 = *piVar1;
        *(int *)(iVar9 + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 8) = iVar9;
        }
        piVar4 = *(int **)(iVar9 + 8);
        piVar1[2] = (int)piVar4;
        iVar8 = *piVar4;
        if (iVar9 == iVar8) {
          *piVar4 = (int)piVar1;
        }
        if (iVar9 != iVar8) {
          piVar4[1] = (int)piVar1;
        }
        *piVar1 = iVar9;
        *(int **)(iVar9 + 8) = piVar1;
        if ((int *)*piVar3 == piVar2) {
          piVar2 = piVar3;
        }
        piVar3 = (int *)((int *)*piVar3)[1];
      }
      iVar9 = *piVar3;
      if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) break;
      iVar8 = piVar3[1];
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c790654:
        if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c790688;
        goto LAB_0c79065a;
      }
      piVar1 = (int *)piVar3[2];
      *(undefined1 *)(piVar3 + 3) = 0;
      if ((piVar1 == piVar2) || ((char)piVar1[3] == '\0')) {
LAB_0c79063c:
        *(undefined1 *)(piVar1 + 3) = 1;
        goto LAB_0c79053c;
      }
      while( true ) {
        piVar3 = *(int **)piVar1[2];
        if (piVar1 != piVar3) goto LAB_0c79057c;
        piVar3 = (int *)((undefined4 *)piVar1[2])[1];
        puVar7 = (undefined4 *)piVar3[2];
        cVar5 = (char)piVar3[3];
        if (piVar3 != (int *)*puVar7) break;
LAB_0c7905ec:
        if (cVar5 == '\0') {
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          piVar1 = (int *)piVar3[2];
          iVar8 = *piVar1;
          iVar9 = *(int *)(iVar8 + 4);
          *piVar1 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar1;
          }
          piVar4 = (int *)piVar1[2];
          *(int **)(iVar8 + 8) = piVar4;
          piVar10 = (int *)*piVar4;
          if (piVar1 == piVar10) {
            *piVar4 = iVar8;
          }
          if (piVar1 != piVar10) {
            piVar4[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar1;
          piVar1[2] = iVar8;
          if (piVar2 == (int *)piVar3[1]) {
            piVar2 = piVar3;
          }
          piVar3 = *(int **)piVar3[1];
        }
        iVar9 = *piVar3;
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c7906d8:
          *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          *(undefined1 *)(*piVar3 + 0xc) = 1;
          piVar1 = (int *)piVar3[2];
          iVar8 = *piVar1;
          iVar9 = *(int *)(iVar8 + 4);
          *piVar1 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar1;
          }
          piVar3 = (int *)piVar1[2];
          *(int **)(iVar8 + 8) = piVar3;
          piVar2 = (int *)*piVar3;
          if (piVar1 == piVar2) {
            *piVar3 = iVar8;
          }
          if (piVar1 != piVar2) {
            piVar3[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar1;
          piVar1[2] = iVar8;
          goto LAB_0c79053c;
        }
        iVar8 = piVar3[1];
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
            *(undefined1 *)(iVar8 + 0xc) = 1;
            piVar1 = (int *)piVar3[1];
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar9 = *piVar1;
            piVar3[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar3;
            }
            puVar7 = (undefined4 *)piVar3[2];
            piVar1[2] = (int)puVar7;
            piVar2 = (int *)*puVar7;
            if (piVar3 == piVar2) {
              *puVar7 = piVar1;
            }
            if (piVar3 != piVar2) {
              puVar7[1] = piVar1;
            }
            *piVar1 = (int)piVar3;
            piVar3[2] = (int)piVar1;
            piVar3 = piVar1;
          }
          goto LAB_0c7906d8;
        }
        piVar1 = (int *)piVar3[2];
        *(undefined1 *)(piVar3 + 3) = 0;
        if (((char)piVar1[3] == '\0') || (piVar1 == piVar2)) goto LAB_0c79063c;
      }
    }
    iVar8 = piVar3[1];
    if (iVar8 != 0) goto LAB_0c790654;
LAB_0c790688:
    *(undefined1 *)(iVar9 + 0xc) = 1;
    piVar1 = (int *)*piVar3;
    *(undefined1 *)(piVar3 + 3) = 0;
    iVar9 = piVar1[1];
    *piVar3 = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = piVar3;
    }
    puVar7 = (undefined4 *)piVar3[2];
    piVar1[2] = (int)puVar7;
    piVar2 = (int *)*puVar7;
    if (piVar3 == piVar2) {
      *puVar7 = piVar1;
    }
    if (piVar3 != piVar2) {
      puVar7[1] = piVar1;
    }
    piVar1[1] = (int)piVar3;
    piVar3[2] = (int)piVar1;
    piVar3 = piVar1;
LAB_0c79065a:
    *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
    *(undefined1 *)(piVar3[2] + 0xc) = 1;
    *(undefined1 *)(piVar3[1] + 0xc) = 1;
    iVar8 = piVar3[2];
    piVar1 = *(int **)(iVar8 + 4);
    iVar9 = *piVar1;
    *(int *)(iVar8 + 4) = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 8) = iVar8;
    }
    piVar2 = *(int **)(iVar8 + 8);
    piVar1[2] = (int)piVar2;
    iVar9 = *piVar2;
    if (iVar8 == iVar9) {
      *piVar2 = (int)piVar1;
    }
    if (iVar8 != iVar9) {
      piVar2[1] = (int)piVar1;
    }
    *piVar1 = iVar8;
    *(int **)(iVar8 + 8) = piVar1;
  }
  else {
    *(undefined1 *)(piVar4 + 3) = 1;
  }
LAB_0c79053c:
  FUN_0c688864(piVar6,0x20);
  return;
}


