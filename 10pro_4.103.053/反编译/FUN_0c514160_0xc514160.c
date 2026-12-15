// FUN_0c514160 @ 0xc514160  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c514160(int *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *unaff_r4;
  int *piVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar19;
  bool bVar20;
  
code_r0x0c514160:
  bVar20 = true;
FUN_0c514162:
  iVar14 = *unaff_r4;
  iVar17 = unaff_r4[1];
  uVar19 = *(ushort *)(iVar17 + 8);
  iVar5 = unaff_r4[2];
  uVar15 = *(ushort *)(iVar5 + 8);
  iVar6 = iVar5;
  if (uVar19 < *(ushort *)(iVar14 + 8)) {
    if (uVar15 < uVar19) {
      *unaff_r4 = iVar5;
      unaff_r4[2] = iVar14;
      uVar15 = *(ushort *)(iVar14 + 8);
      iVar6 = iVar14;
      iVar11 = iVar5;
    }
    else {
      *unaff_r4 = iVar17;
      unaff_r4[1] = iVar14;
      uVar15 = *(ushort *)(iVar5 + 8);
      iVar11 = iVar17;
      iVar17 = iVar14;
      if (uVar15 < *(ushort *)(iVar14 + 8)) {
        unaff_r4[1] = iVar5;
        unaff_r4[2] = iVar14;
        uVar15 = *(ushort *)(iVar14 + 8);
        iVar6 = iVar14;
        iVar17 = iVar5;
      }
    }
  }
  else {
    iVar11 = iVar14;
    if (uVar15 < uVar19) {
      unaff_r4[1] = iVar5;
      unaff_r4[2] = iVar17;
      iVar6 = iVar17;
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar14 + 8)) {
        *unaff_r4 = iVar5;
        unaff_r4[1] = iVar14;
        uVar15 = *(ushort *)(iVar17 + 8);
        iVar11 = iVar5;
        iVar17 = iVar14;
      }
      else {
        uVar15 = *(ushort *)(iVar17 + 8);
        iVar17 = iVar5;
      }
    }
  }
  iVar5 = unaff_r4[3];
  uVar19 = *(ushort *)(iVar5 + 8);
  if (uVar19 < uVar15) {
    unaff_r4[2] = iVar5;
    unaff_r4[3] = iVar6;
    if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar17 + 8)) {
      unaff_r4[1] = iVar5;
      unaff_r4[2] = iVar17;
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar11 + 8)) {
        *unaff_r4 = iVar5;
        unaff_r4[1] = iVar11;
      }
    }
    uVar19 = *(ushort *)(iVar6 + 8);
    iVar5 = iVar6;
  }
  uVar18 = unaff_r7[3];
  iVar6 = *(int *)(uVar18 - 4);
  if (uVar19 <= *(ushort *)(iVar6 + 8)) goto FUN_0c5141f8;
  unaff_r4[3] = iVar6;
  *(int *)(uVar18 - 4) = iVar5;
  iVar17 = unaff_r4[2];
  iVar6 = unaff_r4[3];
  if (*(ushort *)(iVar17 + 8) <= *(ushort *)(iVar6 + 8)) goto FUN_0c5141f8;
  unaff_r4[2] = iVar6;
  unaff_r4[3] = iVar17;
code_r0x0c5141d8:
  iVar17 = unaff_r4[1];
  if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
    unaff_r4[1] = iVar6;
    unaff_r4[2] = iVar17;
    iVar17 = *unaff_r4;
    if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
      *unaff_r4 = iVar6;
      unaff_r4[1] = iVar17;
    }
  }
FUN_0c5141f8:
  piVar8 = param_2;
joined_r0x0c5141fa:
  if (bVar20) {
    return;
  }
LAB_0c5141fe:
  unaff_r7[3] = (uint)piVar8;
  unaff_r4 = param_1;
LAB_0c513bc8:
  do {
    param_1 = unaff_r4;
    iVar17 = (int)piVar8 - (int)param_1;
    iVar6 = iVar17 >> 2;
    switch(iVar6) {
    case 0:
    case 1:
      return;
    case 2:
      uVar18 = unaff_r7[3];
      iVar17 = *param_1;
      iVar6 = *(int *)(uVar18 - 4);
      if (*(ushort *)(iVar17 + 8) <= *(ushort *)(iVar6 + 8)) {
        return;
      }
      *param_1 = iVar6;
      *(int *)(uVar18 - 4) = iVar17;
      return;
    case 3:
      uVar18 = unaff_r7[3];
      iVar17 = *param_1;
      iVar6 = param_1[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar5 = *(int *)(uVar18 - 4);
      if (uVar19 < *(ushort *)(iVar17 + 8)) {
        if (*(ushort *)(iVar5 + 8) < uVar19) {
          *param_1 = iVar5;
          *(int *)(uVar18 - 4) = iVar17;
          return;
        }
        *param_1 = iVar6;
        param_1[1] = iVar17;
        if (*(ushort *)(iVar17 + 8) <= *(ushort *)(*(int *)(uVar18 - 4) + 8)) {
          return;
        }
        param_1[1] = *(int *)(uVar18 - 4);
        *(int *)(unaff_r7[3] - 4) = iVar17;
        return;
      }
      if (uVar19 <= *(ushort *)(iVar5 + 8)) {
        return;
      }
      param_1[1] = iVar5;
      *(int *)(uVar18 - 4) = iVar6;
      iVar6 = *param_1;
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(param_1[1] + 8)) {
        return;
      }
      *param_1 = param_1[1];
      param_1[1] = iVar6;
      return;
    case 4:
      iVar17 = *param_1;
      iVar5 = param_1[1];
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar6 = param_1[2];
      uVar15 = *(ushort *)(iVar6 + 8);
      if (uVar19 < *(ushort *)(iVar17 + 8)) {
        if (uVar15 < uVar19) {
          *param_1 = iVar6;
          param_1[2] = iVar17;
          uVar15 = *(ushort *)(iVar17 + 8);
          iVar6 = iVar17;
        }
        else {
          *param_1 = iVar5;
          param_1[1] = iVar17;
          uVar15 = *(ushort *)(iVar6 + 8);
          if (uVar15 < *(ushort *)(iVar17 + 8)) {
            param_1[1] = iVar6;
            param_1[2] = iVar17;
            uVar15 = *(ushort *)(iVar17 + 8);
            iVar6 = iVar17;
          }
        }
      }
      else if (uVar15 < uVar19) {
        param_1[1] = iVar6;
        param_1[2] = iVar5;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
          *param_1 = iVar6;
          param_1[1] = iVar17;
        }
        uVar15 = *(ushort *)(iVar5 + 8);
        iVar6 = iVar5;
      }
      uVar18 = unaff_r7[3];
      iVar17 = *(int *)(uVar18 - 4);
      if (uVar15 <= *(ushort *)(iVar17 + 8)) {
        return;
      }
      param_1[2] = iVar17;
      *(int *)(uVar18 - 4) = iVar6;
      iVar6 = param_1[1];
      iVar17 = param_1[2];
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar17 + 8)) {
        return;
      }
      param_1[1] = iVar17;
      param_1[2] = iVar6;
      iVar6 = *param_1;
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar17 + 8)) {
        return;
      }
      *param_1 = iVar17;
      param_1[1] = iVar6;
      return;
    case 5:
      iVar14 = *param_1;
      iVar5 = param_1[1];
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar17 = param_1[2];
      uVar15 = *(ushort *)(iVar17 + 8);
      iVar6 = iVar5;
      if (uVar19 < *(ushort *)(iVar14 + 8)) {
        if (uVar15 < uVar19) {
          *param_1 = iVar17;
          param_1[2] = iVar14;
          uVar15 = *(ushort *)(iVar14 + 8);
          iVar11 = iVar17;
          iVar17 = iVar14;
        }
        else {
          *param_1 = iVar5;
          param_1[1] = iVar14;
          uVar15 = *(ushort *)(iVar17 + 8);
          iVar6 = iVar14;
          iVar11 = iVar5;
          if (uVar15 < *(ushort *)(iVar14 + 8)) {
            param_1[1] = iVar17;
            param_1[2] = iVar14;
            uVar15 = *(ushort *)(iVar14 + 8);
            iVar6 = iVar17;
            iVar17 = iVar14;
          }
        }
      }
      else {
        iVar11 = iVar14;
        if (uVar15 < uVar19) {
          param_1[1] = iVar17;
          param_1[2] = iVar5;
          if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar14 + 8)) {
            *param_1 = iVar17;
            param_1[1] = iVar14;
            uVar15 = *(ushort *)(iVar5 + 8);
            iVar6 = iVar14;
            iVar11 = iVar17;
            iVar17 = iVar5;
          }
          else {
            uVar15 = *(ushort *)(iVar5 + 8);
            iVar6 = iVar17;
            iVar17 = iVar5;
          }
        }
      }
      iVar5 = param_1[3];
      uVar19 = *(ushort *)(iVar5 + 8);
      if (uVar19 < uVar15) {
        param_1[2] = iVar5;
        param_1[3] = iVar17;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[1] = iVar5;
          param_1[2] = iVar6;
          if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar11 + 8)) {
            *param_1 = iVar5;
            param_1[1] = iVar11;
            uVar19 = *(ushort *)(iVar17 + 8);
            iVar5 = iVar17;
            goto LAB_0c513c32;
          }
        }
        uVar19 = *(ushort *)(iVar17 + 8);
        iVar5 = iVar17;
      }
LAB_0c513c32:
      uVar18 = unaff_r7[3];
      iVar6 = *(int *)(uVar18 - 4);
      if (uVar19 <= *(ushort *)(iVar6 + 8)) {
        return;
      }
      param_1[3] = iVar6;
      *(int *)(uVar18 - 4) = iVar5;
      iVar6 = param_1[2];
      iVar17 = param_1[3];
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar17 + 8)) {
        return;
      }
      param_1[2] = iVar17;
      param_1[3] = iVar6;
      iVar6 = param_1[1];
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar17 + 8)) {
        return;
      }
      param_1[1] = iVar17;
      param_1[2] = iVar6;
      iVar6 = *param_1;
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar17 + 8)) {
        return;
      }
      *param_1 = iVar17;
      param_1[1] = iVar6;
      return;
    }
    if (iVar17 < 0x5d) {
      if (unaff_r10 == 0) {
        if ((int *)unaff_r7[3] == param_1) {
          return;
        }
        if ((int *)unaff_r7[3] == param_1 + 1) {
          return;
        }
        piVar7 = param_1 + -1;
        piVar8 = param_1 + 1;
        do {
          iVar6 = piVar7[1];
          piVar2 = piVar8 + 1;
          iVar17 = *piVar8;
          piVar7 = piVar7 + 1;
          piVar8 = piVar7;
          if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
            do {
              piVar3 = piVar8;
              piVar3[1] = iVar6;
              iVar6 = piVar3[-1];
              piVar8 = piVar3 + -1;
            } while (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8));
            *piVar3 = iVar17;
          }
          piVar8 = piVar2;
        } while ((int *)unaff_r7[3] != piVar2);
        return;
      }
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      if ((int *)unaff_r7[3] == param_1 + 1) {
        return;
      }
      piVar7 = param_1 + -1;
      piVar8 = param_1 + 1;
      break;
    }
    if (unaff_r11 == 0) {
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      iVar5 = iVar6 + -2;
      iVar17 = iVar5 >> 1;
      uVar18 = iVar17 << 2;
      piVar8 = param_1 + iVar17;
      goto LAB_0c513fa4;
    }
    iVar14 = iVar17 >> 3;
    iVar5 = param_1[iVar14];
    iVar6 = *param_1;
    iVar11 = *(int *)(unaff_r7[3] - 4);
    uVar19 = *(ushort *)(iVar6 + 8);
    uVar15 = *(ushort *)(iVar5 + 8);
    uVar1 = *(ushort *)(iVar11 + 8);
    unaff_r11 = unaff_r11 + -1;
    piVar8 = param_1 + iVar14;
    if (iVar17 < 0x201) {
      if (uVar19 < uVar15) {
        if (uVar1 < uVar19) {
          *piVar8 = iVar11;
          *(int *)(unaff_r7[3] - 4) = iVar5;
          uVar19 = *(ushort *)(*param_1 + 8);
          iVar6 = *param_1;
        }
        else {
          *piVar8 = iVar6;
          uVar18 = unaff_r7[3];
          *param_1 = iVar5;
          uVar19 = *(ushort *)(iVar5 + 8);
          iVar6 = iVar5;
          if (*(ushort *)(*(int *)(uVar18 - 4) + 8) < uVar19) {
            *param_1 = *(int *)(uVar18 - 4);
            *(int *)(unaff_r7[3] - 4) = iVar5;
            iVar6 = *param_1;
            uVar19 = *(ushort *)(iVar6 + 8);
          }
        }
      }
      else if (uVar1 < uVar19) {
        uVar18 = unaff_r7[3];
        *param_1 = iVar11;
        *(int *)(uVar18 - 4) = iVar6;
        iVar6 = *param_1;
        iVar17 = *piVar8;
        uVar19 = *(ushort *)(iVar6 + 8);
        if (uVar19 < *(ushort *)(iVar17 + 8)) {
          *piVar8 = iVar6;
          *param_1 = iVar17;
          uVar19 = *(ushort *)(iVar17 + 8);
          iVar6 = iVar17;
        }
      }
    }
    else {
      if (uVar15 < uVar19) {
        if (uVar1 < uVar15) {
          uVar18 = unaff_r7[3];
          *param_1 = iVar11;
          *(int *)(uVar18 - 4) = iVar6;
        }
        else {
          uVar18 = unaff_r7[3];
          *param_1 = iVar5;
          *piVar8 = iVar6;
          if (*(ushort *)(*(int *)(uVar18 - 4) + 8) < *(ushort *)(iVar6 + 8)) {
            *piVar8 = *(int *)(uVar18 - 4);
            *(int *)(unaff_r7[3] - 4) = iVar6;
          }
        }
      }
      else if (uVar1 < uVar15) {
        *piVar8 = iVar11;
        *(int *)(unaff_r7[3] - 4) = iVar5;
        iVar6 = *param_1;
        if (*(ushort *)(*piVar8 + 8) < *(ushort *)(iVar6 + 8)) {
          *param_1 = *piVar8;
          *piVar8 = iVar6;
        }
      }
      iVar6 = param_1[iVar14 + -1];
      iVar17 = param_1[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar5 = *(int *)(unaff_r7[3] - 8);
      piVar7 = param_1 + iVar14 + -1;
      if (uVar19 < *(ushort *)(iVar17 + 8)) {
        if (*(ushort *)(iVar5 + 8) < uVar19) {
          uVar18 = unaff_r7[3];
          param_1[1] = iVar5;
          *(int *)(uVar18 - 8) = iVar17;
        }
        else {
          param_1[1] = iVar6;
          uVar18 = unaff_r7[3];
          *piVar7 = iVar17;
          if (*(ushort *)(*(int *)(uVar18 - 8) + 8) < *(ushort *)(iVar17 + 8)) {
            *piVar7 = *(int *)(uVar18 - 8);
            *(int *)(unaff_r7[3] - 8) = iVar17;
          }
        }
      }
      else if (*(ushort *)(iVar5 + 8) < uVar19) {
        *piVar7 = iVar5;
        *(int *)(unaff_r7[3] - 8) = iVar6;
        iVar6 = param_1[1];
        if (*(ushort *)(*piVar7 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[1] = *piVar7;
          *piVar7 = iVar6;
        }
      }
      iVar5 = param_1[iVar14 + 1];
      iVar6 = param_1[2];
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar17 = *(int *)(unaff_r7[3] - 0xc);
      piVar2 = param_1 + iVar14 + 1;
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar17 + 8) < uVar19) {
          param_1[2] = iVar17;
          *(int *)(unaff_r7[3] - 0xc) = iVar6;
          iVar6 = *piVar2;
          uVar19 = *(ushort *)(iVar6 + 8);
        }
        else {
          uVar18 = unaff_r7[3];
          param_1[2] = iVar5;
          *piVar2 = iVar6;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (*(ushort *)(*(int *)(uVar18 - 0xc) + 8) < uVar19) {
            *piVar2 = *(int *)(uVar18 - 0xc);
            *(int *)(unaff_r7[3] - 0xc) = iVar6;
            iVar6 = *piVar2;
            uVar19 = *(ushort *)(iVar6 + 8);
          }
        }
      }
      else {
        iVar6 = iVar5;
        if (*(ushort *)(iVar17 + 8) < uVar19) {
          *piVar2 = iVar17;
          *(int *)(unaff_r7[3] - 0xc) = iVar5;
          iVar6 = *piVar2;
          iVar17 = param_1[2];
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar17 + 8)) {
            param_1[2] = iVar6;
            *piVar2 = iVar17;
            uVar19 = *(ushort *)(iVar17 + 8);
            iVar6 = iVar17;
          }
        }
      }
      iVar5 = *piVar8;
      iVar17 = *piVar7;
      uVar15 = *(ushort *)(iVar5 + 8);
      if (uVar15 < *(ushort *)(iVar17 + 8)) {
        if (uVar19 < uVar15) {
          *piVar7 = iVar6;
          *piVar2 = iVar17;
          iVar17 = *piVar8;
        }
        else {
          *piVar7 = iVar5;
          *piVar8 = iVar17;
          if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar17 + 8)) {
            *piVar8 = *piVar2;
            *piVar2 = iVar17;
            iVar17 = *piVar8;
          }
        }
      }
      else {
        iVar17 = iVar5;
        if (uVar19 < uVar15) {
          *piVar8 = iVar6;
          *piVar2 = iVar5;
          iVar17 = *piVar8;
          iVar6 = *piVar7;
          if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
            *piVar7 = iVar17;
            *piVar8 = iVar6;
            iVar17 = iVar6;
          }
        }
      }
      iVar6 = *param_1;
      *param_1 = iVar17;
      *piVar8 = iVar6;
      iVar6 = *param_1;
      uVar19 = *(ushort *)(iVar6 + 8);
    }
    unaff_r4 = param_1;
    if ((unaff_r10 != 0) || (*(ushort *)(param_1[-1] + 8) < uVar19)) {
      do {
        piVar7 = unaff_r4;
        unaff_r4 = piVar7 + 1;
        iVar17 = *unaff_r4;
      } while (*(ushort *)(iVar17 + 8) < uVar19);
      piVar8 = (int *)unaff_r7[3];
      param_2 = piVar7;
      if (param_1 == piVar7) {
        do {
          if (piVar8 <= unaff_r4) goto LAB_0c51412a;
          piVar8 = piVar8 + -1;
        } while (uVar19 <= *(ushort *)(*piVar8 + 8));
        if (piVar8 <= unaff_r4) {
LAB_0c51412a:
          *piVar7 = iVar6;
          goto LAB_0c51412e;
        }
LAB_0c513eb2:
        iVar5 = *piVar8;
        do {
          *unaff_r4 = iVar5;
          *piVar8 = iVar17;
          do {
            param_2 = unaff_r4;
            unaff_r4 = param_2 + 1;
            iVar17 = *unaff_r4;
          } while (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8));
          do {
            piVar8 = piVar8 + -1;
            iVar5 = *piVar8;
          } while (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar5 + 8));
        } while (unaff_r4 < piVar8);
        if (param_1 == param_2) {
          *param_2 = iVar6;
        }
        else {
          *param_1 = *param_2;
          *param_2 = iVar6;
        }
        goto LAB_0c513ee8;
      }
      do {
        piVar8 = piVar8 + -1;
      } while (uVar19 <= *(ushort *)(*piVar8 + 8));
      if (unaff_r4 < piVar8) goto LAB_0c513eb2;
      *param_1 = *piVar7;
      *piVar7 = iVar6;
      switch((int)piVar7 - (int)param_1 >> 2) {
      case 0:
      case 1:
        bVar20 = true;
LAB_0c5147f8:
        switch((int)(unaff_r7[3] - (int)unaff_r4) >> 2) {
        case 0:
        case 1:
          goto FUN_0c5141f8;
        case 2:
          goto FUN_0c5143ea;
        case 3:
          goto FUN_0c51423a;
        case 4:
          goto FUN_0c514206;
        case 5:
          goto FUN_0c514162;
        default:
          goto LAB_0c514412;
        }
      case 2:
        iVar6 = *param_1;
        if (*(ushort *)(piVar7[-1] + 8) < *(ushort *)(iVar6 + 8)) {
          *param_1 = piVar7[-1];
          piVar7[-1] = iVar6;
        }
        break;
      case 3:
        iVar17 = *param_1;
        iVar6 = param_1[1];
        uVar19 = *(ushort *)(iVar6 + 8);
        if (uVar19 < *(ushort *)(iVar17 + 8)) {
          if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
            *param_1 = piVar7[-1];
            piVar7[-1] = iVar17;
          }
          else {
            *param_1 = iVar6;
            param_1[1] = iVar17;
            if (*(ushort *)(piVar7[-1] + 8) < *(ushort *)(iVar17 + 8)) {
              param_1[1] = piVar7[-1];
              piVar7[-1] = iVar17;
            }
          }
        }
        else if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
          param_1[1] = piVar7[-1];
          piVar7[-1] = iVar6;
          iVar6 = *param_1;
          if (*(ushort *)(param_1[1] + 8) < *(ushort *)(iVar6 + 8)) {
            *param_1 = param_1[1];
            param_1[1] = iVar6;
          }
        }
        break;
      case 4:
        iVar17 = *param_1;
        iVar5 = param_1[1];
        uVar15 = *(ushort *)(iVar5 + 8);
        iVar6 = param_1[2];
        uVar19 = *(ushort *)(iVar6 + 8);
        if (uVar15 < *(ushort *)(iVar17 + 8)) {
          if (uVar19 < uVar15) {
            *param_1 = iVar6;
            param_1[2] = iVar17;
            uVar19 = *(ushort *)(iVar17 + 8);
            iVar6 = iVar17;
          }
          else {
            *param_1 = iVar5;
            param_1[1] = iVar17;
            uVar19 = *(ushort *)(iVar6 + 8);
            if (uVar19 < *(ushort *)(iVar17 + 8)) {
              param_1[1] = iVar6;
              param_1[2] = iVar17;
              uVar19 = *(ushort *)(iVar17 + 8);
              iVar6 = iVar17;
            }
          }
        }
        else if (uVar19 < uVar15) {
          param_1[1] = iVar6;
          param_1[2] = iVar5;
          if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
            *param_1 = iVar6;
            param_1[1] = iVar17;
          }
          uVar19 = *(ushort *)(iVar5 + 8);
          iVar6 = iVar5;
        }
        if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
          param_1[2] = piVar7[-1];
          piVar7[-1] = iVar6;
          iVar17 = param_1[2];
code_r0x0c514682:
          iVar6 = param_1[1];
          if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
            param_1[1] = iVar17;
            param_1[2] = iVar6;
            iVar6 = *param_1;
            if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
              *param_1 = iVar17;
              param_1[1] = iVar6;
            }
          }
        }
        break;
      case 5:
        iVar5 = *param_1;
        iVar17 = param_1[1];
        uVar19 = *(ushort *)(iVar17 + 8);
        iVar14 = param_1[2];
        uVar15 = *(ushort *)(iVar14 + 8);
        iVar6 = iVar14;
        if (uVar19 < *(ushort *)(iVar5 + 8)) {
          if (uVar15 < uVar19) {
            *param_1 = iVar14;
            param_1[2] = iVar5;
            uVar15 = *(ushort *)(iVar5 + 8);
            iVar11 = iVar14;
            iVar6 = iVar5;
          }
          else {
            *param_1 = iVar17;
            param_1[1] = iVar5;
            uVar15 = *(ushort *)(iVar14 + 8);
            iVar11 = iVar17;
            iVar17 = iVar5;
            if (uVar15 < *(ushort *)(iVar5 + 8)) {
              param_1[1] = iVar14;
              param_1[2] = iVar5;
              uVar15 = *(ushort *)(iVar5 + 8);
              iVar6 = iVar5;
              iVar17 = iVar14;
            }
          }
        }
        else {
          iVar11 = iVar5;
          if (uVar15 < uVar19) {
            param_1[1] = iVar14;
            param_1[2] = iVar17;
            iVar6 = iVar17;
            if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar5 + 8)) {
              *param_1 = iVar14;
              param_1[1] = iVar5;
              uVar15 = *(ushort *)(iVar17 + 8);
              iVar11 = iVar14;
              iVar17 = iVar5;
            }
            else {
              uVar15 = *(ushort *)(iVar17 + 8);
              iVar17 = iVar14;
            }
          }
        }
        iVar5 = param_1[3];
        uVar19 = *(ushort *)(iVar5 + 8);
        if (uVar19 < uVar15) {
          param_1[2] = iVar5;
          param_1[3] = iVar6;
          if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar17 + 8)) {
            param_1[1] = iVar5;
            param_1[2] = iVar17;
            if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar11 + 8)) {
              *param_1 = iVar5;
              param_1[1] = iVar11;
            }
          }
          uVar19 = *(ushort *)(iVar6 + 8);
          iVar5 = iVar6;
        }
        if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
          param_1[3] = piVar7[-1];
          piVar7[-1] = iVar5;
          iVar6 = param_1[2];
          iVar17 = param_1[3];
          if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
            param_1[2] = iVar17;
            param_1[3] = iVar6;
            goto code_r0x0c514682;
          }
        }
        break;
      default:
        iVar17 = *param_1;
        iVar5 = param_1[1];
        uVar19 = *(ushort *)(iVar5 + 8);
        iVar6 = param_1[2];
        if (uVar19 < *(ushort *)(iVar17 + 8)) {
          if (*(ushort *)(iVar6 + 8) < uVar19) {
            *param_1 = iVar6;
            param_1[2] = iVar17;
          }
          else {
            *param_1 = iVar5;
            param_1[1] = iVar17;
            if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
              param_1[1] = iVar6;
              param_1[2] = iVar17;
            }
          }
        }
        else if (*(ushort *)(iVar6 + 8) < uVar19) {
          param_1[1] = iVar6;
          param_1[2] = iVar5;
          if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
            *param_1 = iVar6;
            param_1[1] = iVar17;
          }
        }
        if (piVar7 != param_1 + 3) {
          iVar6 = 0;
          piVar8 = param_1 + 3;
          piVar2 = param_1 + 2;
          do {
            piVar3 = piVar8 + 1;
            iVar17 = *piVar8;
            if (*(ushort *)(iVar17 + 8) < *(ushort *)(*piVar2 + 8)) {
              unaff_r7[1] = (uint)param_2;
              piVar9 = piVar2;
              piVar12 = piVar8;
              while( true ) {
                piVar10 = piVar9;
                unaff_r7[2] = (uint)(piVar10 + -1);
                *piVar12 = *piVar10;
                if ((param_1 == piVar10) ||
                   (*(ushort *)(piVar10[-1] + 8) <= *(ushort *)(iVar17 + 8))) break;
                piVar9 = (int *)unaff_r7[2];
                piVar12 = piVar10;
              }
              iVar6 = iVar6 + 1;
              param_2 = (int *)unaff_r7[1];
              *piVar10 = iVar17;
              if (iVar6 == 8) {
                bVar20 = param_2 == piVar8 + 1;
                goto LAB_0c5147f8;
              }
            }
            piVar8 = piVar3;
            piVar2 = piVar2 + 1;
          } while (param_2 != piVar3);
        }
      }
LAB_0c51412e:
      switch((int)(unaff_r7[3] - (int)unaff_r4) >> 2) {
      case 0:
      case 1:
        return;
      case 2:
        goto FUN_0c5143e8;
      case 3:
        bVar20 = true;
FUN_0c51423a:
        iVar6 = *unaff_r4;
        iVar17 = piVar7[2];
        uVar19 = *(ushort *)(iVar17 + 8);
        iVar5 = *(int *)(unaff_r7[3] - 4);
        piVar8 = param_2;
        if (uVar19 < *(ushort *)(iVar6 + 8)) {
          if (*(ushort *)(iVar5 + 8) < uVar19) {
            *unaff_r4 = iVar5;
            *(int *)(unaff_r7[3] - 4) = iVar6;
          }
          else {
            *unaff_r4 = iVar17;
            piVar7[2] = iVar6;
            if (*(ushort *)(iVar6 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8))
            goto FUN_0c5141f8;
            piVar7[2] = *(int *)(unaff_r7[3] - 4);
            *(int *)(unaff_r7[3] - 4) = iVar6;
          }
          goto joined_r0x0c5148ee;
        }
        if (uVar19 <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
        piVar7[2] = iVar5;
        *(int *)(unaff_r7[3] - 4) = iVar17;
        iVar6 = *unaff_r4;
        if (*(ushort *)(iVar6 + 8) <= *(ushort *)(piVar7[2] + 8)) goto FUN_0c5141f8;
        *unaff_r4 = piVar7[2];
        piVar7[2] = iVar6;
        goto joined_r0x0c5148ee;
      case 4:
        bVar20 = true;
FUN_0c514206:
        iVar17 = *unaff_r4;
        iVar5 = piVar7[2];
        uVar15 = *(ushort *)(iVar5 + 8);
        iVar6 = piVar7[3];
        uVar19 = *(ushort *)(iVar6 + 8);
        if (uVar15 < *(ushort *)(iVar17 + 8)) {
          if (uVar19 < uVar15) {
            *unaff_r4 = iVar6;
            piVar7[3] = iVar17;
            uVar19 = *(ushort *)(iVar17 + 8);
            iVar6 = iVar17;
          }
          else {
            *unaff_r4 = iVar5;
            piVar7[2] = iVar17;
            uVar19 = *(ushort *)(iVar6 + 8);
            if (uVar19 < *(ushort *)(iVar17 + 8)) {
              piVar7[2] = iVar6;
              piVar7[3] = iVar17;
              uVar19 = *(ushort *)(iVar17 + 8);
              iVar6 = iVar17;
            }
          }
        }
        else if (uVar19 < uVar15) {
          piVar7[2] = iVar6;
          piVar7[3] = iVar5;
          if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8)) {
            *unaff_r4 = iVar6;
            piVar7[2] = iVar17;
          }
          uVar19 = *(ushort *)(iVar5 + 8);
          iVar6 = iVar5;
        }
        if (uVar19 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
        piVar7[3] = *(int *)(unaff_r7[3] - 4);
        *(int *)(unaff_r7[3] - 4) = iVar6;
        iVar6 = piVar7[3];
        goto code_r0x0c5141d8;
      case 5:
        goto code_r0x0c514160;
      default:
        bVar20 = true;
LAB_0c514412:
        iVar6 = *unaff_r4;
        iVar5 = piVar7[2];
        uVar19 = *(ushort *)(iVar5 + 8);
        iVar17 = piVar7[3];
        if (uVar19 < *(ushort *)(iVar6 + 8)) {
          if (*(ushort *)(iVar17 + 8) < uVar19) {
            *unaff_r4 = iVar17;
            piVar7[3] = iVar6;
          }
          else {
            *unaff_r4 = iVar5;
            piVar7[2] = iVar6;
            if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
              piVar7[2] = iVar17;
              piVar7[3] = iVar6;
            }
          }
        }
        else if (*(ushort *)(iVar17 + 8) < uVar19) {
          piVar7[2] = iVar17;
          piVar7[3] = iVar5;
          if (*(ushort *)(iVar17 + 8) < *(ushort *)(iVar6 + 8)) {
            *unaff_r4 = iVar17;
            piVar7[2] = iVar6;
          }
        }
        if ((int *)unaff_r7[3] != param_2 + 4) {
          iVar6 = 0;
          piVar7 = param_2 + 4;
          piVar2 = param_2 + 3;
          do {
            unaff_r7[2] = (uint)piVar7;
            piVar3 = piVar7 + 1;
            iVar17 = *piVar7;
            if (*(ushort *)(iVar17 + 8) < *(ushort *)(*piVar2 + 8)) {
              *unaff_r7 = (uint)param_2;
              piVar8 = piVar2;
              piVar7 = (int *)unaff_r7[2];
              while( true ) {
                piVar9 = piVar8;
                unaff_r7[1] = (uint)(piVar9 + -1);
                *piVar7 = *piVar9;
                if ((unaff_r4 == piVar9) || (*(ushort *)(piVar9[-1] + 8) <= *(ushort *)(iVar17 + 8))
                   ) break;
                piVar8 = (int *)unaff_r7[1];
                piVar7 = piVar9;
              }
              iVar6 = iVar6 + 1;
              param_2 = (int *)*unaff_r7;
              *piVar9 = iVar17;
              if (iVar6 == 8) goto code_r0x0c51493a;
            }
            piVar7 = piVar3;
            piVar2 = piVar2 + 1;
            piVar8 = param_2;
            if ((int *)unaff_r7[3] == piVar3) goto joined_r0x0c5141fa;
          } while( true );
        }
        goto FUN_0c5141f8;
      }
    }
    if (uVar19 < *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) {
      do {
        piVar8 = unaff_r4;
        unaff_r4 = piVar8 + 1;
      } while (*(ushort *)(*unaff_r4 + 8) <= uVar19);
      if (unaff_r4 < (int *)unaff_r7[3]) goto LAB_0c514490;
    }
    else {
      do {
        piVar8 = unaff_r4;
        unaff_r4 = piVar8 + 1;
        if ((int *)unaff_r7[3] <= unaff_r4) goto LAB_0c5140d4;
      } while (*(ushort *)(piVar8[1] + 8) <= uVar19);
LAB_0c514490:
      piVar7 = (int *)unaff_r7[3];
      do {
        piVar7 = piVar7 + -1;
        iVar17 = *piVar7;
      } while (uVar19 < *(ushort *)(iVar17 + 8));
      if (unaff_r4 < piVar7) {
        iVar5 = *unaff_r4;
        do {
          *unaff_r4 = iVar17;
          *piVar7 = iVar5;
          do {
            piVar8 = unaff_r4;
            unaff_r4 = piVar8 + 1;
            iVar5 = *unaff_r4;
          } while (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar6 + 8));
          do {
            piVar7 = piVar7 + -1;
            iVar17 = *piVar7;
          } while (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar17 + 8));
        } while (unaff_r4 < piVar7);
      }
    }
LAB_0c5140d4:
    if (param_1 != piVar8) {
      *param_1 = unaff_r4[-1];
    }
    unaff_r4[-1] = iVar6;
    piVar8 = (int *)unaff_r7[3];
  } while( true );
LAB_0c513f12:
  piVar3 = piVar8 + 1;
  iVar6 = *piVar8;
  piVar8 = piVar7 + 1;
  piVar7 = piVar7 + 1;
  piVar2 = piVar7;
  if (*(ushort *)(iVar6 + 8) < *(ushort *)(*piVar8 + 8)) {
    do {
      piVar8 = piVar2;
      piVar8[1] = *piVar8;
      if (param_1 == piVar8) break;
      piVar2 = piVar8 + -1;
    } while (*(ushort *)(iVar6 + 8) < *(ushort *)(piVar8[-1] + 8));
    *piVar8 = iVar6;
  }
  piVar8 = piVar3;
  if (piVar3 == (int *)unaff_r7[3]) {
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar18 >> 2 <= iVar17) {
      iVar13 = ((int)uVar18 >> 2) * 2;
      iVar14 = iVar13 + 1;
      iVar11 = param_1[iVar14];
      iVar13 = iVar13 + 2;
      uVar19 = *(ushort *)(iVar11 + 8);
      piVar7 = param_1 + iVar14;
      if (iVar13 < iVar6) {
        piVar2 = piVar7 + 1;
        uVar15 = *(ushort *)(*piVar2 + 8);
        if (uVar19 < uVar15) {
          piVar7 = piVar7 + 1;
          iVar14 = iVar13;
          iVar11 = *piVar2;
          uVar19 = uVar15;
        }
      }
      iVar13 = *piVar8;
      if (*(ushort *)(iVar13 + 8) <= uVar19) {
        unaff_r7[1] = (uint)piVar8;
        unaff_r7[2] = uVar18;
        do {
          piVar2 = piVar7;
          *piVar8 = iVar11;
          if (iVar17 < iVar14) break;
          iVar4 = iVar14 * 2 + 1;
          iVar16 = iVar14 * 2 + 2;
          iVar11 = param_1[iVar4];
          uVar19 = *(ushort *)(iVar11 + 8);
          piVar7 = param_1 + iVar4;
          iVar14 = iVar4;
          if (iVar16 < iVar6) {
            piVar8 = piVar7 + 1;
            uVar15 = *(ushort *)(*piVar8 + 8);
            if (uVar19 < uVar15) {
              piVar7 = piVar7 + 1;
              iVar14 = iVar16;
              iVar11 = *piVar8;
              uVar19 = uVar15;
            }
          }
          piVar8 = piVar2;
        } while (*(ushort *)(iVar13 + 8) <= uVar19);
        *piVar2 = iVar13;
        piVar8 = (int *)unaff_r7[1];
        uVar18 = unaff_r7[2];
      }
    }
    bVar20 = piVar8 != param_1;
    uVar18 = uVar18 - 4;
    piVar8 = piVar8 + -1;
  } while (bVar20);
  piVar8 = (int *)unaff_r7[3];
  do {
    iVar17 = 0;
    iVar14 = *param_1;
    piVar7 = param_1;
    do {
      iVar13 = iVar17 * 2 + 2;
      iVar11 = piVar7[iVar17 + 1];
      piVar2 = piVar7 + iVar17 + 1;
      iVar17 = iVar17 * 2 + 1;
      if ((iVar13 < iVar6) &&
         (piVar3 = piVar2 + 1, *(ushort *)(iVar11 + 8) < *(ushort *)(*piVar3 + 8))) {
        piVar2 = piVar2 + 1;
        iVar17 = iVar13;
        iVar11 = *piVar3;
      }
      *piVar7 = iVar11;
      piVar7 = piVar2;
    } while (iVar17 <= iVar5 >> 1);
    piVar8 = piVar8 + -1;
    if (piVar2 == piVar8) {
      *piVar8 = iVar14;
    }
    else {
      *piVar2 = *piVar8;
      iVar17 = (int)piVar2 + (4 - (int)param_1);
      *piVar8 = iVar14;
      if (4 < iVar17) {
        iVar5 = (iVar17 >> 2) + -2 >> 1;
        iVar14 = param_1[iVar5];
        iVar11 = *piVar2;
        iVar17 = iVar5 * 4;
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar11 + 8)) {
          do {
            piVar7 = (int *)((int)param_1 + iVar17);
            *piVar2 = iVar14;
            if (iVar5 == 0) break;
            iVar5 = (iVar5 + -1) / 2;
            iVar14 = param_1[iVar5];
            iVar17 = iVar5 << 2;
            piVar2 = piVar7;
          } while (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar11 + 8));
          *piVar7 = iVar11;
        }
      }
    }
    if (iVar6 + -1 == 1) {
      return;
    }
    iVar5 = iVar6 + -3;
    iVar6 = iVar6 + -1;
  } while( true );
FUN_0c5143e8:
  bVar20 = true;
FUN_0c5143ea:
  iVar6 = *unaff_r4;
  if (*(ushort *)(iVar6 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
  *unaff_r4 = *(int *)(unaff_r7[3] - 4);
  *(int *)(unaff_r7[3] - 4) = iVar6;
  piVar8 = param_2;
joined_r0x0c5148ee:
  if (bVar20) {
    return;
  }
  goto LAB_0c5141fe;
code_r0x0c51493a:
  piVar8 = (int *)unaff_r7[3];
  if (piVar8 == (int *)(unaff_r7[2] + 4)) goto FUN_0c5141f8;
  if (!bVar20) {
LAB_0c513ee8:
    FUN_0c513bb8(param_1,param_2,unaff_r11,unaff_r10);
    unaff_r10 = 0;
    piVar8 = (int *)unaff_r7[3];
  }
  goto LAB_0c513bc8;
}


