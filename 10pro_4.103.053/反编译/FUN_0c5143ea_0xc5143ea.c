// FUN_0c5143ea @ 0xc5143ea  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5143ea(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r4;
  int *piVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar19;
  bool bVar20;
  
code_r0x0c5143ea:
  iVar6 = *unaff_r4;
  if (*(ushort *)(iVar6 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
  *unaff_r4 = *(int *)(unaff_r7[3] - 4);
  *(int *)(unaff_r7[3] - 4) = iVar6;
  piVar9 = param_2;
joined_r0x0c514408:
  do {
    if (param_4 != 0) {
      return;
    }
    unaff_r7[3] = (uint)piVar9;
    unaff_r4 = param_1;
LAB_0c513bc8:
    param_1 = unaff_r4;
    iVar3 = (int)piVar9 - (int)param_1;
    iVar6 = iVar3 >> 2;
    switch(iVar6) {
    case 0:
    case 1:
      goto FUN_0c513bf2;
    case 2:
      uVar13 = unaff_r7[3];
      iVar3 = *param_1;
      iVar6 = *(int *)(uVar13 - 4);
      if (*(ushort *)(iVar3 + 8) <= *(ushort *)(iVar6 + 8)) {
        return;
      }
      *param_1 = iVar6;
      *(int *)(uVar13 - 4) = iVar3;
      return;
    case 3:
      uVar13 = unaff_r7[3];
      iVar3 = *param_1;
      iVar6 = param_1[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar8 = *(int *)(uVar13 - 4);
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(iVar8 + 8) < uVar19) {
          *param_1 = iVar8;
          *(int *)(uVar13 - 4) = iVar3;
          return;
        }
        *param_1 = iVar6;
        param_1[1] = iVar3;
        if (*(ushort *)(iVar3 + 8) <= *(ushort *)(*(int *)(uVar13 - 4) + 8)) {
          return;
        }
        param_1[1] = *(int *)(uVar13 - 4);
        *(int *)(unaff_r7[3] - 4) = iVar3;
        return;
      }
      if (uVar19 <= *(ushort *)(iVar8 + 8)) {
        return;
      }
      param_1[1] = iVar8;
      *(int *)(uVar13 - 4) = iVar6;
      iVar6 = *param_1;
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(param_1[1] + 8)) {
        return;
      }
      *param_1 = param_1[1];
      param_1[1] = iVar6;
      return;
    case 4:
      iVar3 = *param_1;
      iVar8 = param_1[1];
      uVar19 = *(ushort *)(iVar8 + 8);
      iVar6 = param_1[2];
      uVar17 = *(ushort *)(iVar6 + 8);
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (uVar17 < uVar19) {
          *param_1 = iVar6;
          param_1[2] = iVar3;
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
        else {
          *param_1 = iVar8;
          param_1[1] = iVar3;
          uVar17 = *(ushort *)(iVar6 + 8);
          if (uVar17 < *(ushort *)(iVar3 + 8)) {
            param_1[1] = iVar6;
            param_1[2] = iVar3;
            uVar17 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      else if (uVar17 < uVar19) {
        param_1[1] = iVar6;
        param_1[2] = iVar8;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *param_1 = iVar6;
          param_1[1] = iVar3;
        }
        uVar17 = *(ushort *)(iVar8 + 8);
        iVar6 = iVar8;
      }
      uVar13 = unaff_r7[3];
      iVar3 = *(int *)(uVar13 - 4);
      if (uVar17 <= *(ushort *)(iVar3 + 8)) {
        return;
      }
      param_1[2] = iVar3;
      *(int *)(uVar13 - 4) = iVar6;
      iVar6 = param_1[1];
      iVar3 = param_1[2];
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar3 + 8)) {
        return;
      }
      param_1[1] = iVar3;
      param_1[2] = iVar6;
      iVar6 = *param_1;
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar3 + 8)) {
        return;
      }
      *param_1 = iVar3;
      param_1[1] = iVar6;
      return;
    case 5:
      iVar12 = *param_1;
      iVar8 = param_1[1];
      uVar19 = *(ushort *)(iVar8 + 8);
      iVar3 = param_1[2];
      uVar17 = *(ushort *)(iVar3 + 8);
      iVar6 = iVar8;
      if (uVar19 < *(ushort *)(iVar12 + 8)) {
        if (uVar17 < uVar19) {
          *param_1 = iVar3;
          param_1[2] = iVar12;
          uVar17 = *(ushort *)(iVar12 + 8);
          iVar15 = iVar3;
          iVar3 = iVar12;
        }
        else {
          *param_1 = iVar8;
          param_1[1] = iVar12;
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar12;
          iVar15 = iVar8;
          if (uVar17 < *(ushort *)(iVar12 + 8)) {
            param_1[1] = iVar3;
            param_1[2] = iVar12;
            uVar17 = *(ushort *)(iVar12 + 8);
            iVar6 = iVar3;
            iVar3 = iVar12;
          }
        }
      }
      else {
        iVar15 = iVar12;
        if (uVar17 < uVar19) {
          param_1[1] = iVar3;
          param_1[2] = iVar8;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar12 + 8)) {
            *param_1 = iVar3;
            param_1[1] = iVar12;
            uVar17 = *(ushort *)(iVar8 + 8);
            iVar6 = iVar12;
            iVar15 = iVar3;
            iVar3 = iVar8;
          }
          else {
            uVar17 = *(ushort *)(iVar8 + 8);
            iVar6 = iVar3;
            iVar3 = iVar8;
          }
        }
      }
      iVar8 = param_1[3];
      uVar19 = *(ushort *)(iVar8 + 8);
      if (uVar19 < uVar17) {
        param_1[2] = iVar8;
        param_1[3] = iVar3;
        if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[1] = iVar8;
          param_1[2] = iVar6;
          if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar15 + 8)) {
            *param_1 = iVar8;
            param_1[1] = iVar15;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar8 = iVar3;
            goto LAB_0c513c32;
          }
        }
        uVar19 = *(ushort *)(iVar3 + 8);
        iVar8 = iVar3;
      }
LAB_0c513c32:
      uVar13 = unaff_r7[3];
      iVar6 = *(int *)(uVar13 - 4);
      if (*(ushort *)(iVar6 + 8) < uVar19) {
        param_1[3] = iVar6;
        *(int *)(uVar13 - 4) = iVar8;
        iVar6 = param_1[2];
        iVar3 = param_1[3];
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[2] = iVar3;
          param_1[3] = iVar6;
          iVar6 = param_1[1];
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            param_1[1] = iVar3;
            param_1[2] = iVar6;
            iVar6 = *param_1;
            if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
              *param_1 = iVar3;
              param_1[1] = iVar6;
            }
          }
        }
      }
      goto FUN_0c513bf2;
    }
    if (iVar3 < 0x5d) {
      if (unaff_r10 == 0) {
        if ((int *)unaff_r7[3] == param_1) {
          return;
        }
        if ((int *)unaff_r7[3] == param_1 + 1) {
          return;
        }
        piVar7 = param_1 + -1;
        piVar9 = param_1 + 1;
        do {
          iVar6 = piVar7[1];
          piVar2 = piVar9 + 1;
          iVar3 = *piVar9;
          piVar7 = piVar7 + 1;
          piVar9 = piVar7;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            do {
              piVar4 = piVar9;
              piVar4[1] = iVar6;
              iVar6 = piVar4[-1];
              piVar9 = piVar4 + -1;
            } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8));
            *piVar4 = iVar3;
          }
          piVar9 = piVar2;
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
      piVar9 = param_1 + 1;
      break;
    }
    if (unaff_r11 == 0) {
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      iVar8 = iVar6 + -2;
      iVar3 = iVar8 >> 1;
      uVar13 = iVar3 << 2;
      piVar9 = param_1 + iVar3;
      goto LAB_0c513fa4;
    }
    iVar8 = iVar3 >> 3;
    iVar6 = param_1[iVar8];
    iVar15 = *param_1;
    iVar12 = *(int *)(unaff_r7[3] - 4);
    uVar19 = *(ushort *)(iVar15 + 8);
    uVar17 = *(ushort *)(iVar6 + 8);
    uVar1 = *(ushort *)(iVar12 + 8);
    unaff_r11 = unaff_r11 + -1;
    piVar9 = param_1 + iVar8;
    if (0x200 < iVar3) {
      if (uVar17 < uVar19) {
        if (uVar1 < uVar17) {
          uVar13 = unaff_r7[3];
          *param_1 = iVar12;
          *(int *)(uVar13 - 4) = iVar15;
        }
        else {
          uVar13 = unaff_r7[3];
          *param_1 = iVar6;
          *piVar9 = iVar15;
          if (*(ushort *)(*(int *)(uVar13 - 4) + 8) < *(ushort *)(iVar15 + 8)) {
            *piVar9 = *(int *)(uVar13 - 4);
            *(int *)(unaff_r7[3] - 4) = iVar15;
          }
        }
      }
      else if (uVar1 < uVar17) {
        *piVar9 = iVar12;
        *(int *)(unaff_r7[3] - 4) = iVar6;
        iVar6 = *param_1;
        if (*(ushort *)(*piVar9 + 8) < *(ushort *)(iVar6 + 8)) {
          *param_1 = *piVar9;
          *piVar9 = iVar6;
        }
      }
      iVar6 = param_1[iVar8 + -1];
      iVar3 = param_1[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar12 = *(int *)(unaff_r7[3] - 8);
      piVar7 = param_1 + iVar8 + -1;
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(iVar12 + 8) < uVar19) {
          uVar13 = unaff_r7[3];
          param_1[1] = iVar12;
          *(int *)(uVar13 - 8) = iVar3;
        }
        else {
          param_1[1] = iVar6;
          uVar13 = unaff_r7[3];
          *piVar7 = iVar3;
          if (*(ushort *)(*(int *)(uVar13 - 8) + 8) < *(ushort *)(iVar3 + 8)) {
            *piVar7 = *(int *)(uVar13 - 8);
            *(int *)(unaff_r7[3] - 8) = iVar3;
          }
        }
      }
      else if (*(ushort *)(iVar12 + 8) < uVar19) {
        *piVar7 = iVar12;
        *(int *)(unaff_r7[3] - 8) = iVar6;
        iVar6 = param_1[1];
        if (*(ushort *)(*piVar7 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[1] = *piVar7;
          *piVar7 = iVar6;
        }
      }
      iVar12 = param_1[iVar8 + 1];
      iVar6 = param_1[2];
      uVar19 = *(ushort *)(iVar12 + 8);
      iVar3 = *(int *)(unaff_r7[3] - 0xc);
      piVar2 = param_1 + iVar8 + 1;
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar3 + 8) < uVar19) {
          param_1[2] = iVar3;
          *(int *)(unaff_r7[3] - 0xc) = iVar6;
          iVar6 = *piVar2;
          uVar19 = *(ushort *)(iVar6 + 8);
        }
        else {
          uVar13 = unaff_r7[3];
          param_1[2] = iVar12;
          *piVar2 = iVar6;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (*(ushort *)(*(int *)(uVar13 - 0xc) + 8) < uVar19) {
            *piVar2 = *(int *)(uVar13 - 0xc);
            *(int *)(unaff_r7[3] - 0xc) = iVar6;
            iVar6 = *piVar2;
            uVar19 = *(ushort *)(iVar6 + 8);
          }
        }
      }
      else {
        iVar6 = iVar12;
        if (*(ushort *)(iVar3 + 8) < uVar19) {
          *piVar2 = iVar3;
          *(int *)(unaff_r7[3] - 0xc) = iVar12;
          iVar6 = *piVar2;
          iVar3 = param_1[2];
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            param_1[2] = iVar6;
            *piVar2 = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      iVar8 = *piVar9;
      iVar3 = *piVar7;
      uVar17 = *(ushort *)(iVar8 + 8);
      if (uVar17 < *(ushort *)(iVar3 + 8)) {
        if (uVar19 < uVar17) {
          *piVar7 = iVar6;
          *piVar2 = iVar3;
          iVar3 = *piVar9;
        }
        else {
          *piVar7 = iVar8;
          *piVar9 = iVar3;
          if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar3 + 8)) {
            *piVar9 = *piVar2;
            *piVar2 = iVar3;
            iVar3 = *piVar9;
          }
        }
      }
      else {
        iVar3 = iVar8;
        if (uVar19 < uVar17) {
          *piVar9 = iVar6;
          *piVar2 = iVar8;
          iVar3 = *piVar9;
          iVar6 = *piVar7;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            *piVar7 = iVar3;
            *piVar9 = iVar6;
            iVar3 = iVar6;
          }
        }
      }
      iVar6 = *param_1;
      *param_1 = iVar3;
      *piVar9 = iVar6;
      uVar19 = *(ushort *)(*param_1 + 8);
      iVar6 = *param_1;
joined_r0x0c513e7c:
      unaff_r4 = param_1;
      if (unaff_r10 != 0) goto LAB_0c513e8c;
LAB_0c513e7e:
      unaff_r4 = param_1;
      if (*(ushort *)(param_1[-1] + 8) < uVar19) goto LAB_0c513e8c;
      if (uVar19 < *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) {
        do {
          piVar9 = unaff_r4;
          unaff_r4 = piVar9 + 1;
        } while (*(ushort *)(*unaff_r4 + 8) <= uVar19);
        if (unaff_r4 < (int *)unaff_r7[3]) goto LAB_0c514490;
      }
      else {
        do {
          piVar9 = unaff_r4;
          unaff_r4 = piVar9 + 1;
          if ((int *)unaff_r7[3] <= unaff_r4) goto LAB_0c5140d4;
        } while (*(ushort *)(piVar9[1] + 8) <= uVar19);
LAB_0c514490:
        piVar7 = (int *)unaff_r7[3];
        do {
          piVar7 = piVar7 + -1;
          iVar3 = *piVar7;
        } while (uVar19 < *(ushort *)(iVar3 + 8));
        if (unaff_r4 < piVar7) {
          iVar8 = *unaff_r4;
          do {
            *unaff_r4 = iVar3;
            *piVar7 = iVar8;
            do {
              piVar9 = unaff_r4;
              unaff_r4 = piVar9 + 1;
              iVar8 = *unaff_r4;
            } while (*(ushort *)(iVar8 + 8) <= *(ushort *)(iVar6 + 8));
            do {
              piVar7 = piVar7 + -1;
              iVar3 = *piVar7;
            } while (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8));
          } while (unaff_r4 < piVar7);
        }
      }
LAB_0c5140d4:
      if (param_1 != piVar9) {
        *param_1 = unaff_r4[-1];
      }
      unaff_r4[-1] = iVar6;
      piVar9 = (int *)unaff_r7[3];
      goto LAB_0c513bc8;
    }
    if (uVar17 <= uVar19) {
      iVar6 = iVar15;
      if (uVar1 < uVar19) {
        uVar13 = unaff_r7[3];
        *param_1 = iVar12;
        *(int *)(uVar13 - 4) = iVar15;
        iVar6 = *param_1;
        iVar3 = *piVar9;
        uVar19 = *(ushort *)(iVar6 + 8);
        if (uVar19 < *(ushort *)(iVar3 + 8)) {
          *piVar9 = iVar6;
          *param_1 = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
          goto joined_r0x0c51405e;
        }
      }
      goto joined_r0x0c513e7c;
    }
    if (uVar1 < uVar19) {
      *piVar9 = iVar12;
      *(int *)(unaff_r7[3] - 4) = iVar6;
      uVar19 = *(ushort *)(*param_1 + 8);
      iVar6 = *param_1;
    }
    else {
      *piVar9 = iVar15;
      uVar13 = unaff_r7[3];
      *param_1 = iVar6;
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar19 <= *(ushort *)(*(int *)(uVar13 - 4) + 8)) goto joined_r0x0c513e7c;
      *param_1 = *(int *)(uVar13 - 4);
      *(int *)(unaff_r7[3] - 4) = iVar6;
      iVar6 = *param_1;
      uVar19 = *(ushort *)(iVar6 + 8);
    }
joined_r0x0c51405e:
    unaff_r4 = param_1;
    if (unaff_r10 == 0) goto LAB_0c513e7e;
LAB_0c513e8c:
    do {
      piVar7 = unaff_r4;
      unaff_r4 = piVar7 + 1;
      iVar3 = *unaff_r4;
    } while (*(ushort *)(iVar3 + 8) < uVar19);
    piVar9 = (int *)unaff_r7[3];
    param_2 = piVar7;
    if (param_1 == piVar7) {
      do {
        if (piVar9 <= unaff_r4) goto LAB_0c51412a;
        piVar9 = piVar9 + -1;
      } while (uVar19 <= *(ushort *)(*piVar9 + 8));
      if (piVar9 <= unaff_r4) {
LAB_0c51412a:
        *piVar7 = iVar6;
        goto LAB_0c51412e;
      }
LAB_0c513eb2:
      iVar8 = *piVar9;
      do {
        *unaff_r4 = iVar8;
        *piVar9 = iVar3;
        do {
          param_2 = unaff_r4;
          unaff_r4 = param_2 + 1;
          iVar3 = *unaff_r4;
        } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8));
        do {
          piVar9 = piVar9 + -1;
          iVar8 = *piVar9;
        } while (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar8 + 8));
      } while (unaff_r4 < piVar9);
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
      piVar9 = piVar9 + -1;
    } while (uVar19 <= *(ushort *)(*piVar9 + 8));
    if (unaff_r4 < piVar9) goto LAB_0c513eb2;
    *param_1 = *piVar7;
    *piVar7 = iVar6;
    switch((int)piVar7 - (int)param_1 >> 2) {
    case 0:
    case 1:
      param_4 = 1;
LAB_0c5147f8:
      switch((int)(unaff_r7[3] - (int)unaff_r4) >> 2) {
      case 0:
      case 1:
        goto FUN_0c5141f8;
      case 2:
        goto code_r0x0c5143ea;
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
      iVar3 = *param_1;
      iVar6 = param_1[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
          *param_1 = piVar7[-1];
          piVar7[-1] = iVar3;
        }
        else {
          *param_1 = iVar6;
          param_1[1] = iVar3;
          if (*(ushort *)(piVar7[-1] + 8) < *(ushort *)(iVar3 + 8)) {
            param_1[1] = piVar7[-1];
            piVar7[-1] = iVar3;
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
      iVar3 = *param_1;
      iVar8 = param_1[1];
      uVar17 = *(ushort *)(iVar8 + 8);
      iVar6 = param_1[2];
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar17 < *(ushort *)(iVar3 + 8)) {
        if (uVar19 < uVar17) {
          *param_1 = iVar6;
          param_1[2] = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
        else {
          *param_1 = iVar8;
          param_1[1] = iVar3;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            param_1[1] = iVar6;
            param_1[2] = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      else if (uVar19 < uVar17) {
        param_1[1] = iVar6;
        param_1[2] = iVar8;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *param_1 = iVar6;
          param_1[1] = iVar3;
        }
        uVar19 = *(ushort *)(iVar8 + 8);
        iVar6 = iVar8;
      }
      if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
        param_1[2] = piVar7[-1];
        piVar7[-1] = iVar6;
        iVar3 = param_1[2];
code_r0x0c514682:
        iVar6 = param_1[1];
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[1] = iVar3;
          param_1[2] = iVar6;
          iVar6 = *param_1;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            *param_1 = iVar3;
            param_1[1] = iVar6;
          }
        }
      }
      break;
    case 5:
      iVar8 = *param_1;
      iVar3 = param_1[1];
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar12 = param_1[2];
      uVar17 = *(ushort *)(iVar12 + 8);
      iVar6 = iVar12;
      if (uVar19 < *(ushort *)(iVar8 + 8)) {
        if (uVar17 < uVar19) {
          *param_1 = iVar12;
          param_1[2] = iVar8;
          uVar17 = *(ushort *)(iVar8 + 8);
          iVar15 = iVar12;
          iVar6 = iVar8;
        }
        else {
          *param_1 = iVar3;
          param_1[1] = iVar8;
          uVar17 = *(ushort *)(iVar12 + 8);
          iVar15 = iVar3;
          iVar3 = iVar8;
          if (uVar17 < *(ushort *)(iVar8 + 8)) {
            param_1[1] = iVar12;
            param_1[2] = iVar8;
            uVar17 = *(ushort *)(iVar8 + 8);
            iVar6 = iVar8;
            iVar3 = iVar12;
          }
        }
      }
      else {
        iVar15 = iVar8;
        if (uVar17 < uVar19) {
          param_1[1] = iVar12;
          param_1[2] = iVar3;
          iVar6 = iVar3;
          if (*(ushort *)(iVar12 + 8) < *(ushort *)(iVar8 + 8)) {
            *param_1 = iVar12;
            param_1[1] = iVar8;
            uVar17 = *(ushort *)(iVar3 + 8);
            iVar15 = iVar12;
            iVar3 = iVar8;
          }
          else {
            uVar17 = *(ushort *)(iVar3 + 8);
            iVar3 = iVar12;
          }
        }
      }
      iVar8 = param_1[3];
      uVar19 = *(ushort *)(iVar8 + 8);
      if (uVar19 < uVar17) {
        param_1[2] = iVar8;
        param_1[3] = iVar6;
        if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar8;
          param_1[2] = iVar3;
          if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar15 + 8)) {
            *param_1 = iVar8;
            param_1[1] = iVar15;
          }
        }
        uVar19 = *(ushort *)(iVar6 + 8);
        iVar8 = iVar6;
      }
      if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
        param_1[3] = piVar7[-1];
        piVar7[-1] = iVar8;
        iVar6 = param_1[2];
        iVar3 = param_1[3];
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          param_1[2] = iVar3;
          param_1[3] = iVar6;
          goto code_r0x0c514682;
        }
      }
      break;
    default:
      iVar3 = *param_1;
      iVar8 = param_1[1];
      uVar19 = *(ushort *)(iVar8 + 8);
      iVar6 = param_1[2];
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(iVar6 + 8) < uVar19) {
          *param_1 = iVar6;
          param_1[2] = iVar3;
        }
        else {
          *param_1 = iVar8;
          param_1[1] = iVar3;
          if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
            param_1[1] = iVar6;
            param_1[2] = iVar3;
          }
        }
      }
      else if (*(ushort *)(iVar6 + 8) < uVar19) {
        param_1[1] = iVar6;
        param_1[2] = iVar8;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *param_1 = iVar6;
          param_1[1] = iVar3;
        }
      }
      if (piVar7 != param_1 + 3) {
        iVar6 = 0;
        piVar9 = param_1 + 3;
        piVar2 = param_1 + 2;
        do {
          piVar4 = piVar9 + 1;
          iVar3 = *piVar9;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar2 + 8)) {
            unaff_r7[1] = (uint)param_2;
            piVar10 = piVar2;
            piVar14 = piVar9;
            while( true ) {
              piVar11 = piVar10;
              unaff_r7[2] = (uint)(piVar11 + -1);
              *piVar14 = *piVar11;
              if ((param_1 == piVar11) || (*(ushort *)(piVar11[-1] + 8) <= *(ushort *)(iVar3 + 8)))
              break;
              piVar10 = (int *)unaff_r7[2];
              piVar14 = piVar11;
            }
            iVar6 = iVar6 + 1;
            param_2 = (int *)unaff_r7[1];
            *piVar11 = iVar3;
            if (iVar6 == 8) {
              param_4 = (uint)(param_2 == piVar9 + 1);
              goto LAB_0c5147f8;
            }
          }
          piVar9 = piVar4;
          piVar2 = piVar2 + 1;
        } while (param_2 != piVar4);
      }
    }
LAB_0c51412e:
    switch((int)(unaff_r7[3] - (int)unaff_r4) >> 2) {
    case 0:
    case 1:
      goto FUN_0c513bf2;
    case 2:
      param_4 = 1;
      goto code_r0x0c5143ea;
    case 3:
      param_4 = 1;
FUN_0c51423a:
      iVar6 = *unaff_r4;
      iVar3 = piVar7[2];
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar8 = *(int *)(unaff_r7[3] - 4);
      piVar9 = param_2;
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar8 + 8) < uVar19) {
          *unaff_r4 = iVar8;
          *(int *)(unaff_r7[3] - 4) = iVar6;
          goto joined_r0x0c514408;
        }
        *unaff_r4 = iVar3;
        piVar7[2] = iVar6;
        if (*(ushort *)(*(int *)(unaff_r7[3] - 4) + 8) < *(ushort *)(iVar6 + 8)) {
          piVar7[2] = *(int *)(unaff_r7[3] - 4);
          *(int *)(unaff_r7[3] - 4) = iVar6;
          goto joined_r0x0c514408;
        }
      }
      else if (*(ushort *)(iVar8 + 8) < uVar19) {
        piVar7[2] = iVar8;
        *(int *)(unaff_r7[3] - 4) = iVar3;
        iVar6 = *unaff_r4;
        if (*(ushort *)(piVar7[2] + 8) < *(ushort *)(iVar6 + 8)) {
          *unaff_r4 = piVar7[2];
          piVar7[2] = iVar6;
          goto joined_r0x0c514408;
        }
      }
      goto FUN_0c5141f8;
    case 4:
      param_4 = 1;
FUN_0c514206:
      iVar3 = *unaff_r4;
      iVar8 = piVar7[2];
      uVar17 = *(ushort *)(iVar8 + 8);
      iVar6 = piVar7[3];
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar17 < *(ushort *)(iVar3 + 8)) {
        if (uVar19 < uVar17) {
          *unaff_r4 = iVar6;
          piVar7[3] = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
        else {
          *unaff_r4 = iVar8;
          piVar7[2] = iVar3;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            piVar7[2] = iVar6;
            piVar7[3] = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      else if (uVar19 < uVar17) {
        piVar7[2] = iVar6;
        piVar7[3] = iVar8;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *unaff_r4 = iVar6;
          piVar7[2] = iVar3;
        }
        uVar19 = *(ushort *)(iVar8 + 8);
        iVar6 = iVar8;
      }
      if (uVar19 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
      piVar7[3] = *(int *)(unaff_r7[3] - 4);
      *(int *)(unaff_r7[3] - 4) = iVar6;
      iVar6 = piVar7[3];
      break;
    case 5:
      param_4 = 1;
FUN_0c514162:
      iVar12 = *unaff_r4;
      iVar3 = piVar7[2];
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar8 = piVar7[3];
      uVar17 = *(ushort *)(iVar8 + 8);
      iVar6 = iVar8;
      if (uVar19 < *(ushort *)(iVar12 + 8)) {
        if (uVar17 < uVar19) {
          *unaff_r4 = iVar8;
          piVar7[3] = iVar12;
          uVar17 = *(ushort *)(iVar12 + 8);
          iVar6 = iVar12;
          iVar15 = iVar8;
        }
        else {
          *unaff_r4 = iVar3;
          piVar7[2] = iVar12;
          uVar17 = *(ushort *)(iVar8 + 8);
          iVar15 = iVar3;
          iVar3 = iVar12;
          if (uVar17 < *(ushort *)(iVar12 + 8)) {
            piVar7[2] = iVar8;
            piVar7[3] = iVar12;
            uVar17 = *(ushort *)(iVar12 + 8);
            iVar6 = iVar12;
            iVar3 = iVar8;
          }
        }
      }
      else {
        iVar15 = iVar12;
        if (uVar17 < uVar19) {
          piVar7[2] = iVar8;
          piVar7[3] = iVar3;
          iVar6 = iVar3;
          if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar12 + 8)) {
            *unaff_r4 = iVar8;
            piVar7[2] = iVar12;
            uVar17 = *(ushort *)(iVar3 + 8);
            iVar15 = iVar8;
            iVar3 = iVar12;
          }
          else {
            uVar17 = *(ushort *)(iVar3 + 8);
            iVar3 = iVar8;
          }
        }
      }
      iVar8 = piVar7[4];
      uVar19 = *(ushort *)(iVar8 + 8);
      if (uVar19 < uVar17) {
        piVar7[3] = iVar8;
        piVar7[4] = iVar6;
        if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar3 + 8)) {
          piVar7[2] = iVar8;
          piVar7[3] = iVar3;
          if (*(ushort *)(iVar8 + 8) < *(ushort *)(iVar15 + 8)) {
            *unaff_r4 = iVar8;
            piVar7[2] = iVar15;
          }
        }
        uVar19 = *(ushort *)(iVar6 + 8);
        iVar8 = iVar6;
      }
      uVar13 = unaff_r7[3];
      iVar6 = *(int *)(uVar13 - 4);
      if (uVar19 <= *(ushort *)(iVar6 + 8)) goto FUN_0c5141f8;
      piVar7[4] = iVar6;
      *(int *)(uVar13 - 4) = iVar8;
      iVar3 = piVar7[3];
      iVar6 = piVar7[4];
      if (*(ushort *)(iVar3 + 8) <= *(ushort *)(iVar6 + 8)) goto FUN_0c5141f8;
      piVar7[3] = iVar6;
      piVar7[4] = iVar3;
      break;
    default:
      param_4 = 1;
LAB_0c514412:
      iVar6 = *unaff_r4;
      iVar8 = piVar7[2];
      uVar19 = *(ushort *)(iVar8 + 8);
      iVar3 = piVar7[3];
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar3 + 8) < uVar19) {
          *unaff_r4 = iVar3;
          piVar7[3] = iVar6;
        }
        else {
          *unaff_r4 = iVar8;
          piVar7[2] = iVar6;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            piVar7[2] = iVar3;
            piVar7[3] = iVar6;
          }
        }
      }
      else if (*(ushort *)(iVar3 + 8) < uVar19) {
        piVar7[2] = iVar3;
        piVar7[3] = iVar8;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          *unaff_r4 = iVar3;
          piVar7[2] = iVar6;
        }
      }
      if ((int *)unaff_r7[3] != param_2 + 4) {
        iVar6 = 0;
        piVar7 = param_2 + 4;
        piVar2 = param_2 + 3;
        do {
          unaff_r7[2] = (uint)piVar7;
          piVar4 = piVar7 + 1;
          iVar3 = *piVar7;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar2 + 8)) {
            *unaff_r7 = (uint)param_2;
            piVar9 = piVar2;
            piVar7 = (int *)unaff_r7[2];
            while( true ) {
              piVar10 = piVar9;
              unaff_r7[1] = (uint)(piVar10 + -1);
              *piVar7 = *piVar10;
              if ((unaff_r4 == piVar10) || (*(ushort *)(piVar10[-1] + 8) <= *(ushort *)(iVar3 + 8)))
              break;
              piVar9 = (int *)unaff_r7[1];
              piVar7 = piVar10;
            }
            iVar6 = iVar6 + 1;
            param_2 = (int *)*unaff_r7;
            *piVar10 = iVar3;
            if (iVar6 == 8) goto code_r0x0c51493a;
          }
          piVar7 = piVar4;
          piVar2 = piVar2 + 1;
          piVar9 = param_2;
          if ((int *)unaff_r7[3] == piVar4) goto joined_r0x0c514408;
        } while( true );
      }
      goto FUN_0c5141f8;
    }
    iVar3 = piVar7[2];
    if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
      piVar7[2] = iVar6;
      piVar7[3] = iVar3;
      iVar3 = *unaff_r4;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        *unaff_r4 = iVar6;
        piVar7[2] = iVar3;
      }
    }
FUN_0c5141f8:
    piVar9 = param_2;
  } while( true );
LAB_0c513f12:
  piVar4 = piVar9 + 1;
  iVar6 = *piVar9;
  piVar9 = piVar7 + 1;
  piVar7 = piVar7 + 1;
  piVar2 = piVar7;
  if (*(ushort *)(iVar6 + 8) < *(ushort *)(*piVar9 + 8)) {
    do {
      piVar9 = piVar2;
      piVar9[1] = *piVar9;
      if (param_1 == piVar9) break;
      piVar2 = piVar9 + -1;
    } while (*(ushort *)(iVar6 + 8) < *(ushort *)(piVar9[-1] + 8));
    *piVar9 = iVar6;
  }
  piVar9 = piVar4;
  if (piVar4 == (int *)unaff_r7[3]) {
FUN_0c513bf2:
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar13 >> 2 <= iVar3) {
      iVar16 = ((int)uVar13 >> 2) * 2;
      iVar12 = iVar16 + 1;
      iVar15 = param_1[iVar12];
      iVar16 = iVar16 + 2;
      uVar19 = *(ushort *)(iVar15 + 8);
      piVar7 = param_1 + iVar12;
      if (iVar16 < iVar6) {
        piVar2 = piVar7 + 1;
        uVar17 = *(ushort *)(*piVar2 + 8);
        if (uVar19 < uVar17) {
          piVar7 = piVar7 + 1;
          iVar12 = iVar16;
          iVar15 = *piVar2;
          uVar19 = uVar17;
        }
      }
      iVar16 = *piVar9;
      if (*(ushort *)(iVar16 + 8) <= uVar19) {
        unaff_r7[1] = (uint)piVar9;
        unaff_r7[2] = uVar13;
        do {
          piVar2 = piVar7;
          *piVar9 = iVar15;
          if (iVar3 < iVar12) break;
          iVar5 = iVar12 * 2 + 1;
          iVar18 = iVar12 * 2 + 2;
          iVar15 = param_1[iVar5];
          uVar19 = *(ushort *)(iVar15 + 8);
          piVar7 = param_1 + iVar5;
          iVar12 = iVar5;
          if (iVar18 < iVar6) {
            piVar9 = piVar7 + 1;
            uVar17 = *(ushort *)(*piVar9 + 8);
            if (uVar19 < uVar17) {
              piVar7 = piVar7 + 1;
              iVar12 = iVar18;
              iVar15 = *piVar9;
              uVar19 = uVar17;
            }
          }
          piVar9 = piVar2;
        } while (*(ushort *)(iVar16 + 8) <= uVar19);
        *piVar2 = iVar16;
        piVar9 = (int *)unaff_r7[1];
        uVar13 = unaff_r7[2];
      }
    }
    bVar20 = piVar9 != param_1;
    uVar13 = uVar13 - 4;
    piVar9 = piVar9 + -1;
  } while (bVar20);
  piVar9 = (int *)unaff_r7[3];
  do {
    iVar3 = 0;
    iVar12 = *param_1;
    piVar7 = param_1;
    do {
      iVar16 = iVar3 * 2 + 2;
      iVar15 = piVar7[iVar3 + 1];
      piVar2 = piVar7 + iVar3 + 1;
      iVar3 = iVar3 * 2 + 1;
      if ((iVar16 < iVar6) &&
         (piVar4 = piVar2 + 1, *(ushort *)(iVar15 + 8) < *(ushort *)(*piVar4 + 8))) {
        piVar2 = piVar2 + 1;
        iVar3 = iVar16;
        iVar15 = *piVar4;
      }
      *piVar7 = iVar15;
      piVar7 = piVar2;
    } while (iVar3 <= iVar8 >> 1);
    piVar9 = piVar9 + -1;
    if (piVar2 == piVar9) {
      *piVar9 = iVar12;
    }
    else {
      *piVar2 = *piVar9;
      iVar3 = (int)piVar2 + (4 - (int)param_1);
      *piVar9 = iVar12;
      if (4 < iVar3) {
        iVar8 = (iVar3 >> 2) + -2 >> 1;
        iVar12 = param_1[iVar8];
        iVar15 = *piVar2;
        iVar3 = iVar8 * 4;
        if (*(ushort *)(iVar12 + 8) < *(ushort *)(iVar15 + 8)) {
          do {
            piVar7 = (int *)((int)param_1 + iVar3);
            *piVar2 = iVar12;
            if (iVar8 == 0) break;
            iVar8 = (iVar8 + -1) / 2;
            iVar12 = param_1[iVar8];
            iVar3 = iVar8 << 2;
            piVar2 = piVar7;
          } while (*(ushort *)(iVar12 + 8) < *(ushort *)(iVar15 + 8));
          *piVar7 = iVar15;
        }
      }
    }
    if (iVar6 + -1 == 1) {
      return;
    }
    iVar8 = iVar6 + -3;
    iVar6 = iVar6 + -1;
  } while( true );
code_r0x0c51493a:
  piVar9 = (int *)unaff_r7[3];
  if (piVar9 == (int *)(unaff_r7[2] + 4)) goto FUN_0c5141f8;
  if (param_4 == 0) {
LAB_0c513ee8:
    FUN_0c513bb8(param_1,param_2,unaff_r11,unaff_r10);
    unaff_r10 = 0;
    piVar9 = (int *)unaff_r7[3];
  }
  goto LAB_0c513bc8;
}


