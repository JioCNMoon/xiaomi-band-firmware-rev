// FUN_0c27544e @ 0xc27544e  (thumb)

undefined4 FUN_0c27544e(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar12;
  int iVar13;
  int iVar14;
  char in_ZR;
  uint *puVar11;
  
  if (in_ZR != '\0') {
    param_3 = 0;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    param_3 = param_3 | 0x147a;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    param_3 = param_3 | 0x5fc;
  }
  puVar10 = (uint *)0x2cd936b8;
  do {
    puVar11 = puVar10 + 1;
    uVar8 = *puVar10;
    uVar4 = (uVar8 << 0x18) >> 0x1c;
    if ((int)((param_3 >> uVar4) << 0x1f) < 0) {
      uVar7 = uVar8 >> 0xf;
      uVar8 = (uVar8 << 0x11) >> 0x19;
      if (uVar4 == 4) {
        if ((param_4 != 0) && ((param_2 & 6) != 0)) {
          iVar5 = *param_1;
          goto LAB_0c27553a;
        }
        iVar5 = uVar7 + param_4;
        if (uVar8 != 0) {
          iVar1 = iVar5 + 2;
          do {
            iVar6 = *param_1;
            iVar13 = param_1[1];
            iVar2 = iVar6 + 1;
            iVar3 = param_1[2];
            iVar14 = iVar6 + 2;
            iVar12 = iVar5 + 1;
            if ((iVar13 <= iVar2) && (iVar9 = (iVar13 * 3) / 2, iVar13 < iVar14)) {
              if (iVar9 < iVar14) {
                iVar9 = iVar14;
              }
              iVar3 = (*(code *)param_1[4])(param_1[3],iVar3,iVar9 << 2);
              if (iVar3 == 0) {
                return 0xffffffff;
              }
              iVar6 = *param_1;
              param_1[1] = iVar9;
              iVar2 = iVar6 + 1;
              param_1[2] = iVar3;
            }
            *param_1 = iVar2;
            *(int *)(iVar3 + iVar6 * 4) = iVar5;
            iVar3 = *param_1;
            iVar5 = iVar5 + 2;
            *param_1 = iVar3 + 1;
            *(int *)(param_1[2] + iVar3 * 4) = iVar12;
          } while ((uVar8 - 1 & 0xfffffffe) + iVar1 != iVar5);
        }
      }
      else {
        iVar5 = *param_1;
        if (uVar4 == 5) {
          iVar1 = param_1[2];
          iVar3 = param_1[1];
          if (param_4 == 0) {
            iVar2 = iVar5 + 1;
            if ((iVar3 <= iVar2) && (iVar13 = iVar5 + 2, iVar3 < iVar13)) {
              iVar3 = (iVar3 * 3) / 2;
              if (iVar3 < iVar13) {
                iVar3 = iVar13;
              }
              iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar3 << 2);
              if (iVar1 == 0) {
                return 0xffffffff;
              }
              iVar5 = *param_1;
              param_1[1] = iVar3;
              param_1[2] = iVar1;
              iVar2 = iVar5 + 1;
            }
            *param_1 = iVar2;
            *(uint *)(iVar1 + iVar5 * 4) = uVar7;
            iVar5 = *param_1;
            *param_1 = iVar5 + 1;
            *(uint *)(param_1[2] + iVar5 * 4) = uVar7 + 1;
            iVar1 = param_1[2];
            iVar5 = *param_1;
            iVar3 = param_1[1];
          }
          else if ((param_2 & 6) != 0) goto LAB_0c27553e;
          iVar2 = iVar5 + 1;
          if ((iVar3 <= iVar2) && (iVar13 = iVar5 + 2, iVar3 < iVar13)) {
            iVar5 = (iVar3 * 3) / 2;
            if (iVar5 < iVar13) {
              iVar5 = iVar13;
            }
            iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar5 << 2);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar5;
            param_1[2] = iVar1;
            iVar5 = *param_1;
            iVar2 = iVar5 + 1;
          }
          *param_1 = iVar2;
          *(uint *)(iVar1 + iVar5 * 4) = uVar7 + 1;
          iVar5 = *param_1;
          *param_1 = iVar5 + 1;
          *(uint *)(param_1[2] + iVar5 * 4) = uVar7 + 2;
          if (param_4 != 0) {
            iVar1 = *param_1;
            iVar3 = param_1[1];
            iVar2 = iVar1 + 1;
            iVar5 = param_1[2];
            if ((iVar3 <= iVar2) && (iVar13 = iVar1 + 2, iVar3 < iVar13)) {
              iVar1 = (iVar3 * 3) / 2;
              if (iVar1 < iVar13) {
                iVar1 = iVar13;
              }
              iVar5 = (*(code *)param_1[4])(param_1[3],iVar5,iVar1 << 2);
              if (iVar5 == 0) {
                return 0xffffffff;
              }
              param_1[1] = iVar1;
              param_1[2] = iVar5;
              iVar1 = *param_1;
              iVar2 = iVar1 + 1;
            }
            *param_1 = iVar2;
            *(uint *)(iVar5 + iVar1 * 4) = uVar7 + 2;
            iVar5 = *param_1;
            *param_1 = iVar5 + 1;
            *(uint *)(param_1[2] + iVar5 * 4) = uVar7 + 3;
          }
        }
        else {
LAB_0c27553a:
          iVar3 = param_1[1];
          iVar1 = param_1[2];
LAB_0c27553e:
          if ((iVar3 <= iVar5 + 1) && (iVar2 = iVar5 + 2, iVar3 < iVar2)) {
            iVar5 = (iVar3 * 3) / 2;
            if (iVar5 < iVar2) {
              iVar5 = iVar2;
            }
            iVar1 = (*(code *)param_1[4])(param_1[3],iVar1,iVar5 << 2);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            param_1[1] = iVar5;
            param_1[2] = iVar1;
            iVar5 = *param_1;
          }
          *param_1 = iVar5 + 1;
          *(uint *)(iVar1 + iVar5 * 4) = uVar7;
          iVar5 = *param_1;
          *param_1 = iVar5 + 1;
          *(uint *)(param_1[2] + iVar5 * 4) = uVar8 + uVar7;
        }
      }
    }
    puVar10 = puVar11;
    if (puVar11 == (uint *)0x2cd93c5c) {
      return 0;
    }
  } while( true );
}


