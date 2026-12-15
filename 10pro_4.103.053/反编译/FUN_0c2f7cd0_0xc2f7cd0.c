// FUN_0c2f7cd0 @ 0xc2f7cd0  (thumb)

undefined4 FUN_0c2f7cd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined8 uVar17;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  int iStack_38;
  
  iVar1 = *param_1;
  iVar3 = param_1[1];
  iVar15 = (iVar3 << 2) >> 8;
  if (((iVar15 < *(int *)(param_2 + 0x78)) && (*(int *)(param_2 + 0x74) <= iVar15)) &&
     (iVar11 = (iVar1 << 2) >> 8, iVar11 < *(int *)(param_2 + 0x70))) {
    iVar15 = iVar15 - *(int *)(param_2 + 0x74);
    piVar16 = (int *)(*(int *)(param_2 + 0x80) + iVar15 * 4);
    piVar5 = *(int **)(*(int *)(param_2 + 0x80) + iVar15 * 4);
    if (iVar11 < *(int *)(param_2 + 0x6c)) {
      iVar11 = *(int *)(param_2 + 0x6c) + -1;
    }
    for (; (piVar5 != (int *)0x0 && (*piVar5 <= iVar11)); piVar5 = (int *)piVar5[3]) {
      if (*piVar5 == iVar11) goto LAB_0c2f7cf4;
      piVar16 = piVar5 + 3;
    }
    uVar6 = *(uint *)(param_2 + 0x88);
    iVar15 = *(int *)(param_2 + 0x8c);
    if ((int)uVar6 <= iVar15) {
      uVar17 = FUN_0ca41f26(param_2,1);
      iStack_50 = (int)((ulonglong)uVar17 >> 0x20);
      iVar3 = (int)uVar17;
      uVar12 = *(uint *)(iVar3 + 0x94);
      iStack_5c = (int)uVar12 >> 8;
      iVar1 = (int)uVar6 >> 8;
      if (((iStack_5c < *(int *)(iVar3 + 0x78)) || (iVar1 < *(int *)(iVar3 + 0x78))) &&
         ((*(int *)(iVar3 + 0x74) <= iStack_5c || (*(int *)(iVar3 + 0x74) <= iVar1)))) {
        uStack_58 = uVar6 & 0xff;
        uVar7 = *(uint *)(iVar3 + 0x90);
        uVar8 = uVar12 & 0xff;
        iStack_3c = iVar11;
        iStack_38 = iVar15;
        if (iStack_5c == iVar1) {
          uVar2 = FUN_0c2f7b04(iVar3);
          uVar17 = CONCAT44(iStack_50,uVar2);
        }
        else {
          iVar15 = uVar6 - uVar12;
          iStack_54 = iStack_50 - uVar7;
          if (iStack_54 == 0) {
            iVar11 = (int)uVar7 >> 8;
            iStack_48 = (uVar7 & 0xff) * 2;
            if (iVar15 < 1) {
              iVar14 = -0x100;
              uStack_58 = uStack_58 - 0x100;
              iVar15 = -1;
              iStack_54 = 0;
            }
            else {
              iVar14 = 0x100;
              iVar15 = 1;
              iStack_54 = 0x100;
            }
            iVar9 = *(int *)(iVar3 + 0x7c);
            if (iVar9 != 0) {
              *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 4) + (iStack_54 - uVar8);
              *(uint *)(*(int *)(iVar3 + 0x7c) + 8) =
                   (iStack_54 - uVar8) * iStack_48 + *(int *)(*(int *)(iVar3 + 0x7c) + 8);
            }
            iVar9 = iVar15 + iStack_5c;
            uVar2 = FUN_0c2f7180(iVar3,iVar11,iVar9);
            if (iVar1 != iVar9) {
              iStack_44 = iStack_48 * iVar14;
              do {
                while( true ) {
                  iVar4 = *(int *)(iVar3 + 0x7c);
                  iVar9 = iVar9 + iVar15;
                  if (iVar4 != 0) break;
                  uVar2 = FUN_0c2f7180(iVar3,iVar11,iVar9);
                  if (iVar1 == iVar9) goto LAB_0c2f7f9a;
                }
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar14;
                *(int *)(*(int *)(iVar3 + 0x7c) + 8) =
                     *(int *)(*(int *)(iVar3 + 0x7c) + 8) + iStack_44;
                uVar2 = FUN_0c2f7180(iVar3,iVar11,iVar9);
              } while (iVar1 != iVar9);
            }
LAB_0c2f7f9a:
            iVar1 = *(int *)(iVar3 + 0x7c);
            uVar17 = CONCAT44(iStack_50,uVar2);
            if (iVar1 != 0) {
              *(uint *)(iVar1 + 4) = *(int *)(iVar1 + 4) + uStack_58;
              *(uint *)(*(int *)(iVar3 + 0x7c) + 8) =
                   uStack_58 * iStack_48 + *(int *)(*(int *)(iVar3 + 0x7c) + 8);
              uVar17 = CONCAT44(iStack_50,iStack_48);
            }
          }
          else {
            if (iVar15 < 1) {
              iVar15 = uVar12 - uVar6;
              uStack_4c = 0x100;
              iStack_48 = -1;
              iStack_44 = 0;
            }
            else {
              uVar8 = 0x100 - uVar8;
              uStack_4c = 0;
              iStack_48 = 1;
              iStack_44 = 0x100;
            }
            iVar11 = (int)(iStack_54 * uVar8) / iVar15;
            iVar14 = iStack_54 * uVar8 - iVar15 * iVar11;
            if (iVar14 < 0) {
              iVar11 = iVar11 + -1;
            }
            iVar11 = iVar11 + uVar7;
            if (iVar14 < 0) {
              iVar14 = iVar14 + iVar15;
            }
            iVar9 = iVar11;
            iVar4 = iStack_44;
            FUN_0c2f7b04(iVar3);
            iVar13 = iStack_48 + iStack_5c;
            FUN_0c2f7180(iVar3,iVar11 >> 8,iVar13,iStack_48,iVar9,iVar4);
            if (iVar1 != iVar13) {
              iStack_5c = (iStack_54 * 0x100) / iVar15;
              iVar9 = iStack_54 * 0x100 - iVar15 * iStack_5c;
              if (iVar9 < 0) {
                iVar9 = iVar9 + iVar15;
                iStack_5c = iStack_5c + -1;
              }
              iStack_54 = iStack_5c + 1;
              iVar4 = iVar11;
              uStack_60 = uVar6;
              do {
                iVar14 = iVar14 + iVar9;
                iVar11 = iStack_54;
                if (iVar14 < iVar15) {
                  iVar11 = iStack_5c;
                }
                iVar11 = iVar4 + iVar11;
                if (iVar15 <= iVar14) {
                  iVar14 = iVar14 - iVar15;
                }
                FUN_0c2f7b04(iVar3,iVar13,iVar4,uStack_4c,iVar11,iStack_44);
                iVar13 = iVar13 + iStack_48;
                if (((iVar13 < *(int *)(iVar3 + 0x78)) && (*(int *)(iVar3 + 0x74) <= iVar13)) &&
                   (iVar4 = iVar11 >> 8, iVar4 < *(int *)(iVar3 + 0x70))) {
                  iVar10 = iVar13 - *(int *)(iVar3 + 0x74);
                  piVar16 = (int *)(*(int *)(iVar3 + 0x80) + iVar10 * 4);
                  piVar5 = *(int **)(*(int *)(iVar3 + 0x80) + iVar10 * 4);
                  if (iVar4 < *(int *)(iVar3 + 0x6c)) {
                    iVar4 = *(int *)(iVar3 + 0x6c) + -1;
                  }
                  for (; (piVar5 != (int *)0x0 && (*piVar5 <= iVar4)); piVar5 = (int *)piVar5[3]) {
                    if (*piVar5 == iVar4) goto LAB_0c2f7ed6;
                    piVar16 = piVar5 + 3;
                  }
                  iVar10 = *(int *)(iVar3 + 0x8c);
                  if (*(int *)(iVar3 + 0x88) <= iVar10) {
                    uVar2 = 0xc2f800b;
                    uVar17 = FUN_0ca41f26(iVar3,1);
                    piVar5 = (int *)uVar17;
                    FUN_0c2f7d6c((int)((ulonglong)uVar17 >> 0x20),*piVar5 << 2,piVar5[1] << 2,piVar5
                                 ,&uStack_60,uVar2);
                    return 0;
                  }
                  *(int *)(iVar3 + 0x8c) = iVar10 + 1;
                  piVar5 = (int *)(*(int *)(iVar3 + 0x84) + iVar10 * 0x10);
                  *(int *)(*(int *)(iVar3 + 0x84) + iVar10 * 0x10) = iVar4;
                  piVar5[1] = 0;
                  piVar5[2] = 0;
                  piVar5[3] = *piVar16;
                  *piVar16 = (int)piVar5;
                }
                else {
                  piVar5 = (int *)0x0;
                }
LAB_0c2f7ed6:
                *(int **)(iVar3 + 0x7c) = piVar5;
                iVar4 = iVar11;
                uVar6 = uStack_60;
              } while (iVar1 != iVar13);
            }
            uVar2 = FUN_0c2f7b04(iVar3,iVar13,iVar11,uStack_4c,iStack_50,uStack_58);
            uVar17 = CONCAT44(iStack_50,uVar2);
          }
        }
      }
      iStack_50 = (int)((ulonglong)uVar17 >> 0x20);
      *(int *)(iVar3 + 0x90) = iStack_50;
      *(uint *)(iVar3 + 0x94) = uVar6;
      return (int)uVar17;
    }
    *(int *)(param_2 + 0x8c) = iVar15 + 1;
    piVar5 = (int *)(*(int *)(param_2 + 0x84) + iVar15 * 0x10);
    *(int *)(*(int *)(param_2 + 0x84) + iVar15 * 0x10) = iVar11;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar5[3] = *piVar16;
    *piVar16 = (int)piVar5;
  }
  else {
    piVar5 = (int *)0x0;
  }
LAB_0c2f7cf4:
  *(int *)(param_2 + 0x90) = iVar1 << 2;
  *(int *)(param_2 + 0x94) = iVar3 << 2;
  *(int **)(param_2 + 0x7c) = piVar5;
  return 0;
}


