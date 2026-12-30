// ali_barcode_sports_on_create @ 0xc7de104  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7de2b6) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff80 : 0x0c7de2a2 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void ali_barcode_sports_on_create(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int **ppiVar8;
  int **ppiVar9;
  int unaff_r6;
  int **ppiVar10;
  char in_CY;
  undefined8 uVar11;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  int *piStack_74;
  int **in_stack_ffffff90;
  int *apiStack_68 [4];
  int **ppiStack_58;
  int *piStack_4c;
  int iStack_48;
  int *piStack_28;
  int iStack_24;
  int **ppiStack_18;
  
  ppiVar10 = &piStack_28;
  uVar1 = enable_charger_hiz();
  iVar2 = FUN_0c7a2548(uVar1,0x2cc8d270);
  iStack_24 = *(int *)(iVar2 + 0x14);
  if (iStack_24 == 0) {
    return;
  }
  iVar2 = *(int *)(iStack_24 + 0x88);
  if (iVar2 != 0) {
    piStack_28 = (int *)0x2cda6aa8;
    ppiStack_18 = ppiVar10;
    tileview_snap_main_on_create(iVar2,ppiVar10);
    if (ppiStack_18 == ppiVar10) {
      (*(code *)piStack_28[4])();
      return;
    }
    if (ppiStack_18 == (int **)0x0) {
      return;
    }
    (*(code *)(*ppiStack_18)[5])();
    return;
  }
  ppiVar8 = (int **)0x2cc968e0;
  piVar6 = (int *)0xe3;
  FUN_0c85475c(3,0x2cc960e0,0x2cc96884);
  iVar5 = iVar2;
  uVar11 = FUN_0c124180(0x2cc9683c,0xe3);
  ppiVar9 = (int **)0x0;
  if (in_CY == '\0') {
    iVar3 = *(int *)(*(int *)(iVar5 + 8) + 0xc);
    *(int *)(*(int *)(iVar3 + 8) + 0xc) = iVar3;
    piStack_4c = piStack_28;
    ppiVar10 = &piStack_80;
    iStack_48 = iVar2;
    if (2 < iVar5 - 0xfU) {
      FUN_0c85475c(1,0x2cc96a14,0x2cc96a0c,0xf3);
      return;
    }
    piVar6 = *(int **)(iVar3 + 0x88);
    if (piVar6 == (int *)0x0) {
      ppiVar9 = (int **)0x2cc968e0;
      pcVar7 = (code *)0xe3;
      FUN_0c85475c(3,0x2cc960e0,0x2cc96884);
      FUN_0c124180(0x2cc9683c,0xe3,0);
LAB_0c7de296:
      unaff_r6 = (*pcVar7)(piVar6);
LAB_0c7de20e:
      ppiStack_58 = in_stack_ffffff90;
      if (in_stack_ffffff90 == (int **)0x0) {
        ppiVar8 = apiStack_68;
      }
      else {
        if (in_stack_ffffff90 == ppiVar9) {
          ppiVar8 = apiStack_68;
          uVar11 = CONCAT44(ppiVar8,ppiVar9);
          piVar6 = piStack_80;
          ppiStack_58 = ppiVar8;
          goto LAB_0c7de258;
        }
        ppiVar8 = apiStack_68;
      }
      goto LAB_0c7de220;
    }
    piStack_80 = (int *)0x2cda6a84;
    iVar2 = *piVar6;
    ppiVar9 = ppiVar10;
    iStack_7c = iVar3;
    if (*(code **)(iVar2 + 0x8c) == (code *)&UNK_0c898899) {
      if (*(char *)((int)piVar6 + 0x7e) != '\0') {
LAB_0c7de204:
        pcVar7 = *(code **)(iVar2 + 0x6c);
        in_stack_ffffff90 = ppiVar10;
        if (pcVar7 != (code *)&UNK_0c898889) goto LAB_0c7de296;
        unaff_r6 = piVar6[0x1b];
        goto LAB_0c7de20e;
      }
      pcVar7 = (code *)&UNK_0c89d91d;
    }
    else {
      iVar2 = (**(code **)(iVar2 + 0x8c))(piVar6);
      if (iVar2 != 0) {
        iVar2 = *piVar6;
        goto LAB_0c7de204;
      }
      if (ppiVar10 == (int **)0x0) {
        uVar1 = heapcheck();
        iVar2 = FUN_0c7a1f1c(uVar1,0);
        iVar2 = *(int *)(iVar2 + 0x14);
        if (iVar2 != 0) {
          piVar6 = *(int **)(iVar2 + 0x88);
          if (piVar6 != (int *)0x0) {
            iVar5 = FUN_0c81b310(piVar6);
            if (iVar5 != 0) {
              FUN_0c85475c(2,0x2cc96b08,0x2cc96a44,0x156);
              return;
            }
            (**(code **)(*piVar6 + 0x30))(&iStack_78,piVar6);
            if ((piStack_74 != (int *)0x0) &&
               (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
              iStack_7c = iStack_78;
              (**(code **)(*piStack_74 + 8))(piStack_74);
              FUN_0c15ca60(piStack_74);
              iStack_78 = iStack_7c;
            }
            if (iStack_78 == 0) goto LAB_0c7de3f0;
            if (*(int *)(iVar2 + 0x88) != 0) {
              iStack_78 = 0x2cda6af0;
              piStack_74 = (int *)iVar2;
              apiStack_68[0] = &iStack_78;
              tileview_snap_main_on_create(*(int *)(iVar2 + 0x88),&iStack_78);
              if (apiStack_68[0] == &iStack_78) {
                (**(code **)(iStack_78 + 0x10))(&iStack_78);
                return;
              }
              if (apiStack_68[0] == (int *)0x0) {
                return;
              }
              (**(code **)(*apiStack_68[0] + 0x14))();
              return;
            }
          }
          iVar2 = 0x2cc968a8;
          FUN_0c85475c(3,0x2cc960e0,0x2cc96884,0xe3);
          FUN_0c124180(0x2cc9683c,0xe3,0);
        }
        FUN_0c85475c(3,0x2cc960e0,0x2cc96a44,0x152);
        FUN_0c124180(0x2cc9683c,0x152,iVar2);
LAB_0c7de3f0:
        FUN_0c85475c(2,0x2cc96b4c,0x2cc96a44,0x15b);
        return;
      }
      pcVar7 = (code *)piStack_80[6];
    }
    (*pcVar7)(ppiVar10);
  }
  else {
LAB_0c7de258:
    (*(code *)piVar6[3])((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
LAB_0c7de220:
    FUN_0c8632a8(unaff_r6,ppiVar8);
    ppiVar4 = (int **)ppiVar10[10];
    if (ppiVar4 == ppiVar8) {
      (*(code *)ppiVar10[6][4])(ppiVar8);
    }
    else if (ppiVar4 != (int **)0x0) {
      (*(code *)(*ppiVar4)[5])();
      ppiVar8 = (int **)ppiVar10[4];
      if (ppiVar8 == ppiVar9) goto LAB_0c7de23e;
      goto LAB_0c7de1d6;
    }
  }
  ppiVar8 = (int **)ppiVar10[4];
  if (ppiVar8 == ppiVar9) {
LAB_0c7de23e:
    (*(code *)(*ppiVar10)[4])(ppiVar9);
    return;
  }
LAB_0c7de1d6:
  if (ppiVar8 != (int **)0x0) {
    (*(code *)(*ppiVar8)[5])();
  }
  return;
}


