// FUN_0c51423a @ 0xc51423a  (thumb)

void FUN_0c51423a(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar19;
  bool bVar20;
  
code_r0x0c51423a:
  iVar5 = *unaff_r4;
  iVar15 = unaff_r4[1];
  uVar19 = *(ushort *)(iVar15 + 8);
  iVar18 = *(int *)(unaff_r7[3] - 4);
  piVar7 = param_2;
  if (uVar19 < *(ushort *)(iVar5 + 8)) {
    if (*(ushort *)(iVar18 + 8) < uVar19) {
      *unaff_r4 = iVar18;
      *(int *)(unaff_r7[3] - 4) = iVar5;
    }
    else {
      *unaff_r4 = iVar15;
      unaff_r4[1] = iVar5;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
      unaff_r4[1] = *(int *)(unaff_r7[3] - 4);
      *(int *)(unaff_r7[3] - 4) = iVar5;
    }
  }
  else {
    if (uVar19 <= *(ushort *)(iVar18 + 8)) goto FUN_0c5141f8;
    unaff_r4[1] = iVar18;
    *(int *)(unaff_r7[3] - 4) = iVar15;
    iVar5 = *unaff_r4;
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(unaff_r4[1] + 8)) goto FUN_0c5141f8;
    *unaff_r4 = unaff_r4[1];
    unaff_r4[1] = iVar5;
  }
  do {
    if (param_4 != 0) {
      return;
    }
LAB_0c5141fe:
    unaff_r7[3] = (uint)piVar7;
    unaff_r4 = param_1;
LAB_0c513bc8:
    param_1 = unaff_r4;
    iVar15 = (int)piVar7 - (int)param_1;
    iVar5 = iVar15 >> 2;
    switch(iVar5) {
    case 0:
    case 1:
      return;
    case 2:
      uVar11 = unaff_r7[3];
      iVar15 = *param_1;
      iVar5 = *(int *)(uVar11 - 4);
      if (*(ushort *)(iVar15 + 8) <= *(ushort *)(iVar5 + 8)) {
        return;
      }
      *param_1 = iVar5;
      *(int *)(uVar11 - 4) = iVar15;
      return;
    case 3:
      uVar11 = unaff_r7[3];
      iVar15 = *param_1;
      iVar5 = param_1[1];
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar18 = *(int *)(uVar11 - 4);
      if (uVar19 < *(ushort *)(iVar15 + 8)) {
        if (*(ushort *)(iVar18 + 8) < uVar19) {
          *param_1 = iVar18;
          *(int *)(uVar11 - 4) = iVar15;
          return;
        }
        *param_1 = iVar5;
        param_1[1] = iVar15;
        if (*(ushort *)(iVar15 + 8) <= *(ushort *)(*(int *)(uVar11 - 4) + 8)) {
          return;
        }
        param_1[1] = *(int *)(uVar11 - 4);
        *(int *)(unaff_r7[3] - 4) = iVar15;
        return;
      }
      if (uVar19 <= *(ushort *)(iVar18 + 8)) {
        return;
      }
      param_1[1] = iVar18;
      *(int *)(uVar11 - 4) = iVar5;
      iVar5 = *param_1;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(param_1[1] + 8)) {
        return;
      }
      *param_1 = param_1[1];
      param_1[1] = iVar5;
      return;
    case 4:
      iVar15 = *param_1;
      iVar18 = param_1[1];
      uVar19 = *(ushort *)(iVar18 + 8);
      iVar5 = param_1[2];
      uVar16 = *(ushort *)(iVar5 + 8);
      if (uVar19 < *(ushort *)(iVar15 + 8)) {
        if (uVar16 < uVar19) {
          *param_1 = iVar5;
          param_1[2] = iVar15;
          uVar16 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar15;
        }
        else {
          *param_1 = iVar18;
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
      else if (uVar16 < uVar19) {
        param_1[1] = iVar5;
        param_1[2] = iVar18;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
          *param_1 = iVar5;
          param_1[1] = iVar15;
        }
        uVar16 = *(ushort *)(iVar18 + 8);
        iVar5 = iVar18;
      }
      uVar11 = unaff_r7[3];
      iVar15 = *(int *)(uVar11 - 4);
      if (uVar16 <= *(ushort *)(iVar15 + 8)) {
        return;
      }
      param_1[2] = iVar15;
      *(int *)(uVar11 - 4) = iVar5;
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
      iVar10 = *param_1;
      iVar18 = param_1[1];
      uVar19 = *(ushort *)(iVar18 + 8);
      iVar15 = param_1[2];
      uVar16 = *(ushort *)(iVar15 + 8);
      iVar5 = iVar18;
      if (uVar19 < *(ushort *)(iVar10 + 8)) {
        if (uVar16 < uVar19) {
          *param_1 = iVar15;
          param_1[2] = iVar10;
          uVar16 = *(ushort *)(iVar10 + 8);
          iVar13 = iVar15;
          iVar15 = iVar10;
        }
        else {
          *param_1 = iVar18;
          param_1[1] = iVar10;
          uVar16 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar10;
          iVar13 = iVar18;
          if (uVar16 < *(ushort *)(iVar10 + 8)) {
            param_1[1] = iVar15;
            param_1[2] = iVar10;
            uVar16 = *(ushort *)(iVar10 + 8);
            iVar5 = iVar15;
            iVar15 = iVar10;
          }
        }
      }
      else {
        iVar13 = iVar10;
        if (uVar16 < uVar19) {
          param_1[1] = iVar15;
          param_1[2] = iVar18;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar10 + 8)) {
            *param_1 = iVar15;
            param_1[1] = iVar10;
            uVar16 = *(ushort *)(iVar18 + 8);
            iVar5 = iVar10;
            iVar13 = iVar15;
            iVar15 = iVar18;
          }
          else {
            uVar16 = *(ushort *)(iVar18 + 8);
            iVar5 = iVar15;
            iVar15 = iVar18;
          }
        }
      }
      iVar18 = param_1[3];
      uVar19 = *(ushort *)(iVar18 + 8);
      if (uVar19 < uVar16) {
        param_1[2] = iVar18;
        param_1[3] = iVar15;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar5 + 8)) {
          param_1[1] = iVar18;
          param_1[2] = iVar5;
          if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar13 + 8)) {
            *param_1 = iVar18;
            param_1[1] = iVar13;
            uVar19 = *(ushort *)(iVar15 + 8);
            iVar18 = iVar15;
            goto LAB_0c513c32;
          }
        }
        uVar19 = *(ushort *)(iVar15 + 8);
        iVar18 = iVar15;
      }
LAB_0c513c32:
      uVar11 = unaff_r7[3];
      iVar5 = *(int *)(uVar11 - 4);
      if (uVar19 <= *(ushort *)(iVar5 + 8)) {
        return;
      }
      param_1[3] = iVar5;
      *(int *)(uVar11 - 4) = iVar18;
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
        piVar7 = param_1 + 1;
        do {
          iVar5 = piVar6[1];
          piVar2 = piVar7 + 1;
          iVar15 = *piVar7;
          piVar6 = piVar6 + 1;
          piVar7 = piVar6;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            do {
              piVar3 = piVar7;
              piVar3[1] = iVar5;
              iVar5 = piVar3[-1];
              piVar7 = piVar3 + -1;
            } while (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8));
            *piVar3 = iVar15;
          }
          piVar7 = piVar2;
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
      piVar7 = param_1 + 1;
      break;
    }
    if (unaff_r11 == 0) {
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      iVar18 = iVar5 + -2;
      iVar15 = iVar18 >> 1;
      uVar11 = iVar15 << 2;
      piVar7 = param_1 + iVar15;
      goto LAB_0c513fa4;
    }
    iVar18 = iVar15 >> 3;
    iVar5 = param_1[iVar18];
    iVar13 = *param_1;
    iVar10 = *(int *)(unaff_r7[3] - 4);
    uVar19 = *(ushort *)(iVar13 + 8);
    uVar16 = *(ushort *)(iVar5 + 8);
    uVar1 = *(ushort *)(iVar10 + 8);
    unaff_r11 = unaff_r11 + -1;
    piVar7 = param_1 + iVar18;
    if (0x200 < iVar15) {
      if (uVar16 < uVar19) {
        if (uVar1 < uVar16) {
          uVar11 = unaff_r7[3];
          *param_1 = iVar10;
          *(int *)(uVar11 - 4) = iVar13;
        }
        else {
          uVar11 = unaff_r7[3];
          *param_1 = iVar5;
          *piVar7 = iVar13;
          if (*(ushort *)(*(int *)(uVar11 - 4) + 8) < *(ushort *)(iVar13 + 8)) {
            *piVar7 = *(int *)(uVar11 - 4);
            *(int *)(unaff_r7[3] - 4) = iVar13;
          }
        }
      }
      else if (uVar1 < uVar16) {
        *piVar7 = iVar10;
        *(int *)(unaff_r7[3] - 4) = iVar5;
        iVar5 = *param_1;
        if (*(ushort *)(*piVar7 + 8) < *(ushort *)(iVar5 + 8)) {
          *param_1 = *piVar7;
          *piVar7 = iVar5;
        }
      }
      iVar5 = param_1[iVar18 + -1];
      iVar15 = param_1[1];
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar10 = *(int *)(unaff_r7[3] - 8);
      piVar6 = param_1 + iVar18 + -1;
      if (uVar19 < *(ushort *)(iVar15 + 8)) {
        if (*(ushort *)(iVar10 + 8) < uVar19) {
          uVar11 = unaff_r7[3];
          param_1[1] = iVar10;
          *(int *)(uVar11 - 8) = iVar15;
        }
        else {
          param_1[1] = iVar5;
          uVar11 = unaff_r7[3];
          *piVar6 = iVar15;
          if (*(ushort *)(*(int *)(uVar11 - 8) + 8) < *(ushort *)(iVar15 + 8)) {
            *piVar6 = *(int *)(uVar11 - 8);
            *(int *)(unaff_r7[3] - 8) = iVar15;
          }
        }
      }
      else if (*(ushort *)(iVar10 + 8) < uVar19) {
        *piVar6 = iVar10;
        *(int *)(unaff_r7[3] - 8) = iVar5;
        iVar5 = param_1[1];
        if (*(ushort *)(*piVar6 + 8) < *(ushort *)(iVar5 + 8)) {
          param_1[1] = *piVar6;
          *piVar6 = iVar5;
        }
      }
      iVar10 = param_1[iVar18 + 1];
      iVar5 = param_1[2];
      uVar19 = *(ushort *)(iVar10 + 8);
      iVar15 = *(int *)(unaff_r7[3] - 0xc);
      piVar2 = param_1 + iVar18 + 1;
      if (uVar19 < *(ushort *)(iVar5 + 8)) {
        if (*(ushort *)(iVar15 + 8) < uVar19) {
          param_1[2] = iVar15;
          *(int *)(unaff_r7[3] - 0xc) = iVar5;
          iVar5 = *piVar2;
          uVar19 = *(ushort *)(iVar5 + 8);
        }
        else {
          uVar11 = unaff_r7[3];
          param_1[2] = iVar10;
          *piVar2 = iVar5;
          uVar19 = *(ushort *)(iVar5 + 8);
          if (*(ushort *)(*(int *)(uVar11 - 0xc) + 8) < uVar19) {
            *piVar2 = *(int *)(uVar11 - 0xc);
            *(int *)(unaff_r7[3] - 0xc) = iVar5;
            iVar5 = *piVar2;
            uVar19 = *(ushort *)(iVar5 + 8);
          }
        }
      }
      else {
        iVar5 = iVar10;
        if (*(ushort *)(iVar15 + 8) < uVar19) {
          *piVar2 = iVar15;
          *(int *)(unaff_r7[3] - 0xc) = iVar10;
          iVar5 = *piVar2;
          iVar15 = param_1[2];
          uVar19 = *(ushort *)(iVar5 + 8);
          if (uVar19 < *(ushort *)(iVar15 + 8)) {
            param_1[2] = iVar5;
            *piVar2 = iVar15;
            uVar19 = *(ushort *)(iVar15 + 8);
            iVar5 = iVar15;
          }
        }
      }
      iVar18 = *piVar7;
      iVar15 = *piVar6;
      uVar16 = *(ushort *)(iVar18 + 8);
      if (uVar16 < *(ushort *)(iVar15 + 8)) {
        if (uVar19 < uVar16) {
          *piVar6 = iVar5;
          *piVar2 = iVar15;
          iVar15 = *piVar7;
        }
        else {
          *piVar6 = iVar18;
          *piVar7 = iVar15;
          if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar15 + 8)) {
            *piVar7 = *piVar2;
            *piVar2 = iVar15;
            iVar15 = *piVar7;
          }
        }
      }
      else {
        iVar15 = iVar18;
        if (uVar19 < uVar16) {
          *piVar7 = iVar5;
          *piVar2 = iVar18;
          iVar15 = *piVar7;
          iVar5 = *piVar6;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            *piVar6 = iVar15;
            *piVar7 = iVar5;
            iVar15 = iVar5;
          }
        }
      }
      iVar5 = *param_1;
      *param_1 = iVar15;
      *piVar7 = iVar5;
      uVar19 = *(ushort *)(*param_1 + 8);
      iVar5 = *param_1;
joined_r0x0c513e7c:
      unaff_r4 = param_1;
      if (unaff_r10 != 0) goto LAB_0c513e8c;
LAB_0c513e7e:
      unaff_r4 = param_1;
      if (*(ushort *)(param_1[-1] + 8) < uVar19) goto LAB_0c513e8c;
      if (uVar19 < *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) {
        do {
          piVar7 = unaff_r4;
          unaff_r4 = piVar7 + 1;
        } while (*(ushort *)(*unaff_r4 + 8) <= uVar19);
        if (unaff_r4 < (int *)unaff_r7[3]) goto LAB_0c514490;
      }
      else {
        do {
          piVar7 = unaff_r4;
          unaff_r4 = piVar7 + 1;
          if ((int *)unaff_r7[3] <= unaff_r4) goto LAB_0c5140d4;
        } while (*(ushort *)(piVar7[1] + 8) <= uVar19);
LAB_0c514490:
        piVar6 = (int *)unaff_r7[3];
        do {
          piVar6 = piVar6 + -1;
          iVar15 = *piVar6;
        } while (uVar19 < *(ushort *)(iVar15 + 8));
        if (unaff_r4 < piVar6) {
          iVar18 = *unaff_r4;
          do {
            *unaff_r4 = iVar15;
            *piVar6 = iVar18;
            do {
              piVar7 = unaff_r4;
              unaff_r4 = piVar7 + 1;
              iVar18 = *unaff_r4;
            } while (*(ushort *)(iVar18 + 8) <= *(ushort *)(iVar5 + 8));
            do {
              piVar6 = piVar6 + -1;
              iVar15 = *piVar6;
            } while (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8));
          } while (unaff_r4 < piVar6);
        }
      }
LAB_0c5140d4:
      if (param_1 != piVar7) {
        *param_1 = unaff_r4[-1];
      }
      unaff_r4[-1] = iVar5;
      piVar7 = (int *)unaff_r7[3];
      goto LAB_0c513bc8;
    }
    if (uVar16 <= uVar19) {
      iVar5 = iVar13;
      if (uVar1 < uVar19) {
        uVar11 = unaff_r7[3];
        *param_1 = iVar10;
        *(int *)(uVar11 - 4) = iVar13;
        iVar5 = *param_1;
        iVar15 = *piVar7;
        uVar19 = *(ushort *)(iVar5 + 8);
        if (uVar19 < *(ushort *)(iVar15 + 8)) {
          *piVar7 = iVar5;
          *param_1 = iVar15;
          uVar19 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar15;
          goto joined_r0x0c51405e;
        }
      }
      goto joined_r0x0c513e7c;
    }
    if (uVar1 < uVar19) {
      *piVar7 = iVar10;
      *(int *)(unaff_r7[3] - 4) = iVar5;
      uVar19 = *(ushort *)(*param_1 + 8);
      iVar5 = *param_1;
    }
    else {
      *piVar7 = iVar13;
      uVar11 = unaff_r7[3];
      *param_1 = iVar5;
      uVar19 = *(ushort *)(iVar5 + 8);
      if (uVar19 <= *(ushort *)(*(int *)(uVar11 - 4) + 8)) goto joined_r0x0c513e7c;
      *param_1 = *(int *)(uVar11 - 4);
      *(int *)(unaff_r7[3] - 4) = iVar5;
      iVar5 = *param_1;
      uVar19 = *(ushort *)(iVar5 + 8);
    }
joined_r0x0c51405e:
    unaff_r4 = param_1;
    if (unaff_r10 == 0) goto LAB_0c513e7e;
LAB_0c513e8c:
    do {
      piVar7 = unaff_r4;
      unaff_r4 = piVar7 + 1;
      iVar15 = *unaff_r4;
    } while (*(ushort *)(iVar15 + 8) < uVar19);
    piVar6 = (int *)unaff_r7[3];
    param_2 = piVar7;
    if (param_1 == piVar7) {
      do {
        if (piVar6 <= unaff_r4) goto LAB_0c51412a;
        piVar6 = piVar6 + -1;
      } while (uVar19 <= *(ushort *)(*piVar6 + 8));
      if (piVar6 <= unaff_r4) {
LAB_0c51412a:
        *piVar7 = iVar5;
        goto LAB_0c51412e;
      }
LAB_0c513eb2:
      iVar18 = *piVar6;
      do {
        *unaff_r4 = iVar18;
        *piVar6 = iVar15;
        do {
          param_2 = unaff_r4;
          unaff_r4 = param_2 + 1;
          iVar15 = *unaff_r4;
        } while (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8));
        do {
          piVar6 = piVar6 + -1;
          iVar18 = *piVar6;
        } while (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar18 + 8));
      } while (unaff_r4 < piVar6);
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
      piVar6 = piVar6 + -1;
    } while (uVar19 <= *(ushort *)(*piVar6 + 8));
    if (unaff_r4 < piVar6) goto LAB_0c513eb2;
    *param_1 = *piVar7;
    *piVar7 = iVar5;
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
        goto FUN_0c5143ea;
      case 3:
        goto code_r0x0c51423a;
      case 4:
        goto FUN_0c514206;
      case 5:
        goto FUN_0c514162;
      default:
        goto LAB_0c514412;
      }
    case 2:
      iVar5 = *param_1;
      if (*(ushort *)(piVar7[-1] + 8) < *(ushort *)(iVar5 + 8)) {
        *param_1 = piVar7[-1];
        piVar7[-1] = iVar5;
      }
      break;
    case 3:
      iVar15 = *param_1;
      iVar5 = param_1[1];
      uVar19 = *(ushort *)(iVar5 + 8);
      if (uVar19 < *(ushort *)(iVar15 + 8)) {
        if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
          *param_1 = piVar7[-1];
          piVar7[-1] = iVar15;
        }
        else {
          *param_1 = iVar5;
          param_1[1] = iVar15;
          if (*(ushort *)(piVar7[-1] + 8) < *(ushort *)(iVar15 + 8)) {
            param_1[1] = piVar7[-1];
            piVar7[-1] = iVar15;
          }
        }
      }
      else if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
        param_1[1] = piVar7[-1];
        piVar7[-1] = iVar5;
        iVar5 = *param_1;
        if (*(ushort *)(param_1[1] + 8) < *(ushort *)(iVar5 + 8)) {
          *param_1 = param_1[1];
          param_1[1] = iVar5;
        }
      }
      break;
    case 4:
      iVar15 = *param_1;
      iVar18 = param_1[1];
      uVar16 = *(ushort *)(iVar18 + 8);
      iVar5 = param_1[2];
      uVar19 = *(ushort *)(iVar5 + 8);
      if (uVar16 < *(ushort *)(iVar15 + 8)) {
        if (uVar19 < uVar16) {
          *param_1 = iVar5;
          param_1[2] = iVar15;
          uVar19 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar15;
        }
        else {
          *param_1 = iVar18;
          param_1[1] = iVar15;
          uVar19 = *(ushort *)(iVar5 + 8);
          if (uVar19 < *(ushort *)(iVar15 + 8)) {
            param_1[1] = iVar5;
            param_1[2] = iVar15;
            uVar19 = *(ushort *)(iVar15 + 8);
            iVar5 = iVar15;
          }
        }
      }
      else if (uVar19 < uVar16) {
        param_1[1] = iVar5;
        param_1[2] = iVar18;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
          *param_1 = iVar5;
          param_1[1] = iVar15;
        }
        uVar19 = *(ushort *)(iVar18 + 8);
        iVar5 = iVar18;
      }
      if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
        param_1[2] = piVar7[-1];
        piVar7[-1] = iVar5;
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
      iVar18 = *param_1;
      iVar15 = param_1[1];
      uVar19 = *(ushort *)(iVar15 + 8);
      iVar10 = param_1[2];
      uVar16 = *(ushort *)(iVar10 + 8);
      iVar5 = iVar10;
      if (uVar19 < *(ushort *)(iVar18 + 8)) {
        if (uVar16 < uVar19) {
          *param_1 = iVar10;
          param_1[2] = iVar18;
          uVar16 = *(ushort *)(iVar18 + 8);
          iVar13 = iVar10;
          iVar5 = iVar18;
        }
        else {
          *param_1 = iVar15;
          param_1[1] = iVar18;
          uVar16 = *(ushort *)(iVar10 + 8);
          iVar13 = iVar15;
          iVar15 = iVar18;
          if (uVar16 < *(ushort *)(iVar18 + 8)) {
            param_1[1] = iVar10;
            param_1[2] = iVar18;
            uVar16 = *(ushort *)(iVar18 + 8);
            iVar5 = iVar18;
            iVar15 = iVar10;
          }
        }
      }
      else {
        iVar13 = iVar18;
        if (uVar16 < uVar19) {
          param_1[1] = iVar10;
          param_1[2] = iVar15;
          iVar5 = iVar15;
          if (*(ushort *)(iVar10 + 8) < *(ushort *)(iVar18 + 8)) {
            *param_1 = iVar10;
            param_1[1] = iVar18;
            uVar16 = *(ushort *)(iVar15 + 8);
            iVar13 = iVar10;
            iVar15 = iVar18;
          }
          else {
            uVar16 = *(ushort *)(iVar15 + 8);
            iVar15 = iVar10;
          }
        }
      }
      iVar18 = param_1[3];
      uVar19 = *(ushort *)(iVar18 + 8);
      if (uVar19 < uVar16) {
        param_1[2] = iVar18;
        param_1[3] = iVar5;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar15 + 8)) {
          param_1[1] = iVar18;
          param_1[2] = iVar15;
          if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar13 + 8)) {
            *param_1 = iVar18;
            param_1[1] = iVar13;
          }
        }
        uVar19 = *(ushort *)(iVar5 + 8);
        iVar18 = iVar5;
      }
      if (*(ushort *)(piVar7[-1] + 8) < uVar19) {
        param_1[3] = piVar7[-1];
        piVar7[-1] = iVar18;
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
      iVar18 = param_1[1];
      uVar19 = *(ushort *)(iVar18 + 8);
      iVar5 = param_1[2];
      if (uVar19 < *(ushort *)(iVar15 + 8)) {
        if (*(ushort *)(iVar5 + 8) < uVar19) {
          *param_1 = iVar5;
          param_1[2] = iVar15;
        }
        else {
          *param_1 = iVar18;
          param_1[1] = iVar15;
          if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
            param_1[1] = iVar5;
            param_1[2] = iVar15;
          }
        }
      }
      else if (*(ushort *)(iVar5 + 8) < uVar19) {
        param_1[1] = iVar5;
        param_1[2] = iVar18;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
          *param_1 = iVar5;
          param_1[1] = iVar15;
        }
      }
      if (piVar7 != param_1 + 3) {
        iVar5 = 0;
        piVar6 = param_1 + 3;
        piVar2 = param_1 + 2;
        do {
          piVar3 = piVar6 + 1;
          iVar15 = *piVar6;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(*piVar2 + 8)) {
            unaff_r7[1] = (uint)param_2;
            piVar8 = piVar2;
            piVar12 = piVar6;
            while( true ) {
              piVar9 = piVar8;
              unaff_r7[2] = (uint)(piVar9 + -1);
              *piVar12 = *piVar9;
              if ((param_1 == piVar9) || (*(ushort *)(piVar9[-1] + 8) <= *(ushort *)(iVar15 + 8)))
              break;
              piVar8 = (int *)unaff_r7[2];
              piVar12 = piVar9;
            }
            iVar5 = iVar5 + 1;
            param_2 = (int *)unaff_r7[1];
            *piVar9 = iVar15;
            if (iVar5 == 8) {
              param_4 = (uint)(param_2 == piVar6 + 1);
              goto LAB_0c5147f8;
            }
          }
          piVar6 = piVar3;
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
      param_4 = 1;
FUN_0c5143ea:
      iVar5 = *unaff_r4;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
      *unaff_r4 = *(int *)(unaff_r7[3] - 4);
      *(int *)(unaff_r7[3] - 4) = iVar5;
      piVar7 = param_2;
joined_r0x0c51446a:
      if (param_4 != 0) {
        return;
      }
      goto LAB_0c5141fe;
    case 3:
      param_4 = 1;
      goto code_r0x0c51423a;
    case 4:
      param_4 = 1;
FUN_0c514206:
      iVar15 = *unaff_r4;
      iVar18 = piVar7[2];
      uVar16 = *(ushort *)(iVar18 + 8);
      iVar5 = piVar7[3];
      uVar19 = *(ushort *)(iVar5 + 8);
      if (uVar16 < *(ushort *)(iVar15 + 8)) {
        if (uVar19 < uVar16) {
          *unaff_r4 = iVar5;
          piVar7[3] = iVar15;
          uVar19 = *(ushort *)(iVar15 + 8);
          iVar5 = iVar15;
        }
        else {
          *unaff_r4 = iVar18;
          piVar7[2] = iVar15;
          uVar19 = *(ushort *)(iVar5 + 8);
          if (uVar19 < *(ushort *)(iVar15 + 8)) {
            piVar7[2] = iVar5;
            piVar7[3] = iVar15;
            uVar19 = *(ushort *)(iVar15 + 8);
            iVar5 = iVar15;
          }
        }
      }
      else if (uVar19 < uVar16) {
        piVar7[2] = iVar5;
        piVar7[3] = iVar18;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
          *unaff_r4 = iVar5;
          piVar7[2] = iVar15;
        }
        uVar19 = *(ushort *)(iVar18 + 8);
        iVar5 = iVar18;
      }
      if (uVar19 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
      piVar7[3] = *(int *)(unaff_r7[3] - 4);
      *(int *)(unaff_r7[3] - 4) = iVar5;
      iVar5 = piVar7[3];
      goto LAB_0c5141d8;
    case 5:
      param_4 = 1;
FUN_0c514162:
      iVar10 = *unaff_r4;
      iVar15 = piVar7[2];
      uVar19 = *(ushort *)(iVar15 + 8);
      iVar18 = piVar7[3];
      uVar16 = *(ushort *)(iVar18 + 8);
      iVar5 = iVar18;
      if (uVar19 < *(ushort *)(iVar10 + 8)) {
        if (uVar16 < uVar19) {
          *unaff_r4 = iVar18;
          piVar7[3] = iVar10;
          uVar16 = *(ushort *)(iVar10 + 8);
          iVar5 = iVar10;
          iVar13 = iVar18;
        }
        else {
          *unaff_r4 = iVar15;
          piVar7[2] = iVar10;
          uVar16 = *(ushort *)(iVar18 + 8);
          iVar13 = iVar15;
          iVar15 = iVar10;
          if (uVar16 < *(ushort *)(iVar10 + 8)) {
            piVar7[2] = iVar18;
            piVar7[3] = iVar10;
            uVar16 = *(ushort *)(iVar10 + 8);
            iVar5 = iVar10;
            iVar15 = iVar18;
          }
        }
      }
      else {
        iVar13 = iVar10;
        if (uVar16 < uVar19) {
          piVar7[2] = iVar18;
          piVar7[3] = iVar15;
          iVar5 = iVar15;
          if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar10 + 8)) {
            *unaff_r4 = iVar18;
            piVar7[2] = iVar10;
            uVar16 = *(ushort *)(iVar15 + 8);
            iVar13 = iVar18;
            iVar15 = iVar10;
          }
          else {
            uVar16 = *(ushort *)(iVar15 + 8);
            iVar15 = iVar18;
          }
        }
      }
      iVar18 = piVar7[4];
      uVar19 = *(ushort *)(iVar18 + 8);
      if (uVar19 < uVar16) {
        piVar7[3] = iVar18;
        piVar7[4] = iVar5;
        if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar15 + 8)) {
          piVar7[2] = iVar18;
          piVar7[3] = iVar15;
          if (*(ushort *)(iVar18 + 8) < *(ushort *)(iVar13 + 8)) {
            *unaff_r4 = iVar18;
            piVar7[2] = iVar13;
          }
        }
        uVar19 = *(ushort *)(iVar5 + 8);
        iVar18 = iVar5;
      }
      uVar11 = unaff_r7[3];
      iVar5 = *(int *)(uVar11 - 4);
      if (uVar19 <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
      piVar7[4] = iVar5;
      *(int *)(uVar11 - 4) = iVar18;
      iVar15 = piVar7[3];
      iVar5 = piVar7[4];
      if (*(ushort *)(iVar15 + 8) <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
      piVar7[3] = iVar5;
      piVar7[4] = iVar15;
LAB_0c5141d8:
      iVar15 = piVar7[2];
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
        piVar7[2] = iVar5;
        piVar7[3] = iVar15;
        iVar15 = *unaff_r4;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar15 + 8)) {
          *unaff_r4 = iVar5;
          piVar7[2] = iVar15;
        }
      }
FUN_0c5141f8:
      piVar7 = param_2;
      break;
    default:
      param_4 = 1;
LAB_0c514412:
      iVar5 = *unaff_r4;
      iVar18 = piVar7[2];
      uVar19 = *(ushort *)(iVar18 + 8);
      iVar15 = piVar7[3];
      if (uVar19 < *(ushort *)(iVar5 + 8)) {
        if (*(ushort *)(iVar15 + 8) < uVar19) {
          *unaff_r4 = iVar15;
          piVar7[3] = iVar5;
        }
        else {
          *unaff_r4 = iVar18;
          piVar7[2] = iVar5;
          if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
            piVar7[2] = iVar15;
            piVar7[3] = iVar5;
          }
        }
      }
      else if (*(ushort *)(iVar15 + 8) < uVar19) {
        piVar7[2] = iVar15;
        piVar7[3] = iVar18;
        if (*(ushort *)(iVar15 + 8) < *(ushort *)(iVar5 + 8)) {
          *unaff_r4 = iVar15;
          piVar7[2] = iVar5;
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
            piVar7 = piVar2;
            piVar6 = (int *)unaff_r7[2];
            while( true ) {
              piVar8 = piVar7;
              unaff_r7[1] = (uint)(piVar8 + -1);
              *piVar6 = *piVar8;
              if ((unaff_r4 == piVar8) || (*(ushort *)(piVar8[-1] + 8) <= *(ushort *)(iVar15 + 8)))
              break;
              piVar7 = (int *)unaff_r7[1];
              piVar6 = piVar8;
            }
            iVar5 = iVar5 + 1;
            param_2 = (int *)*unaff_r7;
            *piVar8 = iVar15;
            if (iVar5 == 8) goto code_r0x0c51493a;
          }
          piVar6 = piVar3;
          piVar2 = piVar2 + 1;
          piVar7 = param_2;
          if ((int *)unaff_r7[3] == piVar3) goto joined_r0x0c51446a;
        } while( true );
      }
      goto FUN_0c5141f8;
    }
  } while( true );
LAB_0c513f12:
  piVar3 = piVar7 + 1;
  iVar5 = *piVar7;
  piVar7 = piVar6 + 1;
  piVar6 = piVar6 + 1;
  piVar2 = piVar6;
  if (*(ushort *)(iVar5 + 8) < *(ushort *)(*piVar7 + 8)) {
    do {
      piVar7 = piVar2;
      piVar7[1] = *piVar7;
      if (param_1 == piVar7) break;
      piVar2 = piVar7 + -1;
    } while (*(ushort *)(iVar5 + 8) < *(ushort *)(piVar7[-1] + 8));
    *piVar7 = iVar5;
  }
  piVar7 = piVar3;
  if (piVar3 == (int *)unaff_r7[3]) {
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar11 >> 2 <= iVar15) {
      iVar14 = ((int)uVar11 >> 2) * 2;
      iVar10 = iVar14 + 1;
      iVar13 = param_1[iVar10];
      iVar14 = iVar14 + 2;
      uVar19 = *(ushort *)(iVar13 + 8);
      piVar6 = param_1 + iVar10;
      if (iVar14 < iVar5) {
        piVar2 = piVar6 + 1;
        uVar16 = *(ushort *)(*piVar2 + 8);
        if (uVar19 < uVar16) {
          piVar6 = piVar6 + 1;
          iVar10 = iVar14;
          iVar13 = *piVar2;
          uVar19 = uVar16;
        }
      }
      iVar14 = *piVar7;
      if (*(ushort *)(iVar14 + 8) <= uVar19) {
        unaff_r7[1] = (uint)piVar7;
        unaff_r7[2] = uVar11;
        do {
          piVar2 = piVar6;
          *piVar7 = iVar13;
          if (iVar15 < iVar10) break;
          iVar4 = iVar10 * 2 + 1;
          iVar17 = iVar10 * 2 + 2;
          iVar13 = param_1[iVar4];
          uVar19 = *(ushort *)(iVar13 + 8);
          piVar6 = param_1 + iVar4;
          iVar10 = iVar4;
          if (iVar17 < iVar5) {
            piVar7 = piVar6 + 1;
            uVar16 = *(ushort *)(*piVar7 + 8);
            if (uVar19 < uVar16) {
              piVar6 = piVar6 + 1;
              iVar10 = iVar17;
              iVar13 = *piVar7;
              uVar19 = uVar16;
            }
          }
          piVar7 = piVar2;
        } while (*(ushort *)(iVar14 + 8) <= uVar19);
        *piVar2 = iVar14;
        piVar7 = (int *)unaff_r7[1];
        uVar11 = unaff_r7[2];
      }
    }
    bVar20 = piVar7 != param_1;
    uVar11 = uVar11 - 4;
    piVar7 = piVar7 + -1;
  } while (bVar20);
  piVar7 = (int *)unaff_r7[3];
  do {
    iVar15 = 0;
    iVar10 = *param_1;
    piVar6 = param_1;
    do {
      iVar14 = iVar15 * 2 + 2;
      iVar13 = piVar6[iVar15 + 1];
      piVar2 = piVar6 + iVar15 + 1;
      iVar15 = iVar15 * 2 + 1;
      if ((iVar14 < iVar5) &&
         (piVar3 = piVar2 + 1, *(ushort *)(iVar13 + 8) < *(ushort *)(*piVar3 + 8))) {
        piVar2 = piVar2 + 1;
        iVar15 = iVar14;
        iVar13 = *piVar3;
      }
      *piVar6 = iVar13;
      piVar6 = piVar2;
    } while (iVar15 <= iVar18 >> 1);
    piVar7 = piVar7 + -1;
    if (piVar2 == piVar7) {
      *piVar7 = iVar10;
    }
    else {
      *piVar2 = *piVar7;
      iVar15 = (int)piVar2 + (4 - (int)param_1);
      *piVar7 = iVar10;
      if (4 < iVar15) {
        iVar18 = (iVar15 >> 2) + -2 >> 1;
        iVar10 = param_1[iVar18];
        iVar13 = *piVar2;
        iVar15 = iVar18 * 4;
        if (*(ushort *)(iVar10 + 8) < *(ushort *)(iVar13 + 8)) {
          do {
            piVar6 = (int *)((int)param_1 + iVar15);
            *piVar2 = iVar10;
            if (iVar18 == 0) break;
            iVar18 = (iVar18 + -1) / 2;
            iVar10 = param_1[iVar18];
            iVar15 = iVar18 << 2;
            piVar2 = piVar6;
          } while (*(ushort *)(iVar10 + 8) < *(ushort *)(iVar13 + 8));
          *piVar6 = iVar13;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    iVar18 = iVar5 + -3;
    iVar5 = iVar5 + -1;
  } while( true );
code_r0x0c51493a:
  piVar7 = (int *)unaff_r7[3];
  if (piVar7 == (int *)(unaff_r7[2] + 4)) goto FUN_0c5141f8;
  if (param_4 == 0) {
LAB_0c513ee8:
    FUN_0c513bb8(param_1,param_2,unaff_r11,unaff_r10);
    unaff_r10 = 0;
    piVar7 = (int *)unaff_r7[3];
  }
  goto LAB_0c513bc8;
}


