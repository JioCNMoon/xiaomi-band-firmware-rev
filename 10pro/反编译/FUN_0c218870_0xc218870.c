// FUN_0c218870 @ 0xc218870  (thumb)

undefined4 FUN_0c218870(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar12;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar4 = param_2 & 1;
  if (uVar4 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x2bf5;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    uVar14 = uVar14 | 0x147a;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    uVar14 = uVar14 | 0x5fc;
  }
  puVar11 = (uint *)0x2ccf2700;
  do {
    puVar12 = puVar11 + 1;
    uVar9 = *puVar11;
    uVar5 = (uVar9 << 0x18) >> 0x1c;
    if ((int)((uVar14 >> uVar5) << 0x1f) < 0) {
      uVar8 = uVar9 >> 0xf;
      uVar9 = (uVar9 << 0x11) >> 0x19;
      if (uVar5 == 4) {
        if ((uVar4 != 0) && ((param_2 & 6) != 0)) {
          iVar6 = *param_1;
          goto LAB_0c21896a;
        }
        iVar6 = uVar8 + uVar4;
        if (uVar9 != 0) {
          iVar1 = iVar6 + 2;
          do {
            iVar7 = *param_1;
            iVar15 = param_1[1];
            iVar2 = iVar7 + 1;
            iVar3 = param_1[2];
            iVar16 = iVar7 + 2;
            iVar13 = iVar6 + 1;
            if ((iVar15 <= iVar2) && (iVar10 = (iVar15 * 3) / 2, iVar15 < iVar16)) {
              if (iVar10 < iVar16) {
                iVar10 = iVar16;
              }
              iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar10 << 2);
              if (iVar3 == 0) {
                return 0xffffffff;
              }
              iVar7 = *param_1;
              param_1[1] = iVar10;
              iVar2 = iVar7 + 1;
              param_1[2] = iVar3;
            }
            *param_1 = iVar2;
            *(int *)(iVar3 + iVar7 * 4) = iVar6;
            iVar3 = *param_1;
            iVar6 = iVar6 + 2;
            *param_1 = iVar3 + 1;
            *(int *)(param_1[2] + iVar3 * 4) = iVar13;
          } while ((uVar9 - 1 & 0xfffffffe) + iVar1 != iVar6);
        }
      }
      else {
        iVar6 = *param_1;
        if (uVar5 == 5) {
          iVar1 = param_1[2];
          iVar3 = param_1[1];
          if (uVar4 == 0) {
            iVar2 = iVar6 + 1;
            if ((iVar3 <= iVar2) && (iVar15 = iVar6 + 2, iVar3 < iVar15)) {
              iVar3 = (iVar3 * 3) / 2;
              if (iVar3 < iVar15) {
                iVar3 = iVar15;
              }
              iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar3 << 2);
              if (iVar1 == 0) {
                return 0xffffffff;
              }
              iVar6 = *param_1;
              param_1[1] = iVar3;
              param_1[2] = iVar1;
              iVar2 = iVar6 + 1;
            }
            *param_1 = iVar2;
            *(uint *)(iVar1 + iVar6 * 4) = uVar8;
            iVar6 = *param_1;
            *param_1 = iVar6 + 1;
            *(uint *)(param_1[2] + iVar6 * 4) = uVar8 + 1;
            iVar1 = param_1[2];
            iVar6 = *param_1;
            iVar3 = param_1[1];
          }
          else if ((param_2 & 6) != 0) goto LAB_0c21896e;
          iVar2 = iVar6 + 1;
          if ((iVar3 <= iVar2) && (iVar15 = iVar6 + 2, iVar3 < iVar15)) {
            iVar6 = (iVar3 * 3) / 2;
            if (iVar6 < iVar15) {
              iVar6 = iVar15;
            }
            iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar6 << 2);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar6;
            param_1[2] = iVar1;
            iVar6 = *param_1;
            iVar2 = iVar6 + 1;
          }
          *param_1 = iVar2;
          *(uint *)(iVar1 + iVar6 * 4) = uVar8 + 1;
          iVar6 = *param_1;
          *param_1 = iVar6 + 1;
          *(uint *)(param_1[2] + iVar6 * 4) = uVar8 + 2;
          if (uVar4 != 0) {
            iVar1 = *param_1;
            iVar3 = param_1[1];
            iVar2 = iVar1 + 1;
            iVar6 = param_1[2];
            if ((iVar3 <= iVar2) && (iVar15 = iVar1 + 2, iVar3 < iVar15)) {
              iVar1 = (iVar3 * 3) / 2;
              if (iVar1 < iVar15) {
                iVar1 = iVar15;
              }
              iVar6 = (*(code *)param_1[4])(param_1[3],iVar6,iVar1 << 2);
              if (iVar6 == 0) {
                return 0xffffffff;
              }
              param_1[1] = iVar1;
              param_1[2] = iVar6;
              iVar1 = *param_1;
              iVar2 = iVar1 + 1;
            }
            *param_1 = iVar2;
            *(uint *)(iVar6 + iVar1 * 4) = uVar8 + 2;
            iVar6 = *param_1;
            *param_1 = iVar6 + 1;
            *(uint *)(param_1[2] + iVar6 * 4) = uVar8 + 3;
          }
        }
        else {
LAB_0c21896a:
          iVar3 = param_1[1];
          iVar1 = param_1[2];
LAB_0c21896e:
          if ((iVar3 <= iVar6 + 1) && (iVar2 = iVar6 + 2, iVar3 < iVar2)) {
            iVar6 = (iVar3 * 3) / 2;
            if (iVar6 < iVar2) {
              iVar6 = iVar2;
            }
            iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar6 << 2);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar6;
            param_1[2] = iVar1;
            iVar6 = *param_1;
          }
          *param_1 = iVar6 + 1;
          *(uint *)(iVar1 + iVar6 * 4) = uVar8;
          iVar6 = *param_1;
          *param_1 = iVar6 + 1;
          *(uint *)(param_1[2] + iVar6 * 4) = uVar9 + uVar8;
        }
      }
    }
    puVar11 = puVar12;
    if (puVar12 == (uint *)0x2ccf2ca4) {
      return 0;
    }
  } while( true );
}


