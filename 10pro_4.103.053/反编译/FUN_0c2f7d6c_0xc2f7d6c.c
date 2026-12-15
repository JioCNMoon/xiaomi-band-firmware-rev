// FUN_0c2f7d6c @ 0xc2f7d6c  (thumb)

int FUN_0c2f7d6c(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar9 = *(uint *)(param_1 + 0x94);
  iStack_44 = (int)uVar9 >> 8;
  iVar8 = (int)param_3 >> 8;
  iVar13 = param_1;
  iStack_38 = param_2;
  if (((iStack_44 < *(int *)(param_1 + 0x78)) || (iVar8 < *(int *)(param_1 + 0x78))) &&
     ((*(int *)(param_1 + 0x74) <= iStack_44 || (*(int *)(param_1 + 0x74) <= iVar8)))) {
    uStack_40 = param_3 & 0xff;
    uVar3 = *(uint *)(param_1 + 0x90);
    uVar4 = uVar9 & 0xff;
    if (iStack_44 == iVar8) {
      iVar13 = FUN_0c2f7b04(param_1);
    }
    else {
      iVar13 = param_3 - uVar9;
      iStack_3c = param_2 - uVar3;
      if (iStack_3c == 0) {
        iVar11 = (int)uVar3 >> 8;
        iStack_30 = (uVar3 & 0xff) * 2;
        if (iVar13 < 1) {
          iVar5 = -0x100;
          uStack_40 = uStack_40 - 0x100;
          iVar12 = -1;
          iStack_3c = 0;
        }
        else {
          iVar5 = 0x100;
          iVar12 = 1;
          iStack_3c = 0x100;
        }
        iVar13 = *(int *)(param_1 + 0x7c);
        if (iVar13 != 0) {
          *(uint *)(iVar13 + 4) = *(int *)(iVar13 + 4) + (iStack_3c - uVar4);
          *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
               (iStack_3c - uVar4) * iStack_30 + *(int *)(*(int *)(param_1 + 0x7c) + 8);
        }
        iVar2 = iVar12 + iStack_44;
        iVar13 = FUN_0c2f7180(param_1,iVar11,iVar2);
        if (iVar8 != iVar2) {
          iStack_2c = iStack_30 * iVar5;
          do {
            while( true ) {
              iVar13 = *(int *)(param_1 + 0x7c);
              iVar2 = iVar2 + iVar12;
              if (iVar13 != 0) break;
              iVar13 = FUN_0c2f7180(param_1,iVar11,iVar2);
              if (iVar8 == iVar2) goto LAB_0c2f7f9a;
            }
            *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar5;
            *(int *)(*(int *)(param_1 + 0x7c) + 8) =
                 *(int *)(*(int *)(param_1 + 0x7c) + 8) + iStack_2c;
            iVar13 = FUN_0c2f7180(param_1,iVar11,iVar2);
          } while (iVar8 != iVar2);
        }
LAB_0c2f7f9a:
        iVar8 = *(int *)(param_1 + 0x7c);
        if (iVar8 != 0) {
          *(uint *)(iVar8 + 4) = *(int *)(iVar8 + 4) + uStack_40;
          *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
               uStack_40 * iStack_30 + *(int *)(*(int *)(param_1 + 0x7c) + 8);
          iVar13 = iStack_30;
        }
      }
      else {
        if (iVar13 < 1) {
          iVar13 = uVar9 - param_3;
          uStack_34 = 0x100;
          iStack_30 = -1;
          iStack_2c = 0;
        }
        else {
          uVar4 = 0x100 - uVar4;
          uStack_34 = 0;
          iStack_30 = 1;
          iStack_2c = 0x100;
        }
        iVar11 = (int)(iStack_3c * uVar4) / iVar13;
        iVar12 = iStack_3c * uVar4 - iVar13 * iVar11;
        if (iVar12 < 0) {
          iVar11 = iVar11 + -1;
        }
        iVar11 = iVar11 + uVar3;
        if (iVar12 < 0) {
          iVar12 = iVar12 + iVar13;
        }
        iVar5 = iVar11;
        iVar2 = iStack_2c;
        FUN_0c2f7b04(param_1);
        iVar10 = iStack_30 + iStack_44;
        FUN_0c2f7180(param_1,iVar11 >> 8,iVar10,iStack_30,iVar5,iVar2);
        if (iVar8 != iVar10) {
          iStack_44 = (iStack_3c * 0x100) / iVar13;
          iVar5 = iStack_3c * 0x100 - iVar13 * iStack_44;
          if (iVar5 < 0) {
            iVar5 = iVar5 + iVar13;
            iStack_44 = iStack_44 + -1;
          }
          iStack_3c = iStack_44 + 1;
          iVar2 = iVar11;
          uStack_48 = param_3;
          do {
            iVar12 = iVar12 + iVar5;
            iVar11 = iStack_3c;
            if (iVar12 < iVar13) {
              iVar11 = iStack_44;
            }
            iVar11 = iVar2 + iVar11;
            if (iVar13 <= iVar12) {
              iVar12 = iVar12 - iVar13;
            }
            FUN_0c2f7b04(param_1,iVar10,iVar2,uStack_34,iVar11,iStack_2c);
            iVar10 = iVar10 + iStack_30;
            if (((iVar10 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x74) <= iVar10)) &&
               (iVar2 = iVar11 >> 8, iVar2 < *(int *)(param_1 + 0x70))) {
              iVar6 = iVar10 - *(int *)(param_1 + 0x74);
              piVar1 = (int *)(*(int *)(param_1 + 0x80) + iVar6 * 4);
              piVar7 = *(int **)(*(int *)(param_1 + 0x80) + iVar6 * 4);
              if (iVar2 < *(int *)(param_1 + 0x6c)) {
                iVar2 = *(int *)(param_1 + 0x6c) + -1;
              }
              for (; (piVar7 != (int *)0x0 && (*piVar7 <= iVar2)); piVar7 = (int *)piVar7[3]) {
                if (*piVar7 == iVar2) goto LAB_0c2f7ed6;
                piVar1 = piVar7 + 3;
              }
              iVar6 = *(int *)(param_1 + 0x8c);
              if (*(int *)(param_1 + 0x88) <= iVar6) {
                uVar14 = 0xc2f800b;
                uVar15 = FUN_0ca41f26(param_1,1);
                piVar7 = (int *)uVar15;
                FUN_0c2f7d6c((int)((ulonglong)uVar15 >> 0x20),*piVar7 << 2,piVar7[1] << 2,piVar7,
                             &uStack_48,uVar14);
                return 0;
              }
              *(int *)(param_1 + 0x8c) = iVar6 + 1;
              piVar7 = (int *)(*(int *)(param_1 + 0x84) + iVar6 * 0x10);
              *(int *)(*(int *)(param_1 + 0x84) + iVar6 * 0x10) = iVar2;
              piVar7[1] = 0;
              piVar7[2] = 0;
              piVar7[3] = *piVar1;
              *piVar1 = (int)piVar7;
            }
            else {
              piVar7 = (int *)0x0;
            }
LAB_0c2f7ed6:
            *(int **)(param_1 + 0x7c) = piVar7;
            iVar2 = iVar11;
            param_3 = uStack_48;
          } while (iVar8 != iVar10);
        }
        iVar13 = FUN_0c2f7b04(param_1,iVar10,iVar11,uStack_34,iStack_38,uStack_40);
      }
    }
  }
  *(int *)(param_1 + 0x90) = iStack_38;
  *(uint *)(param_1 + 0x94) = param_3;
  return iVar13;
}


