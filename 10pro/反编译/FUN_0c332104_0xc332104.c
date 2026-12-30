// FUN_0c332104 @ 0xc332104  (thumb)

undefined4
FUN_0c332104(byte *param_1,uint param_2,byte *param_3,uint *param_4,char param_5,undefined1 *param_6
            )

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar13;
  
  uVar17 = *param_4;
  *param_4 = 0;
  *param_6 = 0;
  uVar14 = *(uint *)(param_1 + 0x44);
  pbVar18 = param_3;
  if (uVar14 < 0x113) {
    if (0x110 < uVar14 - 1) goto LAB_0c3321e8;
    iVar20 = *(int *)(param_1 + 0x10);
    iVar19 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x18);
    uVar15 = param_2 - iVar5;
    if (uVar14 <= param_2 - iVar5) {
      uVar15 = uVar14;
    }
    uVar10 = *(uint *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x2c) == 0) {
      if ((uint)(*(int *)(param_1 + 4) - *(int *)(param_1 + 0x28)) <= uVar15) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 4);
      }
    }
    uVar14 = uVar14 - uVar15;
    *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar15;
    *(uint *)(param_1 + 0x44) = uVar14;
    if (uVar15 != 0) {
      uVar14 = iVar5 - uVar10;
      puVar7 = (undefined1 *)(iVar5 + -1 + iVar20);
      uVar16 = uVar14 + uVar15;
      do {
        while (!CARRY4(uVar10,uVar14)) {
          puVar3 = (undefined1 *)(iVar20 + uVar14);
          uVar14 = uVar14 + 1;
          puVar7 = puVar7 + 1;
          *puVar7 = *puVar3;
          if (uVar16 == uVar14) {
            *(uint *)(param_1 + 0x18) = iVar5 + uVar15;
            goto LAB_0c3321e6;
          }
        }
        puVar3 = (undefined1 *)(iVar19 + iVar20 + uVar14);
        uVar14 = uVar14 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = *puVar3;
      } while (uVar16 != uVar14);
      *(uint *)(param_1 + 0x18) = iVar5 + uVar15;
      goto LAB_0c3321e6;
    }
    *(int *)(param_1 + 0x18) = iVar5;
  }
  else {
    uVar14 = *(uint *)(param_1 + 0x4c);
    if (uVar17 == 0) {
LAB_0c3323b0:
      if (uVar14 != 0) {
        if (param_1[0x50] != 0) {
          return 1;
        }
        uVar17 = 0;
        pbVar18 = param_3;
        if (4 < uVar14) goto LAB_0c332168;
      }
LAB_0c3323b2:
      uVar8 = 3;
      goto LAB_0c3323b4;
    }
    while (uVar14 < 5) {
      *(uint *)(param_1 + 0x4c) = uVar14 + 1;
      param_3 = pbVar18 + 1;
      uVar17 = uVar17 - 1;
      param_1[uVar14 + 0x50] = *pbVar18;
      *param_4 = *param_4 + 1;
      if (uVar17 == 0) {
        uVar14 = *(uint *)(param_1 + 0x4c);
        goto LAB_0c3323b0;
      }
      pbVar18 = param_3;
      uVar14 = *(uint *)(param_1 + 0x4c);
    }
    if (param_1[0x50] != 0) {
      return 1;
    }
LAB_0c332168:
    param_1[0x20] = 0xff;
    param_1[0x21] = 0xff;
    param_1[0x22] = 0xff;
    param_1[0x23] = 0xff;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
    uVar14 = *(uint *)(param_1 + 0x51);
    *(uint *)(param_1 + 0x24) =
         uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
         uVar14 >> 0x18;
    if (0x113 < *(uint *)(param_1 + 0x44)) {
      bVar1 = *param_1;
      bVar2 = param_1[1];
      puVar11 = *(undefined4 **)(param_1 + 8);
      puVar12 = puVar11;
      do {
        puVar13 = puVar12 + 1;
        *puVar12 = 0x4000400;
        puVar12 = puVar13;
      } while (puVar11 + ((0x300 << ((uint)bVar1 + (uint)bVar2 & 0xff)) + 0x7c0U >> 1) != puVar13);
      param_1[0x30] = 1;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 1;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      param_1[0x38] = 1;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x3b] = 0;
      param_1[0x3c] = 1;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      param_1[0x40] = 0;
      param_1[0x41] = 0;
      param_1[0x42] = 0;
      param_1[0x43] = 0;
    }
    uVar14 = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x46] = 0;
    param_1[0x47] = 0;
  }
  do {
    if (param_2 <= *(uint *)(param_1 + 0x18)) {
      if (uVar14 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar8 = 4;
          goto LAB_0c3323b4;
        }
        if (param_5 != '\0') {
          uVar14 = *(uint *)(param_1 + 0x4c);
          if (uVar14 != 0) {
            uVar15 = 0;
            if (0x13 < uVar14) goto LAB_0c33227e;
            bVar4 = true;
            uVar15 = uVar17;
            if (uVar17 != 0) goto LAB_0c332248;
            goto LAB_0c3322ec;
          }
          iVar5 = FUN_0c3309e4(param_1,pbVar18,uVar17);
          if (iVar5 == 0) goto LAB_0c33231c;
          if (iVar5 != 2) goto LAB_0c33222e;
          goto LAB_0c3321c2;
        }
      }
      else if (param_5 != '\0') goto LAB_0c33222e;
      uVar8 = 2;
      goto LAB_0c3323b4;
    }
    uVar14 = *(uint *)(param_1 + 0x4c);
    if (uVar14 == 0) {
      if (uVar17 < 0x14) {
        iVar5 = FUN_0c3309e4(param_1,pbVar18,uVar17);
        if (iVar5 == 0) {
LAB_0c33231c:
          func_0x0c4c8db0(param_1 + 0x50,pbVar18,uVar17);
          *(uint *)(param_1 + 0x4c) = uVar17;
          *param_4 = *param_4 + uVar17;
          goto LAB_0c3323b2;
        }
LAB_0c3321c2:
        *(byte **)(param_1 + 0x1c) = pbVar18;
        iVar5 = FUN_0c330f88(param_1,param_2,pbVar18);
      }
      else {
        *(byte **)(param_1 + 0x1c) = pbVar18;
        iVar5 = FUN_0c330f88(param_1,param_2,pbVar18 + (uVar17 - 0x14));
      }
      if (iVar5 != 0) {
        return 1;
      }
      param_3 = *(byte **)(param_1 + 0x1c);
      *param_4 = *param_4 + ((int)param_3 - (int)pbVar18);
      uVar17 = uVar17 - ((int)param_3 - (int)pbVar18);
    }
    else {
      if (uVar14 < 0x14) {
        bVar4 = false;
        uVar15 = uVar17;
        if (uVar17 == 0) {
LAB_0c3322ec:
          iVar5 = FUN_0c3309e4(param_1,param_1 + 0x50,uVar14);
          if (iVar5 != 0) {
            if (bVar4) {
LAB_0c332296:
              if (iVar5 != 2) {
LAB_0c33222e:
                *param_6 = 2;
                return 1;
              }
            }
            goto LAB_0c33229a;
          }
        }
        else {
LAB_0c332248:
          uVar15 = 0;
          pbVar6 = pbVar18 + -1;
          pbVar9 = param_1 + uVar14 + 0x4f;
          do {
            pbVar6 = pbVar6 + 1;
            uVar15 = uVar15 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = *pbVar6;
            if (uVar15 == 0x14 - uVar14) break;
          } while (uVar17 != uVar15);
          uVar14 = uVar14 + uVar15;
          *(uint *)(param_1 + 0x4c) = uVar14;
          if (uVar14 != 0x14) goto LAB_0c3322ec;
          if (!bVar4) goto LAB_0c33229a;
LAB_0c33227e:
          iVar5 = FUN_0c3309e4(param_1,param_1 + 0x50,uVar14);
          if (iVar5 != 0) goto LAB_0c332296;
        }
        *param_4 = *param_4 + uVar15;
        goto LAB_0c3323b2;
      }
      uVar15 = 0;
LAB_0c33229a:
      pbVar6 = param_1 + 0x50;
      *(byte **)(param_1 + 0x1c) = pbVar6;
      iVar5 = FUN_0c330f88(param_1,param_2,pbVar6);
      if (iVar5 != 0) {
        return 1;
      }
      uVar10 = *(int *)(param_1 + 0x1c) - (int)pbVar6;
      if ((uVar14 < uVar10) || (uVar15 < uVar14 - uVar10)) {
        return 0xb;
      }
      uVar17 = (uVar17 + uVar14) - (uVar10 + uVar15);
      iVar5 = (uVar10 + uVar15) - uVar14;
      param_3 = pbVar18 + iVar5;
      *param_4 = *param_4 + iVar5;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
    }
LAB_0c3321e6:
    uVar14 = *(uint *)(param_1 + 0x44);
LAB_0c3321e8:
    pbVar18 = param_3;
  } while (uVar14 != 0x112);
  if (*(int *)(param_1 + 0x24) != 0) {
    return 1;
  }
  uVar8 = 1;
LAB_0c3323b4:
  *param_6 = uVar8;
  return 0;
}


