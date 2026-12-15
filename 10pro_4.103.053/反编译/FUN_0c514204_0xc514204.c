// FUN_0c514204 @ 0xc514204  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c514204(int *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *unaff_r4;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar18;
  int iVar19;
  bool bVar20;
  
code_r0x0c514204:
  bVar20 = true;
FUN_0c514206:
  iVar15 = *unaff_r4;
  iVar19 = unaff_r4[1];
  uVar16 = *(ushort *)(iVar19 + 8);
  iVar5 = unaff_r4[2];
  uVar18 = *(ushort *)(iVar5 + 8);
  if (uVar16 < *(ushort *)(iVar15 + 8)) {
    if (uVar18 < uVar16) {
      *unaff_r4 = iVar5;
      unaff_r4[2] = iVar15;
      uVar18 = *(ushort *)(iVar15 + 8);
      iVar5 = iVar15;
    }
    else {
      *unaff_r4 = iVar19;
      unaff_r4[1] = iVar15;
      uVar18 = *(ushort *)(iVar5 + 8);
      if (uVar18 < *(ushort *)(iVar15 + 8)) {
        unaff_r4[1] = iVar5;
        unaff_r4[2] = iVar15;
        uVar18 = *(ushort *)(iVar15 + 8);
        iVar5 = iVar15;
      }
    }
  }
  else if (uVar18 < uVar16) {
    unaff_r4[1] = iVar5;
    unaff_r4[2] = iVar19;
    if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
      *unaff_r4 = iVar5;
      unaff_r4[1] = iVar15;
    }
    uVar18 = *(ushort *)(iVar19 + 8);
    iVar5 = iVar19;
  }
  if (uVar18 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
  unaff_r4[2] = *(int *)(unaff_r7[3] - 4);
  *(int *)(unaff_r7[3] - 4) = iVar5;
  iVar5 = unaff_r4[2];
LAB_0c5141d8:
  iVar15 = unaff_r4[1];
  if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
    unaff_r4[1] = iVar5;
    unaff_r4[2] = iVar15;
    iVar15 = *unaff_r4;
    if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
      *unaff_r4 = iVar5;
      unaff_r4[1] = iVar15;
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
    iVar15 = (int)piVar8 - (int)param_1;
    iVar5 = iVar15 >> 2;
    switch(iVar5) {
    case 0:
    case 1:
      return;
    case 2:
      uVar12 = unaff_r7[3];
      iVar15 = *param_1;
      iVar5 = *(int *)(uVar12 - 4);
      if (*(ushort *)(iVar15 + 8) <= *(ushort *)(iVar5 + 8)) {
        return;
      }
      *param_1 = iVar5;
      *(int *)(uVar12 - 4) = iVar15;
      return;
    case 3:
      uVar12 = unaff_r7[3];
      iVar15 = *param_1;
      iVar5 = param_1[1];
      uVar18 = *(ushort *)(iVar5 + 8);
      iVar19 = *(int *)(uVar12 - 4);
      if (uVar18 < *(ushort *)(iVar15 + 8)) {
        if (*(ushort *)(iVar19 + 8) < uVar18) {
          *param_1 = iVar19;
          *(int *)(uVar12 - 4) = iVar15;
          return;
        }
        *param_1 = iVar5;
        param_1[1] = iVar15;
        if (*(ushort *)(iVar15 + 8) <= *(ushort *)(*(int *)(uVar12 - 4) + 8)) {
          return;
        }
        param_1[1] = *(int *)(uVar12 - 4);
        *(int *)(unaff_r7[3] - 4) = iVar15;
        return;
      }
      if (uVar18 <= *(ushort *)(iVar19 + 8)) {
        return;
      }
      param_1[1] = iVar19;
      *(int *)(uVar12 - 4) = iVar5;
      iVar5 = *param_1;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(param_1[1] + 8)) {
        return;
      }
      *param_1 = param_1[1];
      param_1[1] = iVar5;
      return;
    case 4:
      iVar15 = *param_1;
      iVar19 = param_1[1];
      uVar18 = *(ushort *)(iVar19 + 8);
      iVar5 = param_1[2];
      uVar16 = *(ushort *)(iVar5 + 8);
      if (uVar18 < *(ushort *)(iVar15 + 8)) {
        if (uVar16 < uVar18) {
          *param_1 = iVar5;
          param_1[2] = iVar15;
          uVar16 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar15;
        }
        else {
          *param_1 = iVar19;
          param_1[1] = iVar15;
          uVar16 = *(ushort *)(iVar5 + 8);
          if (uVar16 < *(ushort *)(iVar15 + 8)) {
            param_1[1] = iVar5;
            param_1[2] = iVar15;
            uVar16 = *(ushort *)(iVar15 + 8);
            iVar5 = iVar15;
          }
        }
      }
      else if (uVar16 < uVar18) {
        param_1[1] = iVar5;
        param_1[2] = iVar19;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
          *param_1 = iVar5;
          param_1[1] = iVar15;
        }
        uVar16 = *(ushort *)(iVar19 + 8);
        iVar5 = iVar19;
      }
      uVar12 = unaff_r7[3];
      iVar15 = *(int *)(uVar12 - 4);
      if (uVar16 <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      param_1[2] = iVar15;
      *(int *)(uVar12 - 4) = iVar5;
      iVar5 = param_1[1];
      iVar15 = param_1[2];
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      param_1[1] = iVar15;
      param_1[2] = iVar5;
      iVar5 = *param_1;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      *param_1 = iVar15;
      param_1[1] = iVar5;
      return;
    case 5:
      iVar7 = *param_1;
      iVar19 = param_1[1];
      uVar18 = *(ushort *)(iVar19 + 8);
      iVar15 = param_1[2];
      uVar16 = *(ushort *)(iVar15 + 8);
      iVar5 = iVar19;
      if (uVar18 < *(ushort *)(iVar7 + 8)) {
        if (uVar16 < uVar18) {
          *param_1 = iVar15;
          param_1[2] = iVar7;
          uVar16 = *(ushort *)(iVar7 + 8);
          iVar11 = iVar15;
          iVar15 = iVar7;
        }
        else {
          *param_1 = iVar19;
          param_1[1] = iVar7;
          uVar16 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar7;
          iVar11 = iVar19;
          if (uVar16 < *(ushort *)(iVar7 + 8)) {
            param_1[1] = iVar15;
            param_1[2] = iVar7;
            uVar16 = *(ushort *)(iVar7 + 8);
            iVar5 = iVar15;
            iVar15 = iVar7;
          }
        }
      }
      else {
        iVar11 = iVar7;
        if (uVar16 < uVar18) {
          param_1[1] = iVar15;
          param_1[2] = iVar19;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar7 + 8)) {
            *param_1 = iVar15;
            param_1[1] = iVar7;
            uVar16 = *(ushort *)(iVar19 + 8);
            iVar5 = iVar7;
            iVar11 = iVar15;
            iVar15 = iVar19;
          }
          else {
            uVar16 = *(ushort *)(iVar19 + 8);
            iVar5 = iVar15;
            iVar15 = iVar19;
          }
        }
      }
      iVar19 = param_1[3];
      uVar18 = *(ushort *)(iVar19 + 8);
      if (uVar18 < uVar16) {
        param_1[2] = iVar19;
        param_1[3] = iVar15;
        if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar5 + 8)) {
          param_1[1] = iVar19;
          param_1[2] = iVar5;
          if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar11 + 8)) {
            *param_1 = iVar19;
            param_1[1] = iVar11;
            uVar18 = *(ushort *)(iVar15 + 8);
            iVar19 = iVar15;
            goto LAB_0c513c32;
          }
        }
        uVar18 = *(ushort *)(iVar15 + 8);
        iVar19 = iVar15;
      }
LAB_0c513c32:
      uVar12 = unaff_r7[3];
      iVar5 = *(int *)(uVar12 - 4);
      if (uVar18 <= *(ushort *)(iVar5 + 8)) {
        return;
      }
      param_1[3] = iVar5;
      *(int *)(uVar12 - 4) = iVar19;
      iVar5 = param_1[2];
      iVar15 = param_1[3];
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      param_1[2] = iVar15;
      param_1[3] = iVar5;
      iVar5 = param_1[1];
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      param_1[1] = iVar15;
      param_1[2] = iVar5;
      iVar5 = *param_1;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      *param_1 = iVar15;
      param_1[1] = iVar5;
      return;
    }
    if (iVar15 < 0x5d) {
      if (unaff_r10 == 0) {
        if ((int *)unaff_r7[3] == param_1) {
          return;
        }
        if ((int *)unaff_r7[3] == param_1 + 1) {
          return;
        }
        piVar6 = param_1 + -1;
        piVar8 = param_1 + 1;
        do {
          iVar5 = piVar6[1];
          piVar2 = piVar8 + 1;
          iVar15 = *piVar8;
          piVar6 = piVar6 + 1;
          piVar8 = piVar6;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            do {
              piVar3 = piVar8;
              piVar3[1] = iVar5;
              iVar5 = piVar3[-1];
              piVar8 = piVar3 + -1;
            } while (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8));
            *piVar3 = iVar15;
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
      piVar6 = param_1 + -1;
      piVar8 = param_1 + 1;
      break;
    }
    if (unaff_r11 == 0) {
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      iVar19 = iVar5 + -2;
      iVar15 = iVar19 >> 1;
      uVar12 = iVar15 << 2;
      piVar8 = param_1 + iVar15;
      goto LAB_0c513fa4;
    }
    iVar7 = iVar15 >> 3;
    iVar19 = param_1[iVar7];
    iVar5 = *param_1;
    iVar11 = *(int *)(unaff_r7[3] - 4);
    uVar18 = *(ushort *)(iVar5 + 8);
    uVar16 = *(ushort *)(iVar19 + 8);
    uVar1 = *(ushort *)(iVar11 + 8);
    unaff_r11 = unaff_r11 + -1;
    piVar8 = param_1 + iVar7;
    if (iVar15 < 0x201) {
      if (uVar18 < uVar16) {
        if (uVar1 < uVar18) {
          *piVar8 = iVar11;
          *(int *)(unaff_r7[3] - 4) = iVar19;
          uVar18 = *(ushort *)(*param_1 + 8);
          iVar5 = *param_1;
        }
        else {
          *piVar8 = iVar5;
          uVar12 = unaff_r7[3];
          *param_1 = iVar19;
          uVar18 = *(ushort *)(iVar19 + 8);
          iVar5 = iVar19;
          if (*(ushort *)(*(int *)(uVar12 - 4) + 8) < uVar18) {
            *param_1 = *(int *)(uVar12 - 4);
            *(int *)(unaff_r7[3] - 4) = iVar19;
            iVar5 = *param_1;
            uVar18 = *(ushort *)(iVar5 + 8);
          }
        }
      }
      else if (uVar1 < uVar18) {
        uVar12 = unaff_r7[3];
        *param_1 = iVar11;
        *(int *)(uVar12 - 4) = iVar5;
        iVar5 = *param_1;
        iVar15 = *piVar8;
        uVar18 = *(ushort *)(iVar5 + 8);
        if (uVar18 < *(ushort *)(iVar15 + 8)) {
          *piVar8 = iVar5;
          *param_1 = iVar15;
          uVar18 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar15;
        }
      }
    }
    else {
      if (uVar16 < uVar18) {
        if (uVar1 < uVar16) {
          uVar12 = unaff_r7[3];
          *param_1 = iVar11;
          *(int *)(uVar12 - 4) = iVar5;
        }
        else {
          uVar12 = unaff_r7[3];
          *param_1 = iVar19;
          *piVar8 = iVar5;
          if (*(ushort *)(*(int *)(uVar12 - 4) + 8) < *(ushort *)(iVar5 + 8)) {
            *piVar8 = *(int *)(uVar12 - 4);
            *(int *)(unaff_r7[3] - 4) = iVar5;
          }
        }
      }
      else if (uVar1 < uVar16) {
        *piVar8 = iVar11;
        *(int *)(unaff_r7[3] - 4) = iVar19;
        iVar5 = *param_1;
        if (*(ushort *)(*piVar8 + 8) < *(ushort *)(iVar5 + 8)) {
          *param_1 = *piVar8;
          *piVar8 = iVar5;
        }
      }
      iVar5 = param_1[iVar7 + -1];
      iVar15 = param_1[1];
      uVar18 = *(ushort *)(iVar5 + 8);
      iVar19 = *(int *)(unaff_r7[3] - 8);
      piVar6 = param_1 + iVar7 + -1;
      if (uVar18 < *(ushort *)(iVar15 + 8)) {
        if (*(ushort *)(iVar19 + 8) < uVar18) {
          uVar12 = unaff_r7[3];
          param_1[1] = iVar19;
          *(int *)(uVar12 - 8) = iVar15;
        }
        else {
          param_1[1] = iVar5;
          uVar12 = unaff_r7[3];
          *piVar6 = iVar15;
          if (*(ushort *)(*(int *)(uVar12 - 8) + 8) < *(ushort *)(iVar15 + 8)) {
            *piVar6 = *(int *)(uVar12 - 8);
            *(int *)(unaff_r7[3] - 8) = iVar15;
          }
        }
      }
      else if (*(ushort *)(iVar19 + 8) < uVar18) {
        *piVar6 = iVar19;
        *(int *)(unaff_r7[3] - 8) = iVar5;
        iVar5 = param_1[1];
        if (*(ushort *)(*piVar6 + 8) < *(ushort *)(iVar5 + 8)) {
          param_1[1] = *piVar6;
          *piVar6 = iVar5;
        }
      }
      iVar19 = param_1[iVar7 + 1];
      iVar5 = param_1[2];
      uVar18 = *(ushort *)(iVar19 + 8);
      iVar15 = *(int *)(unaff_r7[3] - 0xc);
      piVar2 = param_1 + iVar7 + 1;
      if (uVar18 < *(ushort *)(iVar5 + 8)) {
        if (*(ushort *)(iVar15 + 8) < uVar18) {
          param_1[2] = iVar15;
          *(int *)(unaff_r7[3] - 0xc) = iVar5;
          iVar5 = *piVar2;
          uVar18 = *(ushort *)(iVar5 + 8);
        }
        else {
          uVar12 = unaff_r7[3];
          param_1[2] = iVar19;
          *piVar2 = iVar5;
          uVar18 = *(ushort *)(iVar5 + 8);
          if (*(ushort *)(*(int *)(uVar12 - 0xc) + 8) < uVar18) {
            *piVar2 = *(int *)(uVar12 - 0xc);
            *(int *)(unaff_r7[3] - 0xc) = iVar5;
            iVar5 = *piVar2;
            uVar18 = *(ushort *)(iVar5 + 8);
          }
        }
      }
      else {
        iVar5 = iVar19;
        if (*(ushort *)(iVar15 + 8) < uVar18) {
          *piVar2 = iVar15;
          *(int *)(unaff_r7[3] - 0xc) = iVar19;
          iVar5 = *piVar2;
          iVar15 = param_1[2];
          uVar18 = *(ushort *)(iVar5 + 8);
          if (uVar18 < *(ushort *)(iVar15 + 8)) {
            param_1[2] = iVar5;
            *piVar2 = iVar15;
            uVar18 = *(ushort *)(iVar15 + 8);
            iVar5 = iVar15;
          }
        }
      }
      iVar19 = *piVar8;
      iVar15 = *piVar6;
      uVar16 = *(ushort *)(iVar19 + 8);
      if (uVar16 < *(ushort *)(iVar15 + 8)) {
        if (uVar18 < uVar16) {
          *piVar6 = iVar5;
          *piVar2 = iVar15;
          iVar15 = *piVar8;
        }
        else {
          *piVar6 = iVar19;
          *piVar8 = iVar15;
          if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar15 + 8)) {
            *piVar8 = *piVar2;
            *piVar2 = iVar15;
            iVar15 = *piVar8;
          }
        }
      }
      else {
        iVar15 = iVar19;
        if (uVar18 < uVar16) {
          *piVar8 = iVar5;
          *piVar2 = iVar19;
          iVar15 = *piVar8;
          iVar5 = *piVar6;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            *piVar6 = iVar15;
            *piVar8 = iVar5;
            iVar15 = iVar5;
          }
        }
      }
      iVar5 = *param_1;
      *param_1 = iVar15;
      *piVar8 = iVar5;
      iVar5 = *param_1;
      uVar18 = *(ushort *)(iVar5 + 8);
    }
    unaff_r4 = param_1;
    if ((unaff_r10 != 0) || (*(ushort *)(param_1[-1] + 8) < uVar18)) {
      do {
        piVar6 = unaff_r4;
        unaff_r4 = piVar6 + 1;
        iVar15 = *unaff_r4;
      } while (*(ushort *)(iVar15 + 8) < uVar18);
      piVar8 = (int *)unaff_r7[3];
      param_2 = piVar6;
      if (param_1 == piVar6) {
        do {
          if (piVar8 <= unaff_r4) goto LAB_0c51412a;
          piVar8 = piVar8 + -1;
        } while (uVar18 <= *(ushort *)(*piVar8 + 8));
        if (piVar8 <= unaff_r4) {
LAB_0c51412a:
          *piVar6 = iVar5;
          goto LAB_0c51412e;
        }
LAB_0c513eb2:
        iVar19 = *piVar8;
        do {
          *unaff_r4 = iVar19;
          *piVar8 = iVar15;
          do {
            param_2 = unaff_r4;
            unaff_r4 = param_2 + 1;
            iVar15 = *unaff_r4;
          } while (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8));
          do {
            piVar8 = piVar8 + -1;
            iVar19 = *piVar8;
          } while (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar19 + 8));
        } while (unaff_r4 < piVar8);
        if (param_1 == param_2) {
          *param_2 = iVar5;
        }
        else {
          *param_1 = *param_2;
          *param_2 = iVar5;
        }
        goto LAB_0c513ee8;
      }
      do {
        piVar8 = piVar8 + -1;
      } while (uVar18 <= *(ushort *)(*piVar8 + 8));
      if (unaff_r4 < piVar8) goto LAB_0c513eb2;
      *param_1 = *piVar6;
      *piVar6 = iVar5;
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
        iVar5 = *param_1;
        if (*(ushort *)(piVar6[-1] + 8) < *(ushort *)(iVar5 + 8)) {
          *param_1 = piVar6[-1];
          piVar6[-1] = iVar5;
        }
        break;
      case 3:
        iVar15 = *param_1;
        iVar5 = param_1[1];
        uVar18 = *(ushort *)(iVar5 + 8);
        if (uVar18 < *(ushort *)(iVar15 + 8)) {
          if (*(ushort *)(piVar6[-1] + 8) < uVar18) {
            *param_1 = piVar6[-1];
            piVar6[-1] = iVar15;
          }
          else {
            *param_1 = iVar5;
            param_1[1] = iVar15;
            if (*(ushort *)(piVar6[-1] + 8) < *(ushort *)(iVar15 + 8)) {
              param_1[1] = piVar6[-1];
              piVar6[-1] = iVar15;
            }
          }
        }
        else if (*(ushort *)(piVar6[-1] + 8) < uVar18) {
          param_1[1] = piVar6[-1];
          piVar6[-1] = iVar5;
          iVar5 = *param_1;
          if (*(ushort *)(param_1[1] + 8) < *(ushort *)(iVar5 + 8)) {
            *param_1 = param_1[1];
            param_1[1] = iVar5;
          }
        }
        break;
      case 4:
        iVar15 = *param_1;
        iVar19 = param_1[1];
        uVar16 = *(ushort *)(iVar19 + 8);
        iVar5 = param_1[2];
        uVar18 = *(ushort *)(iVar5 + 8);
        if (uVar16 < *(ushort *)(iVar15 + 8)) {
          if (uVar18 < uVar16) {
            *param_1 = iVar5;
            param_1[2] = iVar15;
            uVar18 = *(ushort *)(iVar15 + 8);
            iVar5 = iVar15;
          }
          else {
            *param_1 = iVar19;
            param_1[1] = iVar15;
            uVar18 = *(ushort *)(iVar5 + 8);
            if (uVar18 < *(ushort *)(iVar15 + 8)) {
              param_1[1] = iVar5;
              param_1[2] = iVar15;
              uVar18 = *(ushort *)(iVar15 + 8);
              iVar5 = iVar15;
            }
          }
        }
        else if (uVar18 < uVar16) {
          param_1[1] = iVar5;
          param_1[2] = iVar19;
          if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
            *param_1 = iVar5;
            param_1[1] = iVar15;
          }
          uVar18 = *(ushort *)(iVar19 + 8);
          iVar5 = iVar19;
        }
        if (*(ushort *)(piVar6[-1] + 8) < uVar18) {
          param_1[2] = piVar6[-1];
          piVar6[-1] = iVar5;
          iVar15 = param_1[2];
code_r0x0c514682:
          iVar5 = param_1[1];
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            param_1[1] = iVar15;
            param_1[2] = iVar5;
            iVar5 = *param_1;
            if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
              *param_1 = iVar15;
              param_1[1] = iVar5;
            }
          }
        }
        break;
      case 5:
        iVar19 = *param_1;
        iVar15 = param_1[1];
        uVar18 = *(ushort *)(iVar15 + 8);
        iVar7 = param_1[2];
        uVar16 = *(ushort *)(iVar7 + 8);
        iVar5 = iVar7;
        if (uVar18 < *(ushort *)(iVar19 + 8)) {
          if (uVar16 < uVar18) {
            *param_1 = iVar7;
            param_1[2] = iVar19;
            uVar16 = *(ushort *)(iVar19 + 8);
            iVar11 = iVar7;
            iVar5 = iVar19;
          }
          else {
            *param_1 = iVar15;
            param_1[1] = iVar19;
            uVar16 = *(ushort *)(iVar7 + 8);
            iVar11 = iVar15;
            iVar15 = iVar19;
            if (uVar16 < *(ushort *)(iVar19 + 8)) {
              param_1[1] = iVar7;
              param_1[2] = iVar19;
              uVar16 = *(ushort *)(iVar19 + 8);
              iVar5 = iVar19;
              iVar15 = iVar7;
            }
          }
        }
        else {
          iVar11 = iVar19;
          if (uVar16 < uVar18) {
            param_1[1] = iVar7;
            param_1[2] = iVar15;
            iVar5 = iVar15;
            if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar19 + 8)) {
              *param_1 = iVar7;
              param_1[1] = iVar19;
              uVar16 = *(ushort *)(iVar15 + 8);
              iVar11 = iVar7;
              iVar15 = iVar19;
            }
            else {
              uVar16 = *(ushort *)(iVar15 + 8);
              iVar15 = iVar7;
            }
          }
        }
        iVar19 = param_1[3];
        uVar18 = *(ushort *)(iVar19 + 8);
        if (uVar18 < uVar16) {
          param_1[2] = iVar19;
          param_1[3] = iVar5;
          if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar15 + 8)) {
            param_1[1] = iVar19;
            param_1[2] = iVar15;
            if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar11 + 8)) {
              *param_1 = iVar19;
              param_1[1] = iVar11;
            }
          }
          uVar18 = *(ushort *)(iVar5 + 8);
          iVar19 = iVar5;
        }
        if (*(ushort *)(piVar6[-1] + 8) < uVar18) {
          param_1[3] = piVar6[-1];
          piVar6[-1] = iVar19;
          iVar5 = param_1[2];
          iVar15 = param_1[3];
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            param_1[2] = iVar15;
            param_1[3] = iVar5;
            goto code_r0x0c514682;
          }
        }
        break;
      default:
        iVar15 = *param_1;
        iVar19 = param_1[1];
        uVar18 = *(ushort *)(iVar19 + 8);
        iVar5 = param_1[2];
        if (uVar18 < *(ushort *)(iVar15 + 8)) {
          if (*(ushort *)(iVar5 + 8) < uVar18) {
            *param_1 = iVar5;
            param_1[2] = iVar15;
          }
          else {
            *param_1 = iVar19;
            param_1[1] = iVar15;
            if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
              param_1[1] = iVar5;
              param_1[2] = iVar15;
            }
          }
        }
        else if (*(ushort *)(iVar5 + 8) < uVar18) {
          param_1[1] = iVar5;
          param_1[2] = iVar19;
          if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
            *param_1 = iVar5;
            param_1[1] = iVar15;
          }
        }
        if (piVar6 != param_1 + 3) {
          iVar5 = 0;
          piVar8 = param_1 + 3;
          piVar2 = param_1 + 2;
          do {
            piVar3 = piVar8 + 1;
            iVar15 = *piVar8;
            if (*(ushort *)(iVar15 + 8) < *(ushort *)(*piVar2 + 8)) {
              unaff_r7[1] = (uint)param_2;
              piVar9 = piVar2;
              piVar13 = piVar8;
              while( true ) {
                piVar10 = piVar9;
                unaff_r7[2] = (uint)(piVar10 + -1);
                *piVar13 = *piVar10;
                if ((param_1 == piVar10) ||
                   (*(ushort *)(piVar10[-1] + 8) <= *(ushort *)(iVar15 + 8))) break;
                piVar9 = (int *)unaff_r7[2];
                piVar13 = piVar10;
              }
              iVar5 = iVar5 + 1;
              param_2 = (int *)unaff_r7[1];
              *piVar10 = iVar15;
              if (iVar5 == 8) {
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
        iVar5 = *unaff_r4;
        iVar15 = piVar6[2];
        uVar18 = *(ushort *)(iVar15 + 8);
        iVar19 = *(int *)(unaff_r7[3] - 4);
        piVar8 = param_2;
        if (uVar18 < *(ushort *)(iVar5 + 8)) {
          if (*(ushort *)(iVar19 + 8) < uVar18) {
            *unaff_r4 = iVar19;
            *(int *)(unaff_r7[3] - 4) = iVar5;
          }
          else {
            *unaff_r4 = iVar15;
            piVar6[2] = iVar5;
            if (*(ushort *)(iVar5 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8))
            goto FUN_0c5141f8;
            piVar6[2] = *(int *)(unaff_r7[3] - 4);
            *(int *)(unaff_r7[3] - 4) = iVar5;
          }
          goto joined_r0x0c5148ee;
        }
        if (uVar18 <= *(ushort *)(iVar19 + 8)) goto FUN_0c5141f8;
        piVar6[2] = iVar19;
        *(int *)(unaff_r7[3] - 4) = iVar15;
        iVar5 = *unaff_r4;
        if (*(ushort *)(iVar5 + 8) <= *(ushort *)(piVar6[2] + 8)) goto FUN_0c5141f8;
        *unaff_r4 = piVar6[2];
        piVar6[2] = iVar5;
        goto joined_r0x0c5148ee;
      case 4:
        goto code_r0x0c514204;
      case 5:
        bVar20 = true;
FUN_0c514162:
        iVar7 = *unaff_r4;
        iVar15 = piVar6[2];
        uVar18 = *(ushort *)(iVar15 + 8);
        iVar19 = piVar6[3];
        uVar16 = *(ushort *)(iVar19 + 8);
        iVar5 = iVar19;
        if (uVar18 < *(ushort *)(iVar7 + 8)) {
          if (uVar16 < uVar18) {
            *unaff_r4 = iVar19;
            piVar6[3] = iVar7;
            uVar16 = *(ushort *)(iVar7 + 8);
            iVar5 = iVar7;
            iVar11 = iVar19;
          }
          else {
            *unaff_r4 = iVar15;
            piVar6[2] = iVar7;
            uVar16 = *(ushort *)(iVar19 + 8);
            iVar11 = iVar15;
            iVar15 = iVar7;
            if (uVar16 < *(ushort *)(iVar7 + 8)) {
              piVar6[2] = iVar19;
              piVar6[3] = iVar7;
              uVar16 = *(ushort *)(iVar7 + 8);
              iVar5 = iVar7;
              iVar15 = iVar19;
            }
          }
        }
        else {
          iVar11 = iVar7;
          if (uVar16 < uVar18) {
            piVar6[2] = iVar19;
            piVar6[3] = iVar15;
            iVar5 = iVar15;
            if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar7 + 8)) {
              *unaff_r4 = iVar19;
              piVar6[2] = iVar7;
              uVar16 = *(ushort *)(iVar15 + 8);
              iVar11 = iVar19;
              iVar15 = iVar7;
            }
            else {
              uVar16 = *(ushort *)(iVar15 + 8);
              iVar15 = iVar19;
            }
          }
        }
        iVar19 = piVar6[4];
        uVar18 = *(ushort *)(iVar19 + 8);
        if (uVar18 < uVar16) {
          piVar6[3] = iVar19;
          piVar6[4] = iVar5;
          if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar15 + 8)) {
            piVar6[2] = iVar19;
            piVar6[3] = iVar15;
            if (*(ushort *)(iVar19 + 8) < *(ushort *)(iVar11 + 8)) {
              *unaff_r4 = iVar19;
              piVar6[2] = iVar11;
            }
          }
          uVar18 = *(ushort *)(iVar5 + 8);
          iVar19 = iVar5;
        }
        uVar12 = unaff_r7[3];
        iVar5 = *(int *)(uVar12 - 4);
        if (uVar18 <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
        piVar6[4] = iVar5;
        *(int *)(uVar12 - 4) = iVar19;
        iVar15 = piVar6[3];
        iVar5 = piVar6[4];
        if (*(ushort *)(iVar15 + 8) <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
        piVar6[3] = iVar5;
        piVar6[4] = iVar15;
        goto LAB_0c5141d8;
      default:
        bVar20 = true;
LAB_0c514412:
        iVar5 = *unaff_r4;
        iVar19 = piVar6[2];
        uVar18 = *(ushort *)(iVar19 + 8);
        iVar15 = piVar6[3];
        if (uVar18 < *(ushort *)(iVar5 + 8)) {
          if (*(ushort *)(iVar15 + 8) < uVar18) {
            *unaff_r4 = iVar15;
            piVar6[3] = iVar5;
          }
          else {
            *unaff_r4 = iVar19;
            piVar6[2] = iVar5;
            if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
              piVar6[2] = iVar15;
              piVar6[3] = iVar5;
            }
          }
        }
        else if (*(ushort *)(iVar15 + 8) < uVar18) {
          piVar6[2] = iVar15;
          piVar6[3] = iVar19;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            *unaff_r4 = iVar15;
            piVar6[2] = iVar5;
          }
        }
        if ((int *)unaff_r7[3] != param_2 + 4) {
          iVar5 = 0;
          piVar6 = param_2 + 4;
          piVar2 = param_2 + 3;
          do {
            unaff_r7[2] = (uint)piVar6;
            piVar3 = piVar6 + 1;
            iVar15 = *piVar6;
            if (*(ushort *)(iVar15 + 8) < *(ushort *)(*piVar2 + 8)) {
              *unaff_r7 = (uint)param_2;
              piVar8 = piVar2;
              piVar6 = (int *)unaff_r7[2];
              while( true ) {
                piVar9 = piVar8;
                unaff_r7[1] = (uint)(piVar9 + -1);
                *piVar6 = *piVar9;
                if ((unaff_r4 == piVar9) || (*(ushort *)(piVar9[-1] + 8) <= *(ushort *)(iVar15 + 8))
                   ) break;
                piVar8 = (int *)unaff_r7[1];
                piVar6 = piVar9;
              }
              iVar5 = iVar5 + 1;
              param_2 = (int *)*unaff_r7;
              *piVar9 = iVar15;
              if (iVar5 == 8) goto code_r0x0c51493a;
            }
            piVar6 = piVar3;
            piVar2 = piVar2 + 1;
            piVar8 = param_2;
            if ((int *)unaff_r7[3] == piVar3) goto joined_r0x0c5141fa;
          } while( true );
        }
        goto FUN_0c5141f8;
      }
    }
    if (uVar18 < *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) {
      do {
        piVar8 = unaff_r4;
        unaff_r4 = piVar8 + 1;
      } while (*(ushort *)(*unaff_r4 + 8) <= uVar18);
      if (unaff_r4 < (int *)unaff_r7[3]) goto LAB_0c514490;
    }
    else {
      do {
        piVar8 = unaff_r4;
        unaff_r4 = piVar8 + 1;
        if ((int *)unaff_r7[3] <= unaff_r4) goto LAB_0c5140d4;
      } while (*(ushort *)(piVar8[1] + 8) <= uVar18);
LAB_0c514490:
      piVar6 = (int *)unaff_r7[3];
      do {
        piVar6 = piVar6 + -1;
        iVar15 = *piVar6;
      } while (uVar18 < *(ushort *)(iVar15 + 8));
      if (unaff_r4 < piVar6) {
        iVar19 = *unaff_r4;
        do {
          *unaff_r4 = iVar15;
          *piVar6 = iVar19;
          do {
            piVar8 = unaff_r4;
            unaff_r4 = piVar8 + 1;
            iVar19 = *unaff_r4;
          } while (*(ushort *)(iVar19 + 8) <= *(ushort *)(iVar5 + 8));
          do {
            piVar6 = piVar6 + -1;
            iVar15 = *piVar6;
          } while (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8));
        } while (unaff_r4 < piVar6);
      }
    }
LAB_0c5140d4:
    if (param_1 != piVar8) {
      *param_1 = unaff_r4[-1];
    }
    unaff_r4[-1] = iVar5;
    piVar8 = (int *)unaff_r7[3];
  } while( true );
LAB_0c513f12:
  piVar3 = piVar8 + 1;
  iVar5 = *piVar8;
  piVar8 = piVar6 + 1;
  piVar6 = piVar6 + 1;
  piVar2 = piVar6;
  if (*(ushort *)(iVar5 + 8) < *(ushort *)(*piVar8 + 8)) {
    do {
      piVar8 = piVar2;
      piVar8[1] = *piVar8;
      if (param_1 == piVar8) break;
      piVar2 = piVar8 + -1;
    } while (*(ushort *)(iVar5 + 8) < *(ushort *)(piVar8[-1] + 8));
    *piVar8 = iVar5;
  }
  piVar8 = piVar3;
  if (piVar3 == (int *)unaff_r7[3]) {
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar12 >> 2 <= iVar15) {
      iVar14 = ((int)uVar12 >> 2) * 2;
      iVar7 = iVar14 + 1;
      iVar11 = param_1[iVar7];
      iVar14 = iVar14 + 2;
      uVar18 = *(ushort *)(iVar11 + 8);
      piVar6 = param_1 + iVar7;
      if (iVar14 < iVar5) {
        piVar2 = piVar6 + 1;
        uVar16 = *(ushort *)(*piVar2 + 8);
        if (uVar18 < uVar16) {
          piVar6 = piVar6 + 1;
          iVar7 = iVar14;
          iVar11 = *piVar2;
          uVar18 = uVar16;
        }
      }
      iVar14 = *piVar8;
      if (*(ushort *)(iVar14 + 8) <= uVar18) {
        unaff_r7[1] = (uint)piVar8;
        unaff_r7[2] = uVar12;
        do {
          piVar2 = piVar6;
          *piVar8 = iVar11;
          if (iVar15 < iVar7) break;
          iVar4 = iVar7 * 2 + 1;
          iVar17 = iVar7 * 2 + 2;
          iVar11 = param_1[iVar4];
          uVar18 = *(ushort *)(iVar11 + 8);
          piVar6 = param_1 + iVar4;
          iVar7 = iVar4;
          if (iVar17 < iVar5) {
            piVar8 = piVar6 + 1;
            uVar16 = *(ushort *)(*piVar8 + 8);
            if (uVar18 < uVar16) {
              piVar6 = piVar6 + 1;
              iVar7 = iVar17;
              iVar11 = *piVar8;
              uVar18 = uVar16;
            }
          }
          piVar8 = piVar2;
        } while (*(ushort *)(iVar14 + 8) <= uVar18);
        *piVar2 = iVar14;
        piVar8 = (int *)unaff_r7[1];
        uVar12 = unaff_r7[2];
      }
    }
    bVar20 = piVar8 != param_1;
    uVar12 = uVar12 - 4;
    piVar8 = piVar8 + -1;
  } while (bVar20);
  piVar8 = (int *)unaff_r7[3];
  do {
    iVar15 = 0;
    iVar7 = *param_1;
    piVar6 = param_1;
    do {
      iVar14 = iVar15 * 2 + 2;
      iVar11 = piVar6[iVar15 + 1];
      piVar2 = piVar6 + iVar15 + 1;
      iVar15 = iVar15 * 2 + 1;
      if ((iVar14 < iVar5) &&
         (piVar3 = piVar2 + 1, *(ushort *)(iVar11 + 8) < *(ushort *)(*piVar3 + 8))) {
        piVar2 = piVar2 + 1;
        iVar15 = iVar14;
        iVar11 = *piVar3;
      }
      *piVar6 = iVar11;
      piVar6 = piVar2;
    } while (iVar15 <= iVar19 >> 1);
    piVar8 = piVar8 + -1;
    if (piVar2 == piVar8) {
      *piVar8 = iVar7;
    }
    else {
      *piVar2 = *piVar8;
      iVar15 = (int)piVar2 + (4 - (int)param_1);
      *piVar8 = iVar7;
      if (4 < iVar15) {
        iVar19 = (iVar15 >> 2) + -2 >> 1;
        iVar7 = param_1[iVar19];
        iVar11 = *piVar2;
        iVar15 = iVar19 * 4;
        if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar11 + 8)) {
          do {
            piVar6 = (int *)((int)param_1 + iVar15);
            *piVar2 = iVar7;
            if (iVar19 == 0) break;
            iVar19 = (iVar19 + -1) / 2;
            iVar7 = param_1[iVar19];
            iVar15 = iVar19 << 2;
            piVar2 = piVar6;
          } while (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar11 + 8));
          *piVar6 = iVar11;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    iVar19 = iVar5 + -3;
    iVar5 = iVar5 + -1;
  } while( true );
FUN_0c5143e8:
  bVar20 = true;
FUN_0c5143ea:
  iVar5 = *unaff_r4;
  if (*(ushort *)(iVar5 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
  *unaff_r4 = *(int *)(unaff_r7[3] - 4);
  *(int *)(unaff_r7[3] - 4) = iVar5;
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


