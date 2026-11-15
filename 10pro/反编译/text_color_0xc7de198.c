// text_color @ 0xc7de198  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c7de2b6) */
/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s0xffffffb8 : 0x0c7de2a2 */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: stack */

void text_color(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int **ppiVar6;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int **in_stack_ffffffc8;
  int **ppiVar7;
  int *apiStack_30 [4];
  int **ppiStack_20;
  
  ppiVar6 = &piStack_48;
  if (2 < param_3 - 0xfU) {
    func_0x0c85475c(1,0x2cc96a14,0x2cc96a0c,0xf3);
    return;
  }
  piVar5 = *(int **)(param_1 + 0x88);
  if (piVar5 == (int *)0x0) {
    ppiVar6 = (int **)0x2cc968e0;
    pcVar4 = (code *)0xe3;
    func_0x0c85475c(3,0x2cc960e0,0x2cc96884);
    func_0x0c124180(0x2cc9683c,0xe3,0);
LAB_0c7de296:
    iVar3 = (*pcVar4)(piVar5);
LAB_0c7de20e:
    ppiVar7 = in_stack_ffffffc8;
    ppiStack_20 = in_stack_ffffffc8;
    if (in_stack_ffffffc8 != (int **)0x0) {
      if (in_stack_ffffffc8 == ppiVar6) {
        ppiStack_20 = apiStack_30;
        (*(code *)piStack_48[3])(ppiVar6,ppiStack_20);
      }
      else {
        ppiVar7 = (int **)0x0;
      }
    }
    func_0x0c8632a8(iVar3,apiStack_30);
    if (ppiStack_20 == apiStack_30) {
      (*(code *)apiStack_30[0][4])(apiStack_30);
    }
    else if (ppiStack_20 != (int **)0x0) {
      (*(code *)(*ppiStack_20)[5])();
      if (ppiVar7 == ppiVar6) goto LAB_0c7de23e;
      goto LAB_0c7de1d6;
    }
  }
  else {
    piStack_48 = (int *)0x2cda6a84;
    iVar3 = *piVar5;
    iStack_44 = param_1;
    if (*(code **)(iVar3 + 0x8c) == (code *)&UNK_0c898899) {
      if (*(char *)((int)piVar5 + 0x7e) != '\0') {
LAB_0c7de204:
        pcVar4 = *(code **)(iVar3 + 0x6c);
        in_stack_ffffffc8 = ppiVar6;
        if (pcVar4 != (code *)&UNK_0c898889) goto LAB_0c7de296;
        iVar3 = piVar5[0x1b];
        goto LAB_0c7de20e;
      }
      pcVar4 = (code *)&UNK_0c89d91d;
    }
    else {
      iVar3 = (**(code **)(iVar3 + 0x8c))(piVar5);
      if (iVar3 != 0) {
        iVar3 = *piVar5;
        goto LAB_0c7de204;
      }
      if (ppiVar6 == (int **)0x0) {
        uVar1 = func_0x0c12bcb8();
        iVar3 = func_0x0c7a1f1c(uVar1,0);
        iVar3 = *(int *)(iVar3 + 0x14);
        if (iVar3 != 0) {
          piVar5 = *(int **)(iVar3 + 0x88);
          if (piVar5 != (int *)0x0) {
            iVar2 = func_0x0c81b310(piVar5);
            if (iVar2 != 0) {
              func_0x0c85475c(2,0x2cc96b08,0x2cc96a44,0x156);
              return;
            }
            (**(code **)(*piVar5 + 0x30))(&iStack_40,piVar5);
            if ((piStack_3c != (int *)0x0) &&
               (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
              iStack_44 = iStack_40;
              (**(code **)(*piStack_3c + 8))(piStack_3c);
              func_0x0c15ca60(piStack_3c);
              iStack_40 = iStack_44;
            }
            if (iStack_40 == 0) goto LAB_0c7de3f0;
            if (*(int *)(iVar3 + 0x88) != 0) {
              iStack_40 = 0x2cda6af0;
              apiStack_30[0] = &iStack_40;
              piStack_3c = (int *)iVar3;
              line_opa(*(int *)(iVar3 + 0x88),&iStack_40);
              if (apiStack_30[0] == &iStack_40) {
                (**(code **)(iStack_40 + 0x10))(&iStack_40);
                return;
              }
              if (apiStack_30[0] == (int *)0x0) {
                return;
              }
              (**(code **)(*apiStack_30[0] + 0x14))();
              return;
            }
          }
          iVar3 = 0x2cc968a8;
          func_0x0c85475c(3,0x2cc960e0,0x2cc96884,0xe3);
          func_0x0c124180(0x2cc9683c,0xe3,0);
        }
        func_0x0c85475c(3,0x2cc960e0,0x2cc96a44,0x152);
        func_0x0c124180(0x2cc9683c,0x152,iVar3);
LAB_0c7de3f0:
        func_0x0c85475c(2,0x2cc96b4c,0x2cc96a44,0x15b);
        return;
      }
      pcVar4 = (code *)piStack_48[6];
    }
    (*pcVar4)(ppiVar6);
    ppiVar7 = ppiVar6;
  }
  if (ppiVar7 == ppiVar6) {
LAB_0c7de23e:
    (*(code *)piStack_48[4])(ppiVar6);
    return;
  }
LAB_0c7de1d6:
  if (ppiVar7 != (int **)0x0) {
    (*(code *)(*ppiVar7)[5])();
  }
  return;
}


