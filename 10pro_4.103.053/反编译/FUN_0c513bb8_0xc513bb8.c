// FUN_0c513bb8 @ 0xc513bb8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c513bb8(int *param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  ushort uVar19;
  int *piVar20;
  bool bVar21;
  int *piStack_2c;
  
  piStack_2c = param_2;
LAB_0c513bc8:
  piVar8 = param_1;
  iVar3 = (int)piStack_2c - (int)piVar8;
  iVar6 = iVar3 >> 2;
  switch(iVar6) {
  case 0:
  case 1:
    goto FUN_0c513bf2;
  case 2:
    iVar6 = *piVar8;
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(piStack_2c[-1] + 8)) {
      return;
    }
    *piVar8 = piStack_2c[-1];
    piStack_2c[-1] = iVar6;
    return;
  case 3:
    iVar3 = *piVar8;
    iVar6 = piVar8[1];
    uVar19 = *(ushort *)(iVar6 + 8);
    iVar7 = piStack_2c[-1];
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (*(ushort *)(iVar7 + 8) < uVar19) {
        *piVar8 = iVar7;
        piStack_2c[-1] = iVar3;
        return;
      }
      *piVar8 = iVar6;
      piVar8[1] = iVar3;
      if (*(ushort *)(iVar3 + 8) <= *(ushort *)(piStack_2c[-1] + 8)) {
        return;
      }
      piVar8[1] = piStack_2c[-1];
      piStack_2c[-1] = iVar3;
      return;
    }
    if (uVar19 <= *(ushort *)(iVar7 + 8)) {
      return;
    }
    piVar8[1] = iVar7;
    piStack_2c[-1] = iVar6;
    iVar6 = *piVar8;
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(piVar8[1] + 8)) {
      return;
    }
    *piVar8 = piVar8[1];
    piVar8[1] = iVar6;
    return;
  case 4:
    iVar3 = *piVar8;
    iVar7 = piVar8[1];
    uVar19 = *(ushort *)(iVar7 + 8);
    iVar6 = piVar8[2];
    uVar15 = *(ushort *)(iVar6 + 8);
    if (uVar19 < *(ushort *)(iVar3 + 8)) {
      if (uVar15 < uVar19) {
        *piVar8 = iVar6;
        piVar8[2] = iVar3;
        uVar15 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar3;
      }
      else {
        *piVar8 = iVar7;
        piVar8[1] = iVar3;
        uVar15 = *(ushort *)(iVar6 + 8);
        if (uVar15 < *(ushort *)(iVar3 + 8)) {
          piVar8[1] = iVar6;
          piVar8[2] = iVar3;
          uVar15 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
      }
    }
    else if (uVar15 < uVar19) {
      piVar8[1] = iVar6;
      piVar8[2] = iVar7;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
        *piVar8 = iVar6;
        piVar8[1] = iVar3;
      }
      uVar15 = *(ushort *)(iVar7 + 8);
      iVar6 = iVar7;
    }
    if (uVar15 <= *(ushort *)(piStack_2c[-1] + 8)) {
      return;
    }
    piVar8[2] = piStack_2c[-1];
    piStack_2c[-1] = iVar6;
    iVar6 = piVar8[1];
    iVar3 = piVar8[2];
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    piVar8[1] = iVar3;
    piVar8[2] = iVar6;
    iVar6 = *piVar8;
    if (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar3 + 8)) {
      return;
    }
    *piVar8 = iVar3;
    piVar8[1] = iVar6;
    return;
  case 5:
    iVar10 = *piVar8;
    iVar7 = piVar8[1];
    uVar19 = *(ushort *)(iVar7 + 8);
    iVar3 = piVar8[2];
    uVar15 = *(ushort *)(iVar3 + 8);
    iVar6 = iVar7;
    if (uVar19 < *(ushort *)(iVar10 + 8)) {
      if (uVar15 < uVar19) {
        *piVar8 = iVar3;
        piVar8[2] = iVar10;
        uVar15 = *(ushort *)(iVar10 + 8);
        iVar13 = iVar3;
        iVar3 = iVar10;
      }
      else {
        *piVar8 = iVar7;
        piVar8[1] = iVar10;
        uVar15 = *(ushort *)(iVar3 + 8);
        iVar6 = iVar10;
        iVar13 = iVar7;
        if (uVar15 < *(ushort *)(iVar10 + 8)) {
          piVar8[1] = iVar3;
          piVar8[2] = iVar10;
          uVar15 = *(ushort *)(iVar10 + 8);
          iVar6 = iVar3;
          iVar3 = iVar10;
        }
      }
    }
    else {
      iVar13 = iVar10;
      if (uVar15 < uVar19) {
        piVar8[1] = iVar3;
        piVar8[2] = iVar7;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar10 + 8)) {
          *piVar8 = iVar3;
          piVar8[1] = iVar10;
          uVar15 = *(ushort *)(iVar7 + 8);
          iVar6 = iVar10;
          iVar13 = iVar3;
          iVar3 = iVar7;
        }
        else {
          uVar15 = *(ushort *)(iVar7 + 8);
          iVar6 = iVar3;
          iVar3 = iVar7;
        }
      }
    }
    iVar7 = piVar8[3];
    uVar19 = *(ushort *)(iVar7 + 8);
    if (uVar19 < uVar15) {
      piVar8[2] = iVar7;
      piVar8[3] = iVar3;
      if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar6 + 8)) {
        piVar8[1] = iVar7;
        piVar8[2] = iVar6;
        if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar13 + 8)) {
          *piVar8 = iVar7;
          piVar8[1] = iVar13;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar7 = iVar3;
          goto code_r0x0c513c32;
        }
      }
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar7 = iVar3;
    }
code_r0x0c513c32:
    if (*(ushort *)(piStack_2c[-1] + 8) < uVar19) {
      piVar8[3] = piStack_2c[-1];
      piStack_2c[-1] = iVar7;
      iVar6 = piVar8[2];
      iVar3 = piVar8[3];
      if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
        piVar8[2] = iVar3;
        piVar8[3] = iVar6;
        iVar6 = piVar8[1];
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          piVar8[1] = iVar3;
          piVar8[2] = iVar6;
          iVar6 = *piVar8;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            *piVar8 = iVar3;
            piVar8[1] = iVar6;
          }
        }
      }
    }
    goto FUN_0c513bf2;
  }
  if (iVar3 < 0x5d) {
    if (param_4 == 0) {
      if (piStack_2c == piVar8) {
        return;
      }
      if (piStack_2c == piVar8 + 1) {
        return;
      }
      piVar20 = piVar8 + -1;
      piVar8 = piVar8 + 1;
      do {
        iVar6 = piVar20[1];
        piVar2 = piVar8 + 1;
        iVar3 = *piVar8;
        piVar20 = piVar20 + 1;
        piVar8 = piVar20;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          do {
            piVar18 = piVar8;
            piVar18[1] = iVar6;
            iVar6 = piVar18[-1];
            piVar8 = piVar18 + -1;
          } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8));
          *piVar18 = iVar3;
        }
        piVar8 = piVar2;
      } while (piStack_2c != piVar2);
      return;
    }
    if (piStack_2c == piVar8) {
      return;
    }
    if (piStack_2c == piVar8 + 1) {
      return;
    }
    piVar2 = piVar8 + -1;
    piVar20 = piVar8 + 1;
    do {
      piVar4 = piVar20 + 1;
      iVar6 = *piVar20;
      piVar20 = piVar2 + 1;
      piVar2 = piVar2 + 1;
      piVar18 = piVar2;
      if (*(ushort *)(iVar6 + 8) < *(ushort *)(*piVar20 + 8)) {
        do {
          piVar20 = piVar18;
          piVar20[1] = *piVar20;
          if (piVar8 == piVar20) break;
          piVar18 = piVar20 + -1;
        } while (*(ushort *)(iVar6 + 8) < *(ushort *)(piVar20[-1] + 8));
        *piVar20 = iVar6;
      }
      piVar20 = piVar4;
      if (piVar4 == piStack_2c) {
        return;
      }
    } while( true );
  }
  if (param_3 != 0) {
    iVar7 = iVar3 >> 3;
    iVar6 = piVar8[iVar7];
    iVar13 = *piVar8;
    iVar10 = piStack_2c[-1];
    uVar19 = *(ushort *)(iVar13 + 8);
    uVar15 = *(ushort *)(iVar6 + 8);
    uVar1 = *(ushort *)(iVar10 + 8);
    param_3 = param_3 + -1;
    piVar20 = piVar8 + iVar7;
    if (iVar3 < 0x201) {
      if (uVar19 < uVar15) {
        if (uVar1 < uVar19) {
          *piVar20 = iVar10;
          piStack_2c[-1] = iVar6;
          uVar19 = *(ushort *)(*piVar8 + 8);
          iVar6 = *piVar8;
        }
        else {
          *piVar20 = iVar13;
          *piVar8 = iVar6;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (*(ushort *)(piStack_2c[-1] + 8) < uVar19) {
            *piVar8 = piStack_2c[-1];
            piStack_2c[-1] = iVar6;
            iVar6 = *piVar8;
            uVar19 = *(ushort *)(iVar6 + 8);
          }
        }
      }
      else {
        iVar6 = iVar13;
        if (uVar1 < uVar19) {
          *piVar8 = iVar10;
          piStack_2c[-1] = iVar13;
          iVar6 = *piVar8;
          iVar3 = *piVar20;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            *piVar20 = iVar6;
            *piVar8 = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
    }
    else {
      if (uVar15 < uVar19) {
        if (uVar1 < uVar15) {
          *piVar8 = iVar10;
          piStack_2c[-1] = iVar13;
        }
        else {
          *piVar8 = iVar6;
          *piVar20 = iVar13;
          if (*(ushort *)(piStack_2c[-1] + 8) < *(ushort *)(iVar13 + 8)) {
            *piVar20 = piStack_2c[-1];
            piStack_2c[-1] = iVar13;
          }
        }
      }
      else if (uVar1 < uVar15) {
        *piVar20 = iVar10;
        piStack_2c[-1] = iVar6;
        iVar6 = *piVar8;
        if (*(ushort *)(*piVar20 + 8) < *(ushort *)(iVar6 + 8)) {
          *piVar8 = *piVar20;
          *piVar20 = iVar6;
        }
      }
      iVar6 = piVar8[iVar7 + -1];
      iVar3 = piVar8[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      iVar10 = piStack_2c[-2];
      piVar2 = piVar8 + iVar7 + -1;
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(iVar10 + 8) < uVar19) {
          piVar8[1] = iVar10;
          piStack_2c[-2] = iVar3;
        }
        else {
          piVar8[1] = iVar6;
          *piVar2 = iVar3;
          if (*(ushort *)(piStack_2c[-2] + 8) < *(ushort *)(iVar3 + 8)) {
            *piVar2 = piStack_2c[-2];
            piStack_2c[-2] = iVar3;
          }
        }
      }
      else if (*(ushort *)(iVar10 + 8) < uVar19) {
        *piVar2 = iVar10;
        piStack_2c[-2] = iVar6;
        iVar6 = piVar8[1];
        if (*(ushort *)(*piVar2 + 8) < *(ushort *)(iVar6 + 8)) {
          piVar8[1] = *piVar2;
          *piVar2 = iVar6;
        }
      }
      iVar10 = piVar8[iVar7 + 1];
      iVar6 = piVar8[2];
      uVar19 = *(ushort *)(iVar10 + 8);
      iVar3 = piStack_2c[-3];
      piVar18 = piVar8 + iVar7 + 1;
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar3 + 8) < uVar19) {
          piVar8[2] = iVar3;
          piStack_2c[-3] = iVar6;
          iVar6 = *piVar18;
          uVar19 = *(ushort *)(iVar6 + 8);
        }
        else {
          piVar8[2] = iVar10;
          *piVar18 = iVar6;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (*(ushort *)(piStack_2c[-3] + 8) < uVar19) {
            *piVar18 = piStack_2c[-3];
            piStack_2c[-3] = iVar6;
            iVar6 = *piVar18;
            uVar19 = *(ushort *)(iVar6 + 8);
          }
        }
      }
      else {
        iVar6 = iVar10;
        if (*(ushort *)(iVar3 + 8) < uVar19) {
          *piVar18 = iVar3;
          piStack_2c[-3] = iVar10;
          iVar6 = *piVar18;
          iVar3 = piVar8[2];
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            piVar8[2] = iVar6;
            *piVar18 = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      iVar7 = *piVar20;
      iVar3 = *piVar2;
      uVar15 = *(ushort *)(iVar7 + 8);
      if (uVar15 < *(ushort *)(iVar3 + 8)) {
        if (uVar19 < uVar15) {
          *piVar2 = iVar6;
          *piVar18 = iVar3;
          iVar3 = *piVar20;
        }
        else {
          *piVar2 = iVar7;
          *piVar20 = iVar3;
          if (*(ushort *)(*piVar18 + 8) < *(ushort *)(iVar3 + 8)) {
            *piVar20 = *piVar18;
            *piVar18 = iVar3;
            iVar3 = *piVar20;
          }
        }
      }
      else {
        iVar3 = iVar7;
        if (uVar19 < uVar15) {
          *piVar20 = iVar6;
          *piVar18 = iVar7;
          iVar3 = *piVar20;
          iVar6 = *piVar2;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            *piVar2 = iVar3;
            *piVar20 = iVar6;
            iVar3 = iVar6;
          }
        }
      }
      iVar6 = *piVar8;
      *piVar8 = iVar3;
      *piVar20 = iVar6;
      uVar19 = *(ushort *)(*piVar8 + 8);
      iVar6 = *piVar8;
    }
    param_1 = piVar8;
    if ((param_4 == 0) && (uVar19 <= *(ushort *)(piVar8[-1] + 8))) {
      piVar20 = piStack_2c;
      if (uVar19 < *(ushort *)(piStack_2c[-1] + 8)) {
        do {
          piVar2 = param_1;
          param_1 = piVar2 + 1;
        } while (*(ushort *)(*param_1 + 8) <= uVar19);
        if (param_1 < piStack_2c) goto LAB_0c514492;
      }
      else {
        do {
          piVar2 = param_1;
          param_1 = piVar2 + 1;
          if (piStack_2c <= param_1) goto LAB_0c5140d4;
        } while (*(ushort *)(piVar2[1] + 8) <= uVar19);
LAB_0c514492:
        do {
          piVar20 = piVar20 + -1;
          iVar3 = *piVar20;
        } while (uVar19 < *(ushort *)(iVar3 + 8));
        if (param_1 < piVar20) {
          iVar7 = *param_1;
          do {
            *param_1 = iVar3;
            *piVar20 = iVar7;
            do {
              piVar2 = param_1;
              param_1 = piVar2 + 1;
              iVar7 = *param_1;
            } while (*(ushort *)(iVar7 + 8) <= *(ushort *)(iVar6 + 8));
            do {
              piVar20 = piVar20 + -1;
              iVar3 = *piVar20;
            } while (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8));
          } while (param_1 < piVar20);
        }
      }
LAB_0c5140d4:
      if (piVar8 != piVar2) {
        *piVar8 = param_1[-1];
      }
      param_1[-1] = iVar6;
      goto LAB_0c513bc8;
    }
    do {
      piVar20 = param_1;
      param_1 = piVar20 + 1;
      iVar3 = *param_1;
    } while (*(ushort *)(iVar3 + 8) < uVar19);
    piVar2 = piStack_2c;
    if (piVar8 == piVar20) {
      do {
        if (piVar2 <= param_1) goto LAB_0c51412a;
        piVar2 = piVar2 + -1;
      } while (uVar19 <= *(ushort *)(*piVar2 + 8));
      if (piVar2 <= param_1) {
LAB_0c51412a:
        *piVar20 = iVar6;
        goto LAB_0c51412e;
      }
LAB_0c513eb2:
      iVar7 = *piVar2;
      do {
        *param_1 = iVar7;
        *piVar2 = iVar3;
        do {
          piVar20 = param_1;
          param_1 = piVar20 + 1;
          iVar3 = *param_1;
        } while (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8));
        do {
          piVar2 = piVar2 + -1;
          iVar7 = *piVar2;
        } while (*(ushort *)(iVar6 + 8) <= *(ushort *)(iVar7 + 8));
      } while (param_1 < piVar2);
      if (piVar8 == piVar20) {
        *piVar20 = iVar6;
      }
      else {
        *piVar8 = *piVar20;
        *piVar20 = iVar6;
      }
LAB_0c513ee8:
      FUN_0c513bb8(piVar8,piVar20,param_3,param_4);
      param_4 = 0;
      goto LAB_0c513bc8;
    }
    do {
      piVar2 = piVar2 + -1;
    } while (uVar19 <= *(ushort *)(*piVar2 + 8));
    if (param_1 < piVar2) goto LAB_0c513eb2;
    *piVar8 = *piVar20;
    *piVar20 = iVar6;
    switch((int)piVar20 - (int)piVar8 >> 2) {
    case 0:
    case 1:
      bVar21 = true;
LAB_0c5147f8:
      switch((int)piStack_2c - (int)param_1 >> 2) {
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
      iVar6 = *piVar8;
      if (*(ushort *)(piVar20[-1] + 8) < *(ushort *)(iVar6 + 8)) {
        *piVar8 = piVar20[-1];
        piVar20[-1] = iVar6;
      }
      break;
    case 3:
      iVar3 = *piVar8;
      iVar6 = piVar8[1];
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(piVar20[-1] + 8) < uVar19) {
          *piVar8 = piVar20[-1];
          piVar20[-1] = iVar3;
        }
        else {
          *piVar8 = iVar6;
          piVar8[1] = iVar3;
          if (*(ushort *)(piVar20[-1] + 8) < *(ushort *)(iVar3 + 8)) {
            piVar8[1] = piVar20[-1];
            piVar20[-1] = iVar3;
          }
        }
      }
      else if (*(ushort *)(piVar20[-1] + 8) < uVar19) {
        piVar8[1] = piVar20[-1];
        piVar20[-1] = iVar6;
        iVar6 = *piVar8;
        if (*(ushort *)(piVar8[1] + 8) < *(ushort *)(iVar6 + 8)) {
          *piVar8 = piVar8[1];
          piVar8[1] = iVar6;
        }
      }
      break;
    case 4:
      iVar3 = *piVar8;
      iVar7 = piVar8[1];
      uVar15 = *(ushort *)(iVar7 + 8);
      iVar6 = piVar8[2];
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar15 < *(ushort *)(iVar3 + 8)) {
        if (uVar19 < uVar15) {
          *piVar8 = iVar6;
          piVar8[2] = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
        else {
          *piVar8 = iVar7;
          piVar8[1] = iVar3;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            piVar8[1] = iVar6;
            piVar8[2] = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      else if (uVar19 < uVar15) {
        piVar8[1] = iVar6;
        piVar8[2] = iVar7;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *piVar8 = iVar6;
          piVar8[1] = iVar3;
        }
        uVar19 = *(ushort *)(iVar7 + 8);
        iVar6 = iVar7;
      }
      if (*(ushort *)(piVar20[-1] + 8) < uVar19) {
        piVar8[2] = piVar20[-1];
        piVar20[-1] = iVar6;
        iVar3 = piVar8[2];
code_r0x0c514682:
        iVar6 = piVar8[1];
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          piVar8[1] = iVar3;
          piVar8[2] = iVar6;
          iVar6 = *piVar8;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            *piVar8 = iVar3;
            piVar8[1] = iVar6;
          }
        }
      }
      break;
    case 5:
      iVar7 = *piVar8;
      iVar3 = piVar8[1];
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar10 = piVar8[2];
      uVar15 = *(ushort *)(iVar10 + 8);
      iVar6 = iVar10;
      if (uVar19 < *(ushort *)(iVar7 + 8)) {
        if (uVar15 < uVar19) {
          *piVar8 = iVar10;
          piVar8[2] = iVar7;
          uVar15 = *(ushort *)(iVar7 + 8);
          iVar13 = iVar10;
          iVar6 = iVar7;
        }
        else {
          *piVar8 = iVar3;
          piVar8[1] = iVar7;
          uVar15 = *(ushort *)(iVar10 + 8);
          iVar13 = iVar3;
          iVar3 = iVar7;
          if (uVar15 < *(ushort *)(iVar7 + 8)) {
            piVar8[1] = iVar10;
            piVar8[2] = iVar7;
            uVar15 = *(ushort *)(iVar7 + 8);
            iVar6 = iVar7;
            iVar3 = iVar10;
          }
        }
      }
      else {
        iVar13 = iVar7;
        if (uVar15 < uVar19) {
          piVar8[1] = iVar10;
          piVar8[2] = iVar3;
          iVar6 = iVar3;
          if (*(ushort *)(iVar10 + 8) < *(ushort *)(iVar7 + 8)) {
            *piVar8 = iVar10;
            piVar8[1] = iVar7;
            uVar15 = *(ushort *)(iVar3 + 8);
            iVar13 = iVar10;
            iVar3 = iVar7;
          }
          else {
            uVar15 = *(ushort *)(iVar3 + 8);
            iVar3 = iVar10;
          }
        }
      }
      iVar7 = piVar8[3];
      uVar19 = *(ushort *)(iVar7 + 8);
      if (uVar19 < uVar15) {
        piVar8[2] = iVar7;
        piVar8[3] = iVar6;
        if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar3 + 8)) {
          piVar8[1] = iVar7;
          piVar8[2] = iVar3;
          if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar13 + 8)) {
            *piVar8 = iVar7;
            piVar8[1] = iVar13;
          }
        }
        uVar19 = *(ushort *)(iVar6 + 8);
        iVar7 = iVar6;
      }
      if (*(ushort *)(piVar20[-1] + 8) < uVar19) {
        piVar8[3] = piVar20[-1];
        piVar20[-1] = iVar7;
        iVar6 = piVar8[2];
        iVar3 = piVar8[3];
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          piVar8[2] = iVar3;
          piVar8[3] = iVar6;
          goto code_r0x0c514682;
        }
      }
      break;
    default:
      iVar3 = *piVar8;
      iVar7 = piVar8[1];
      uVar19 = *(ushort *)(iVar7 + 8);
      iVar6 = piVar8[2];
      if (uVar19 < *(ushort *)(iVar3 + 8)) {
        if (*(ushort *)(iVar6 + 8) < uVar19) {
          *piVar8 = iVar6;
          piVar8[2] = iVar3;
        }
        else {
          *piVar8 = iVar7;
          piVar8[1] = iVar3;
          if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
            piVar8[1] = iVar6;
            piVar8[2] = iVar3;
          }
        }
      }
      else if (*(ushort *)(iVar6 + 8) < uVar19) {
        piVar8[1] = iVar6;
        piVar8[2] = iVar7;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *piVar8 = iVar6;
          piVar8[1] = iVar3;
        }
      }
      if (piVar20 != piVar8 + 3) {
        iVar6 = 0;
        piVar2 = piVar8 + 3;
        piVar18 = piVar8 + 2;
        do {
          piVar17 = piVar2 + 1;
          iVar3 = *piVar2;
          piVar4 = piVar18;
          piVar12 = piVar2;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar18 + 8)) {
            do {
              piVar9 = piVar4;
              *piVar12 = *piVar9;
              if (piVar8 == piVar9) break;
              piVar4 = piVar9 + -1;
              piVar12 = piVar9;
            } while (*(ushort *)(iVar3 + 8) < *(ushort *)(piVar9[-1] + 8));
            iVar6 = iVar6 + 1;
            *piVar9 = iVar3;
            if (iVar6 == 8) {
              bVar21 = piVar20 == piVar2 + 1;
              goto LAB_0c5147f8;
            }
          }
          piVar2 = piVar17;
          piVar18 = piVar18 + 1;
        } while (piVar20 != piVar17);
      }
    }
LAB_0c51412e:
    switch((int)piStack_2c - (int)param_1 >> 2) {
    case 0:
    case 1:
      goto FUN_0c513bf2;
    case 2:
      bVar21 = true;
FUN_0c5143ea:
      iVar6 = *param_1;
      if (*(ushort *)(piStack_2c[-1] + 8) < *(ushort *)(iVar6 + 8)) {
        *param_1 = piStack_2c[-1];
        piStack_2c[-1] = iVar6;
        param_1 = piVar8;
        piStack_2c = piVar20;
        if (bVar21) {
          return;
        }
        goto LAB_0c513bc8;
      }
      break;
    case 3:
      bVar21 = true;
FUN_0c51423a:
      iVar6 = *param_1;
      iVar3 = piVar20[2];
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar7 = piStack_2c[-1];
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar7 + 8) < uVar19) {
          *param_1 = iVar7;
          piStack_2c[-1] = iVar6;
        }
        else {
          *param_1 = iVar3;
          piVar20[2] = iVar6;
          if (*(ushort *)(iVar6 + 8) <= *(ushort *)(piStack_2c[-1] + 8)) break;
          piVar20[2] = piStack_2c[-1];
          piStack_2c[-1] = iVar6;
        }
joined_r0x0c5148b4:
        param_1 = piVar8;
        piStack_2c = piVar20;
        if (bVar21) {
          return;
        }
        goto LAB_0c513bc8;
      }
      if (*(ushort *)(iVar7 + 8) < uVar19) {
        piVar20[2] = iVar7;
        piStack_2c[-1] = iVar3;
        iVar6 = *param_1;
        if (*(ushort *)(piVar20[2] + 8) < *(ushort *)(iVar6 + 8)) {
          *param_1 = piVar20[2];
          piVar20[2] = iVar6;
          goto joined_r0x0c5148b4;
        }
      }
      break;
    case 4:
      bVar21 = true;
FUN_0c514206:
      iVar3 = *param_1;
      iVar7 = piVar20[2];
      uVar15 = *(ushort *)(iVar7 + 8);
      iVar6 = piVar20[3];
      uVar19 = *(ushort *)(iVar6 + 8);
      if (uVar15 < *(ushort *)(iVar3 + 8)) {
        if (uVar19 < uVar15) {
          *param_1 = iVar6;
          piVar20[3] = iVar3;
          uVar19 = *(ushort *)(iVar3 + 8);
          iVar6 = iVar3;
        }
        else {
          *param_1 = iVar7;
          piVar20[2] = iVar3;
          uVar19 = *(ushort *)(iVar6 + 8);
          if (uVar19 < *(ushort *)(iVar3 + 8)) {
            piVar20[2] = iVar6;
            piVar20[3] = iVar3;
            uVar19 = *(ushort *)(iVar3 + 8);
            iVar6 = iVar3;
          }
        }
      }
      else if (uVar19 < uVar15) {
        piVar20[2] = iVar6;
        piVar20[3] = iVar7;
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          *param_1 = iVar6;
          piVar20[2] = iVar3;
        }
        uVar19 = *(ushort *)(iVar7 + 8);
        iVar6 = iVar7;
      }
      if (*(ushort *)(piStack_2c[-1] + 8) < uVar19) {
        piVar20[3] = piStack_2c[-1];
        piStack_2c[-1] = iVar6;
        iVar6 = piVar20[3];
code_r0x0c5141d8:
        iVar3 = piVar20[2];
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          piVar20[2] = iVar6;
          piVar20[3] = iVar3;
          iVar3 = *param_1;
          if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
            *param_1 = iVar6;
            piVar20[2] = iVar3;
          }
        }
      }
      break;
    case 5:
      bVar21 = true;
FUN_0c514162:
      iVar10 = *param_1;
      iVar3 = piVar20[2];
      uVar19 = *(ushort *)(iVar3 + 8);
      iVar7 = piVar20[3];
      uVar15 = *(ushort *)(iVar7 + 8);
      iVar6 = iVar7;
      if (uVar19 < *(ushort *)(iVar10 + 8)) {
        if (uVar15 < uVar19) {
          *param_1 = iVar7;
          piVar20[3] = iVar10;
          uVar15 = *(ushort *)(iVar10 + 8);
          iVar6 = iVar10;
          iVar13 = iVar7;
        }
        else {
          *param_1 = iVar3;
          piVar20[2] = iVar10;
          uVar15 = *(ushort *)(iVar7 + 8);
          iVar13 = iVar3;
          iVar3 = iVar10;
          if (uVar15 < *(ushort *)(iVar10 + 8)) {
            piVar20[2] = iVar7;
            piVar20[3] = iVar10;
            uVar15 = *(ushort *)(iVar10 + 8);
            iVar6 = iVar10;
            iVar3 = iVar7;
          }
        }
      }
      else {
        iVar13 = iVar10;
        if (uVar15 < uVar19) {
          piVar20[2] = iVar7;
          piVar20[3] = iVar3;
          iVar6 = iVar3;
          if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar10 + 8)) {
            *param_1 = iVar7;
            piVar20[2] = iVar10;
            uVar15 = *(ushort *)(iVar3 + 8);
            iVar13 = iVar7;
            iVar3 = iVar10;
          }
          else {
            uVar15 = *(ushort *)(iVar3 + 8);
            iVar3 = iVar7;
          }
        }
      }
      iVar7 = piVar20[4];
      uVar19 = *(ushort *)(iVar7 + 8);
      if (uVar19 < uVar15) {
        piVar20[3] = iVar7;
        piVar20[4] = iVar6;
        if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar3 + 8)) {
          piVar20[2] = iVar7;
          piVar20[3] = iVar3;
          if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar13 + 8)) {
            *param_1 = iVar7;
            piVar20[2] = iVar13;
          }
        }
        uVar19 = *(ushort *)(iVar6 + 8);
        iVar7 = iVar6;
      }
      if (*(ushort *)(piStack_2c[-1] + 8) < uVar19) {
        piVar20[4] = piStack_2c[-1];
        piStack_2c[-1] = iVar7;
        iVar3 = piVar20[3];
        iVar6 = piVar20[4];
        if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar3 + 8)) {
          piVar20[3] = iVar6;
          piVar20[4] = iVar3;
          goto code_r0x0c5141d8;
        }
      }
      break;
    default:
      bVar21 = true;
LAB_0c514412:
      iVar6 = *param_1;
      iVar7 = piVar20[2];
      uVar19 = *(ushort *)(iVar7 + 8);
      iVar3 = piVar20[3];
      if (uVar19 < *(ushort *)(iVar6 + 8)) {
        if (*(ushort *)(iVar3 + 8) < uVar19) {
          *param_1 = iVar3;
          piVar20[3] = iVar6;
        }
        else {
          *param_1 = iVar7;
          piVar20[2] = iVar6;
          if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
            piVar20[2] = iVar3;
            piVar20[3] = iVar6;
          }
        }
      }
      else if (*(ushort *)(iVar3 + 8) < uVar19) {
        piVar20[2] = iVar3;
        piVar20[3] = iVar7;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(iVar6 + 8)) {
          *param_1 = iVar3;
          piVar20[2] = iVar6;
        }
      }
      if (piStack_2c == piVar20 + 4) break;
      iVar6 = 0;
      piVar2 = piVar20 + 4;
      piVar18 = piVar20 + 3;
      do {
        piVar17 = piVar2 + 1;
        iVar3 = *piVar2;
        piVar4 = piVar18;
        piVar12 = piVar2;
        if (*(ushort *)(iVar3 + 8) < *(ushort *)(*piVar18 + 8)) {
          do {
            piVar9 = piVar4;
            *piVar12 = *piVar9;
            if (param_1 == piVar9) break;
            piVar4 = piVar9 + -1;
            piVar12 = piVar9;
          } while (*(ushort *)(iVar3 + 8) < *(ushort *)(piVar9[-1] + 8));
          iVar6 = iVar6 + 1;
          *piVar9 = iVar3;
          if (iVar6 == 8) {
            if (piStack_2c == piVar2 + 1) goto FUN_0c5141f8;
            if (bVar21) goto LAB_0c513bc8;
            goto LAB_0c513ee8;
          }
        }
        piVar2 = piVar17;
        piVar18 = piVar18 + 1;
      } while (piStack_2c != piVar17);
      param_1 = piVar8;
      piStack_2c = piVar20;
      if (!bVar21) goto LAB_0c513bc8;
      goto FUN_0c513bf2;
    }
FUN_0c5141f8:
    param_1 = piVar8;
    piStack_2c = piVar20;
    if (bVar21) {
      return;
    }
    goto LAB_0c513bc8;
  }
  if (piStack_2c == piVar8) {
    return;
  }
  iVar7 = iVar6 + -2;
  iVar3 = iVar7 >> 1;
  iVar10 = iVar3 << 2;
  piVar20 = piVar8 + iVar3;
  do {
    if (iVar10 >> 2 <= iVar3) {
      iVar14 = (iVar10 >> 2) * 2;
      iVar13 = iVar14 + 1;
      iVar11 = piVar8[iVar13];
      iVar14 = iVar14 + 2;
      uVar19 = *(ushort *)(iVar11 + 8);
      piVar2 = piVar8 + iVar13;
      if (iVar14 < iVar6) {
        piVar18 = piVar2 + 1;
        uVar15 = *(ushort *)(*piVar18 + 8);
        if (uVar19 < uVar15) {
          piVar2 = piVar2 + 1;
          iVar13 = iVar14;
          iVar11 = *piVar18;
          uVar19 = uVar15;
        }
      }
      iVar14 = *piVar20;
      piVar18 = piVar20;
      if (*(ushort *)(iVar14 + 8) <= uVar19) {
        do {
          piVar4 = piVar2;
          *piVar18 = iVar11;
          if (iVar3 < iVar13) break;
          iVar5 = iVar13 * 2 + 1;
          iVar16 = iVar13 * 2 + 2;
          iVar11 = piVar8[iVar5];
          uVar19 = *(ushort *)(iVar11 + 8);
          piVar2 = piVar8 + iVar5;
          iVar13 = iVar5;
          if (iVar16 < iVar6) {
            piVar18 = piVar2 + 1;
            uVar15 = *(ushort *)(*piVar18 + 8);
            if (uVar19 < uVar15) {
              piVar2 = piVar2 + 1;
              iVar13 = iVar16;
              iVar11 = *piVar18;
              uVar19 = uVar15;
            }
          }
          piVar18 = piVar4;
        } while (*(ushort *)(iVar14 + 8) <= uVar19);
        *piVar4 = iVar14;
      }
    }
    bVar21 = piVar20 != piVar8;
    iVar10 = iVar10 + -4;
    piVar20 = piVar20 + -1;
  } while (bVar21);
  do {
    iVar3 = 0;
    iVar10 = *piVar8;
    piVar20 = piVar8;
    do {
      iVar11 = iVar3 * 2 + 2;
      iVar13 = piVar20[iVar3 + 1];
      piVar2 = piVar20 + iVar3 + 1;
      iVar3 = iVar3 * 2 + 1;
      if ((iVar11 < iVar6) &&
         (piVar18 = piVar2 + 1, *(ushort *)(iVar13 + 8) < *(ushort *)(*piVar18 + 8))) {
        piVar2 = piVar2 + 1;
        iVar3 = iVar11;
        iVar13 = *piVar18;
      }
      *piVar20 = iVar13;
      piVar20 = piVar2;
    } while (iVar3 <= iVar7 >> 1);
    piStack_2c = piStack_2c + -1;
    if (piVar2 == piStack_2c) {
      *piStack_2c = iVar10;
    }
    else {
      *piVar2 = *piStack_2c;
      iVar3 = (int)piVar2 + (4 - (int)piVar8);
      *piStack_2c = iVar10;
      if (4 < iVar3) {
        iVar7 = (iVar3 >> 2) + -2 >> 1;
        iVar10 = piVar8[iVar7];
        iVar13 = *piVar2;
        iVar3 = iVar7 * 4;
        if (*(ushort *)(iVar10 + 8) < *(ushort *)(iVar13 + 8)) {
          do {
            piVar20 = (int *)((int)piVar8 + iVar3);
            *piVar2 = iVar10;
            if (iVar7 == 0) break;
            iVar7 = (iVar7 + -1) / 2;
            iVar10 = piVar8[iVar7];
            iVar3 = iVar7 << 2;
            piVar2 = piVar20;
          } while (*(ushort *)(iVar10 + 8) < *(ushort *)(iVar13 + 8));
          *piVar20 = iVar13;
        }
      }
    }
    if (iVar6 + -1 == 1) {
FUN_0c513bf2:
      return;
    }
    iVar7 = iVar6 + -3;
    iVar6 = iVar6 + -1;
  } while( true );
}


