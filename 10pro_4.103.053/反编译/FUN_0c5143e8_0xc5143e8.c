// FUN_0c5143e8 @ 0xc5143e8  (thumb)

void FUN_0c5143e8(int *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *unaff_r4;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  ushort uVar17;
  int iVar18;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar19;
  bool bVar20;
  
code_r0x0c5143e8:
  bVar20 = true;
FUN_0c5143ea:
  iVar5 = *unaff_r4;
  if (*(ushort *)(iVar5 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
  *unaff_r4 = *(int *)(unaff_r7[3] - 4);
  *(int *)(unaff_r7[3] - 4) = iVar5;
joined_r0x0c514408:
  if (bVar20) {
    return;
  }
LAB_0c5141fe:
  unaff_r7[3] = (uint)param_2;
  unaff_r4 = param_1;
  piVar8 = param_2;
LAB_0c513bc8:
  param_1 = unaff_r4;
  iVar3 = (int)piVar8 - (int)param_1;
  iVar5 = iVar3 >> 2;
  switch(iVar5) {
  case 0:
  case 1:
    return;
  case 2:
    uVar12 = unaff_r7[3];
    iVar3 = *param_1;
    iVar5 = *(int *)(uVar12 - 4);
    if (*(ushort *)(iVar3 + 8) <= *(ushort *)(iVar5 + 8)) {
      return;
    }
    *param_1 = iVar5;
    *(int *)(uVar12 - 4) = iVar3;
    return;
  case 3:
    uVar12 = unaff_r7[3];
    iVar3 = *param_1;
    iVar5 = param_1[1];
    uVar19 = *(ushort *)(iVar5 + 8);
    iVar6 = *(int *)(uVar12 - 4);
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar6 + 8) < uVar19) {
        *param_1 = iVar6;
        *(int *)(uVar12 - 4) = iVar3;
        return;
      }
      *param_1 = iVar5;
      param_1[1] = iVar3;
      if (*(ushort *)(iVar3 + 8) <= *(ushort *)(*(int *)(uVar12 - 4) + 8)) {
        return;
      }
      param_1[1] = *(int *)(uVar12 - 4);
      *(int *)(unaff_r7[3] - 4) = iVar3;
      return;
    }
    if (uVar19 <= *(ushort *)(iVar6 + 8)) {
      return;
    }
    param_1[1] = iVar6;
    *(int *)(uVar12 - 4) = iVar5;
    iVar5 = *param_1;
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(param_1[1] + 8)) {
      return;
    }
    *param_1 = param_1[1];
    param_1[1] = iVar5;
    return;
  case 4:
    iVar3 = *param_1;
    iVar6 = param_1[1];
    uVar19 = *(ushort *)(iVar6 + 8);
    iVar5 = param_1[2];
    uVar17 = *(ushort *)(iVar5 + 8);
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (uVar17 < uVar19) {
        *param_1 = iVar5;
        param_1[2] = iVar3;
        uVar17 = *(ushort *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar3;
        uVar17 = *(ushort *)(iVar5 + 8);
        if (uVar17 < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar5;
          param_1[2] = iVar3;
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar5 = iVar3;
        }
      }
    }
    else if (uVar17 < uVar19) {
      param_1[1] = iVar5;
      param_1[2] = iVar6;
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
        *param_1 = iVar5;
        param_1[1] = iVar3;
      }
      uVar17 = *(ushort *)(iVar6 + 8);
      iVar5 = iVar6;
    }
    uVar12 = unaff_r7[3];
    iVar3 = *(int *)(uVar12 - 4);
    if (uVar17 <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    param_1[2] = iVar3;
    *(int *)(uVar12 - 4) = iVar5;
    iVar5 = param_1[1];
    iVar3 = param_1[2];
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    param_1[1] = iVar3;
    param_1[2] = iVar5;
    iVar5 = *param_1;
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    *param_1 = iVar3;
    param_1[1] = iVar5;
    return;
  case 5:
    iVar11 = *param_1;
    iVar6 = param_1[1];
    uVar19 = *(ushort *)(iVar6 + 8);
    iVar3 = param_1[2];
    uVar17 = *(ushort *)(iVar3 + 8);
    iVar5 = iVar6;
    if (uVar19 < *(ushort *)(iVar11 + 8)) {
      if (uVar17 < uVar19) {
        *param_1 = iVar3;
        param_1[2] = iVar11;
        uVar17 = *(ushort *)(iVar11 + 8);
        iVar14 = iVar3;
        iVar3 = iVar11;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar11;
        uVar17 = *(ushort *)(iVar3 + 8);
        iVar5 = iVar11;
        iVar14 = iVar6;
        if (uVar17 < *(ushort *)(iVar11 + 8)) {
          param_1[1] = iVar3;
          param_1[2] = iVar11;
          uVar17 = *(ushort *)(iVar11 + 8);
          iVar5 = iVar3;
          iVar3 = iVar11;
        }
      }
    }
    else {
      iVar14 = iVar11;
      if (uVar17 < uVar19) {
        param_1[1] = iVar3;
        param_1[2] = iVar6;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar11 + 8)) {
          *param_1 = iVar3;
          param_1[1] = iVar11;
          uVar17 = *(ushort *)(iVar6 + 8);
          iVar5 = iVar11;
          iVar14 = iVar3;
          iVar3 = iVar6;
        }
        else {
          uVar17 = *(ushort *)(iVar6 + 8);
          iVar5 = iVar3;
          iVar3 = iVar6;
        }
      }
    }
    iVar6 = param_1[3];
    uVar19 = *(ushort *)(iVar6 + 8);
    if (uVar19 < uVar17) {
      param_1[2] = iVar6;
      param_1[3] = iVar3;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar5 + 8)) {
        param_1[1] = iVar6;
        param_1[2] = iVar5;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar14 + 8)) {
          *param_1 = iVar6;
          param_1[1] = iVar14;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
          goto LAB_0c513c32;
        }
      }
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar6 = iVar3;
    }
LAB_0c513c32:
    uVar12 = unaff_r7[3];
    iVar5 = *(int *)(uVar12 - 4);
    if (uVar19 <= *(ushort *)(iVar5 + 8)) {
      return;
    }
    param_1[3] = iVar5;
    *(int *)(uVar12 - 4) = iVar6;
    iVar5 = param_1[2];
    iVar3 = param_1[3];
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    param_1[2] = iVar3;
    param_1[3] = iVar5;
    iVar5 = param_1[1];
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    param_1[1] = iVar3;
    param_1[2] = iVar5;
    iVar5 = *param_1;
    if (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    *param_1 = iVar3;
    param_1[1] = iVar5;
    return;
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
      piVar8 = param_1 + 1;
      do {
        iVar5 = piVar7[1];
        piVar2 = piVar8 + 1;
        iVar3 = *piVar8;
        piVar7 = piVar7 + 1;
        piVar8 = piVar7;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
          do {
            piVar16 = piVar8;
            piVar16[1] = iVar5;
            iVar5 = piVar16[-1];
            piVar8 = piVar16 + -1;
          } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8));
          *piVar16 = iVar3;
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
    goto LAB_0c513f12;
  }
  if (unaff_r11 == 0) {
    if ((int *)unaff_r7[3] == param_1) {
      return;
    }
    iVar6 = iVar5 + -2;
    iVar3 = iVar6 >> 1;
    uVar12 = iVar3 << 2;
    piVar8 = param_1 + iVar3;
    goto LAB_0c513fa4;
  }
  iVar6 = iVar3 >> 3;
  iVar5 = param_1[iVar6];
  iVar14 = *param_1;
  iVar11 = *(int *)(unaff_r7[3] - 4);
  uVar19 = *(ushort *)(iVar14 + 8);
  uVar17 = *(ushort *)(iVar5 + 8);
  uVar1 = *(ushort *)(iVar11 + 8);
  unaff_r11 = unaff_r11 + -1;
  piVar8 = param_1 + iVar6;
  if (0x200 < iVar3) {
    if (uVar17 < uVar19) {
      if (uVar1 < uVar17) {
        uVar12 = unaff_r7[3];
        *param_1 = iVar11;
        *(int *)(uVar12 - 4) = iVar14;
      }
      else {
        uVar12 = unaff_r7[3];
        *param_1 = iVar5;
        *piVar8 = iVar14;
        if (*(ushort *)(*(int *)(uVar12 - 4) + 8) < *(ushort *)(iVar14 + 8)) {
          *piVar8 = *(int *)(uVar12 - 4);
          *(int *)(unaff_r7[3] - 4) = iVar14;
        }
      }
    }
    else if (uVar1 < uVar17) {
      *piVar8 = iVar11;
      *(int *)(unaff_r7[3] - 4) = iVar5;
      iVar5 = *param_1;
      if (*(ushort *)(*piVar8 + 8) < *(ushort *)(iVar5 + 8)) {
        *param_1 = *piVar8;
        *piVar8 = iVar5;
      }
    }
    iVar5 = param_1[iVar6 + -1];
    iVar3 = param_1[1];
    uVar19 = *(ushort *)(iVar5 + 8);
    iVar11 = *(int *)(unaff_r7[3] - 8);
    piVar7 = param_1 + iVar6 + -1;
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar11 + 8) < uVar19) {
        uVar12 = unaff_r7[3];
        param_1[1] = iVar11;
        *(int *)(uVar12 - 8) = iVar3;
      }
      else {
        param_1[1] = iVar5;
        uVar12 = unaff_r7[3];
        *piVar7 = iVar3;
        if (*(ushort *)(*(int *)(uVar12 - 8) + 8) < *(ushort *)(iVar3 + 8)) {
          *piVar7 = *(int *)(uVar12 - 8);
          *(int *)(unaff_r7[3] - 8) = iVar3;
        }
      }
    }
    else if (*(ushort *)(iVar11 + 8) < uVar19) {
      *piVar7 = iVar11;
      *(int *)(unaff_r7[3] - 8) = iVar5;
      iVar5 = param_1[1];
      if (*(ushort *)(*piVar7 + 8) < *(ushort *)(iVar5 + 8)) {
        param_1[1] = *piVar7;
        *piVar7 = iVar5;
      }
    }
    iVar11 = param_1[iVar6 + 1];
    iVar5 = param_1[2];
    uVar19 = *(ushort *)(iVar11 + 8);
    iVar3 = *(int *)(unaff_r7[3] - 0xc);
    piVar2 = param_1 + iVar6 + 1;
    if (uVar19 < *(ushort *)(iVar5 + 8)) {
      if (*(ushort *)(iVar3 + 8) < uVar19) {
        param_1[2] = iVar3;
        *(int *)(unaff_r7[3] - 0xc) = iVar5;
        iVar5 = *piVar2;
        uVar19 = *(ushort *)(iVar5 + 8);
      }
      else {
        uVar12 = unaff_r7[3];
        param_1[2] = iVar11;
        *piVar2 = iVar5;
        uVar19 = *(ushort *)(iVar5 + 8);
        if (*(ushort *)(*(int *)(uVar12 - 0xc) + 8) < uVar19) {
          *piVar2 = *(int *)(uVar12 - 0xc);
          *(int *)(unaff_r7[3] - 0xc) = iVar5;
          iVar5 = *piVar2;
          uVar19 = *(ushort *)(iVar5 + 8);
        }
      }
    }
    else {
      iVar5 = iVar11;
      if (*(ushort *)(iVar3 + 8) < uVar19) {
        *piVar2 = iVar3;
        *(int *)(unaff_r7[3] - 0xc) = iVar11;
        iVar5 = *piVar2;
        iVar3 = param_1[2];
        uVar19 = *(ushort *)(iVar5 + 8);
        if (uVar19 < *(ushort *)(iVar3 + 8)) {
          param_1[2] = iVar5;
          *piVar2 = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar5 = iVar3;
        }
      }
    }
    iVar6 = *piVar8;
    iVar3 = *piVar7;
    uVar17 = *(ushort *)(iVar6 + 8);
    if (uVar17 < *(ushort *)(iVar3 + 8)) {
      if (uVar19 < uVar17) {
        *piVar7 = iVar5;
        *piVar2 = iVar3;
        iVar3 = *piVar8;
      }
      else {
        *piVar7 = iVar6;
        *piVar8 = iVar3;
        if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar3 + 8)) {
          *piVar8 = *piVar2;
          *piVar2 = iVar3;
          iVar3 = *piVar8;
        }
      }
    }
    else {
      iVar3 = iVar6;
      if (uVar19 < uVar17) {
        *piVar8 = iVar5;
        *piVar2 = iVar6;
        iVar3 = *piVar8;
        iVar5 = *piVar7;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
          *piVar7 = iVar3;
          *piVar8 = iVar5;
          iVar3 = iVar5;
        }
      }
    }
    iVar5 = *param_1;
    *param_1 = iVar3;
    *piVar8 = iVar5;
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
        iVar3 = *piVar7;
      } while (uVar19 < *(ushort *)(iVar3 + 8));
      if (unaff_r4 < piVar7) {
        iVar6 = *unaff_r4;
        do {
          *unaff_r4 = iVar3;
          *piVar7 = iVar6;
          do {
            piVar8 = unaff_r4;
            unaff_r4 = piVar8 + 1;
            iVar6 = *unaff_r4;
          } while (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar5 + 8));
          do {
            piVar7 = piVar7 + -1;
            iVar3 = *piVar7;
          } while (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8));
        } while (unaff_r4 < piVar7);
      }
    }
LAB_0c5140d4:
    if (param_1 != piVar8) {
      *param_1 = unaff_r4[-1];
    }
    unaff_r4[-1] = iVar5;
    piVar8 = (int *)unaff_r7[3];
    goto LAB_0c513bc8;
  }
  if (uVar17 <= uVar19) {
    iVar5 = iVar14;
    if (uVar1 < uVar19) {
      uVar12 = unaff_r7[3];
      *param_1 = iVar11;
      *(int *)(uVar12 - 4) = iVar14;
      iVar5 = *param_1;
      iVar3 = *piVar8;
      uVar19 = *(ushort *)(iVar5 + 8);
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        *piVar8 = iVar5;
        *param_1 = iVar3;
        uVar19 = *(ushort *)(iVar3 + 8);
        iVar5 = iVar3;
        goto joined_r0x0c51405e;
      }
    }
    goto joined_r0x0c513e7c;
  }
  if (uVar1 < uVar19) {
    *piVar8 = iVar11;
    *(int *)(unaff_r7[3] - 4) = iVar5;
    uVar19 = *(ushort *)(*param_1 + 8);
    iVar5 = *param_1;
  }
  else {
    *piVar8 = iVar14;
    uVar12 = unaff_r7[3];
    *param_1 = iVar5;
    uVar19 = *(ushort *)(iVar5 + 8);
    if (uVar19 <= *(ushort *)(*(int *)(uVar12 - 4) + 8)) goto joined_r0x0c513e7c;
    *param_1 = *(int *)(uVar12 - 4);
    *(int *)(unaff_r7[3] - 4) = iVar5;
    iVar5 = *param_1;
    uVar19 = *(ushort *)(iVar5 + 8);
  }
joined_r0x0c51405e:
  unaff_r4 = param_1;
  if (unaff_r10 == 0) goto LAB_0c513e7e;
LAB_0c513e8c:
  do {
    piVar8 = unaff_r4;
    unaff_r4 = piVar8 + 1;
    iVar3 = *unaff_r4;
  } while (*(ushort *)(iVar3 + 8) < uVar19);
  piVar7 = (int *)unaff_r7[3];
  param_2 = piVar8;
  if (param_1 == piVar8) {
    do {
      if (piVar7 <= unaff_r4) goto LAB_0c51412a;
      piVar7 = piVar7 + -1;
    } while (uVar19 <= *(ushort *)(*piVar7 + 8));
    if (piVar7 <= unaff_r4) {
LAB_0c51412a:
      *piVar8 = iVar5;
      goto LAB_0c51412e;
    }
LAB_0c513eb2:
    iVar6 = *piVar7;
    do {
      *unaff_r4 = iVar6;
      *piVar7 = iVar3;
      do {
        param_2 = unaff_r4;
        unaff_r4 = param_2 + 1;
        iVar3 = *unaff_r4;
      } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8));
      do {
        piVar7 = piVar7 + -1;
        iVar6 = *piVar7;
      } while (*(ushort *)(iVar5 + 8) <= *(ushort *)(iVar6 + 8));
    } while (unaff_r4 < piVar7);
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
    piVar7 = piVar7 + -1;
  } while (uVar19 <= *(ushort *)(*piVar7 + 8));
  if (unaff_r4 < piVar7) goto LAB_0c513eb2;
  *param_1 = *piVar8;
  *piVar8 = iVar5;
  switch((int)piVar8 - (int)param_1 >> 2) {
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
    if (*(ushort *)(piVar8[-1] + 8) < *(ushort *)(iVar5 + 8)) {
      *param_1 = piVar8[-1];
      piVar8[-1] = iVar5;
    }
    break;
  case 3:
    iVar3 = *param_1;
    iVar5 = param_1[1];
    uVar19 = *(ushort *)(iVar5 + 8);
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(piVar8[-1] + 8) < uVar19) {
        *param_1 = piVar8[-1];
        piVar8[-1] = iVar3;
      }
      else {
        *param_1 = iVar5;
        param_1[1] = iVar3;
        if (*(ushort *)(piVar8[-1] + 8) < *(ushort *)(iVar3 + 8)) {
          param_1[1] = piVar8[-1];
          piVar8[-1] = iVar3;
        }
      }
    }
    else if (*(ushort *)(piVar8[-1] + 8) < uVar19) {
      param_1[1] = piVar8[-1];
      piVar8[-1] = iVar5;
      iVar5 = *param_1;
      if (*(ushort *)(param_1[1] + 8) < *(ushort *)(iVar5 + 8)) {
        *param_1 = param_1[1];
        param_1[1] = iVar5;
      }
    }
    break;
  case 4:
    iVar3 = *param_1;
    iVar6 = param_1[1];
    uVar17 = *(ushort *)(iVar6 + 8);
    iVar5 = param_1[2];
    uVar19 = *(ushort *)(iVar5 + 8);
    if (uVar17 < *(ushort *)(iVar3 + 8)) {
      if (uVar19 < uVar17) {
        *param_1 = iVar5;
        param_1[2] = iVar3;
        uVar19 = *(ushort *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar3;
        uVar19 = *(ushort *)(iVar5 + 8);
        if (uVar19 < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar5;
          param_1[2] = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar5 = iVar3;
        }
      }
    }
    else if (uVar19 < uVar17) {
      param_1[1] = iVar5;
      param_1[2] = iVar6;
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
        *param_1 = iVar5;
        param_1[1] = iVar3;
      }
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar5 = iVar6;
    }
    if (*(ushort *)(piVar8[-1] + 8) < uVar19) {
      param_1[2] = piVar8[-1];
      piVar8[-1] = iVar5;
      iVar3 = param_1[2];
code_r0x0c514682:
      iVar5 = param_1[1];
      if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
        param_1[1] = iVar3;
        param_1[2] = iVar5;
        iVar5 = *param_1;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
          *param_1 = iVar3;
          param_1[1] = iVar5;
        }
      }
    }
    break;
  case 5:
    iVar6 = *param_1;
    iVar3 = param_1[1];
    uVar19 = *(ushort *)(iVar3 + 8);
    iVar11 = param_1[2];
    uVar17 = *(ushort *)(iVar11 + 8);
    iVar5 = iVar11;
    if (uVar19 < *(ushort *)(iVar6 + 8)) {
      if (uVar17 < uVar19) {
        *param_1 = iVar11;
        param_1[2] = iVar6;
        uVar17 = *(ushort *)(iVar6 + 8);
        iVar14 = iVar11;
        iVar5 = iVar6;
      }
      else {
        *param_1 = iVar3;
        param_1[1] = iVar6;
        uVar17 = *(ushort *)(iVar11 + 8);
        iVar14 = iVar3;
        iVar3 = iVar6;
        if (uVar17 < *(ushort *)(iVar6 + 8)) {
          param_1[1] = iVar11;
          param_1[2] = iVar6;
          uVar17 = *(ushort *)(iVar6 + 8);
          iVar5 = iVar6;
          iVar3 = iVar11;
        }
      }
    }
    else {
      iVar14 = iVar6;
      if (uVar17 < uVar19) {
        param_1[1] = iVar11;
        param_1[2] = iVar3;
        iVar5 = iVar3;
        if (*(ushort *)(iVar11 + 8) < *(ushort *)(iVar6 + 8)) {
          *param_1 = iVar11;
          param_1[1] = iVar6;
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar14 = iVar11;
          iVar3 = iVar6;
        }
        else {
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar3 = iVar11;
        }
      }
    }
    iVar6 = param_1[3];
    uVar19 = *(ushort *)(iVar6 + 8);
    if (uVar19 < uVar17) {
      param_1[2] = iVar6;
      param_1[3] = iVar5;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        param_1[1] = iVar6;
        param_1[2] = iVar3;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar14 + 8)) {
          *param_1 = iVar6;
          param_1[1] = iVar14;
        }
      }
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar6 = iVar5;
    }
    if (*(ushort *)(piVar8[-1] + 8) < uVar19) {
      param_1[3] = piVar8[-1];
      piVar8[-1] = iVar6;
      iVar5 = param_1[2];
      iVar3 = param_1[3];
      if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
        param_1[2] = iVar3;
        param_1[3] = iVar5;
        goto code_r0x0c514682;
      }
    }
    break;
  default:
    iVar3 = *param_1;
    iVar6 = param_1[1];
    uVar19 = *(ushort *)(iVar6 + 8);
    iVar5 = param_1[2];
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar5 + 8) < uVar19) {
        *param_1 = iVar5;
        param_1[2] = iVar3;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar3;
        if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar5;
          param_1[2] = iVar3;
        }
      }
    }
    else if (*(ushort *)(iVar5 + 8) < uVar19) {
      param_1[1] = iVar5;
      param_1[2] = iVar6;
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
        *param_1 = iVar5;
        param_1[1] = iVar3;
      }
    }
    if (piVar8 != param_1 + 3) {
      iVar5 = 0;
      piVar7 = param_1 + 3;
      piVar2 = param_1 + 2;
      do {
        piVar16 = piVar7 + 1;
        iVar3 = *piVar7;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar2 + 8)) {
          unaff_r7[1] = (uint)param_2;
          piVar9 = piVar2;
          piVar13 = piVar7;
          while( true ) {
            piVar10 = piVar9;
            unaff_r7[2] = (uint)(piVar10 + -1);
            *piVar13 = *piVar10;
            if ((param_1 == piVar10) || (*(ushort *)(piVar10[-1] + 8) <= *(ushort *)(iVar3 + 8)))
            break;
            piVar9 = (int *)unaff_r7[2];
            piVar13 = piVar10;
          }
          iVar5 = iVar5 + 1;
          param_2 = (int *)unaff_r7[1];
          *piVar10 = iVar3;
          if (iVar5 == 8) {
            bVar20 = param_2 == piVar7 + 1;
            goto LAB_0c5147f8;
          }
        }
        piVar7 = piVar16;
        piVar2 = piVar2 + 1;
      } while (param_2 != piVar16);
    }
  }
LAB_0c51412e:
  switch((int)(unaff_r7[3] - (int)unaff_r4) >> 2) {
  case 0:
  case 1:
    return;
  case 2:
    goto code_r0x0c5143e8;
  case 3:
    bVar20 = true;
FUN_0c51423a:
    iVar5 = *unaff_r4;
    iVar3 = piVar8[2];
    uVar19 = *(ushort *)(iVar3 + 8);
    iVar6 = *(int *)(unaff_r7[3] - 4);
    if (uVar19 < *(ushort *)(iVar5 + 8)) {
      if (uVar19 <= *(ushort *)(iVar6 + 8)) {
        *unaff_r4 = iVar3;
        piVar8[2] = iVar5;
        if (*(ushort *)(*(int *)(unaff_r7[3] - 4) + 8) < *(ushort *)(iVar5 + 8)) {
          piVar8[2] = *(int *)(unaff_r7[3] - 4);
          *(int *)(unaff_r7[3] - 4) = iVar5;
          goto joined_r0x0c514276;
        }
        goto FUN_0c5141f8;
      }
      *unaff_r4 = iVar6;
      *(int *)(unaff_r7[3] - 4) = iVar5;
    }
    else {
      if (uVar19 <= *(ushort *)(iVar6 + 8)) goto FUN_0c5141f8;
      piVar8[2] = iVar6;
      *(int *)(unaff_r7[3] - 4) = iVar3;
      iVar5 = *unaff_r4;
      if (*(ushort *)(iVar5 + 8) <= *(ushort *)(piVar8[2] + 8)) goto FUN_0c5141f8;
      *unaff_r4 = piVar8[2];
      piVar8[2] = iVar5;
    }
joined_r0x0c514276:
    if (bVar20) {
      return;
    }
    goto LAB_0c5141fe;
  case 4:
    bVar20 = true;
FUN_0c514206:
    iVar3 = *unaff_r4;
    iVar6 = piVar8[2];
    uVar17 = *(ushort *)(iVar6 + 8);
    iVar5 = piVar8[3];
    uVar19 = *(ushort *)(iVar5 + 8);
    if (uVar17 < *(ushort *)(iVar3 + 8)) {
      if (uVar19 < uVar17) {
        *unaff_r4 = iVar5;
        piVar8[3] = iVar3;
        uVar19 = *(ushort *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      else {
        *unaff_r4 = iVar6;
        piVar8[2] = iVar3;
        uVar19 = *(ushort *)(iVar5 + 8);
        if (uVar19 < *(ushort *)(iVar3 + 8)) {
          piVar8[2] = iVar5;
          piVar8[3] = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar5 = iVar3;
        }
      }
    }
    else if (uVar19 < uVar17) {
      piVar8[2] = iVar5;
      piVar8[3] = iVar6;
      if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
        *unaff_r4 = iVar5;
        piVar8[2] = iVar3;
      }
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar5 = iVar6;
    }
    if (uVar19 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto FUN_0c5141f8;
    piVar8[3] = *(int *)(unaff_r7[3] - 4);
    *(int *)(unaff_r7[3] - 4) = iVar5;
    iVar5 = piVar8[3];
    break;
  case 5:
    bVar20 = true;
FUN_0c514162:
    iVar11 = *unaff_r4;
    iVar3 = piVar8[2];
    uVar19 = *(ushort *)(iVar3 + 8);
    iVar6 = piVar8[3];
    uVar17 = *(ushort *)(iVar6 + 8);
    iVar5 = iVar6;
    if (uVar19 < *(ushort *)(iVar11 + 8)) {
      if (uVar17 < uVar19) {
        *unaff_r4 = iVar6;
        piVar8[3] = iVar11;
        uVar17 = *(ushort *)(iVar11 + 8);
        iVar5 = iVar11;
        iVar14 = iVar6;
      }
      else {
        *unaff_r4 = iVar3;
        piVar8[2] = iVar11;
        uVar17 = *(ushort *)(iVar6 + 8);
        iVar14 = iVar3;
        iVar3 = iVar11;
        if (uVar17 < *(ushort *)(iVar11 + 8)) {
          piVar8[2] = iVar6;
          piVar8[3] = iVar11;
          uVar17 = *(ushort *)(iVar11 + 8);
          iVar5 = iVar11;
          iVar3 = iVar6;
        }
      }
    }
    else {
      iVar14 = iVar11;
      if (uVar17 < uVar19) {
        piVar8[2] = iVar6;
        piVar8[3] = iVar3;
        iVar5 = iVar3;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar11 + 8)) {
          *unaff_r4 = iVar6;
          piVar8[2] = iVar11;
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar14 = iVar6;
          iVar3 = iVar11;
        }
        else {
          uVar17 = *(ushort *)(iVar3 + 8);
          iVar3 = iVar6;
        }
      }
    }
    iVar6 = piVar8[4];
    uVar19 = *(ushort *)(iVar6 + 8);
    if (uVar19 < uVar17) {
      piVar8[3] = iVar6;
      piVar8[4] = iVar5;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        piVar8[2] = iVar6;
        piVar8[3] = iVar3;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar14 + 8)) {
          *unaff_r4 = iVar6;
          piVar8[2] = iVar14;
        }
      }
      uVar19 = *(ushort *)(iVar5 + 8);
      iVar6 = iVar5;
    }
    uVar12 = unaff_r7[3];
    iVar5 = *(int *)(uVar12 - 4);
    if (uVar19 <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
    piVar8[4] = iVar5;
    *(int *)(uVar12 - 4) = iVar6;
    iVar3 = piVar8[3];
    iVar5 = piVar8[4];
    if (*(ushort *)(iVar3 + 8) <= *(ushort *)(iVar5 + 8)) goto FUN_0c5141f8;
    piVar8[3] = iVar5;
    piVar8[4] = iVar3;
    break;
  default:
    bVar20 = true;
LAB_0c514412:
    iVar5 = *unaff_r4;
    iVar6 = piVar8[2];
    uVar19 = *(ushort *)(iVar6 + 8);
    iVar3 = piVar8[3];
    if (uVar19 < *(ushort *)(iVar5 + 8)) {
      if (*(ushort *)(iVar3 + 8) < uVar19) {
        *unaff_r4 = iVar3;
        piVar8[3] = iVar5;
      }
      else {
        *unaff_r4 = iVar6;
        piVar8[2] = iVar5;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
          piVar8[2] = iVar3;
          piVar8[3] = iVar5;
        }
      }
    }
    else if (*(ushort *)(iVar3 + 8) < uVar19) {
      piVar8[2] = iVar3;
      piVar8[3] = iVar6;
      if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar5 + 8)) {
        *unaff_r4 = iVar3;
        piVar8[2] = iVar5;
      }
    }
    if ((int *)unaff_r7[3] != param_2 + 4) {
      iVar5 = 0;
      piVar8 = param_2 + 4;
      piVar7 = param_2 + 3;
      do {
        unaff_r7[2] = (uint)piVar8;
        piVar2 = piVar8 + 1;
        iVar3 = *piVar8;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar7 + 8)) {
          *unaff_r7 = (uint)param_2;
          piVar8 = piVar7;
          piVar16 = (int *)unaff_r7[2];
          while( true ) {
            piVar9 = piVar8;
            unaff_r7[1] = (uint)(piVar9 + -1);
            *piVar16 = *piVar9;
            if ((unaff_r4 == piVar9) || (*(ushort *)(piVar9[-1] + 8) <= *(ushort *)(iVar3 + 8)))
            break;
            piVar8 = (int *)unaff_r7[1];
            piVar16 = piVar9;
          }
          iVar5 = iVar5 + 1;
          param_2 = (int *)*unaff_r7;
          *piVar9 = iVar3;
          if (iVar5 == 8) goto code_r0x0c51493a;
        }
        piVar8 = piVar2;
        piVar7 = piVar7 + 1;
        if ((int *)unaff_r7[3] == piVar2) goto joined_r0x0c514408;
      } while( true );
    }
    goto FUN_0c5141f8;
  }
  iVar3 = piVar8[2];
  if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
    piVar8[2] = iVar5;
    piVar8[3] = iVar3;
    iVar3 = *unaff_r4;
    if (*(ushort *)(iVar5 + 8) < *(ushort *)(iVar3 + 8)) {
      *unaff_r4 = iVar5;
      piVar8[2] = iVar3;
    }
  }
  goto FUN_0c5141f8;
LAB_0c513f12:
  piVar16 = piVar8 + 1;
  iVar5 = *piVar8;
  piVar8 = piVar7 + 1;
  piVar7 = piVar7 + 1;
  piVar2 = piVar7;
  if (*(ushort *)(iVar5 + 8) < *(ushort *)(*piVar8 + 8)) {
    do {
      piVar8 = piVar2;
      piVar8[1] = *piVar8;
      if (param_1 == piVar8) break;
      piVar2 = piVar8 + -1;
    } while (*(ushort *)(iVar5 + 8) < *(ushort *)(piVar8[-1] + 8));
    *piVar8 = iVar5;
  }
  piVar8 = piVar16;
  if (piVar16 == (int *)unaff_r7[3]) {
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar12 >> 2 <= iVar3) {
      iVar15 = ((int)uVar12 >> 2) * 2;
      iVar11 = iVar15 + 1;
      iVar14 = param_1[iVar11];
      iVar15 = iVar15 + 2;
      uVar19 = *(ushort *)(iVar14 + 8);
      piVar7 = param_1 + iVar11;
      if (iVar15 < iVar5) {
        piVar2 = piVar7 + 1;
        uVar17 = *(ushort *)(*piVar2 + 8);
        if (uVar19 < uVar17) {
          piVar7 = piVar7 + 1;
          iVar11 = iVar15;
          iVar14 = *piVar2;
          uVar19 = uVar17;
        }
      }
      iVar15 = *piVar8;
      if (*(ushort *)(iVar15 + 8) <= uVar19) {
        unaff_r7[1] = (uint)piVar8;
        unaff_r7[2] = uVar12;
        do {
          piVar2 = piVar7;
          *piVar8 = iVar14;
          if (iVar3 < iVar11) break;
          iVar4 = iVar11 * 2 + 1;
          iVar18 = iVar11 * 2 + 2;
          iVar14 = param_1[iVar4];
          uVar19 = *(ushort *)(iVar14 + 8);
          piVar7 = param_1 + iVar4;
          iVar11 = iVar4;
          if (iVar18 < iVar5) {
            piVar8 = piVar7 + 1;
            uVar17 = *(ushort *)(*piVar8 + 8);
            if (uVar19 < uVar17) {
              piVar7 = piVar7 + 1;
              iVar11 = iVar18;
              iVar14 = *piVar8;
              uVar19 = uVar17;
            }
          }
          piVar8 = piVar2;
        } while (*(ushort *)(iVar15 + 8) <= uVar19);
        *piVar2 = iVar15;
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
    iVar3 = 0;
    iVar11 = *param_1;
    piVar7 = param_1;
    do {
      iVar15 = iVar3 * 2 + 2;
      iVar14 = piVar7[iVar3 + 1];
      piVar2 = piVar7 + iVar3 + 1;
      iVar3 = iVar3 * 2 + 1;
      if ((iVar15 < iVar5) &&
         (piVar16 = piVar2 + 1, *(ushort *)(iVar14 + 8) < *(ushort *)(*piVar16 + 8))) {
        piVar2 = piVar2 + 1;
        iVar3 = iVar15;
        iVar14 = *piVar16;
      }
      *piVar7 = iVar14;
      piVar7 = piVar2;
    } while (iVar3 <= iVar6 >> 1);
    piVar8 = piVar8 + -1;
    if (piVar2 == piVar8) {
      *piVar8 = iVar11;
    }
    else {
      *piVar2 = *piVar8;
      iVar3 = (int)piVar2 + (4 - (int)param_1);
      *piVar8 = iVar11;
      if (4 < iVar3) {
        iVar6 = (iVar3 >> 2) + -2 >> 1;
        iVar11 = param_1[iVar6];
        iVar14 = *piVar2;
        iVar3 = iVar6 * 4;
        if (*(ushort *)(iVar11 + 8) < *(ushort *)(iVar14 + 8)) {
          do {
            piVar7 = (int *)((int)param_1 + iVar3);
            *piVar2 = iVar11;
            if (iVar6 == 0) break;
            iVar6 = (iVar6 + -1) / 2;
            iVar11 = param_1[iVar6];
            iVar3 = iVar6 << 2;
            piVar2 = piVar7;
          } while (*(ushort *)(iVar11 + 8) < *(ushort *)(iVar14 + 8));
          *piVar7 = iVar14;
        }
      }
    }
    if (iVar5 + -1 == 1) {
      return;
    }
    iVar6 = iVar5 + -3;
    iVar5 = iVar5 + -1;
  } while( true );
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
FUN_0c5141f8:
  goto joined_r0x0c514408;
}


