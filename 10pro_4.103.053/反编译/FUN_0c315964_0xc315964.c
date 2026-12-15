// FUN_0c315964 @ 0xc315964  (thumb)

int FUN_0c315964(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar3 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar3) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    (**(code **)*param_1)(param_1);
  }
  uVar7 = param_2[6];
  if ((param_3 < uVar7) || (param_2[4] + uVar7 < uVar3)) {
    if (param_2[10] == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x45;
      (**(code **)*param_1)(param_1);
      uVar7 = param_2[6];
    }
    iVar5 = param_2[4];
    uVar2 = param_2[7];
    iVar6 = param_2[2] * 0x80;
    if (param_2[9] != 0) {
      iVar10 = iVar6 * uVar7;
      if (0 < iVar5) {
        iVar9 = param_2[5];
        if (iVar5 <= param_2[5]) {
          iVar9 = iVar5;
        }
        iVar1 = uVar2 - uVar7;
        if (iVar9 <= (int)(uVar2 - uVar7)) {
          iVar1 = iVar9;
        }
        iVar9 = param_2[1] - uVar7;
        if (iVar1 <= (int)(param_2[1] - uVar7)) {
          iVar9 = iVar1;
        }
        if (0 < iVar9) {
          iVar1 = 0;
          do {
            (*(code *)param_2[0xd])
                      (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar1 * 4),iVar10,
                       iVar6 * iVar9);
            iVar5 = param_2[4];
            iVar4 = param_2[5];
            iVar1 = iVar1 + iVar4;
            iVar10 = iVar10 + iVar6 * iVar9;
            if (iVar5 <= iVar1) {
              uVar7 = param_2[6];
              uVar2 = param_2[7];
              iVar6 = param_2[2] << 7;
              goto LAB_0c315b86;
            }
            iVar11 = iVar5 - iVar1;
            if (iVar4 <= iVar5 - iVar1) {
              iVar11 = iVar4;
            }
            uVar7 = param_2[6];
            uVar2 = param_2[7];
            iVar9 = param_2[1] - (uVar7 + iVar1);
            iVar4 = uVar2 - (uVar7 + iVar1);
            if (iVar11 <= iVar4) {
              iVar4 = iVar11;
            }
            if (iVar4 <= iVar9) {
              iVar9 = iVar4;
            }
          } while (0 < iVar9);
          param_2[9] = 0;
          iVar6 = param_2[2] << 7;
          goto LAB_0c315a22;
        }
      }
LAB_0c315b86:
      param_2[9] = 0;
    }
LAB_0c315a22:
    uVar8 = param_3;
    if (param_3 <= uVar7) {
      uVar8 = uVar3 - iVar5 & ~((int)(uVar3 - iVar5) >> 0x1f);
    }
    iVar10 = iVar6 * uVar8;
    param_2[6] = uVar8;
    if (0 < iVar5) {
      if (param_2[5] <= iVar5) {
        iVar5 = param_2[5];
      }
      iVar9 = uVar2 - uVar8;
      if (iVar5 <= (int)(uVar2 - uVar8)) {
        iVar9 = iVar5;
      }
      iVar5 = param_2[1] - uVar8;
      if (iVar9 <= (int)(param_2[1] - uVar8)) {
        iVar5 = iVar9;
      }
      if (0 < iVar5) {
        iVar9 = 0;
        do {
          (*(code *)param_2[0xc])
                    (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar9 * 4),iVar10,
                     iVar6 * iVar5);
          iVar1 = param_2[5];
          iVar9 = iVar9 + iVar1;
          iVar4 = param_2[4] - iVar9;
          iVar10 = iVar10 + iVar6 * iVar5;
          if (param_2[4] <= iVar9) goto LAB_0c3159aa;
          if (iVar4 <= iVar1) {
            iVar1 = iVar4;
          }
          uVar2 = param_2[7];
          iVar4 = uVar2 - (param_2[6] + iVar9);
          iVar5 = param_2[1] - (param_2[6] + iVar9);
          if (iVar1 <= iVar4) {
            iVar4 = iVar1;
          }
          if (iVar4 <= iVar5) {
            iVar5 = iVar4;
          }
        } while (0 < iVar5);
      }
    }
  }
  else {
LAB_0c3159aa:
    uVar2 = param_2[7];
  }
  if (uVar2 < uVar3) {
    if (param_3 <= uVar2) {
      iVar5 = param_2[8];
      if (param_5 != 0) goto LAB_0c315ba2;
joined_r0x0c3159c6:
      if (iVar5 == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x16;
        (**(code **)*param_1)(param_1);
        iVar6 = param_2[6];
        goto LAB_0c3159fa;
      }
      iVar5 = param_2[2] << 7;
      iVar6 = param_2[6];
      uVar2 = uVar2 - iVar6;
      uVar3 = uVar3 - iVar6;
      if (uVar3 <= uVar2) goto LAB_0c3159fa;
LAB_0c3159de:
      do {
        iVar6 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        FUN_0c318308(*(undefined4 *)(*param_2 + iVar6),iVar5);
      } while (uVar2 < uVar3);
      goto LAB_0c3159f0;
    }
    uVar2 = param_3;
    if (param_5 == 0) {
      iVar5 = param_2[8];
      goto joined_r0x0c3159c6;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    (**(code **)*param_1)(param_1);
    iVar5 = param_2[8];
LAB_0c315ba2:
    param_2[7] = uVar3;
    iVar6 = param_2[6];
    if (iVar5 != 0) {
      uVar2 = uVar2 - iVar6;
      uVar3 = uVar3 - iVar6;
      iVar5 = param_2[2] << 7;
      if (uVar2 < uVar3) goto LAB_0c3159de;
    }
  }
  else {
LAB_0c3159f0:
    iVar6 = param_2[6];
    if (param_5 == 0) goto LAB_0c3159fa;
  }
  param_2[9] = 1;
LAB_0c3159fa:
  return *param_2 + (param_3 - iVar6) * 4;
}


