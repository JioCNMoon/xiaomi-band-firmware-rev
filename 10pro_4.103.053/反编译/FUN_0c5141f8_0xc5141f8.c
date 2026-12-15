// FUN_0c5141f8 @ 0xc5141f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5141f8(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int *piVar17;
  uint *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  ushort uVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  
code_r0x0c5141f8:
  piVar8 = param_2;
joined_r0x0c5141fa:
  if (param_4 != 0) {
    return;
  }
LAB_0c5141fe:
  unaff_r7[3] = (uint)piVar8;
  piVar19 = param_1;
LAB_0c513bc8:
  param_1 = piVar19;
  iVar3 = (int)piVar8 - (int)param_1;
  iVar6 = iVar3 >> 2;
  switch(iVar6) {
  case 0:
  case 1:
    return;
  case 2:
    uVar12 = unaff_r7[3];
    iVar3 = *param_1;
    iVar6 = *(int *)(uVar12 - 4);
    if (*(ushort *)(iVar3 + 8) <= *(ushort *)(iVar6 + 8)) {
      return;
    }
    *param_1 = iVar6;
    *(int *)(uVar12 - 4) = iVar3;
    return;
  case 3:
    uVar12 = unaff_r7[3];
    iVar3 = *param_1;
    iVar6 = param_1[1];
    uVar18 = *(ushort *)(iVar6 + 8);
    iVar2 = *(int *)(uVar12 - 4);
    if (uVar18 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar2 + 8) < uVar18) {
        *param_1 = iVar2;
        *(int *)(uVar12 - 4) = iVar3;
        return;
      }
      *param_1 = iVar6;
      param_1[1] = iVar3;
      if (*(ushort *)(iVar3 + 8) <= *(ushort *)(*(int *)(uVar12 - 4) + 8)) {
        return;
      }
      param_1[1] = *(int *)(uVar12 - 4);
      *(int *)(unaff_r7[3] - 4) = iVar3;
      return;
    }
    if (uVar18 <= *(ushort *)(iVar2 + 8)) {
      return;
    }
    param_1[1] = iVar2;
    *(int *)(uVar12 - 4) = iVar6;
    iVar6 = *param_1;
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(param_1[1] + 8)) {
      return;
    }
    *param_1 = param_1[1];
    param_1[1] = iVar6;
    return;
  case 4:
    iVar3 = *param_1;
    iVar2 = param_1[1];
    uVar18 = *(ushort *)(iVar2 + 8);
    iVar6 = param_1[2];
    uVar15 = *(ushort *)(iVar6 + 8);
    if (uVar18 < *(ushort *)(iVar3 + 8)) {
      if (uVar15 < uVar18) {
        *param_1 = iVar6;
        param_1[2] = iVar3;
        uVar15 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar3;
      }
      else {
        *param_1 = iVar2;
        param_1[1] = iVar3;
        uVar15 = *(ushort *)(iVar6 + 8);
        if (uVar15 < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar6;
          param_1[2] = iVar3;
          uVar15 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
      }
    }
    else if (uVar15 < uVar18) {
      param_1[1] = iVar6;
      param_1[2] = iVar2;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        *param_1 = iVar6;
        param_1[1] = iVar3;
      }
      uVar15 = *(ushort *)(iVar2 + 8);
      iVar6 = iVar2;
    }
    uVar12 = unaff_r7[3];
    iVar3 = *(int *)(uVar12 - 4);
    if (uVar15 <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    param_1[2] = iVar3;
    *(int *)(uVar12 - 4) = iVar6;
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
    iVar7 = *param_1;
    iVar2 = param_1[1];
    uVar18 = *(ushort *)(iVar2 + 8);
    iVar3 = param_1[2];
    uVar15 = *(ushort *)(iVar3 + 8);
    iVar6 = iVar2;
    if (uVar18 < *(ushort *)(iVar7 + 8)) {
      if (uVar15 < uVar18) {
        *param_1 = iVar3;
        param_1[2] = iVar7;
        uVar15 = *(ushort *)(iVar7 + 8);
        iVar11 = iVar3;
        iVar3 = iVar7;
      }
      else {
        *param_1 = iVar2;
        param_1[1] = iVar7;
        uVar15 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar7;
        iVar11 = iVar2;
        if (uVar15 < *(ushort *)(iVar7 + 8)) {
          param_1[1] = iVar3;
          param_1[2] = iVar7;
          uVar15 = *(ushort *)(iVar7 + 8);
          iVar6 = iVar3;
          iVar3 = iVar7;
        }
      }
    }
    else {
      iVar11 = iVar7;
      if (uVar15 < uVar18) {
        param_1[1] = iVar3;
        param_1[2] = iVar2;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar7 + 8)) {
          *param_1 = iVar3;
          param_1[1] = iVar7;
          uVar15 = *(ushort *)(iVar2 + 8);
          iVar6 = iVar7;
          iVar11 = iVar3;
          iVar3 = iVar2;
        }
        else {
          uVar15 = *(ushort *)(iVar2 + 8);
          iVar6 = iVar3;
          iVar3 = iVar2;
        }
      }
    }
    iVar2 = param_1[3];
    uVar18 = *(ushort *)(iVar2 + 8);
    if (uVar18 < uVar15) {
      param_1[2] = iVar2;
      param_1[3] = iVar3;
      if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar6 + 8)) {
        param_1[1] = iVar2;
        param_1[2] = iVar6;
        if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar11 + 8)) {
          *param_1 = iVar2;
          param_1[1] = iVar11;
          uVar18 = *(ushort *)(iVar3 + 8);
          iVar2 = iVar3;
          goto LAB_0c513c32;
        }
      }
      uVar18 = *(ushort *)(iVar3 + 8);
      iVar2 = iVar3;
    }
LAB_0c513c32:
    uVar12 = unaff_r7[3];
    iVar6 = *(int *)(uVar12 - 4);
    if (uVar18 <= *(ushort *)(iVar6 + 8)) {
      return;
    }
    param_1[3] = iVar6;
    *(int *)(uVar12 - 4) = iVar2;
    iVar6 = param_1[2];
    iVar3 = param_1[3];
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    param_1[2] = iVar3;
    param_1[3] = iVar6;
    iVar6 = param_1[1];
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
  }
  if (iVar3 < 0x5d) {
    if (unaff_r10 == 0) {
      if ((int *)unaff_r7[3] == param_1) {
        return;
      }
      if ((int *)unaff_r7[3] == param_1 + 1) {
        return;
      }
      piVar19 = param_1 + -1;
      piVar8 = param_1 + 1;
      do {
        iVar6 = piVar19[1];
        piVar5 = piVar8 + 1;
        iVar3 = *piVar8;
        piVar19 = piVar19 + 1;
        piVar8 = piVar19;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          do {
            piVar20 = piVar8;
            piVar20[1] = iVar6;
            iVar6 = piVar20[-1];
            piVar8 = piVar20 + -1;
          } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8));
          *piVar20 = iVar3;
        }
        piVar8 = piVar5;
      } while ((int *)unaff_r7[3] != piVar5);
      return;
    }
    if ((int *)unaff_r7[3] == param_1) {
      return;
    }
    if ((int *)unaff_r7[3] == param_1 + 1) {
      return;
    }
    piVar19 = param_1 + -1;
    piVar8 = param_1 + 1;
    goto LAB_0c513f12;
  }
  if (unaff_r11 == 0) {
    if ((int *)unaff_r7[3] == param_1) {
      return;
    }
    iVar2 = iVar6 + -2;
    iVar3 = iVar2 >> 1;
    uVar12 = iVar3 << 2;
    piVar8 = param_1 + iVar3;
    goto LAB_0c513fa4;
  }
  iVar7 = iVar3 >> 3;
  iVar2 = param_1[iVar7];
  iVar6 = *param_1;
  iVar11 = *(int *)(unaff_r7[3] - 4);
  uVar18 = *(ushort *)(iVar6 + 8);
  uVar15 = *(ushort *)(iVar2 + 8);
  uVar1 = *(ushort *)(iVar11 + 8);
  unaff_r11 = unaff_r11 + -1;
  piVar8 = param_1 + iVar7;
  if (iVar3 < 0x201) {
    if (uVar18 < uVar15) {
      if (uVar1 < uVar18) {
        *piVar8 = iVar11;
        *(int *)(unaff_r7[3] - 4) = iVar2;
        uVar18 = *(ushort *)(*param_1 + 8);
        iVar6 = *param_1;
      }
      else {
        *piVar8 = iVar6;
        uVar12 = unaff_r7[3];
        *param_1 = iVar2;
        uVar18 = *(ushort *)(iVar2 + 8);
        iVar6 = iVar2;
        if (*(ushort *)(*(int *)(uVar12 - 4) + 8) < uVar18) {
          *param_1 = *(int *)(uVar12 - 4);
          *(int *)(unaff_r7[3] - 4) = iVar2;
          iVar6 = *param_1;
          uVar18 = *(ushort *)(iVar6 + 8);
        }
      }
    }
    else if (uVar1 < uVar18) {
      uVar12 = unaff_r7[3];
      *param_1 = iVar11;
      *(int *)(uVar12 - 4) = iVar6;
      iVar6 = *param_1;
      iVar3 = *piVar8;
      uVar18 = *(ushort *)(iVar6 + 8);
      if (uVar18 < *(ushort *)(iVar3 + 8)) {
        *piVar8 = iVar6;
        *param_1 = iVar3;
        uVar18 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar3;
      }
    }
  }
  else {
    if (uVar15 < uVar18) {
      if (uVar1 < uVar15) {
        uVar12 = unaff_r7[3];
        *param_1 = iVar11;
        *(int *)(uVar12 - 4) = iVar6;
      }
      else {
        uVar12 = unaff_r7[3];
        *param_1 = iVar2;
        *piVar8 = iVar6;
        if (*(ushort *)(*(int *)(uVar12 - 4) + 8) < *(ushort *)(iVar6 + 8)) {
          *piVar8 = *(int *)(uVar12 - 4);
          *(int *)(unaff_r7[3] - 4) = iVar6;
        }
      }
    }
    else if (uVar1 < uVar15) {
      *piVar8 = iVar11;
      *(int *)(unaff_r7[3] - 4) = iVar2;
      iVar6 = *param_1;
      if (*(ushort *)(*piVar8 + 8) < *(ushort *)(iVar6 + 8)) {
        *param_1 = *piVar8;
        *piVar8 = iVar6;
      }
    }
    iVar6 = param_1[iVar7 + -1];
    iVar3 = param_1[1];
    uVar18 = *(ushort *)(iVar6 + 8);
    iVar2 = *(int *)(unaff_r7[3] - 8);
    piVar19 = param_1 + iVar7 + -1;
    if (uVar18 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar2 + 8) < uVar18) {
        uVar12 = unaff_r7[3];
        param_1[1] = iVar2;
        *(int *)(uVar12 - 8) = iVar3;
      }
      else {
        param_1[1] = iVar6;
        uVar12 = unaff_r7[3];
        *piVar19 = iVar3;
        if (*(ushort *)(*(int *)(uVar12 - 8) + 8) < *(ushort *)(iVar3 + 8)) {
          *piVar19 = *(int *)(uVar12 - 8);
          *(int *)(unaff_r7[3] - 8) = iVar3;
        }
      }
    }
    else if (*(ushort *)(iVar2 + 8) < uVar18) {
      *piVar19 = iVar2;
      *(int *)(unaff_r7[3] - 8) = iVar6;
      iVar6 = param_1[1];
      if (*(ushort *)(*piVar19 + 8) < *(ushort *)(iVar6 + 8)) {
        param_1[1] = *piVar19;
        *piVar19 = iVar6;
      }
    }
    iVar2 = param_1[iVar7 + 1];
    iVar6 = param_1[2];
    uVar18 = *(ushort *)(iVar2 + 8);
    iVar3 = *(int *)(unaff_r7[3] - 0xc);
    piVar5 = param_1 + iVar7 + 1;
    if (uVar18 < *(ushort *)(iVar6 + 8)) {
      if (*(ushort *)(iVar3 + 8) < uVar18) {
        param_1[2] = iVar3;
        *(int *)(unaff_r7[3] - 0xc) = iVar6;
        iVar6 = *piVar5;
        uVar18 = *(ushort *)(iVar6 + 8);
      }
      else {
        uVar12 = unaff_r7[3];
        param_1[2] = iVar2;
        *piVar5 = iVar6;
        uVar18 = *(ushort *)(iVar6 + 8);
        if (*(ushort *)(*(int *)(uVar12 - 0xc) + 8) < uVar18) {
          *piVar5 = *(int *)(uVar12 - 0xc);
          *(int *)(unaff_r7[3] - 0xc) = iVar6;
          iVar6 = *piVar5;
          uVar18 = *(ushort *)(iVar6 + 8);
        }
      }
    }
    else {
      iVar6 = iVar2;
      if (*(ushort *)(iVar3 + 8) < uVar18) {
        *piVar5 = iVar3;
        *(int *)(unaff_r7[3] - 0xc) = iVar2;
        iVar6 = *piVar5;
        iVar3 = param_1[2];
        uVar18 = *(ushort *)(iVar6 + 8);
        if (uVar18 < *(ushort *)(iVar3 + 8)) {
          param_1[2] = iVar6;
          *piVar5 = iVar3;
          uVar18 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
      }
    }
    iVar2 = *piVar8;
    iVar3 = *piVar19;
    uVar15 = *(ushort *)(iVar2 + 8);
    if (uVar15 < *(ushort *)(iVar3 + 8)) {
      if (uVar18 < uVar15) {
        *piVar19 = iVar6;
        *piVar5 = iVar3;
        iVar3 = *piVar8;
      }
      else {
        *piVar19 = iVar2;
        *piVar8 = iVar3;
        if (*(ushort *)(*piVar5 + 8) < *(ushort *)(iVar3 + 8)) {
          *piVar8 = *piVar5;
          *piVar5 = iVar3;
          iVar3 = *piVar8;
        }
      }
    }
    else {
      iVar3 = iVar2;
      if (uVar18 < uVar15) {
        *piVar8 = iVar6;
        *piVar5 = iVar2;
        iVar3 = *piVar8;
        iVar6 = *piVar19;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          *piVar19 = iVar3;
          *piVar8 = iVar6;
          iVar3 = iVar6;
        }
      }
    }
    iVar6 = *param_1;
    *param_1 = iVar3;
    *piVar8 = iVar6;
    iVar6 = *param_1;
    uVar18 = *(ushort *)(iVar6 + 8);
  }
  piVar19 = param_1;
  if ((unaff_r10 == 0) && (uVar18 <= *(ushort *)(param_1[-1] + 8))) {
    if (uVar18 < *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) {
      do {
        piVar8 = piVar19;
        piVar19 = piVar8 + 1;
      } while (*(ushort *)(*piVar19 + 8) <= uVar18);
      if (piVar19 < (int *)unaff_r7[3]) goto LAB_0c514490;
    }
    else {
      do {
        piVar8 = piVar19;
        piVar19 = piVar8 + 1;
        if ((int *)unaff_r7[3] <= piVar19) goto LAB_0c5140d4;
      } while (*(ushort *)(piVar8[1] + 8) <= uVar18);
LAB_0c514490:
      piVar5 = (int *)unaff_r7[3];
      do {
        piVar5 = piVar5 + -1;
        iVar3 = *piVar5;
      } while (uVar18 < *(ushort *)(iVar3 + 8));
      if (piVar19 < piVar5) {
        iVar2 = *piVar19;
        do {
          *piVar19 = iVar3;
          *piVar5 = iVar2;
          do {
            piVar8 = piVar19;
            piVar19 = piVar8 + 1;
            iVar2 = *piVar19;
          } while (*(ushort *)(iVar2 + 8) <= *(ushort *)(iVar6 + 8));
          do {
            piVar5 = piVar5 + -1;
            iVar3 = *piVar5;
          } while (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8));
        } while (piVar19 < piVar5);
      }
    }
LAB_0c5140d4:
    if (param_1 != piVar8) {
      *param_1 = piVar19[-1];
    }
    piVar19[-1] = iVar6;
    piVar8 = (int *)unaff_r7[3];
    goto LAB_0c513bc8;
  }
  do {
    piVar5 = piVar19;
    piVar19 = piVar5 + 1;
    iVar3 = *piVar19;
  } while (*(ushort *)(iVar3 + 8) < uVar18);
  piVar8 = (int *)unaff_r7[3];
  param_2 = piVar5;
  if (param_1 == piVar5) {
    do {
      if (piVar8 <= piVar19) goto LAB_0c51412a;
      piVar8 = piVar8 + -1;
    } while (uVar18 <= *(ushort *)(*piVar8 + 8));
    if (piVar8 <= piVar19) {
LAB_0c51412a:
      *piVar5 = iVar6;
      goto LAB_0c51412e;
    }
LAB_0c513eb2:
    iVar2 = *piVar8;
    do {
      *piVar19 = iVar2;
      *piVar8 = iVar3;
      do {
        param_2 = piVar19;
        piVar19 = param_2 + 1;
        iVar3 = *piVar19;
      } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8));
      do {
        piVar8 = piVar8 + -1;
        iVar2 = *piVar8;
      } while (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar2 + 8));
    } while (piVar19 < piVar8);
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
  } while (uVar18 <= *(ushort *)(*piVar8 + 8));
  if (piVar19 < piVar8) goto LAB_0c513eb2;
  *param_1 = *piVar5;
  *piVar5 = iVar6;
  switch((int)piVar5 - (int)param_1 >> 2) {
  case 0:
  case 1:
    param_4 = 1;
LAB_0c5147f8:
    switch((int)(unaff_r7[3] - (int)piVar19) >> 2) {
    case 0:
    case 1:
      goto code_r0x0c5141f8;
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
    if (*(ushort *)(piVar5[-1] + 8) < *(ushort *)(iVar6 + 8)) {
      *param_1 = piVar5[-1];
      piVar5[-1] = iVar6;
    }
    break;
  case 3:
    iVar3 = *param_1;
    iVar6 = param_1[1];
    uVar18 = *(ushort *)(iVar6 + 8);
    if (uVar18 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(piVar5[-1] + 8) < uVar18) {
        *param_1 = piVar5[-1];
        piVar5[-1] = iVar3;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar3;
        if (*(ushort *)(piVar5[-1] + 8) < *(ushort *)(iVar3 + 8)) {
          param_1[1] = piVar5[-1];
          piVar5[-1] = iVar3;
        }
      }
    }
    else if (*(ushort *)(piVar5[-1] + 8) < uVar18) {
      param_1[1] = piVar5[-1];
      piVar5[-1] = iVar6;
      iVar6 = *param_1;
      if (*(ushort *)(param_1[1] + 8) < *(ushort *)(iVar6 + 8)) {
        *param_1 = param_1[1];
        param_1[1] = iVar6;
      }
    }
    break;
  case 4:
    iVar3 = *param_1;
    iVar2 = param_1[1];
    uVar15 = *(ushort *)(iVar2 + 8);
    iVar6 = param_1[2];
    uVar18 = *(ushort *)(iVar6 + 8);
    if (uVar15 < *(ushort *)(iVar3 + 8)) {
      if (uVar18 < uVar15) {
        *param_1 = iVar6;
        param_1[2] = iVar3;
        uVar18 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar3;
      }
      else {
        *param_1 = iVar2;
        param_1[1] = iVar3;
        uVar18 = *(ushort *)(iVar6 + 8);
        if (uVar18 < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar6;
          param_1[2] = iVar3;
          uVar18 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
      }
    }
    else if (uVar18 < uVar15) {
      param_1[1] = iVar6;
      param_1[2] = iVar2;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        *param_1 = iVar6;
        param_1[1] = iVar3;
      }
      uVar18 = *(ushort *)(iVar2 + 8);
      iVar6 = iVar2;
    }
    if (*(ushort *)(piVar5[-1] + 8) < uVar18) {
      param_1[2] = piVar5[-1];
      piVar5[-1] = iVar6;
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
    iVar2 = *param_1;
    iVar3 = param_1[1];
    uVar18 = *(ushort *)(iVar3 + 8);
    iVar7 = param_1[2];
    uVar15 = *(ushort *)(iVar7 + 8);
    iVar6 = iVar7;
    if (uVar18 < *(ushort *)(iVar2 + 8)) {
      if (uVar15 < uVar18) {
        *param_1 = iVar7;
        param_1[2] = iVar2;
        uVar15 = *(ushort *)(iVar2 + 8);
        iVar11 = iVar7;
        iVar6 = iVar2;
      }
      else {
        *param_1 = iVar3;
        param_1[1] = iVar2;
        uVar15 = *(ushort *)(iVar7 + 8);
        iVar11 = iVar3;
        iVar3 = iVar2;
        if (uVar15 < *(ushort *)(iVar2 + 8)) {
          param_1[1] = iVar7;
          param_1[2] = iVar2;
          uVar15 = *(ushort *)(iVar2 + 8);
          iVar6 = iVar2;
          iVar3 = iVar7;
        }
      }
    }
    else {
      iVar11 = iVar2;
      if (uVar15 < uVar18) {
        param_1[1] = iVar7;
        param_1[2] = iVar3;
        iVar6 = iVar3;
        if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar2 + 8)) {
          *param_1 = iVar7;
          param_1[1] = iVar2;
          uVar15 = *(ushort *)(iVar3 + 8);
          iVar11 = iVar7;
          iVar3 = iVar2;
        }
        else {
          uVar15 = *(ushort *)(iVar3 + 8);
          iVar3 = iVar7;
        }
      }
    }
    iVar2 = param_1[3];
    uVar18 = *(ushort *)(iVar2 + 8);
    if (uVar18 < uVar15) {
      param_1[2] = iVar2;
      param_1[3] = iVar6;
      if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar3 + 8)) {
        param_1[1] = iVar2;
        param_1[2] = iVar3;
        if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar11 + 8)) {
          *param_1 = iVar2;
          param_1[1] = iVar11;
        }
      }
      uVar18 = *(ushort *)(iVar6 + 8);
      iVar2 = iVar6;
    }
    if (*(ushort *)(piVar5[-1] + 8) < uVar18) {
      param_1[3] = piVar5[-1];
      piVar5[-1] = iVar2;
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
    iVar2 = param_1[1];
    uVar18 = *(ushort *)(iVar2 + 8);
    iVar6 = param_1[2];
    if (uVar18 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar6 + 8) < uVar18) {
        *param_1 = iVar6;
        param_1[2] = iVar3;
      }
      else {
        *param_1 = iVar2;
        param_1[1] = iVar3;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          param_1[1] = iVar6;
          param_1[2] = iVar3;
        }
      }
    }
    else if (*(ushort *)(iVar6 + 8) < uVar18) {
      param_1[1] = iVar6;
      param_1[2] = iVar2;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        *param_1 = iVar6;
        param_1[1] = iVar3;
      }
    }
    if (piVar5 != param_1 + 3) {
      iVar6 = 0;
      piVar8 = param_1 + 3;
      piVar20 = param_1 + 2;
      do {
        piVar17 = piVar8 + 1;
        iVar3 = *piVar8;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar20 + 8)) {
          unaff_r7[1] = (uint)param_2;
          piVar9 = piVar20;
          piVar13 = piVar8;
          while( true ) {
            piVar10 = piVar9;
            unaff_r7[2] = (uint)(piVar10 + -1);
            *piVar13 = *piVar10;
            if ((param_1 == piVar10) || (*(ushort *)(piVar10[-1] + 8) <= *(ushort *)(iVar3 + 8)))
            break;
            piVar9 = (int *)unaff_r7[2];
            piVar13 = piVar10;
          }
          iVar6 = iVar6 + 1;
          param_2 = (int *)unaff_r7[1];
          *piVar10 = iVar3;
          if (iVar6 == 8) {
            param_4 = (uint)(param_2 == piVar8 + 1);
            goto LAB_0c5147f8;
          }
        }
        piVar8 = piVar17;
        piVar20 = piVar20 + 1;
      } while (param_2 != piVar17);
    }
  }
LAB_0c51412e:
  switch((int)(unaff_r7[3] - (int)piVar19) >> 2) {
  case 0:
  case 1:
    return;
  case 2:
    param_4 = 1;
FUN_0c5143ea:
    iVar6 = *piVar19;
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto code_r0x0c5141f8;
    *piVar19 = *(int *)(unaff_r7[3] - 4);
    *(int *)(unaff_r7[3] - 4) = iVar6;
    piVar8 = param_2;
    goto joined_r0x0c51446a;
  case 3:
    goto FUN_0c514238;
  case 4:
    param_4 = 1;
FUN_0c514206:
    iVar3 = *piVar19;
    iVar2 = piVar5[2];
    uVar15 = *(ushort *)(iVar2 + 8);
    iVar6 = piVar5[3];
    uVar18 = *(ushort *)(iVar6 + 8);
    if (uVar15 < *(ushort *)(iVar3 + 8)) {
      if (uVar18 < uVar15) {
        *piVar19 = iVar6;
        piVar5[3] = iVar3;
        uVar18 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar3;
      }
      else {
        *piVar19 = iVar2;
        piVar5[2] = iVar3;
        uVar18 = *(ushort *)(iVar6 + 8);
        if (uVar18 < *(ushort *)(iVar3 + 8)) {
          piVar5[2] = iVar6;
          piVar5[3] = iVar3;
          uVar18 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
      }
    }
    else if (uVar18 < uVar15) {
      piVar5[2] = iVar6;
      piVar5[3] = iVar2;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        *piVar19 = iVar6;
        piVar5[2] = iVar3;
      }
      uVar18 = *(ushort *)(iVar2 + 8);
      iVar6 = iVar2;
    }
    if (uVar18 <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8)) goto code_r0x0c5141f8;
    piVar5[3] = *(int *)(unaff_r7[3] - 4);
    *(int *)(unaff_r7[3] - 4) = iVar6;
    iVar6 = piVar5[3];
    break;
  case 5:
    param_4 = 1;
FUN_0c514162:
    iVar7 = *piVar19;
    iVar3 = piVar5[2];
    uVar18 = *(ushort *)(iVar3 + 8);
    iVar2 = piVar5[3];
    uVar15 = *(ushort *)(iVar2 + 8);
    iVar6 = iVar2;
    if (uVar18 < *(ushort *)(iVar7 + 8)) {
      if (uVar15 < uVar18) {
        *piVar19 = iVar2;
        piVar5[3] = iVar7;
        uVar15 = *(ushort *)(iVar7 + 8);
        iVar6 = iVar7;
        iVar11 = iVar2;
      }
      else {
        *piVar19 = iVar3;
        piVar5[2] = iVar7;
        uVar15 = *(ushort *)(iVar2 + 8);
        iVar11 = iVar3;
        iVar3 = iVar7;
        if (uVar15 < *(ushort *)(iVar7 + 8)) {
          piVar5[2] = iVar2;
          piVar5[3] = iVar7;
          uVar15 = *(ushort *)(iVar7 + 8);
          iVar6 = iVar7;
          iVar3 = iVar2;
        }
      }
    }
    else {
      iVar11 = iVar7;
      if (uVar15 < uVar18) {
        piVar5[2] = iVar2;
        piVar5[3] = iVar3;
        iVar6 = iVar3;
        if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar7 + 8)) {
          *piVar19 = iVar2;
          piVar5[2] = iVar7;
          uVar15 = *(ushort *)(iVar3 + 8);
          iVar11 = iVar2;
          iVar3 = iVar7;
        }
        else {
          uVar15 = *(ushort *)(iVar3 + 8);
          iVar3 = iVar2;
        }
      }
    }
    iVar2 = piVar5[4];
    uVar18 = *(ushort *)(iVar2 + 8);
    if (uVar18 < uVar15) {
      piVar5[3] = iVar2;
      piVar5[4] = iVar6;
      if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar3 + 8)) {
        piVar5[2] = iVar2;
        piVar5[3] = iVar3;
        if (*(ushort *)(iVar2 + 8) < *(ushort *)(iVar11 + 8)) {
          *piVar19 = iVar2;
          piVar5[2] = iVar11;
        }
      }
      uVar18 = *(ushort *)(iVar6 + 8);
      iVar2 = iVar6;
    }
    uVar12 = unaff_r7[3];
    iVar6 = *(int *)(uVar12 - 4);
    if (uVar18 <= *(ushort *)(iVar6 + 8)) goto code_r0x0c5141f8;
    piVar5[4] = iVar6;
    *(int *)(uVar12 - 4) = iVar2;
    iVar3 = piVar5[3];
    iVar6 = piVar5[4];
    if (*(ushort *)(iVar3 + 8) <= *(ushort *)(iVar6 + 8)) goto code_r0x0c5141f8;
    piVar5[3] = iVar6;
    piVar5[4] = iVar3;
    break;
  default:
    param_4 = 1;
LAB_0c514412:
    iVar6 = *piVar19;
    iVar2 = piVar5[2];
    uVar18 = *(ushort *)(iVar2 + 8);
    iVar3 = piVar5[3];
    if (uVar18 < *(ushort *)(iVar6 + 8)) {
      if (*(ushort *)(iVar3 + 8) < uVar18) {
        *piVar19 = iVar3;
        piVar5[3] = iVar6;
      }
      else {
        *piVar19 = iVar2;
        piVar5[2] = iVar6;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          piVar5[2] = iVar3;
          piVar5[3] = iVar6;
        }
      }
    }
    else if (*(ushort *)(iVar3 + 8) < uVar18) {
      piVar5[2] = iVar3;
      piVar5[3] = iVar2;
      if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
        *piVar19 = iVar3;
        piVar5[2] = iVar6;
      }
    }
    if ((int *)unaff_r7[3] != param_2 + 4) {
      iVar6 = 0;
      piVar5 = param_2 + 4;
      piVar20 = param_2 + 3;
      do {
        unaff_r7[2] = (uint)piVar5;
        piVar17 = piVar5 + 1;
        iVar3 = *piVar5;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar20 + 8)) {
          *unaff_r7 = (uint)param_2;
          piVar8 = piVar20;
          piVar5 = (int *)unaff_r7[2];
          while( true ) {
            piVar9 = piVar8;
            unaff_r7[1] = (uint)(piVar9 + -1);
            *piVar5 = *piVar9;
            if ((piVar19 == piVar9) || (*(ushort *)(piVar9[-1] + 8) <= *(ushort *)(iVar3 + 8)))
            break;
            piVar8 = (int *)unaff_r7[1];
            piVar5 = piVar9;
          }
          iVar6 = iVar6 + 1;
          param_2 = (int *)*unaff_r7;
          *piVar9 = iVar3;
          if (iVar6 == 8) goto code_r0x0c51493a;
        }
        piVar5 = piVar17;
        piVar20 = piVar20 + 1;
        piVar8 = param_2;
        if ((int *)unaff_r7[3] == piVar17) goto joined_r0x0c51446a;
      } while( true );
    }
    goto code_r0x0c5141f8;
  }
  iVar3 = piVar5[2];
  if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
    piVar5[2] = iVar6;
    piVar5[3] = iVar3;
    iVar3 = *piVar19;
    if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
      *piVar19 = iVar6;
      piVar5[2] = iVar3;
    }
  }
  goto code_r0x0c5141f8;
LAB_0c513f12:
  piVar20 = piVar8 + 1;
  iVar6 = *piVar8;
  piVar8 = piVar19 + 1;
  piVar19 = piVar19 + 1;
  piVar5 = piVar19;
  if (*(ushort *)(iVar6 + 8) < *(ushort *)(*piVar8 + 8)) {
    do {
      piVar8 = piVar5;
      piVar8[1] = *piVar8;
      if (param_1 == piVar8) break;
      piVar5 = piVar8 + -1;
    } while (*(ushort *)(iVar6 + 8) < *(ushort *)(piVar8[-1] + 8));
    *piVar8 = iVar6;
  }
  piVar8 = piVar20;
  if (piVar20 == (int *)unaff_r7[3]) {
    return;
  }
  goto LAB_0c513f12;
LAB_0c513fa4:
  do {
    if ((int)uVar12 >> 2 <= iVar3) {
      iVar14 = ((int)uVar12 >> 2) * 2;
      iVar7 = iVar14 + 1;
      iVar11 = param_1[iVar7];
      iVar14 = iVar14 + 2;
      uVar18 = *(ushort *)(iVar11 + 8);
      piVar19 = param_1 + iVar7;
      if (iVar14 < iVar6) {
        piVar5 = piVar19 + 1;
        uVar15 = *(ushort *)(*piVar5 + 8);
        if (uVar18 < uVar15) {
          piVar19 = piVar19 + 1;
          iVar7 = iVar14;
          iVar11 = *piVar5;
          uVar18 = uVar15;
        }
      }
      iVar14 = *piVar8;
      if (*(ushort *)(iVar14 + 8) <= uVar18) {
        unaff_r7[1] = (uint)piVar8;
        unaff_r7[2] = uVar12;
        do {
          piVar5 = piVar19;
          *piVar8 = iVar11;
          if (iVar3 < iVar7) break;
          iVar4 = iVar7 * 2 + 1;
          iVar16 = iVar7 * 2 + 2;
          iVar11 = param_1[iVar4];
          uVar18 = *(ushort *)(iVar11 + 8);
          piVar19 = param_1 + iVar4;
          iVar7 = iVar4;
          if (iVar16 < iVar6) {
            piVar8 = piVar19 + 1;
            uVar15 = *(ushort *)(*piVar8 + 8);
            if (uVar18 < uVar15) {
              piVar19 = piVar19 + 1;
              iVar7 = iVar16;
              iVar11 = *piVar8;
              uVar18 = uVar15;
            }
          }
          piVar8 = piVar5;
        } while (*(ushort *)(iVar14 + 8) <= uVar18);
        *piVar5 = iVar14;
        piVar8 = (int *)unaff_r7[1];
        uVar12 = unaff_r7[2];
      }
    }
    bVar21 = piVar8 != param_1;
    uVar12 = uVar12 - 4;
    piVar8 = piVar8 + -1;
  } while (bVar21);
  piVar8 = (int *)unaff_r7[3];
  do {
    iVar3 = 0;
    iVar7 = *param_1;
    piVar19 = param_1;
    do {
      iVar14 = iVar3 * 2 + 2;
      iVar11 = piVar19[iVar3 + 1];
      piVar5 = piVar19 + iVar3 + 1;
      iVar3 = iVar3 * 2 + 1;
      if ((iVar14 < iVar6) &&
         (piVar20 = piVar5 + 1, *(ushort *)(iVar11 + 8) < *(ushort *)(*piVar20 + 8))) {
        piVar5 = piVar5 + 1;
        iVar3 = iVar14;
        iVar11 = *piVar20;
      }
      *piVar19 = iVar11;
      piVar19 = piVar5;
    } while (iVar3 <= iVar2 >> 1);
    piVar8 = piVar8 + -1;
    if (piVar5 == piVar8) {
      *piVar8 = iVar7;
    }
    else {
      *piVar5 = *piVar8;
      iVar3 = (int)piVar5 + (4 - (int)param_1);
      *piVar8 = iVar7;
      if (4 < iVar3) {
        iVar2 = (iVar3 >> 2) + -2 >> 1;
        iVar7 = param_1[iVar2];
        iVar11 = *piVar5;
        iVar3 = iVar2 * 4;
        if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar11 + 8)) {
          do {
            piVar19 = (int *)((int)param_1 + iVar3);
            *piVar5 = iVar7;
            if (iVar2 == 0) break;
            iVar2 = (iVar2 + -1) / 2;
            iVar7 = param_1[iVar2];
            iVar3 = iVar2 << 2;
            piVar5 = piVar19;
          } while (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar11 + 8));
          *piVar19 = iVar11;
        }
      }
    }
    if (iVar6 + -1 == 1) {
      return;
    }
    iVar2 = iVar6 + -3;
    iVar6 = iVar6 + -1;
  } while( true );
FUN_0c514238:
  param_4 = 1;
FUN_0c51423a:
  iVar6 = *piVar19;
  iVar3 = piVar5[2];
  uVar18 = *(ushort *)(iVar3 + 8);
  iVar2 = *(int *)(unaff_r7[3] - 4);
  piVar8 = param_2;
  if (uVar18 < *(ushort *)(iVar6 + 8)) {
    if (*(ushort *)(iVar2 + 8) < uVar18) {
      *piVar19 = iVar2;
      *(int *)(unaff_r7[3] - 4) = iVar6;
    }
    else {
      *piVar19 = iVar3;
      piVar5[2] = iVar6;
      if (*(ushort *)(iVar6 + 8) <= *(ushort *)(*(int *)(unaff_r7[3] - 4) + 8))
      goto code_r0x0c5141f8;
      piVar5[2] = *(int *)(unaff_r7[3] - 4);
      *(int *)(unaff_r7[3] - 4) = iVar6;
    }
    goto joined_r0x0c5141fa;
  }
  if (uVar18 <= *(ushort *)(iVar2 + 8)) goto code_r0x0c5141f8;
  piVar5[2] = iVar2;
  *(int *)(unaff_r7[3] - 4) = iVar3;
  iVar6 = *piVar19;
  if (*(ushort *)(iVar6 + 8) <= *(ushort *)(piVar5[2] + 8)) goto code_r0x0c5141f8;
  *piVar19 = piVar5[2];
  piVar5[2] = iVar6;
joined_r0x0c51446a:
  if (param_4 != 0) {
    return;
  }
  goto LAB_0c5141fe;
code_r0x0c51493a:
  piVar8 = (int *)unaff_r7[3];
  if (piVar8 == (int *)(unaff_r7[2] + 4)) goto code_r0x0c5141f8;
  if (param_4 == 0) {
LAB_0c513ee8:
    FUN_0c513bb8(param_1,param_2,unaff_r11,unaff_r10);
    unaff_r10 = 0;
    piVar8 = (int *)unaff_r7[3];
  }
  goto LAB_0c513bc8;
}


