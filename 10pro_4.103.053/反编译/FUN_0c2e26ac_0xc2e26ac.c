// FUN_0c2e26ac @ 0xc2e26ac  (thumb)

void FUN_0c2e26ac(int param_1,uint *param_2,uint *param_3)

{
  int *piVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  
  if (*param_2 == 0) {
    bVar3 = false;
    param_2 = param_3;
  }
  else if (*param_3 == 0) {
    bVar3 = false;
  }
  else {
    if ((int)param_3[2] < (int)param_2[2]) {
      return;
    }
    bVar3 = true;
  }
  uVar12 = *(uint *)(param_1 + 0x14);
  if (uVar12 == 0) {
    iVar7 = *(int *)(param_1 + 4);
    uVar10 = 0;
    if (*(char *)(iVar7 + 0xc) != '\0') {
      if ((*param_2 & 0x10) == 0) {
        uVar4 = param_2[2];
        uVar10 = 0;
        goto LAB_0c2e280e;
      }
LAB_0c2e287e:
      iVar7 = uVar12 - 1;
      uVar4 = uVar12;
      if (!bVar3) goto LAB_0c2e274e;
      goto LAB_0c2e274a;
    }
    if (bVar3) {
      iVar7 = -1;
      uVar4 = 1;
      goto LAB_0c2e2752;
    }
    iVar16 = 1;
    uVar10 = 0;
    uVar12 = 0;
  }
  else {
    uVar10 = 0;
    uVar4 = param_2[2];
    iVar7 = param_1;
    do {
      piVar1 = (int *)(iVar7 + 0x24);
      iVar7 = iVar7 + 0x14;
      if ((int)uVar4 <= *piVar1) {
        if (uVar10 < uVar12) {
          uVar13 = *(uint *)(param_1 + uVar10 * 0x14 + 0x24);
          if (uVar4 == uVar13) {
            return;
          }
          if ((bVar3) && ((int)uVar13 <= (int)param_3[2])) {
            return;
          }
          if (*(int *)(param_1 + uVar10 * 0x14 + 0x1c) << 0x1c < 0) {
            return;
          }
          iVar7 = *(int *)(param_1 + 4);
          if (*(char *)(iVar7 + 0xc) == '\0') goto LAB_0c2e2728;
          goto LAB_0c2e2808;
        }
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar12);
    iVar7 = *(int *)(param_1 + 4);
    if (*(char *)(iVar7 + 0xc) == '\0') {
LAB_0c2e2862:
      uVar4 = param_2[3];
LAB_0c2e2864:
      if ((int)uVar4 < *(int *)(param_1 + (uVar10 - 1) * 0x14 + 0x28)) {
        return;
      }
      uVar12 = *(uint *)(param_1 + 0x14);
      if (uVar12 <= uVar10) goto LAB_0c2e287e;
LAB_0c2e272e:
      if (bVar3) {
        uVar4 = param_3[3];
        goto LAB_0c2e273a;
      }
      uVar4 = param_2[3];
LAB_0c2e288e:
      if (*(int *)(param_1 + uVar10 * 0x14 + 0x28) < (int)uVar4) {
        return;
      }
      iVar7 = uVar12 - 1;
      uVar4 = uVar12;
    }
    else {
LAB_0c2e2808:
      if ((int)(*param_2 << 0x1b) < 0) {
LAB_0c2e2728:
        if (uVar10 != 0) goto LAB_0c2e2862;
        goto LAB_0c2e272e;
      }
LAB_0c2e280e:
      if (!bVar3) {
        uVar4 = FUN_0c2e25d4(iVar7,uVar4);
        param_2[3] = uVar4;
        if (uVar10 != 0) goto LAB_0c2e2864;
        uVar12 = *(uint *)(param_1 + 0x14);
        if (uVar12 == 0) {
          uVar12 = param_2[1];
          uVar10 = param_2[2];
          uVar4 = param_2[3];
          *(uint *)(param_1 + 0x1c) = *param_2;
          *(uint *)(param_1 + 0x20) = uVar12;
          *(uint *)(param_1 + 0x24) = uVar10;
          *(uint *)(param_1 + 0x28) = uVar4;
          *(uint *)(param_1 + 0x2c) = param_2[4];
          *(undefined4 *)(param_1 + 0x14) = 1;
          return;
        }
        goto LAB_0c2e288e;
      }
      iVar7 = FUN_0c2e25d4(iVar7,(int)(uVar4 + param_3[2]) / 2);
      lVar2 = (longlong)*(int *)(param_1 + 0x10) * (longlong)((int)(param_3[2] - param_2[2]) / 2);
      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
      uVar12 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
      uVar4 = iVar7 + uVar12;
      param_2[3] = iVar7 - uVar12;
      param_3[3] = uVar4;
      if (uVar10 != 0) goto LAB_0c2e2862;
      uVar12 = *(uint *)(param_1 + 0x14);
      if (uVar12 == 0) {
        uVar12 = param_2[1];
        uVar4 = param_2[2];
        uVar13 = param_2[3];
        *(uint *)(param_1 + 0x1c) = *param_2;
        *(uint *)(param_1 + 0x20) = uVar12;
        *(uint *)(param_1 + 0x24) = uVar4;
        *(uint *)(param_1 + 0x28) = uVar13;
        *(uint *)(param_1 + 0x2c) = param_2[4];
        *(undefined4 *)(param_1 + 0x14) = 1;
        uVar12 = 0;
        goto LAB_0c2e27c8;
      }
LAB_0c2e273a:
      if (*(int *)(param_1 + uVar10 * 0x14 + 0x28) < (int)uVar4) {
        return;
      }
      iVar7 = uVar12 - 1;
LAB_0c2e274a:
      uVar4 = uVar12 + 1;
    }
LAB_0c2e274e:
    if (0xbf < uVar4) {
      return;
    }
LAB_0c2e2752:
    iVar15 = (uVar12 - uVar10) + -1;
    iVar16 = uVar12 + 1;
    if (uVar12 - uVar10 != 0) {
      iVar14 = param_1 + iVar7 * 0x14;
      do {
        puVar11 = (undefined4 *)(iVar14 + iVar7 * -0x14 + uVar4 * 0x14 + 0x1c);
        uVar5 = *(undefined4 *)(iVar14 + 0x20);
        uVar6 = *(undefined4 *)(iVar14 + 0x24);
        uVar8 = *(undefined4 *)(iVar14 + 0x28);
        puVar17 = (undefined4 *)(iVar14 + 0x2c);
        *puVar11 = *(undefined4 *)(iVar14 + 0x1c);
        puVar11[1] = uVar5;
        puVar11[2] = uVar6;
        puVar11[3] = uVar8;
        iVar15 = iVar15 + -1;
        iVar14 = iVar14 + -0x14;
        puVar11[4] = *puVar17;
      } while (iVar15 != -1);
    }
  }
  iVar7 = param_1 + uVar10 * 0x14;
  uVar4 = param_2[1];
  uVar13 = param_2[2];
  uVar9 = param_2[3];
  *(uint *)(iVar7 + 0x1c) = *param_2;
  *(uint *)(iVar7 + 0x20) = uVar4;
  *(uint *)(iVar7 + 0x24) = uVar13;
  *(uint *)(iVar7 + 0x28) = uVar9;
  *(uint *)(iVar7 + 0x2c) = param_2[4];
  *(int *)(param_1 + 0x14) = iVar16;
  if (!bVar3) {
    return;
  }
LAB_0c2e27c8:
  uVar4 = param_3[1];
  uVar13 = param_3[2];
  uVar9 = param_3[3];
  iVar7 = param_1 + (uVar10 + 1) * 0x14;
  *(uint *)(iVar7 + 0x1c) = *param_3;
  *(uint *)(iVar7 + 0x20) = uVar4;
  *(uint *)(iVar7 + 0x24) = uVar13;
  *(uint *)(iVar7 + 0x28) = uVar9;
  *(uint *)(iVar7 + 0x2c) = param_3[4];
  *(uint *)(param_1 + 0x14) = uVar12 + 2;
  return;
}


