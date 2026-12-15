// FUN_0c9421f4 @ 0xc9421f4  (thumb)

undefined4
FUN_0c9421f4(byte *param_1,uint param_2,byte *param_3,uint *param_4,char param_5,undefined1 *param_6
            )

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  undefined4 *puVar15;
  
  uVar19 = *param_4;
  *param_4 = 0;
  *param_6 = 0;
  uVar16 = *(uint *)(param_1 + 0x44);
  pbVar20 = param_3;
  if (uVar16 < 0x113) {
    if (0x110 < uVar16 - 1) goto LAB_0c9422d8;
    iVar5 = *(int *)(param_1 + 0x18);
    uVar12 = *(uint *)(param_1 + 0x30);
    uVar17 = param_2 - iVar5;
    if (uVar16 <= param_2 - iVar5) {
      uVar17 = uVar16;
    }
    iVar6 = *(int *)(param_1 + 0x10);
    iVar7 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x2c) == 0) {
      if ((uint)(*(int *)(param_1 + 4) - *(int *)(param_1 + 0x28)) <= uVar17) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 4);
      }
    }
    uVar16 = uVar16 - uVar17;
    *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar17;
    *(uint *)(param_1 + 0x44) = uVar16;
    if (uVar17 != 0) {
      uVar16 = iVar5 - uVar12;
      puVar9 = (undefined1 *)(iVar5 + -1 + iVar6);
      uVar21 = uVar16 + uVar17;
      do {
        while (iVar18 = iVar6 + uVar16, !CARRY4(uVar16,uVar12)) {
          puVar1 = (undefined1 *)(iVar6 + uVar16);
          uVar16 = uVar16 + 1;
          puVar9 = puVar9 + 1;
          *puVar9 = *puVar1;
          if (uVar21 == uVar16) {
            *(uint *)(param_1 + 0x18) = iVar5 + uVar17;
            goto LAB_0c9422d6;
          }
        }
        uVar16 = uVar16 + 1;
        puVar9 = puVar9 + 1;
        *puVar9 = *(undefined1 *)(iVar18 + iVar7);
      } while (uVar21 != uVar16);
      *(uint *)(param_1 + 0x18) = iVar5 + uVar17;
      goto LAB_0c9422d6;
    }
    *(int *)(param_1 + 0x18) = iVar5;
  }
  else {
    uVar16 = *(uint *)(param_1 + 0x4c);
    if (uVar19 == 0) {
LAB_0c9424aa:
      if (uVar16 != 0) {
        if (param_1[0x50] != 0) {
          return 1;
        }
        uVar19 = 0;
        pbVar20 = param_3;
        if (4 < uVar16) goto LAB_0c942258;
      }
LAB_0c9424ac:
      uVar10 = 3;
      goto LAB_0c9424ae;
    }
    while (uVar16 < 5) {
      *(uint *)(param_1 + 0x4c) = uVar16 + 1;
      param_3 = pbVar20 + 1;
      uVar19 = uVar19 - 1;
      param_1[uVar16 + 0x50] = *pbVar20;
      *param_4 = *param_4 + 1;
      if (uVar19 == 0) {
        uVar16 = *(uint *)(param_1 + 0x4c);
        goto LAB_0c9424aa;
      }
      pbVar20 = param_3;
      uVar16 = *(uint *)(param_1 + 0x4c);
    }
    if (param_1[0x50] != 0) {
      return 1;
    }
LAB_0c942258:
    param_1[0x20] = 0xff;
    param_1[0x21] = 0xff;
    param_1[0x22] = 0xff;
    param_1[0x23] = 0xff;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
    uVar16 = *(uint *)(param_1 + 0x51);
    *(uint *)(param_1 + 0x24) =
         uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
         uVar16 >> 0x18;
    if (0x113 < *(uint *)(param_1 + 0x44)) {
      bVar2 = *param_1;
      bVar3 = param_1[1];
      puVar13 = *(undefined4 **)(param_1 + 8);
      puVar14 = puVar13;
      do {
        puVar15 = puVar14 + 1;
        *puVar14 = 0x4000400;
        puVar14 = puVar15;
      } while (puVar13 + ((0x300 << ((uint)bVar2 + (uint)bVar3 & 0xff)) + 0x7c0U >> 1) != puVar15);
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
    uVar16 = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x46] = 0;
    param_1[0x47] = 0;
  }
  do {
    if (param_2 <= *(uint *)(param_1 + 0x18)) {
      if (uVar16 == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar10 = 4;
          goto LAB_0c9424ae;
        }
        if (param_5 != '\0') {
          uVar16 = *(uint *)(param_1 + 0x4c);
          if (uVar16 != 0) {
            uVar17 = 0;
            if (0x13 < uVar16) goto LAB_0c94236e;
            bVar4 = true;
            uVar17 = uVar19;
            if (uVar19 != 0) goto LAB_0c942338;
            goto LAB_0c9423dc;
          }
          iVar5 = FUN_0c940ad4(param_1,pbVar20,uVar19);
          if (iVar5 == 0) goto LAB_0c94240c;
          if (iVar5 != 2) goto LAB_0c94231e;
          goto LAB_0c9422b2;
        }
      }
      else if (param_5 != '\0') goto LAB_0c94231e;
      uVar10 = 2;
      goto LAB_0c9424ae;
    }
    uVar16 = *(uint *)(param_1 + 0x4c);
    if (uVar16 == 0) {
      if (uVar19 < 0x14) {
        iVar5 = FUN_0c940ad4(param_1,pbVar20,uVar19);
        if (iVar5 == 0) {
LAB_0c94240c:
          func_0x0c595e30(param_1 + 0x50,pbVar20,uVar19);
          *(uint *)(param_1 + 0x4c) = uVar19;
          *param_4 = *param_4 + uVar19;
          goto LAB_0c9424ac;
        }
LAB_0c9422b2:
        *(byte **)(param_1 + 0x1c) = pbVar20;
        iVar5 = FUN_0c941078(param_1,param_2,pbVar20);
      }
      else {
        *(byte **)(param_1 + 0x1c) = pbVar20;
        iVar5 = FUN_0c941078(param_1,param_2,pbVar20 + (uVar19 - 0x14));
      }
      if (iVar5 != 0) {
        return 1;
      }
      param_3 = *(byte **)(param_1 + 0x1c);
      *param_4 = *param_4 + ((int)param_3 - (int)pbVar20);
      uVar19 = uVar19 - ((int)param_3 - (int)pbVar20);
    }
    else {
      if (uVar16 < 0x14) {
        bVar4 = false;
        uVar17 = uVar19;
        if (uVar19 == 0) {
LAB_0c9423dc:
          iVar5 = FUN_0c940ad4(param_1,param_1 + 0x50,uVar16);
          if (iVar5 != 0) {
            if (bVar4) {
LAB_0c942386:
              if (iVar5 != 2) {
LAB_0c94231e:
                *param_6 = 2;
                return 1;
              }
            }
            goto LAB_0c94238a;
          }
        }
        else {
LAB_0c942338:
          uVar17 = 0;
          pbVar8 = pbVar20 + -1;
          pbVar11 = param_1 + uVar16 + 0x4f;
          do {
            pbVar8 = pbVar8 + 1;
            uVar17 = uVar17 + 1;
            pbVar11 = pbVar11 + 1;
            *pbVar11 = *pbVar8;
            if (uVar17 == 0x14 - uVar16) break;
          } while (uVar17 != uVar19);
          uVar16 = uVar16 + uVar17;
          *(uint *)(param_1 + 0x4c) = uVar16;
          if (uVar16 != 0x14) goto LAB_0c9423dc;
          if (!bVar4) goto LAB_0c94238a;
LAB_0c94236e:
          iVar5 = FUN_0c940ad4(param_1,param_1 + 0x50,uVar16);
          if (iVar5 != 0) goto LAB_0c942386;
        }
        *param_4 = *param_4 + uVar17;
        goto LAB_0c9424ac;
      }
      uVar17 = 0;
LAB_0c94238a:
      pbVar8 = param_1 + 0x50;
      *(byte **)(param_1 + 0x1c) = pbVar8;
      iVar5 = FUN_0c941078(param_1,param_2,pbVar8);
      if (iVar5 != 0) {
        return 1;
      }
      uVar12 = *(int *)(param_1 + 0x1c) - (int)pbVar8;
      if ((uVar16 < uVar12) || (uVar17 < uVar16 - uVar12)) {
        return 0xb;
      }
      uVar19 = (uVar19 + uVar16) - (uVar12 + uVar17);
      iVar5 = (uVar12 + uVar17) - uVar16;
      param_3 = pbVar20 + iVar5;
      *param_4 = *param_4 + iVar5;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
    }
LAB_0c9422d6:
    uVar16 = *(uint *)(param_1 + 0x44);
LAB_0c9422d8:
    pbVar20 = param_3;
  } while (uVar16 != 0x112);
  if (*(int *)(param_1 + 0x24) != 0) {
    return 1;
  }
  uVar10 = 1;
LAB_0c9424ae:
  *param_6 = uVar10;
  return 0;
}


