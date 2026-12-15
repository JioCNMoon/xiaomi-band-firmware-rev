// FUN_0c50b2f0 @ 0xc50b2f0  (thumb)

void FUN_0c50b2f0(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_80;
  undefined4 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined1 auStack_50 [2];
  undefined1 uStack_4e;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int *piStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  FUN_0ca4ef40(6,0,0x2cc270b8,0x2cc270a4);
  uStack_44 = *param_1;
  piVar9 = (int *)param_1[1];
  piStack_40 = piVar9;
  if (piVar9 == (int *)0x0) {
    iVar5 = param_1[0xf];
    piStack_38 = &iStack_48;
    iStack_48 = 0x2cdb9e2c;
    if (iVar5 == 0) {
      pcVar6 = (code *)0xc50a6c9;
      goto LAB_0c50b42c;
    }
LAB_0c50b3c6:
    piStack_20 = aiStack_30;
    iStack_4c = iVar5;
    (**(code **)(iStack_48 + 0xc))(&iStack_48,piStack_20);
    iVar5 = iStack_4c;
    if (*(char *)(iStack_4c + 0xc) == '\0') goto LAB_0c50b36a;
    if (piStack_20 == (int *)0x0) goto LAB_0c50b380;
    (**(code **)(*piStack_20 + 0x18))();
LAB_0c50b3ec:
    if (piStack_20 == aiStack_30) goto LAB_0c50b3f2;
  }
  else {
    puVar4 = (uint *)(piVar9 + 1);
    do {
      ExclusiveAccess(puVar4);
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = *puVar4 + 1;
    iStack_48 = 0x2cdb9e2c;
    do {
      ExclusiveAccess(puVar4);
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = *puVar4 + 1;
    uVar3 = *puVar4;
    *puVar4 = uVar3 - 1;
    piStack_38 = &iStack_48;
    if (uVar3 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c9c1c5c(piVar9);
    }
    piVar9 = piStack_38;
    iVar5 = param_1[0xf];
    if (iVar5 == 0) {
      if (piStack_38 == (int *)0x0) {
        uStack_4e = FUN_0ca47fd4();
        *(char *)((int)param_1 + 2) = (char)param_1;
        piVar9 = (int *)(uVar3 >> 0x11);
        uStack_6c = 0xc50b790;
        iVar5 = piVar9[3];
        puStack_74 = param_1;
        piStack_70 = &iStack_48;
        puStack_68 = auStack_50;
        if (piVar9[9] == 0) {
          FUN_0ca4ef40(6,0,0x2cc270f0,0x2cc270e4,0x152,piVar9,iVar5);
          piVar2 = piVar9;
LAB_0c50b60a:
          FUN_0ca4ef40(3,0,0x2cc27130,0x2cc270e4,0x154,piVar2,iVar5);
          return;
        }
        iVar10 = *(int *)(piVar9[9] + 4);
        piVar2 = piVar9;
        FUN_0ca4ef40(6,0,0x2cc270f0,0x2cc270e4,0x152,piVar9,iVar5);
        if (iVar10 == 0) goto LAB_0c50b60a;
        piVar2 = *(int **)(iVar10 + 0x7c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,piVar9[3]);
        }
        (**(code **)(*(int *)piVar9[3] + 0x7c))((int *)piVar9[3],0x111,1);
        piVar2 = (int *)piVar9[1];
        uVar11 = *(undefined4 *)(iVar10 + 0x78);
        iVar5 = *piVar9;
        if (piVar2 != (int *)0x0) {
          piVar7 = piVar2 + 1;
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
        }
        iVar10 = piVar9[9];
        piVar9 = (int *)piVar9[10];
        if (piVar9 != (int *)0x0) {
          piVar7 = piVar9 + 1;
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
        }
        piStack_80 = (int *)0x0;
        piStack_80 = (int *)FUN_0c9c1e5c(0x14);
        if (piStack_80 != (int *)0x0) {
          piStack_80[1] = iVar5;
          piStack_80[2] = (int)piVar2;
          *piStack_80 = 0x2cdb9de4;
          if (piVar2 != (int *)0x0) {
            piVar7 = piVar2 + 1;
            do {
              ExclusiveAccess(piVar7);
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = *piVar7 + 1;
          }
          piStack_80[3] = iVar10;
          piStack_80[4] = (int)piVar9;
          if (piVar9 != (int *)0x0) {
            piVar7 = piVar9 + 1;
            do {
              ExclusiveAccess(piVar7);
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = *piVar7 + 1;
          }
        }
        FUN_0c3e2e14(uVar11,&iStack_90);
        piVar7 = piStack_80;
        if (piStack_80 == &iStack_90) {
          pcVar6 = *(code **)(iStack_90 + 0x10);
          if (pcVar6 == (code *)0xc50a951) {
            iVar5 = iStack_8c + -1;
            bVar1 = iStack_8c == 0;
            iStack_8c = iVar5;
            if (bVar1) {
              (**(code **)(iStack_90 + 8))(piStack_80);
              FUN_0c9c1c5c(piVar7);
            }
            if ((piStack_88 != (int *)0x0) &&
               (iVar5 = piStack_88[1], piStack_88[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)(*piStack_88 + 8))(piStack_88);
              FUN_0c9c1c5c(piStack_88);
            }
            goto joined_r0x0c50b678;
          }
        }
        else {
          if (piStack_80 == (int *)0x0) goto joined_r0x0c50b678;
          pcVar6 = *(code **)(*piStack_80 + 0x14);
          if (pcVar6 == (code *)0xc50a9a9) {
            piVar8 = (int *)piStack_80[4];
            if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)(*piVar8 + 8))(piVar8);
              FUN_0c9c1c5c(piVar8);
            }
            piVar8 = (int *)piVar7[2];
            if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)(*piVar8 + 8))(piVar8);
              FUN_0c9c1c5c(piVar8);
            }
            FUN_0c9c1eac(piVar7,0x14);
            goto joined_r0x0c50b678;
          }
        }
        (*pcVar6)(piStack_80);
joined_r0x0c50b678:
        if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)(*piVar9 + 8))(piVar9);
          FUN_0c9c1c5c(piVar9);
        }
        if (piVar2 == (int *)0x0) {
          return;
        }
        iVar5 = piVar2[1];
        piVar2[1] = iVar5 + -1;
        if (iVar5 != 0) {
          return;
        }
        (**(code **)(*piVar2 + 8))(piVar2);
        piVar9 = piVar2 + 2;
        if (*piVar9 != 0) {
          iVar5 = *piVar9;
          *piVar9 = iVar5 + -1;
          if (iVar5 != 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar2 + 0x10))();
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x10))();
        return;
      }
      pcVar6 = *(code **)(*piStack_38 + 0x18);
LAB_0c50b42c:
      (*pcVar6)(piStack_38);
      goto LAB_0c50b380;
    }
    if (piStack_38 == (int *)0x0) {
      piStack_20 = piStack_38;
      if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c50b380;
    }
    else {
      if (piStack_38 == &iStack_48) goto LAB_0c50b3c6;
      piStack_20 = piStack_38;
      piStack_38 = (int *)0x0;
      if (*(char *)(iVar5 + 0xc) != '\0') {
        (**(code **)(*piVar9 + 0x18))();
        goto LAB_0c50b3ec;
      }
    }
LAB_0c50b36a:
    FUN_0c50adf0(iVar5,aiStack_30);
    if (piStack_20 == aiStack_30) {
LAB_0c50b3f2:
      (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
      goto LAB_0c50b380;
    }
  }
  if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
LAB_0c50b380:
  piVar9 = (int *)param_1[0x10];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)(*piVar9 + 8))(piVar9);
    FUN_0c9c1c5c(piVar9);
  }
  if (piStack_38 != &iStack_48) {
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return;
  }
  (**(code **)(iStack_48 + 0x10))(&iStack_48);
  return;
}


