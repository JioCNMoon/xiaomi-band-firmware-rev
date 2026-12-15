// FUN_0c506b08 @ 0xc506b08  (thumb)

undefined4 * FUN_0c506b08(undefined4 *param_1,int **param_2)

{
  bool bVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int iVar10;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int **ppiStack_30;
  
  ppiVar2 = (int **)param_2[4];
  if (ppiVar2 == (int **)0x0) {
    *param_1 = 0x2cdb9c9c;
    param_1[6] = 0;
  }
  else {
    if (ppiVar2 == param_2) {
      ppiStack_30 = &piStack_40;
      (*(code *)(*ppiVar2)[3])(ppiVar2,ppiStack_30);
      *param_1 = 0x2cdb9c9c;
      if (ppiStack_30 == (int **)0x0) {
        param_1[6] = 0;
        goto LAB_0c506b36;
      }
    }
    else {
      param_2[4] = (int *)0x0;
      *param_1 = 0x2cdb9c9c;
      ppiStack_30 = ppiVar2;
    }
    if (ppiStack_30 == &piStack_40) {
      param_1[6] = param_1 + 2;
      (*(code *)piStack_40[3])(&piStack_40);
      if (ppiStack_30 == &piStack_40) {
        (*(code *)piStack_40[4])(&piStack_40);
      }
      else if (ppiStack_30 != (int **)0x0) {
        (*(code *)(*ppiStack_30)[5])();
      }
    }
    else {
      param_1[6] = ppiStack_30;
    }
  }
LAB_0c506b36:
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
  puVar8 = (undefined4 *)0xc;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar8 = puVar3 + 3;
    *puVar3 = 0x2cdb9cf4;
    FUN_0c395720(puVar8);
    puVar3[3] = 0x2cdb9ccc;
    puVar3[4] = param_1;
  }
  param_1[8] = puVar8;
  param_1[9] = puVar3;
  *param_1 = 0x2cdb9cac;
  uVar4 = FUN_0c396730();
  FUN_0c396708(&piStack_40,uVar4);
  piVar7 = (int *)param_1[9];
  iVar10 = param_1[8];
  pcVar9 = *(code **)(*piStack_40 + 8);
  if (piVar7 == (int *)0x0) {
    piStack_44 = (int *)FUN_0c9c1e5c(0xc);
    if (piStack_44 == (int *)0x0) {
      piStack_44 = piVar7;
      (*pcVar9)(piStack_40,&piStack_44);
      piVar6 = piStack_44;
    }
    else {
      piStack_44[1] = iVar10;
      piStack_44[2] = 0;
      *piStack_44 = 0x2cdb9ce0;
      (*pcVar9)(piStack_40,&piStack_44);
      piVar6 = piStack_44;
    }
    piStack_44 = piVar6;
    if (piVar6 == (int *)0x0) goto LAB_0c506c3c;
    pcVar9 = *(code **)(*piVar6 + 4);
    piStack_44 = piVar7;
    if (pcVar9 != (code *)0xc506899) goto LAB_0c506cd4;
LAB_0c506bfc:
    piVar5 = (int *)piVar6[2];
    *piVar6 = 0x2cdb9ce0;
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      if (*(code **)(*piVar5 + 8) == (code *)0xc506745) {
        if (*(code **)piVar5[3] == (code *)0xc5067c1) {
          piVar5[3] = 0x2cdb9ccc;
          FUN_0c395734();
        }
        else {
          (**(code **)piVar5[3])(piVar5 + 3);
        }
      }
      else {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      FUN_0c9c1c5c(piVar5);
    }
    FUN_0c9c1eac(piVar6,0xc);
LAB_0c506c24:
    if (piVar7 == (int *)0x0) goto LAB_0c506c3c;
  }
  else {
    piVar6 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar5 = (int *)FUN_0c9c1e5c(0xc);
    if (piVar5 != (int *)0x0) {
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      piVar5[1] = iVar10;
      piVar5[2] = (int)piVar7;
      *piVar5 = 0x2cdb9ce0;
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      iVar10 = *piVar6;
      *piVar6 = iVar10 + -1;
      if (iVar10 == 0) {
        if (*(code **)(*piVar7 + 8) == (code *)0xc506745) {
          if (*(code **)piVar7[3] == (code *)0xc5067c1) {
            piVar7[3] = 0x2cdb9ccc;
            FUN_0c395734();
          }
          else {
            (**(code **)piVar7[3])(piVar7 + 3);
          }
        }
        else {
          (**(code **)(*piVar7 + 8))(piVar7);
        }
        FUN_0c9c1c5c(piVar7);
      }
    }
    piStack_44 = piVar5;
    (*pcVar9)(piStack_40,&piStack_44);
    piVar6 = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44 = (int *)0x0;
      pcVar9 = *(code **)(*piVar6 + 4);
      if (pcVar9 == (code *)0xc506899) goto LAB_0c506bfc;
LAB_0c506cd4:
      (*pcVar9)(piVar6);
      goto LAB_0c506c24;
    }
  }
  iVar10 = piVar7[1];
  piVar7[1] = iVar10 + -1;
  if (iVar10 == 0) {
    if (*(code **)(*piVar7 + 8) == (code *)0xc506745) {
      if (*(code **)piVar7[3] == (code *)0xc5067c1) {
        piVar7[3] = 0x2cdb9ccc;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar7[3])(piVar7 + 3);
      }
    }
    else {
      (**(code **)(*piVar7 + 8))(piVar7);
    }
    FUN_0c9c1c5c(piVar7);
  }
LAB_0c506c3c:
  if ((piStack_3c != (int *)0x0) &&
     (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
    if (*(code **)(*piStack_3c + 8) == (code *)0xc506745) {
      if (*(code **)piStack_3c[3] == (code *)0xc5067c1) {
        piStack_3c[3] = 0x2cdb9ccc;
        FUN_0c395734();
      }
      else {
        (**(code **)piStack_3c[3])(piStack_3c + 3);
      }
    }
    else {
      (**(code **)(*piStack_3c + 8))(piStack_3c);
    }
    FUN_0c9c1c5c(piStack_3c);
    return param_1;
  }
  return param_1;
}


