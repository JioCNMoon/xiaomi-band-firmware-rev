// FUN_0c514238 @ 0xc514238  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c514238(int *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *unaff_r4;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar19;
  bool bVar20;
  
code_r0x0c514238:
  bVar20 = true;
FUN_0c51423a:
  iVar4 = *unaff_r4;
  iVar14 = unaff_r4[1];
  uVar19 = *(ushort *)(iVar14 + 8);
  iVar18 = *(int *)(unaff_r7[3] - 4);
  if (uVar19 < *(ushort *)(iVar4 + 8)) {
    if (*(ushort *)(iVar18 + 8) < uVar19) {
      *unaff_r4 = iVar18;
      *(int *)(unaff_r7[3] - 4) = iVar4;
    }
    else {
      *unaff_r4 = iVar14;
      unaff_r4[1] = iVar4;
      if (*(ushort *)(iVar4 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
      unaff_r4[1] = *(int *)(unaff_r7[3] - 4);
      *(int *)(unaff_r7[3] - 4) = iVar4;
    }
  }
  else {
    if (uVar19 <= *(ushort *)(iVar18 + 8)) goto FUN_0c5141f8;
    unaff_r4[1] = iVar18;
    *(int *)(unaff_r7[3] - 4) = iVar14;
    iVar4 = *unaff_r4;
    if (*(ushort *)(iVar4 + 8) <= *(ushort *)(unaff_r4[1] + 8)) goto FUN_0c5141f8;
    *unaff_r4 = unaff_r4[1];
    unaff_r4[1] = iVar4;
  }
joined_r0x0c5148b4:
  if (bVar20) {
    return;
  }
LAB_0c5141fe:
  unaff_r7[3] = (uint)param_2;
  unaff_r4 = param_1;
  piVar6 = param_2;
LAB_0c513bc8:
  param_1 = unaff_r4;
  iVar14 = (int)piVar6 - (int)param_1;
  iVar4 = iVar14 >> 2;
  switch(iVar4) {
  case 0:
  case 1:
    goto FUN_0c513bf2;
  case 2:
    uVar10 = unaff_r7[3];
    iVar14 = *param_1;
    iVar4 = *(int *)(uVar10 - 4);
    if (*(ushort *)(iVar14 + 8) <= *(ushort *)(iVar4 + 8)) {
      return;
    }
    *param_1 = iVar4;
    *(int *)(uVar10 - 4) = iVar14;
    return;
  case 3:
    uVar10 = unaff_r7[3];
    iVar14 = *param_1;
    iVar4 = param_1[1];
    uVar19 = *(ushort *)(iVar4 + 8);
    iVar18 = *(int *)(uVar10 - 4);
    if (uVar19 < *(ushort *)(iVar14 + 8)) {
      if (*(ushort *)(iVar18 + 8) < uVar19) {
        *param_1 = iVar18;
        *(int *)(uVar10 - 4) = iVar14;
        return;
      }
      *param_1 = iVar4;
      param_1[1] = iVar14;
      if (*(ushort *)(iVar14 + 8) <= *(ushort *)(*(int *)(uVar10 - 4) + 8)) {
        return;
      }
      param_1[1] = *(int *)(uVar10 - 4);
      *(int *)(unaff_r7[3] - 4) = iVar14;
      return;
    }
    if (uVar19 <= *(ushort *)(iVar18 + 8)) {
      return;
    }
    param_1[1] = iVar18;
    *(int *)(uVar10 - 4) = iVar4;
    iVar4 = *param_1;
    if (*(ushort *)(iVar4 + 8) <= *(ushort *)(param_1[1] + 8)) {
      return;
    }
    *param_1 = param_1[1];
    param_1[1] = iVar4;
    return;
  case 4:
    iVar14 = *param_1;
    iVar18 = param_1[1];
    uVar19 = *(ushort *)(iVar18 + 8);
    iVar4 = param_1[2];
    uVar16 = *(ushort *)(iVar4 + 8);
    if (uVar19 < *(ushort *)(iVar14 + 8)) {
      if (uVar16 < uVar19) {
        *param_1 = iVar4;
        param_1[2] = iVar14;
        uVar16 = *(ushort *)(iVar14 + 8);
        iVar4 = iVar14;
      }
      else {
        *param_1 = iVar18;
        param_1[1] = iVar14;
        uVar16 = *(ushort *)(iVar4 + 8);
        if (uVar16 < *(ushort *)(iVar14 + 8)) {
          param_1[1] = iVar4;
          param_1[2] = iVar14;
          uVar16 = *(ushort *)(iVar14 + 8);
          iVar4 = iVar14;
        }
      }
    }
    else if (uVar16 < uVar19) {
      param_1[1] = iVar4;
      param_1[2] = iVar18;
      if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
        *param_1 = iVar4;
        param_1[1] = iVar14;
      }
      uVar16 = *(ushort *)(iVar18 + 8);
      iVar4 = iVar18;
    }
    uVar10 = unaff_r7[3];
    iVar14 = *(int *)(uVar10 - 4);
    if (uVar16 <= *(ushort *)(iVar14 + 8)) {
      return;
    }
    param_1[2] = iVar14;
    *(int *)(uVar10 - 4) = iVar4;
    iVar4 = param_1[1];
    iVar14 = param_1[2];
    if (*(ushort *)(iVar4 + 8) <= *(ushort *)(iVar14 + 8)) {
      return;
    }
    param_1[1] = iVar14;
    param_1[2] = iVar4;
    iVar4 = *param_1;
    if (*(ushort *)(iVar4 + 8) <= *(ushort *)(iVar14 + 8)) {
      return;
    }
    *param_1 = iVar14;
    param_1[1] = iVar4;
    return;
  case 5:
    iVar9 = *param_1;
    iVar18 = param_1[1];
    uVar19 = *(ushort *)(iVar18 + 8);
    iVar14 = param_1[2];
    uVar16 = *(ushort *)(iVar14 + 8);
    iVar4 = iVar18;
    if (uVar19 < *(ushort *)(iVar9 + 8)) {
      if (uVar16 < uVar19) {
        *param_1 = iVar14;
        param_1[2] = iVar9;
        uVar16 = *(ushort *)(iVar9 + 8);
        iVar12 = iVar14;
        iVar14 = iVar9;
      }
      else {
        *param_1 = iVar18;
        param_1[1] = iVar9;
        uVar16 = *(ushort *)(iVar14 + 8);
        iVar4 = iVar9;
        iVar12 = iVar18;
        if (uVar16 < *(ushort *)(iVar9 + 8)) {
          param_1[1] = iVar14;
          param_1[2] = iVar9;
          uVar16 = *(ushort *)(iVar9 + 8);
          iVar4 = iVar14;
          iVar14 = iVar9;
        }
      }
    }
    else {
      iVar12 = iVar9;
      if (uVar16 < uVar19) {
        param_1[1] = iVar14;
        param_1[2] = iVar18;
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar9 + 8)) {
          *param_1 = iVar14;
          param_1[1] = iVar9;
          uVar16 = *(ushort *)(iVar18 + 8);
          iVar4 = iVar9;
          iVar12 = iVar14;
          iVar14 = iVar18;
        }
        else {
          uVar16 = *(ushort *)(iVar18 + 8);
          iVar4 = iVar14;
          iVar14 = iVar18;
        }
      }
    }
    iVar18 = param_1[3];
    uVar19 = *(ushort *)(iVar18 + 8);
    if (uVar19 < uVar16) {
      param_1[2] = iVar18;
      param_1[3] = iVar14;
      if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar4 + 8)) {
        param_1[1] = iVar18;
        param_1[2] = iVar4;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar12 + 8)) {
          *param_1 = iVar18;
          param_1[1] = iVar12;
          uVar19 = *(ushort *)(iVar14 + 8);
          iVar18 = iVar14;
          goto LAB_0c513c32;
        }
      }
      uVar19 = *(ushort *)(iVar14 + 8);
      iVar18 = iVar14;
    }
LAB_0c513c32:
    uVar10 = unaff_r7[3];
    iVar4 = *(int *)(uVar10 - 4);
    if (*(ushort *)(iVar4 + 8) < uVar19) {
      param_1[3] = iVar4;
      *(int *)(uVar10 - 4) = iVar18;
      iVar4 = param_1[2];
      iVar14 = param_1[3];
      if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
        param_1[2] = iVar14;
        param_1[3] = iVar4;
        iVar4 = param_1[1];
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
          param_1[1] = iVar14;
          param_1[2] = iVar4;
          iVar4 = *param_1;
          if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
            *param_1 = iVar14;
            param_1[1] = iVar4;
          }
        }
      }
    }
    goto FUN_0c513bf2;
  }
  if (iVar14 < 0x5d) {
    if (unaff_r10 == 0) {
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      if ((int *)unaff_r7[3] == param_1 + 1) {
        return;
      }
      piVar5 = param_1 + -1;
      piVar6 = param_1 + 1;
      do {
        iVar4 = piVar5[1];
        piVar2 = piVar6 + 1;
        iVar14 = *piVar6;
        piVar5 = piVar5 + 1;
        piVar6 = piVar5;
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
          do {
            piVar15 = piVar6;
            piVar15[1] = iVar4;
            iVar4 = piVar15[-1];
            piVar6 = piVar15 + -1;
          } while (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8));
          *piVar15 = iVar14;
        }
        piVar6 = piVar2;
      } while ((int *)unaff_r7[3] != piVar2);
      return;
    }
    if ((int *)unaff_r7[3] == param_1) {
      return;
    }
    if ((int *)unaff_r7[3] == param_1 + 1) {
      return;
    }
    piVar5 = param_1 + -1;
    piVar6 = param_1 + 1;
    goto LAB_0c513f12;
  }
  if (unaff_r11 == 0) {
    if ((int *)unaff_r7[3] == param_1) {
      return;
    }
    iVar18 = iVar4 + -2;
    iVar14 = iVar18 >> 1;
    uVar10 = iVar14 << 2;
    piVar6 = param_1 + iVar14;
    goto LAB_0c513fa4;
  }
  iVar18 = iVar14 >> 3;
  iVar4 = param_1[iVar18];
  iVar12 = *param_1;
  iVar9 = *(int *)(unaff_r7[3] - 4);
  uVar19 = *(ushort *)(iVar12 + 8);
  uVar16 = *(ushort *)(iVar4 + 8);
  uVar1 = *(ushort *)(iVar9 + 8);
  unaff_r11 = unaff_r11 + -1;
  piVar6 = param_1 + iVar18;
  if (0x200 < iVar14) {
    if (uVar16 < uVar19) {
      if (uVar1 < uVar16) {
        uVar10 = unaff_r7[3];
        *param_1 = iVar9;
        *(int *)(uVar10 - 4) = iVar12;
      }
      else {
        uVar10 = unaff_r7[3];
        *param_1 = iVar4;
        *piVar6 = iVar12;
        if (*(ushort *)(*(int *)(uVar10 - 4) + 8) < *(ushort *)(iVar12 + 8)) {
          *piVar6 = *(int *)(uVar10 - 4);
          *(int *)(unaff_r7[3] - 4) = iVar12;
        }
      }
    }
    else if (uVar1 < uVar16) {
      *piVar6 = iVar9;
      *(int *)(unaff_r7[3] - 4) = iVar4;
      iVar4 = *param_1;
      if (*(ushort *)(*piVar6 + 8) < *(ushort *)(iVar4 + 8)) {
        *param_1 = *piVar6;
        *piVar6 = iVar4;
      }
    }
    iVar4 = param_1[iVar18 + -1];
    iVar14 = param_1[1];
    uVar19 = *(ushort *)(iVar4 + 8);
    iVar9 = *(int *)(unaff_r7[3] - 8);
    piVar5 = param_1 + iVar18 + -1;
    if (uVar19 < *(ushort *)(iVar14 + 8)) {
      if (*(ushort *)(iVar9 + 8) < uVar19) {
        uVar10 = unaff_r7[3];
        param_1[1] = iVar9;
        *(int *)(uVar10 - 8) = iVar14;
      }
      else {
        param_1[1] = iVar4;
        uVar10 = unaff_r7[3];
        *piVar5 = iVar14;
        if (*(ushort *)(*(int *)(uVar10 - 8) + 8) < *(ushort *)(iVar14 + 8)) {
          *piVar5 = *(int *)(uVar10 - 8);
          *(int *)(unaff_r7[3] - 8) = iVar14;
        }
      }
    }
    else if (*(ushort *)(iVar9 + 8) < uVar19) {
      *piVar5 = iVar9;
      *(int *)(unaff_r7[3] - 8) = iVar4;
      iVar4 = param_1[1];
      if (*(ushort *)(*piVar5 + 8) < *(ushort *)(iVar4 + 8)) {
        param_1[1] = *piVar5;
        *piVar5 = iVar4;
      }
    }
    iVar9 = param_1[iVar18 + 1];
    iVar4 = param_1[2];
    uVar19 = *(ushort *)(iVar9 + 8);
    iVar14 = *(int *)(unaff_r7[3] - 0xc);
    piVar2 = param_1 + iVar18 + 1;
    if (uVar19 < *(ushort *)(iVar4 + 8)) {
      if (*(ushort *)(iVar14 + 8) < uVar19) {
        param_1[2] = iVar14;
        *(int *)(unaff_r7[3] - 0xc) = iVar4;
        iVar4 = *piVar2;
        uVar19 = *(ushort *)(iVar4 + 8);
      }
      else {
        uVar10 = unaff_r7[3];
        param_1[2] = iVar9;
        *piVar2 = iVar4;
        uVar19 = *(ushort *)(iVar4 + 8);
        if (*(ushort *)(*(int *)(uVar10 - 0xc) + 8) < uVar19) {
          *piVar2 = *(int *)(uVar10 - 0xc);
          *(int *)(unaff_r7[3] - 0xc) = iVar4;
          iVar4 = *piVar2;
          uVar19 = *(ushort *)(iVar4 + 8);
        }
      }
    }
    else {
      iVar4 = iVar9;
      if (*(ushort *)(iVar14 + 8) < uVar19) {
        *piVar2 = iVar14;
        *(int *)(unaff_r7[3] - 0xc) = iVar9;
        iVar4 = *piVar2;
        iVar14 = param_1[2];
        uVar19 = *(ushort *)(iVar4 + 8);
        if (uVar19 < *(ushort *)(iVar14 + 8)) {
          param_1[2] = iVar4;
          *piVar2 = iVar14;
          uVar19 = *(ushort *)(iVar14 + 8);
          iVar4 = iVar14;
        }
      }
    }
    iVar18 = *piVar6;
    iVar14 = *piVar5;
    uVar16 = *(ushort *)(iVar18 + 8);
    if (uVar16 < *(ushort *)(iVar14 + 8)) {
      if (uVar19 < uVar16) {
        *piVar5 = iVar4;
        *piVar2 = iVar14;
        iVar14 = *piVar6;
      }
      else {
        *piVar5 = iVar18;
        *piVar6 = iVar14;
        if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar14 + 8)) {
          *piVar6 = *piVar2;
          *piVar2 = iVar14;
          iVar14 = *piVar6;
        }
      }
    }
    else {
      iVar14 = iVar18;
      if (uVar19 < uVar16) {
        *piVar6 = iVar4;
        *piVar2 = iVar18;
        iVar14 = *piVar6;
        iVar4 = *piVar5;
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
          *piVar5 = iVar14;
          *piVar6 = iVar4;
          iVar14 = iVar4;
        }
      }
    }
    iVar4 = *param_1;
    *param_1 = iVar14;
    *piVar6 = iVar4;
    uVar19 = *(ushort *)(*param_1 + 8);
    iVar4 = *param_1;
joined_r0x0c513e7c:
    unaff_r4 = param_1;
    if (unaff_r10 != 0) goto LAB_0c513e8c;
LAB_0c513e7e:
    unaff_r4 = param_1;
    if (*(ushort *)(param_1[-1] + 8) < uVar19) goto LAB_0c513e8c;
    if (uVar19 < *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) {
      do {
        piVar6 = unaff_r4;
        unaff_r4 = piVar6 + 1;
      } while (*(ushort *)(*unaff_r4 + 8) <= uVar19);
      if (unaff_r4 < (int *)unaff_r7[3]) goto LAB_0c514490;
    }
    else {
      do {
        piVar6 = unaff_r4;
        unaff_r4 = piVar6 + 1;
        if ((int *)unaff_r7[3] <= unaff_r4) goto LAB_0c5140d4;
      } while (*(ushort *)(piVar6[1] + 8) <= uVar19);
LAB_0c514490:
      piVar5 = (int *)unaff_r7[3];
      do {
        piVar5 = piVar5 + -1;
        iVar14 = *piVar5;
      } while (uVar19 < *(ushort *)(iVar14 + 8));
      if (unaff_r4 < piVar5) {
        iVar18 = *unaff_r4;
        do {
          *unaff_r4 = iVar14;
          *piVar5 = iVar18;
          do {
            piVar6 = unaff_r4;
            unaff_r4 = piVar6 + 1;
            iVar18 = *unaff_r4;
          } while (*(ushort *)(iVar18 + 8) <= *(ushort *)(iVar4 + 8));
          do {
            piVar5 = piVar5 + -1;
            iVar14 = *piVar5;
          } while (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8));
        } while (unaff_r4 < piVar5);
      }
    }
LAB_0c5140d4:
    if (param_1 != piVar6) {
      *param_1 = unaff_r4[-1];
    }
    unaff_r4[-1] = iVar4;
    piVar6 = (int *)unaff_r7[3];
    goto LAB_0c513bc8;
  }
  if (uVar16 <= uVar19) {
    iVar4 = iVar12;
    if (uVar1 < uVar19) {
      uVar10 = unaff_r7[3];
      *param_1 = iVar9;
      *(int *)(uVar10 - 4) = iVar12;
      iVar4 = *param_1;
      iVar14 = *piVar6;
      uVar19 = *(ushort *)(iVar4 + 8);
      if (uVar19 < *(ushort *)(iVar14 + 8)) {
        *piVar6 = iVar4;
        *param_1 = iVar14;
        uVar19 = *(ushort *)(iVar14 + 8);
        iVar4 = iVar14;
        goto joined_r0x0c51405e;
      }
    }
    goto joined_r0x0c513e7c;
  }
  if (uVar1 < uVar19) {
    *piVar6 = iVar9;
    *(int *)(unaff_r7[3] - 4) = iVar4;
    uVar19 = *(ushort *)(*param_1 + 8);
    iVar4 = *param_1;
  }
  else {
    *piVar6 = iVar12;
    uVar10 = unaff_r7[3];
    *param_1 = iVar4;
    uVar19 = *(ushort *)(iVar4 + 8);
    if (uVar19 <= *(ushort *)(*(int *)(uVar10 - 4) + 8)) goto joined_r0x0c513e7c;
    *param_1 = *(int *)(uVar10 - 4);
    *(int *)(unaff_r7[3] - 4) = iVar4;
    iVar4 = *param_1;
    uVar19 = *(ushort *)(iVar4 + 8);
  }
joined_r0x0c51405e:
  unaff_r4 = param_1;
  if (unaff_r10 == 0) goto LAB_0c513e7e;
LAB_0c513e8c:
  do {
    piVar6 = unaff_r4;
    unaff_r4 = piVar6 + 1;
    iVar14 = *unaff_r4;
  } while (*(ushort *)(iVar14 + 8) < uVar19);
  piVar5 = (int *)unaff_r7[3];
  param_2 = piVar6;
  if (param_1 == piVar6) {
    do {
      if (piVar5 <= unaff_r4) goto LAB_0c51412a;
      piVar5 = piVar5 + -1;
    } while (uVar19 <= *(ushort *)(*piVar5 + 8));
    if (piVar5 <= unaff_r4) {
LAB_0c51412a:
      *piVar6 = iVar4;
      goto LAB_0c51412e;
    }
LAB_0c513eb2:
    iVar18 = *piVar5;
    do {
      *unaff_r4 = iVar18;
      *piVar5 = iVar14;
      do {
        param_2 = unaff_r4;
        unaff_r4 = param_2 + 1;
        iVar14 = *unaff_r4;
      } while (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8));
      do {
        piVar5 = piVar5 + -1;
        iVar18 = *piVar5;
      } while (*(ushort *)(iVar4 + 8) <= *(ushort *)(iVar18 + 8));
    } while (unaff_r4 < piVar5);
    if (param_1 == param_2) {
      *param_2 = iVar4;
    }
    else {
      *param_1 = *param_2;
      *param_2 = iVar4;
    }
    goto LAB_0c513ee8;
  }
  do {
    piVar5 = piVar5 + -1;
  } while (uVar19 <= *(ushort *)(*piVar5 + 8));
  if (unaff_r4 < piVar5) goto LAB_0c513eb2;
  *param_1 = *piVar6;
  *piVar6 = iVar4;
  switch((int)piVar6 - (int)param_1 >> 2) {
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
    iVar4 = *param_1;
    if (*(ushort *)(piVar6[-1] + 8) < *(ushort *)(iVar4 + 8)) {
      *param_1 = piVar6[-1];
      piVar6[-1] = iVar4;
    }
    break;
  case 3:
    iVar14 = *param_1;
    iVar4 = param_1[1];
    uVar19 = *(ushort *)(iVar4 + 8);
    if (uVar19 < *(ushort *)(iVar14 + 8)) {
      if (*(ushort *)(piVar6[-1] + 8) < uVar19) {
        *param_1 = piVar6[-1];
        piVar6[-1] = iVar14;
      }
      else {
        *param_1 = iVar4;
        param_1[1] = iVar14;
        if (*(ushort *)(piVar6[-1] + 8) < *(ushort *)(iVar14 + 8)) {
          param_1[1] = piVar6[-1];
          piVar6[-1] = iVar14;
        }
      }
    }
    else if (*(ushort *)(piVar6[-1] + 8) < uVar19) {
      param_1[1] = piVar6[-1];
      piVar6[-1] = iVar4;
      iVar4 = *param_1;
      if (*(ushort *)(param_1[1] + 8) < *(ushort *)(iVar4 + 8)) {
        *param_1 = param_1[1];
        param_1[1] = iVar4;
      }
    }
    break;
  case 4:
    iVar14 = *param_1;
    iVar18 = param_1[1];
    uVar16 = *(ushort *)(iVar18 + 8);
    iVar4 = param_1[2];
    uVar19 = *(ushort *)(iVar4 + 8);
    if (uVar16 < *(ushort *)(iVar14 + 8)) {
      if (uVar19 < uVar16) {
        *param_1 = iVar4;
        param_1[2] = iVar14;
        uVar19 = *(ushort *)(iVar14 + 8);
        iVar4 = iVar14;
      }
      else {
        *param_1 = iVar18;
        param_1[1] = iVar14;
        uVar19 = *(ushort *)(iVar4 + 8);
        if (uVar19 < *(ushort *)(iVar14 + 8)) {
          param_1[1] = iVar4;
          param_1[2] = iVar14;
          uVar19 = *(ushort *)(iVar14 + 8);
          iVar4 = iVar14;
        }
      }
    }
    else if (uVar19 < uVar16) {
      param_1[1] = iVar4;
      param_1[2] = iVar18;
      if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
        *param_1 = iVar4;
        param_1[1] = iVar14;
      }
      uVar19 = *(ushort *)(iVar18 + 8);
      iVar4 = iVar18;
    }
    if (*(ushort *)(piVar6[-1] + 8) < uVar19) {
      param_1[2] = piVar6[-1];
      piVar6[-1] = iVar4;
      iVar14 = param_1[2];
code_r0x0c514682:
      iVar4 = param_1[1];
      if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
        param_1[1] = iVar14;
        param_1[2] = iVar4;
        iVar4 = *param_1;
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
          *param_1 = iVar14;
          param_1[1] = iVar4;
        }
      }
    }
    break;
  case 5:
    iVar18 = *param_1;
    iVar14 = param_1[1];
    uVar19 = *(ushort *)(iVar14 + 8);
    iVar9 = param_1[2];
    uVar16 = *(ushort *)(iVar9 + 8);
    iVar4 = iVar9;
    if (uVar19 < *(ushort *)(iVar18 + 8)) {
      if (uVar16 < uVar19) {
        *param_1 = iVar9;
        param_1[2] = iVar18;
        uVar16 = *(ushort *)(iVar18 + 8);
        iVar12 = iVar9;
        iVar4 = iVar18;
      }
      else {
        *param_1 = iVar14;
        param_1[1] = iVar18;
        uVar16 = *(ushort *)(iVar9 + 8);
        iVar12 = iVar14;
        iVar14 = iVar18;
        if (uVar16 < *(ushort *)(iVar18 + 8)) {
          param_1[1] = iVar9;
          param_1[2] = iVar18;
          uVar16 = *(ushort *)(iVar18 + 8);
          iVar4 = iVar18;
          iVar14 = iVar9;
        }
      }
    }
    else {
      iVar12 = iVar18;
      if (uVar16 < uVar19) {
        param_1[1] = iVar9;
        param_1[2] = iVar14;
        iVar4 = iVar14;
        if (*(ushort *)(iVar9 + 8) < *(ushort *)(iVar18 + 8)) {
          *param_1 = iVar9;
          param_1[1] = iVar18;
          uVar16 = *(ushort *)(iVar14 + 8);
          iVar12 = iVar9;
          iVar14 = iVar18;
        }
        else {
          uVar16 = *(ushort *)(iVar14 + 8);
          iVar14 = iVar9;
        }
      }
    }
    iVar18 = param_1[3];
    uVar19 = *(ushort *)(iVar18 + 8);
    if (uVar19 < uVar16) {
      param_1[2] = iVar18;
      param_1[3] = iVar4;
      if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar14 + 8)) {
        param_1[1] = iVar18;
        param_1[2] = iVar14;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar12 + 8)) {
          *param_1 = iVar18;
          param_1[1] = iVar12;
        }
      }
      uVar19 = *(ushort *)(iVar4 + 8);
      iVar18 = iVar4;
    }
    if (*(ushort *)(piVar6[-1] + 8) < uVar19) {
      param_1[3] = piVar6[-1];
      piVar6[-1] = iVar18;
      iVar4 = param_1[2];
      iVar14 = param_1[3];
      if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
        param_1[2] = iVar14;
        param_1[3] = iVar4;
        goto code_r0x0c514682;
      }
    }
    break;
  default:
    iVar14 = *param_1;
    iVar18 = param_1[1];
    uVar19 = *(ushort *)(iVar18 + 8);
    iVar4 = param_1[2];
    if (uVar19 < *(ushort *)(iVar14 + 8)) {
      if (*(ushort *)(iVar4 + 8) < uVar19) {
        *param_1 = iVar4;
        param_1[2] = iVar14;
      }
      else {
        *param_1 = iVar18;
        param_1[1] = iVar14;
        if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
          param_1[1] = iVar4;
          param_1[2] = iVar14;
        }
      }
    }
    else if (*(ushort *)(iVar4 + 8) < uVar19) {
      param_1[1] = iVar4;
      param_1[2] = iVar18;
      if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
        *param_1 = iVar4;
        param_1[1] = iVar14;
      }
    }
    if (piVar6 != param_1 + 3) {
      iVar4 = 0;
      piVar5 = param_1 + 3;
      piVar2 = param_1 + 2;
      do {
        piVar15 = piVar5 + 1;
        iVar14 = *piVar5;
        if (*(ushort *)(iVar14 + 8) < *(ushort *)(*piVar2 + 8)) {
          unaff_r7[1] = (uint)param_2;
          piVar7 = piVar2;
          piVar11 = piVar5;
          while( true ) {
            piVar8 = piVar7;
            unaff_r7[2] = (uint)(piVar8 + -1);
            *piVar11 = *piVar8;
            if ((param_1 == piVar8) || (*(ushort *)(piVar8[-1] + 8) <= *(ushort *)(iVar14 + 8)))
            break;
            piVar7 = (int *)unaff_r7[2];
            piVar11 = piVar8;
          }
          iVar4 = iVar4 + 1;
          param_2 = (int *)unaff_r7[1];
          *piVar8 = iVar14;
          if (iVar4 == 8) {
            bVar20 = param_2 == piVar5 + 1;
            goto LAB_0c5147f8;
          }
        }
        piVar5 = piVar15;
        piVar2 = piVar2 + 1;
      } while (param_2 != piVar15);
    }
  }
LAB_0c51412e:
  switch((int)(unaff_r7[3] - (int)unaff_r4) >> 2) {
  case 0:
  case 1:
    goto FUN_0c513bf2;
  case 2:
    bVar20 = true;
FUN_0c5143ea:
    iVar4 = *unaff_r4;
    if (*(ushort *)(*(int *)(unaff_r7[3] - 4) + 8) < *(ushort *)(iVar4 + 8)) goto code_r0x0c5143fe;
FUN_0c5141f8:
    goto joined_r0x0c5148b4;
  case 3:
    goto code_r0x0c514238;
  case 4:
    bVar20 = true;
FUN_0c514206:
    iVar14 = *unaff_r4;
    iVar18 = piVar6[2];
    uVar16 = *(ushort *)(iVar18 + 8);
    iVar4 = piVar6[3];
    uVar19 = *(ushort *)(iVar4 + 8);
    if (uVar16 < *(ushort *)(iVar14 + 8)) {
      if (uVar19 < uVar16) {
        *unaff_r4 = iVar4;
        piVar6[3] = iVar14;
        uVar19 = *(ushort *)(iVar14 + 8);
        iVar4 = iVar14;
      }
      else {
        *unaff_r4 = iVar18;
        piVar6[2] = iVar14;
        uVar19 = *(ushort *)(iVar4 + 8);
        if (uVar19 < *(ushort *)(iVar14 + 8)) {
          piVar6[2] = iVar4;
          piVar6[3] = iVar14;
          uVar19 = *(ushort *)(iVar14 + 8);
          iVar4 = iVar14;
        }
      }
    }
    else if (uVar19 < uVar16) {
      piVar6[2] = iVar4;
      piVar6[3] = iVar18;
      if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
        *unaff_r4 = iVar4;
        piVar6[2] = iVar14;
      }
      uVar19 = *(ushort *)(iVar18 + 8);
      iVar4 = iVar18;
    }
    if (uVar19 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
    piVar6[3] = *(int *)(unaff_r7[3] - 4);
    *(int *)(unaff_r7[3] - 4) = iVar4;
    iVar4 = piVar6[3];
    break;
  case 5:
    bVar20 = true;
FUN_0c514162:
    iVar9 = *unaff_r4;
    iVar14 = piVar6[2];
    uVar19 = *(ushort *)(iVar14 + 8);
    iVar18 = piVar6[3];
    uVar16 = *(ushort *)(iVar18 + 8);
    iVar4 = iVar18;
    if (uVar19 < *(ushort *)(iVar9 + 8)) {
      if (uVar16 < uVar19) {
        *unaff_r4 = iVar18;
        piVar6[3] = iVar9;
        uVar16 = *(ushort *)(iVar9 + 8);
        iVar4 = iVar9;
        iVar12 = iVar18;
      }
      else {
        *unaff_r4 = iVar14;
        piVar6[2] = iVar9;
        uVar16 = *(ushort *)(iVar18 + 8);
        iVar12 = iVar14;
        iVar14 = iVar9;
        if (uVar16 < *(ushort *)(iVar9 + 8)) {
          piVar6[2] = iVar18;
          piVar6[3] = iVar9;
          uVar16 = *(ushort *)(iVar9 + 8);
          iVar4 = iVar9;
          iVar14 = iVar18;
        }
      }
    }
    else {
      iVar12 = iVar9;
      if (uVar16 < uVar19) {
        piVar6[2] = iVar18;
        piVar6[3] = iVar14;
        iVar4 = iVar14;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar9 + 8)) {
          *unaff_r4 = iVar18;
          piVar6[2] = iVar9;
          uVar16 = *(ushort *)(iVar14 + 8);
          iVar12 = iVar18;
          iVar14 = iVar9;
        }
        else {
          uVar16 = *(ushort *)(iVar14 + 8);
          iVar14 = iVar18;
        }
      }
    }
    iVar18 = piVar6[4];
    uVar19 = *(ushort *)(iVar18 + 8);
    if (uVar19 < uVar16) {
      piVar6[3] = iVar18;
      piVar6[4] = iVar4;
      if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar14 + 8)) {
        piVar6[2] = iVar18;
        piVar6[3] = iVar14;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar12 + 8)) {
          *unaff_r4 = iVar18;
          piVar6[2] = iVar12;
        }
      }
      uVar19 = *(ushort *)(iVar4 + 8);
      iVar18 = iVar4;
    }
    uVar10 = unaff_r7[3];
    iVar4 = *(int *)(uVar10 - 4);
    if (uVar19 <= *(ushort *)(iVar4 + 8)) goto FUN_0c5141f8;
    piVar6[4] = iVar4;
    *(int *)(uVar10 - 4) = iVar18;
    iVar14 = piVar6[3];
    iVar4 = piVar6[4];
    if (*(ushort *)(iVar14 + 8) <= *(ushort *)(iVar4 + 8)) goto FUN_0c5141f8;
    piVar6[3] = iVar4;
    piVar6[4] = iVar14;
    break;
  default:
    goto LAB_0c514410;
  }
  iVar14 = piVar6[2];
  if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
    piVar6[2] = iVar4;
    piVar6[3] = iVar14;
    iVar14 = *unaff_r4;
    if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar14 + 8)) {
      *unaff_r4 = iVar4;
      piVar6[2] = iVar14;
    }
  }
  goto FUN_0c5141f8;
LAB_0c513f12:
  piVar15 = piVar6 + 1;
  iVar4 = *piVar6;
  piVar6 = piVar5 + 1;
  piVar5 = piVar5 + 1;
  piVar2 = piVar5;
  if (*(ushort *)(iVar4 + 8) < *(ushort *)(*piVar6 + 8)) {
    do {
      piVar6 = piVar2;
      piVar6[1] = *piVar6;
      if (param_1 == piVar6) break;
      piVar2 = piVar6 + -1;
    } while (*(ushort *)(iVar4 + 8) < *(ushort *)(piVar6[-1] + 8));
    *piVar6 = iVar4;
  }
  piVar6 = piVar15;
  if (piVar15 == (int *)unaff_r7[3]) {
FUN_0c513bf2:
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar10 >> 2 <= iVar14) {
      iVar13 = ((int)uVar10 >> 2) * 2;
      iVar9 = iVar13 + 1;
      iVar12 = param_1[iVar9];
      iVar13 = iVar13 + 2;
      uVar19 = *(ushort *)(iVar12 + 8);
      piVar5 = param_1 + iVar9;
      if (iVar13 < iVar4) {
        piVar2 = piVar5 + 1;
        uVar16 = *(ushort *)(*piVar2 + 8);
        if (uVar19 < uVar16) {
          piVar5 = piVar5 + 1;
          iVar9 = iVar13;
          iVar12 = *piVar2;
          uVar19 = uVar16;
        }
      }
      iVar13 = *piVar6;
      if (*(ushort *)(iVar13 + 8) <= uVar19) {
        unaff_r7[1] = (uint)piVar6;
        unaff_r7[2] = uVar10;
        do {
          piVar2 = piVar5;
          *piVar6 = iVar12;
          if (iVar14 < iVar9) break;
          iVar3 = iVar9 * 2 + 1;
          iVar17 = iVar9 * 2 + 2;
          iVar12 = param_1[iVar3];
          uVar19 = *(ushort *)(iVar12 + 8);
          piVar5 = param_1 + iVar3;
          iVar9 = iVar3;
          if (iVar17 < iVar4) {
            piVar6 = piVar5 + 1;
            uVar16 = *(ushort *)(*piVar6 + 8);
            if (uVar19 < uVar16) {
              piVar5 = piVar5 + 1;
              iVar9 = iVar17;
              iVar12 = *piVar6;
              uVar19 = uVar16;
            }
          }
          piVar6 = piVar2;
        } while (*(ushort *)(iVar13 + 8) <= uVar19);
        *piVar2 = iVar13;
        piVar6 = (int *)unaff_r7[1];
        uVar10 = unaff_r7[2];
      }
    }
    bVar20 = piVar6 != param_1;
    uVar10 = uVar10 - 4;
    piVar6 = piVar6 + -1;
  } while (bVar20);
  piVar6 = (int *)unaff_r7[3];
  do {
    iVar14 = 0;
    iVar9 = *param_1;
    piVar5 = param_1;
    do {
      iVar13 = iVar14 * 2 + 2;
      iVar12 = piVar5[iVar14 + 1];
      piVar2 = piVar5 + iVar14 + 1;
      iVar14 = iVar14 * 2 + 1;
      if ((iVar13 < iVar4) &&
         (piVar15 = piVar2 + 1, *(ushort *)(iVar12 + 8) < *(ushort *)(*piVar15 + 8))) {
        piVar2 = piVar2 + 1;
        iVar14 = iVar13;
        iVar12 = *piVar15;
      }
      *piVar5 = iVar12;
      piVar5 = piVar2;
    } while (iVar14 <= iVar18 >> 1);
    piVar6 = piVar6 + -1;
    if (piVar2 == piVar6) {
      *piVar6 = iVar9;
    }
    else {
      *piVar2 = *piVar6;
      iVar14 = (int)piVar2 + (4 - (int)param_1);
      *piVar6 = iVar9;
      if (4 < iVar14) {
        iVar18 = (iVar14 >> 2) + -2 >> 1;
        iVar9 = param_1[iVar18];
        iVar12 = *piVar2;
        iVar14 = iVar18 * 4;
        if (*(ushort *)(iVar9 + 8) < *(ushort *)(iVar12 + 8)) {
          do {
            piVar5 = (int *)((int)param_1 + iVar14);
            *piVar2 = iVar9;
            if (iVar18 == 0) break;
            iVar18 = (iVar18 + -1) / 2;
            iVar9 = param_1[iVar18];
            iVar14 = iVar18 << 2;
            piVar2 = piVar5;
          } while (*(ushort *)(iVar9 + 8) < *(ushort *)(iVar12 + 8));
          *piVar5 = iVar12;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    iVar18 = iVar4 + -3;
    iVar4 = iVar4 + -1;
  } while( true );
LAB_0c514410:
  bVar20 = true;
LAB_0c514412:
  iVar4 = *unaff_r4;
  iVar18 = piVar6[2];
  uVar19 = *(ushort *)(iVar18 + 8);
  iVar14 = piVar6[3];
  if (uVar19 < *(ushort *)(iVar4 + 8)) {
    if (*(ushort *)(iVar14 + 8) < uVar19) {
      *unaff_r4 = iVar14;
      piVar6[3] = iVar4;
    }
    else {
      *unaff_r4 = iVar18;
      piVar6[2] = iVar4;
      if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
        piVar6[2] = iVar14;
        piVar6[3] = iVar4;
      }
    }
  }
  else if (*(ushort *)(iVar14 + 8) < uVar19) {
    piVar6[2] = iVar14;
    piVar6[3] = iVar18;
    if (*(ushort *)(iVar14 + 8) < *(ushort *)(iVar4 + 8)) {
      *unaff_r4 = iVar14;
      piVar6[2] = iVar4;
    }
  }
  if ((int *)unaff_r7[3] != param_2 + 4) {
    iVar4 = 0;
    piVar6 = param_2 + 4;
    piVar5 = param_2 + 3;
    do {
      unaff_r7[2] = (uint)piVar6;
      piVar2 = piVar6 + 1;
      iVar14 = *piVar6;
      if (*(ushort *)(iVar14 + 8) < *(ushort *)(*piVar5 + 8)) {
        *unaff_r7 = (uint)param_2;
        piVar6 = piVar5;
        piVar15 = (int *)unaff_r7[2];
        while( true ) {
          piVar7 = piVar6;
          unaff_r7[1] = (uint)(piVar7 + -1);
          *piVar15 = *piVar7;
          if ((unaff_r4 == piVar7) || (*(ushort *)(piVar7[-1] + 8) <= *(ushort *)(iVar14 + 8)))
          break;
          piVar6 = (int *)unaff_r7[1];
          piVar15 = piVar7;
        }
        iVar4 = iVar4 + 1;
        param_2 = (int *)*unaff_r7;
        *piVar7 = iVar14;
        if (iVar4 == 8) goto code_r0x0c51493a;
      }
      piVar6 = piVar2;
      piVar5 = piVar5 + 1;
      if ((int *)unaff_r7[3] == piVar2) goto joined_r0x0c5148b4;
    } while( true );
  }
  goto FUN_0c5141f8;
code_r0x0c51493a:
  piVar6 = (int *)unaff_r7[3];
  if (piVar6 == (int *)(unaff_r7[2] + 4)) goto FUN_0c5141f8;
  if (!bVar20) {
LAB_0c513ee8:
    FUN_0c513bb8(param_1,param_2,unaff_r11,unaff_r10);
    unaff_r10 = 0;
    piVar6 = (int *)unaff_r7[3];
  }
  goto LAB_0c513bc8;
code_r0x0c5143fe:
  *unaff_r4 = *(int *)(unaff_r7[3] - 4);
  *(int *)(unaff_r7[3] - 4) = iVar4;
  if (bVar20) {
    return;
  }
  goto LAB_0c5141fe;
}


