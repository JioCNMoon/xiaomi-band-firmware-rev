// FUN_0c0c2f6c @ 0xc0c2f6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c2f6c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int *piVar13;
  undefined1 uVar14;
  byte bVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined4 uVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  code *pcVar23;
  undefined1 *puVar24;
  int unaff_r4;
  undefined1 *puVar25;
  uint *puVar26;
  uint unaff_r5;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint unaff_r6;
  int unaff_r7;
  uint uVar29;
  int iVar30;
  uint in_r12;
  int in_lr;
  uint uVar31;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c2f6c:
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c0c2ed6;
  *(uint *)(in_lr + 0x14) = unaff_r5;
  param_2 = param_2 + (in_r12 + 3 & 0xfffffffc);
  unaff_r5 = unaff_r5 + (param_1 + 3 & 0xfffffffc);
  unaff_r4 = unaff_r4 + 1;
LAB_0c0c2dc2:
  if (unaff_r4 < (int)param_3) {
    in_lr = *(int *)(*(int *)(unaff_r7 + 0x30) + unaff_r4 * 4);
    if ((((*(uint *)(in_lr + 4) == param_2) && (in_r12 = *(uint *)(in_lr + 8), in_r12 <= unaff_r6))
        && (param_2 <= unaff_r6 - in_r12)) &&
       ((param_1 = *(uint *)(in_lr + 0xc), param_1 <= param_4 && (unaff_r5 <= param_4 - param_1))))
    goto code_r0x0c0c2f6a;
  }
  else if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
            ((param_2 == *(uint *)(unaff_r7 + 0x8c) &&
             (param_2 = *(int *)(unaff_r7 + 0x90) + param_2, param_2 <= unaff_r6)))) &&
           ((uVar6 = *(uint *)(unaff_r7 + 0x98), uVar6 == 0 ||
            ((uVar6 == (param_2 + 3 & 0xfffffffc) &&
             (param_2 = uVar6 + *(int *)(unaff_r7 + 0x9c), param_2 <= unaff_r6)))))) &&
          ((param_4 == unaff_r5 && (unaff_r6 == param_2)))) {
    iVar3 = (int)((ulonglong)unaff_d8 >> 0x20);
    iVar7 = FUN_0c0b6396(iVar3,1,param_3 * 0x10 + 0xc);
    *(int *)(unaff_r7 + 0x3c) = iVar7;
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
    if (*(int *)(unaff_r7 + 0x5c) != 0) goto LAB_0c0c2eda;
    *(int *)(unaff_r7 + 0x38) = iVar7 + 0x1c;
    goto LAB_0c0c2e2c;
  }
LAB_0c0c2ed6:
  do {
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
LAB_0c0c2eda:
    do {
      uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x24));
      FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x30));
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x3c));
        FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
        FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x34));
      }
      iVar7 = *(int *)(unaff_r7 + 0x5c);
      do {
        while( true ) {
          *(int *)(unaff_r7 + 0x58) = iVar7;
          if (iVar7 != 0) goto LAB_0c0c4232;
          iVar19 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
          uVar18 = *(undefined4 *)(iVar19 + 8);
          iVar3 = FUN_0c0b631c(iVar19,unaff_r7 + 0x58);
          iVar7 = *(int *)(unaff_r7 + 0x58);
          if (iVar7 != 0) goto LAB_0c0c4232;
          if (iVar3 == 0x774f4646) break;
          if (iVar3 != 0x774f4632) {
            if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
               (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
                ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
              return 2;
            }
            iVar7 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar7 + 0x84) = 0x74746366;
            uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (iVar3 != 0x74746366) {
              iVar7 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar7 + 0x88) = 0x10000;
              *(undefined4 *)(iVar7 + 0x8c) = 1;
              puVar16 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
              iVar7 = *(int *)(unaff_r7 + 0x58);
              *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar16;
              if (iVar7 != 0) goto LAB_0c0c4232;
              *puVar16 = uVar18;
              goto LAB_0c0c42ea;
            }
            iVar7 = FUN_0c0b6de8(iVar19,0x2c638d2c,iVar7 + 0x84);
            *(int *)(unaff_r7 + 0x58) = iVar7;
            if (iVar7 != 0) goto LAB_0c0c4232;
            uVar6 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
            if (uVar6 == 0) {
              return 8;
            }
            if (*(uint *)(iVar19 + 4) >> 5 < uVar6) {
              return 10;
            }
            uVar18 = FUN_0c0b6396(uVar4,4,0);
            iVar3 = *(int *)(unaff_r7 + 0x44);
            iVar7 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 *)(iVar3 + 0x90) = uVar18;
            if (iVar7 == 0) {
              iVar7 = FUN_0c0b6cf8(iVar19,*(int *)(iVar3 + 0x8c) << 2);
              *(int *)(unaff_r7 + 0x58) = iVar7;
              if (iVar7 == 0) {
                for (; iVar7 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar7 = iVar7 + 1) {
                  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                  uVar18 = FUN_0c0b626c(iVar19);
                  *(undefined4 *)(iVar3 + iVar7 * 4) = uVar18;
                }
                FUN_0c0b6dca(iVar19);
LAB_0c0c42ea:
                iVar7 = *(int *)(unaff_r7 + 0x58);
              }
            }
            goto LAB_0c0c4232;
          }
          iVar7 = FUN_0c0b61a8(iVar19,uVar18);
          *(int *)(unaff_r7 + 0x58) = iVar7;
          if (iVar7 != 0) goto LAB_0c0c4232;
          iVar7 = FUN_0c0c0eb8(iVar19,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                               unaff_r7 + 0x54);
        }
        iVar7 = FUN_0c0b61a8(iVar19,uVar18);
        *(int *)(unaff_r7 + 0x58) = iVar7;
        if (iVar7 != 0) goto LAB_0c0c4232;
        uVar18 = *(undefined4 *)(iVar19 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        unaff_d8 = CONCAT44(uVar18,iVar19);
        iVar7 = FUN_0c0b6de8(iVar19,0x2c638d78,unaff_r7 + 0x74);
        *(int *)(unaff_r7 + 0x5c) = iVar7;
      } while (iVar7 != 0);
      if (((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366))
         || ((*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar19 + 4) ||
             ((uVar6 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar6 == 0 ||
              (*(uint *)(unaff_r7 + 0x7c) <= uVar6 * 0x14 + 0x2c)))))) {
        return 8;
      }
      uVar6 = uVar6 * 0x10 + 0xc;
      if (*(uint *)(unaff_r7 + 0x84) <= uVar6) {
        return 8;
      }
      if ((*(uint *)(unaff_r7 + 0x84) & 3) != 0) {
        return 8;
      }
      if (*(int *)(unaff_r7 + 0x8c) == 0) {
        if (*(int *)(unaff_r7 + 0x90) != 0 || *(int *)(unaff_r7 + 0x94) != 0) {
          return 8;
        }
      }
      else if ((*(int *)(unaff_r7 + 0x90) != 0) && (*(int *)(unaff_r7 + 0x94) == 0)) {
        return 8;
      }
      if ((*(int *)(unaff_r7 + 0x98) == 0) && (*(int *)(unaff_r7 + 0x9c) != 0)) {
        return 8;
      }
      uVar4 = lv_chart_get_point_pos_by_id(uVar18,uVar6,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c0c4126:
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        goto LAB_0c0c2eda;
      }
      uVar4 = lv_chart_get_point_pos_by_id(uVar18,0x28,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        goto LAB_0c0c4126;
      }
      uVar1 = *(ushort *)(unaff_r7 + 0x80);
      iVar7 = 0;
      for (uVar6 = (uint)uVar1; uVar6 != 0; uVar6 = uVar6 >> 1) {
        iVar7 = iVar7 + 1;
      }
      puVar5 = *(undefined1 **)(unaff_r7 + 0x3c);
      uVar6 = iVar7 - 1;
      *puVar5 = *(undefined1 *)(unaff_r7 + 0x7b);
      iVar7 = 0x10 << (uVar6 & 0xff);
      puVar5[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
      iVar3 = (uint)uVar1 * 0x10 - iVar7;
      puVar5[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
      puVar5[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
      puVar5[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
      uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
      puVar5[7] = (char)iVar7;
      puVar5[5] = (char)uVar2;
      puVar5[8] = (char)(uVar6 >> 8);
      puVar5[6] = (char)((uint)iVar7 >> 8);
      puVar5[9] = (char)uVar6;
      puVar5[10] = (char)((uint)iVar3 >> 8);
      puVar5[0xb] = (char)iVar3;
      uVar4 = FUN_0c0b6396(uVar18,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
      *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        goto LAB_0c0c2eda;
      }
      uVar18 = FUN_0c0b6396(uVar18,4,0,*(undefined2 *)(unaff_r7 + 0x80));
      *(undefined4 *)(unaff_r7 + 0x30) = uVar18;
      if (*(int *)(unaff_r7 + 0x5c) != 0) goto LAB_0c0c2eda;
      iVar7 = FUN_0c0b6cf8(iVar19,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
      *(int *)(unaff_r7 + 0x5c) = iVar7;
    } while (iVar7 != 0);
    *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
    iVar7 = 0;
    puVar26 = *(uint **)(unaff_r7 + 0x24);
    uVar6 = 0;
    while( true ) {
      if ((int)(uint)*(ushort *)(unaff_r7 + 0x80) <= iVar7) {
        FUN_0c0b6dca(iVar19);
        FUN_0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                     &UNK_0c13e751);
        param_3 = (uint)*(ushort *)(unaff_r7 + 0x80);
        unaff_r6 = *(uint *)(unaff_r7 + 0x7c);
        param_4 = *(uint *)(unaff_r7 + 0x84);
        param_2 = param_3 * 0x14 + 0x2c;
        unaff_r5 = param_3 * 0x10 + 0xc;
        unaff_r4 = 0;
        goto LAB_0c0c2dc2;
      }
      uVar8 = FUN_0c0b626c(iVar19);
      *puVar26 = uVar8;
      uVar8 = FUN_0c0b626c(iVar19);
      puVar26[1] = uVar8;
      uVar8 = FUN_0c0b626c(iVar19);
      puVar26[2] = uVar8;
      uVar8 = FUN_0c0b626c(iVar19);
      puVar26[3] = uVar8;
      uVar8 = FUN_0c0b626c(iVar19);
      puVar26[4] = uVar8;
      uVar8 = *puVar26;
      if (uVar8 <= uVar6) break;
      *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar7 * 4) = puVar26;
      iVar7 = iVar7 + 1;
      puVar26 = puVar26 + 6;
      uVar6 = uVar8;
    }
    FUN_0c0b6dca(iVar19);
  } while( true );
LAB_0c0c2e2c:
  iVar7 = (int)unaff_d8;
  if ((int)(uint)*(ushort *)(unaff_r7 + 0x80) <= *(int *)(unaff_r7 + 0x20)) {
    uVar18 = *(undefined4 *)(unaff_r7 + 0x84);
    puVar16 = *(undefined4 **)(unaff_r7 + 0x34);
    *puVar16 = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar16[1] = uVar18;
    puVar16[5] = 0;
    puVar16[6] = 0;
    puVar16[2] = 0;
    puVar16[8] = 0;
    puVar16[7] = *(undefined4 *)(iVar7 + 0x1c);
    puVar16[6] = &UNK_0c13e9a9;
    FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                 (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
    iVar7 = *(int *)(unaff_r7 + 0x44);
    *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
    *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar7 + 8) & 0xfffffbff;
    goto LAB_0c0c2eda;
  }
  iVar19 = *(int *)(unaff_r7 + 0x38);
  *(undefined1 *)(iVar19 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
  *(char *)(iVar19 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
  *(char *)(iVar19 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
  *(char *)(iVar19 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
  *(undefined1 *)(iVar19 + -0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
  *(char *)(iVar19 + -0xb) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
  *(char *)(iVar19 + -10) = (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
  *(char *)(iVar19 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
  *(undefined1 *)(iVar19 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
  *(char *)(iVar19 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
  *(char *)(iVar19 + -6) = (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
  *(char *)(iVar19 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
  *(undefined1 *)(iVar19 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
  *(char *)(iVar19 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
  *(char *)(iVar19 + -2) = (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
  *(char *)(iVar19 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
  iVar19 = FUN_0c0b61a8(iVar7,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
  *(int *)(unaff_r7 + 0x5c) = iVar19;
  if (iVar19 != 0) goto LAB_0c0c2eda;
  iVar19 = FUN_0c0b6cf8(iVar7,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
  *(int *)(unaff_r7 + 0x5c) = iVar19;
  if (iVar19 != 0) goto LAB_0c0c2eda;
  iVar30 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
  iVar19 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
  if (iVar30 != *(int *)(unaff_r7 + 0x1c)) {
    if ((iVar3 != 0) && (iVar19 != 0)) {
      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar7 + 0x20);
      *(int *)(unaff_r7 + 0xa4) = iVar30;
      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0xac) = iVar19;
      *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
      *(int *)(unaff_r7 + 200) = iVar3;
      *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
      iVar19 = FUN_0c0c8dd2(iVar3,1,0x18);
      *(int *)(unaff_r7 + 0xbc) = iVar19;
      if (iVar19 == 0) goto LAB_0c0c310c;
      *(undefined4 *)(iVar19 + 0x14) = 0;
      *(undefined4 *)(iVar19 + 0xc) = 0;
      *(undefined4 *)(iVar19 + 0x10) = 0xf;
      puVar5 = (undefined1 *)FUN_0c0c8dd2(iVar3,1,0x40);
      if (puVar5 == (undefined1 *)0x0) {
LAB_0c0c3100:
        *(undefined4 *)(iVar19 + 0x14) = 0;
        FUN_0c0ccd06(unaff_r7 + 0xa0);
        goto LAB_0c0c310c;
      }
      iVar30 = FUN_0c0c8dd2(iVar3,8,0x5a0);
      *(int *)(puVar5 + 0x24) = iVar30;
      if (iVar30 == 0) {
LAB_0c0c30f6:
        FUN_0c0c8930(iVar3,puVar5);
        goto LAB_0c0c3100;
      }
      iVar30 = FUN_0c0c8dd2(iVar3,1,0x8000);
      *(int *)(puVar5 + 0x28) = iVar30;
      if (iVar30 == 0) {
        FUN_0c0c8930(iVar3,*(undefined4 *)(puVar5 + 0x24));
        goto LAB_0c0c30f6;
      }
      *(undefined **)(puVar5 + 0x38) = &UNK_0c147f43;
      *(int *)(puVar5 + 0x2c) = iVar30 + 0x8000;
      *puVar5 = 0;
      FUN_0c0cccbc(puVar5,unaff_r7 + 0xa0,0);
      *(undefined1 **)(iVar19 + 0x14) = puVar5;
      puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
      if (puVar5 != (undefined1 *)0x0) {
        *(undefined4 *)(unaff_r7 + 0xb4) = 0;
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
        iVar19 = *(int *)(puVar5 + 0xc);
        bVar32 = iVar19 != 0;
        if (bVar32) {
          iVar19 = 7;
        }
        uVar14 = (undefined1)iVar19;
        if (!bVar32) {
          uVar14 = 0;
        }
        *puVar5 = uVar14;
        FUN_0c0cccbc(*(undefined4 *)(puVar5 + 0x14),unaff_r7 + 0xa0,0);
        if ((*(int *)(unaff_r7 + 0xbc) != 0) && (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
          iVar19 = -5;
code_r0x0c0c3192:
          pbVar20 = *(byte **)(unaff_r7 + 0xbc);
          bVar15 = *pbVar20;
          *(uint *)(unaff_r7 + 0x18) = (uint)bVar15;
          switch((uint)bVar15) {
          case 0:
            goto code_r0x0c0c3206;
          case 1:
            goto code_r0x0c0c325e;
          case 2:
            goto code_r0x0c0c32ac;
          case 3:
            goto code_r0x0c0c32dc;
          case 4:
            goto code_r0x0c0c3312;
          case 5:
            goto code_r0x0c0c3348;
          case 6:
            *pbVar20 = 0xd;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
            pbVar20[4] = 0;
            pbVar20[5] = 0;
            pbVar20[6] = 0;
            pbVar20[7] = 0;
            break;
          case 7:
            puVar25 = *(undefined1 **)(pbVar20 + 0x14);
            pbVar20 = *(byte **)(unaff_r7 + 0xa0);
            puVar27 = *(undefined1 **)(puVar25 + 0x30);
            puVar5 = *(undefined1 **)(puVar25 + 0x34);
            if (puVar27 <= puVar5) {
              iVar30 = *(int *)(puVar25 + 0x2c);
            }
            else {
              iVar30 = (int)puVar27 - (int)puVar5;
            }
            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
            if (puVar27 <= puVar5) {
              puVar27 = (undefined1 *)(iVar30 - (int)puVar5);
            }
            else {
              puVar27 = (undefined1 *)(iVar30 + -1);
            }
            uVar8 = *(uint *)(puVar25 + 0x1c);
            uVar6 = *(uint *)(puVar25 + 0x20);
code_r0x0c0c33dc:
            switch(*puVar25) {
            case 0:
              for (; uVar8 < 3; uVar8 = uVar8 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                iVar19 = 0;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                pbVar20 = pbVar20 + 1;
              }
              uVar29 = (uVar6 << 0x1d) >> 0x1e;
              *(uint *)(puVar25 + 0x18) = uVar6 & 1;
              if (uVar29 != 2) {
                if (uVar29 != 3) {
                  if (uVar29 == 1) {
                    puVar28 = (undefined1 *)
                              (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c)
                    ;
                    if (puVar28 != (undefined1 *)0x0) {
                      *puVar28 = 0;
                      *(undefined2 *)(puVar28 + 0x10) = 0x509;
                      *(undefined4 *)(puVar28 + 0x14) = 0x2c6375fc;
                      *(undefined4 *)(puVar28 + 0x18) = 0x2c6374fc;
                    }
                    *(undefined1 **)(puVar25 + 4) = puVar28;
                    if (puVar28 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                    uVar14 = 6;
                    uVar6 = uVar6 >> 3;
                    uVar8 = uVar8 - 3;
                  }
                  else {
                    uVar29 = uVar8 - 3 & 7;
                    uVar6 = (uVar6 >> 3) >> uVar29;
                    uVar8 = (uVar8 - 3) - uVar29;
                    uVar14 = 1;
                  }
                  goto code_r0x0c0c3444;
                }
                *puVar25 = 9;
                uVar8 = uVar8 - 3;
                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                *(uint *)(puVar25 + 0x20) = uVar6 >> 3;
                goto code_r0x0c0c34be;
              }
              uVar14 = 3;
              uVar6 = uVar6 >> 3;
              uVar8 = uVar8 - 3;
code_r0x0c0c3444:
              *puVar25 = uVar14;
              goto code_r0x0c0c33dc;
            case 1:
              for (; uVar8 < 0x20; uVar8 = uVar8 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                iVar19 = 0;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                pbVar20 = pbVar20 + 1;
              }
              uVar29 = ~uVar6 >> 0x10;
              if ((uVar6 & 0xffff) == ~uVar6 >> 0x10) {
                *(uint *)(puVar25 + 4) = uVar29;
                if (uVar29 == 0) {
                  uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                  if (*(int *)(puVar25 + 0x18) == 0) {
                    uVar14 = 0;
                  }
                }
                else {
                  uVar14 = 2;
                }
                uVar8 = 0;
                *puVar25 = uVar14;
                uVar6 = uVar8;
                goto code_r0x0c0c33dc;
              }
              *puVar25 = 9;
              uVar18 = 0x2c62624e;
              break;
            case 2:
              if (*(int *)(unaff_r7 + 0x48) == 0) {
                *(uint *)(puVar25 + 0x1c) = uVar8;
                *(uint *)(puVar25 + 0x20) = uVar6;
                uVar18 = 0;
                iVar30 = iVar19;
                goto code_r0x0c0c354a;
              }
              puVar28 = puVar5;
              if (puVar27 == (undefined1 *)0x0) {
                if (*(undefined1 **)(puVar25 + 0x2c) == puVar5) {
                  puVar27 = *(undefined1 **)(puVar25 + 0x30);
                  puVar28 = *(undefined1 **)(puVar25 + 0x28);
                  if (puVar27 != puVar28) {
                    if (puVar28 < puVar27) {
                      puVar27 = puVar27 + (-1 - (int)puVar28);
                    }
                    else {
                      puVar27 = puVar5 + -(int)puVar28;
                    }
                    puVar5 = puVar28;
                    if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                  }
                }
                *(undefined1 **)(puVar25 + 0x34) = puVar5;
                iVar30 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar19);
                puVar5 = *(undefined1 **)(puVar25 + 0x30);
                puVar28 = *(undefined1 **)(puVar25 + 0x34);
                if (puVar28 < puVar5) {
                  puVar27 = puVar5 + (-1 - (int)puVar28);
                }
                else {
                  puVar27 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar28;
                }
                if ((puVar28 == *(undefined1 **)(puVar25 + 0x2c)) &&
                   (puVar11 = *(undefined1 **)(puVar25 + 0x28), puVar5 != puVar11)) {
                  if (puVar11 < puVar5) {
                    puVar27 = puVar5 + (-1 - (int)puVar11);
                    puVar28 = puVar11;
                  }
                  else {
                    puVar27 = puVar28 + -(int)puVar11;
                    puVar28 = puVar11;
                  }
                }
                if (puVar27 == (undefined1 *)0x0) {
                  *(uint *)(puVar25 + 0x1c) = uVar8;
                  *(uint *)(puVar25 + 0x20) = uVar6;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar19 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                  *(undefined1 **)(puVar25 + 0x34) = puVar28;
                  goto code_r0x0c0c35f8;
                }
              }
code_r0x0c0c361a:
              puVar11 = *(undefined1 **)(puVar25 + 4);
              if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar25 + 4)) {
                puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
              }
              if (puVar27 <= puVar11) {
                puVar11 = puVar27;
              }
              func_0x0c4349f0(puVar28,pbVar20,puVar11);
              pbVar20 = pbVar20 + (int)puVar11;
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar11;
              iVar19 = *(int *)(puVar25 + 4);
              puVar5 = puVar28 + (int)puVar11;
              puVar27 = puVar27 + -(int)puVar11;
              *(int *)(puVar25 + 4) = iVar19 - (int)puVar11;
              if (iVar19 - (int)puVar11 == 0) {
                uVar14 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                if (*(int *)(puVar25 + 0x18) == 0) {
                  uVar14 = 0;
                }
                *puVar25 = uVar14;
              }
              goto code_r0x0c0c365c;
            case 3:
              for (; uVar8 < 0xe; uVar8 = uVar8 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                iVar19 = 0;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                pbVar20 = pbVar20 + 1;
              }
              *(uint *)(puVar25 + 4) = uVar6 & 0x3fff;
              if (((uVar6 & 0x1f) < 0x1e) &&
                 (uVar29 = ((uVar6 & 0x3fff) << 0x16) >> 0x1b, uVar29 < 0x1e)) {
                iVar30 = (**(code **)(unaff_r7 + 0xc0))
                                   (*(undefined4 *)(unaff_r7 + 200),(uVar6 & 0x1f) + 0x102 + uVar29,
                                    4);
                *(int *)(puVar25 + 0xc) = iVar30;
                if (iVar30 != 0) {
                  *(undefined4 *)(puVar25 + 8) = 0;
                  uVar6 = uVar6 >> 0xe;
                  uVar8 = uVar8 - 0xe;
                  *puVar25 = 4;
                  goto code_r0x0c0c36c8;
                }
                goto code_r0x0c0c346e;
              }
              *puVar25 = 9;
              uVar18 = 0x2c62626b;
              break;
            case 4:
code_r0x0c0c36c8:
              while (uVar29 = *(uint *)(puVar25 + 8), uVar29 < (*(uint *)(puVar25 + 4) >> 10) + 4) {
                for (; uVar8 < 3; uVar8 = uVar8 + 8) {
                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                  iVar19 = 0;
                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                  uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                  pbVar20 = pbVar20 + 1;
                }
                iVar30 = *(int *)(uVar29 * 4 + 0x2c6372c8);
                *(uint *)(puVar25 + 8) = uVar29 + 1;
                *(uint *)(*(int *)(puVar25 + 0xc) + iVar30 * 4) = uVar6 & 7;
                uVar6 = uVar6 >> 3;
                uVar8 = uVar8 - 3;
              }
              while( true ) {
                uVar29 = *(uint *)(puVar25 + 8);
                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar25 + 0xc);
                if (0x12 < uVar29) break;
                *(uint *)(puVar25 + 8) = uVar29 + 1;
                *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar29 * 4 + 0x2c6372c8) * 4) =
                     0;
              }
              *(undefined4 *)(puVar25 + 0x10) = 7;
              *(undefined1 **)(unaff_r7 + 0x10) = puVar25 + 0x14;
              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0x24);
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
              uVar18 = *(undefined4 *)(unaff_r7 + 200);
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18);
              iVar30 = (**(code **)(unaff_r7 + 0xc0))(uVar18,0x13,4);
              *(int *)(unaff_r7 + 0x28) = iVar30;
              if (iVar30 == 0) goto code_r0x0c0c3762;
              iVar30 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
              if (iVar30 == -3) {
                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
              }
              else if ((iVar30 == -5) || (*(int *)(puVar25 + 0x10) == 0)) {
                iVar30 = -3;
                *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
              }
              uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
              *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
              (**(code **)(unaff_r7 + 0xc4))(uVar18,uVar4);
              pcVar23 = *(code **)(unaff_r7 + 0x28);
              if (iVar30 == 0) {
                *(undefined4 *)(puVar25 + 8) = 0;
                *puVar25 = 5;
                goto code_r0x0c0c380e;
              }
              if (iVar30 != -3) goto code_r0x0c0c3766;
              uVar4 = *(undefined4 *)(puVar25 + 0xc);
code_r0x0c0c37ea:
              (*pcVar23)(uVar18,uVar4);
              *puVar25 = 9;
              goto code_r0x0c0c3766;
            case 5:
code_r0x0c0c380e:
              while( true ) {
                uVar29 = *(uint *)(puVar25 + 8);
                uVar21 = *(uint *)(puVar25 + 4) & 0x1f;
                *(uint *)(unaff_r7 + 0x10) = (*(uint *)(puVar25 + 4) << 0x16) >> 0x1b;
                uVar31 = uVar21 + 0x102 + *(int *)(unaff_r7 + 0x10);
                if (uVar31 <= uVar29) break;
                uVar21 = *(uint *)(puVar25 + 0x10);
                for (; uVar8 < uVar21; uVar8 = uVar8 + 8) {
                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                  iVar19 = 0;
                  uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                  pbVar20 = pbVar20 + 1;
                }
                iVar30 = *(int *)(puVar25 + 0x14) + (uVar6 & *(uint *)(uVar21 * 4 + 0x2c63860c)) * 8
                ;
                uVar21 = *(uint *)(iVar30 + 4);
                uVar22 = (uint)*(byte *)(iVar30 + 1);
                if (uVar21 < 0x10) {
                  uVar6 = uVar6 >> uVar22;
                  uVar8 = uVar8 - uVar22;
                  *(uint *)(puVar25 + 8) = uVar29 + 1;
                  *(uint *)(*(int *)(puVar25 + 0xc) + uVar29 * 4) = uVar21;
                }
                else {
                  if (uVar21 == 0x12) {
                    uVar18 = 0xb;
                    uVar12 = 7;
                  }
                  else {
                    uVar18 = 3;
                    uVar12 = uVar21 - 0xe;
                  }
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar18;
                  *(uint *)(unaff_r7 + 0x28) = uVar12 + uVar22;
                  for (; uVar8 < *(uint *)(unaff_r7 + 0x28); uVar8 = uVar8 + 8) {
                    if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                    bVar15 = *pbVar20;
                    iVar19 = 0;
                    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                    uVar6 = uVar6 | (uint)bVar15 << (uVar8 & 0xff);
                    pbVar20 = pbVar20 + 1;
                  }
                  uVar8 = uVar8 - *(uint *)(unaff_r7 + 0x28);
                  uVar22 = uVar6 >> uVar22;
                  uVar6 = uVar22 >> (uVar12 & 0xff);
                  uVar22 = (uVar22 & *(uint *)(uVar12 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14)
                           + uVar29;
                  if (uVar31 < uVar22) {
code_r0x0c0c3980:
                    (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
                    *puVar25 = 9;
                    uVar18 = 0x2c6262a8;
                    goto code_r0x0c0c351e;
                  }
                  if (uVar21 == 0x10) {
                    if (uVar29 == 0) goto code_r0x0c0c3980;
                    uVar18 = *(undefined4 *)(*(int *)(puVar25 + 0xc) + (uVar29 + 0x3fffffff) * 4);
                  }
                  else {
                    uVar18 = 0;
                  }
                  do {
                    *(undefined4 *)(*(int *)(puVar25 + 0xc) + uVar29 * 4) = uVar18;
                    uVar29 = uVar29 + 1;
                  } while (uVar22 != uVar29);
                  *(uint *)(puVar25 + 8) = uVar22;
                }
              }
              *(uint *)(unaff_r7 + 0x14) = uVar21 + 0x101;
              *(undefined4 *)(puVar25 + 0x14) = 0;
              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0xc);
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar25 + 0x24);
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
              *(undefined4 *)(unaff_r7 + 0x60) = 9;
              *(undefined4 *)(unaff_r7 + 100) = 6;
              *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
              uVar18 = *(undefined4 *)(unaff_r7 + 200);
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18);
              iVar30 = (**(code **)(unaff_r7 + 4))(uVar18,0x120,4);
              *(int *)(unaff_r7 + 0x28) = iVar30;
              if (iVar30 == 0) {
code_r0x0c0c3762:
                iVar30 = -4;
code_r0x0c0c3766:
                *(uint *)(puVar25 + 0x1c) = uVar8;
                *(uint *)(puVar25 + 0x20) = uVar6;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar19 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                *(undefined1 **)(puVar25 + 0x34) = puVar5;
              }
              else {
                iVar30 = FUN_0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                      *(undefined4 *)(unaff_r7 + 0x14),0x101,0x2c637404);
                if (iVar30 == 0) {
                  if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                    uVar4 = 0x2c637022;
code_r0x0c0c3a28:
                    iVar30 = -3;
                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
                    goto code_r0x0c0c3a02;
                  }
                  iVar30 = FUN_0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                        *(int *)(unaff_r7 + 0x10) + 1,0,0x2c63738c);
                  if (iVar30 != 0) {
                    if (iVar30 == -3) {
                      uVar4 = 0x2c637041;
                      goto code_r0x0c0c39fe;
                    }
                    if (iVar30 != -5) {
                      if (iVar30 == -4) goto code_r0x0c0c3a02;
                      goto code_r0x0c0c38f2;
                    }
                    uVar4 = 0x2c63705e;
                    goto code_r0x0c0c3a28;
                  }
                  if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
code_r0x0c0c38f2:
                    uVar4 = 0x2c637077;
                    goto code_r0x0c0c3a28;
                  }
                  (**(code **)(unaff_r7 + 0xc4))(uVar18,*(undefined4 *)(unaff_r7 + 0x28));
                }
                else {
                  if (iVar30 == -3) {
                    uVar4 = 0x2c636fff;
code_r0x0c0c39fe:
                    *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
                  }
                  else if (iVar30 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                  (**(code **)(unaff_r7 + 0xc4))(uVar18,*(undefined4 *)(unaff_r7 + 0x28));
                  if (iVar30 != 0) {
                    if (iVar30 == -3) {
                      uVar4 = *(undefined4 *)(puVar25 + 0xc);
                      pcVar23 = *(code **)(unaff_r7 + 0xc4);
                      goto code_r0x0c0c37ea;
                    }
                    goto code_r0x0c0c3766;
                  }
                }
                *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
                puVar27 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar18,1,0x1c);
                if (puVar27 != (undefined1 *)0x0) {
                  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
                  *puVar27 = (char)iVar30;
                  puVar27[0x10] = (char)uVar4;
                  puVar27[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                  *(undefined4 *)(puVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
                  *(undefined4 *)(puVar27 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
                  *(undefined1 **)(puVar25 + 4) = puVar27;
                  (**(code **)(unaff_r7 + 0xc4))(uVar18,*(undefined4 *)(puVar25 + 0xc));
                  *puVar25 = 6;
code_r0x0c0c3a9c:
                  *(uint *)(puVar25 + 0x1c) = uVar8;
                  *(uint *)(puVar25 + 0x20) = uVar6;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar30 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
                  puVar27 = *(undefined1 **)(puVar25 + 0x30);
                  puVar28 = *(undefined1 **)(puVar25 + 4);
                  if (puVar27 <= puVar5) {
                    iVar30 = *(int *)(puVar25 + 0x2c);
                  }
                  else {
                    iVar30 = (int)puVar27 - (int)puVar5;
                  }
                  *(undefined1 **)(puVar25 + 0x34) = puVar5;
                  if (puVar27 <= puVar5) {
                    puVar27 = (undefined1 *)(iVar30 - (int)puVar5);
                  }
                  else {
                    puVar27 = (undefined1 *)(iVar30 + -1);
                  }
                  do {
                    switch(*puVar28) {
                    case 0:
                      *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x10];
                      *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x14);
                      *puVar28 = 1;
                    case 1:
                      uVar29 = *(uint *)(puVar28 + 0xc);
                      for (; uVar8 < uVar29; uVar8 = uVar8 + 8) {
                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                        iVar19 = 0;
                        uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                        pbVar20 = pbVar20 + 1;
                      }
                      uVar29 = uVar6 & *(uint *)(uVar29 * 4 + 0x2c63860c);
                      iVar30 = *(int *)(puVar28 + 8) + uVar29 * 8;
                      uVar29 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar29 * 8);
                      uVar6 = uVar6 >> (uint)*(byte *)(iVar30 + 1);
                      uVar8 = uVar8 - *(byte *)(iVar30 + 1);
                      if (uVar29 == 0) {
                        *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(iVar30 + 4);
                        iVar30 = 6;
                      }
                      else if ((int)(uVar29 << 0x1b) < 0) {
                        *(uint *)(puVar28 + 8) = uVar29 & 0xf;
                        *(undefined4 *)(puVar28 + 4) = *(undefined4 *)(iVar30 + 4);
                        iVar30 = 2;
                      }
                      else {
                        if (-1 < (int)(uVar29 << 0x19)) {
                          *(uint *)(puVar28 + 0xc) = uVar29;
                          iVar30 = iVar30 + *(int *)(iVar30 + 4) * 8;
code_r0x0c0c3b72:
                          *(int *)(puVar28 + 8) = iVar30;
                          break;
                        }
                        if (-1 < (int)(uVar29 << 0x1a)) {
                          *puVar28 = 9;
                          uVar18 = 0x2c62634d;
code_r0x0c0c3b84:
                          *(undefined4 *)(unaff_r7 + 0xb8) = uVar18;
code_r0x0c0c3b88:
                          *(uint *)(puVar25 + 0x1c) = uVar8;
                          *(uint *)(puVar25 + 0x20) = uVar6;
                          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                          iVar19 = *(int *)(unaff_r7 + 0xa0);
                          *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                          *(byte **)(unaff_r7 + 0xa8) =
                               pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                          iVar19 = -3;
                          *(undefined1 **)(puVar25 + 0x34) = puVar5;
                          goto code_r0x0c0c3d88;
                        }
                        iVar30 = 7;
                      }
code_r0x0c0c3b32:
                      *puVar28 = (char)iVar30;
                      break;
                    case 2:
                      uVar29 = *(uint *)(puVar28 + 8);
                      for (; uVar8 < uVar29; uVar8 = uVar8 + 8) {
                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                        iVar19 = 0;
                        uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                        pbVar20 = pbVar20 + 1;
                      }
                      uVar8 = uVar8 - uVar29;
                      uVar21 = uVar6 & *(uint *)(uVar29 * 4 + 0x2c63860c);
                      uVar6 = uVar6 >> (uVar29 & 0xff);
                      *(uint *)(puVar28 + 0xc) = (uint)(byte)puVar28[0x11];
                      *(undefined4 *)(puVar28 + 8) = *(undefined4 *)(puVar28 + 0x18);
                      *(uint *)(puVar28 + 4) = *(int *)(puVar28 + 4) + uVar21;
                      *puVar28 = 3;
                    case 3:
                      uVar29 = *(uint *)(puVar28 + 0xc);
                      for (; uVar8 < uVar29; uVar8 = uVar8 + 8) {
                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                        iVar19 = 0;
                        uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                        pbVar20 = pbVar20 + 1;
                      }
                      uVar29 = uVar6 & *(uint *)(uVar29 * 4 + 0x2c63860c);
                      iVar30 = *(int *)(puVar28 + 8) + uVar29 * 8;
                      uVar29 = (uint)*(byte *)(*(int *)(puVar28 + 8) + uVar29 * 8);
                      uVar6 = uVar6 >> (uint)*(byte *)(iVar30 + 1);
                      uVar8 = uVar8 - *(byte *)(iVar30 + 1);
                      if (-1 < (int)(uVar29 << 0x1b)) {
                        if (-1 < (int)(uVar29 << 0x19)) {
                          *(uint *)(puVar28 + 0xc) = uVar29;
                          iVar30 = iVar30 + *(int *)(iVar30 + 4) * 8;
                          goto code_r0x0c0c3b72;
                        }
                        *puVar28 = 9;
                        uVar18 = 0x2c626337;
                        goto code_r0x0c0c3b84;
                      }
                      *(uint *)(puVar28 + 8) = uVar29 & 0xf;
                      *(undefined4 *)(puVar28 + 0xc) = *(undefined4 *)(iVar30 + 4);
                      iVar30 = 4;
                      goto code_r0x0c0c3b32;
                    case 4:
                      uVar29 = *(uint *)(puVar28 + 8);
                      for (; uVar8 < uVar29; uVar8 = uVar8 + 8) {
                        if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                        iVar19 = 0;
                        uVar6 = uVar6 | (uint)*pbVar20 << (uVar8 & 0xff);
                        pbVar20 = pbVar20 + 1;
                      }
                      uVar8 = uVar8 - uVar29;
                      uVar21 = uVar6 & *(uint *)(_lv_gpu_decoder_info + uVar29 * 4);
                      uVar6 = uVar6 >> (uVar29 & 0xff);
                      *puVar28 = 5;
                      *(uint *)(puVar28 + 0xc) = *(int *)(puVar28 + 0xc) + uVar21;
                    case 5:
                      uVar29 = *(uint *)(puVar25 + 0x28);
                      *(int *)(unaff_r7 + 0x28) = (int)puVar5 - *(int *)(puVar28 + 0xc);
                      while (puVar11 = puVar5, *(uint *)(unaff_r7 + 0x28) < uVar29) {
                        *(uint *)(unaff_r7 + 0x28) =
                             *(int *)(unaff_r7 + 0x28) + (*(int *)(puVar25 + 0x2c) - uVar29);
                      }
                      while (iVar30 = *(int *)(puVar28 + 4), puVar5 = puVar11, iVar30 != 0) {
                        if (puVar27 == (undefined1 *)0x0) {
                          if (*(undefined1 **)(puVar25 + 0x2c) == puVar11) {
                            puVar27 = *(undefined1 **)(puVar25 + 0x30);
                            puVar5 = *(undefined1 **)(puVar25 + 0x28);
                            if (puVar27 != puVar5) {
                              if (puVar5 < puVar27) {
                                puVar27 = puVar27 + (-1 - (int)puVar5);
                              }
                              else {
                                puVar27 = puVar11 + -(int)puVar5;
                              }
                              puVar11 = puVar5;
                              if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
                            }
                          }
                          *(undefined1 **)(puVar25 + 0x34) = puVar11;
                          iVar19 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar19);
                          puVar11 = *(undefined1 **)(puVar25 + 0x30);
                          puVar5 = *(undefined1 **)(puVar25 + 0x34);
                          if (puVar5 < puVar11) {
                            puVar27 = puVar11 + (-1 - (int)puVar5);
                          }
                          else {
                            puVar27 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar5;
                          }
                          if ((puVar5 == *(undefined1 **)(puVar25 + 0x2c)) &&
                             (puVar24 = *(undefined1 **)(puVar25 + 0x28), puVar11 != puVar24)) {
                            if (puVar24 < puVar11) {
                              puVar27 = puVar11 + (-1 - (int)puVar24);
                              puVar5 = puVar24;
                            }
                            else {
                              puVar27 = puVar5 + -(int)puVar24;
                              puVar5 = puVar24;
                            }
                          }
                          if (puVar27 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
                        }
code_r0x0c0c3da8:
                        iVar19 = 0;
                        puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                        puVar27 = puVar27 + -1;
                        puVar11 = puVar5 + 1;
                        *puVar5 = **(undefined1 **)(unaff_r7 + 0x28);
                        if (puVar24 == *(undefined1 **)(puVar25 + 0x2c)) {
                          puVar24 = *(undefined1 **)(puVar25 + 0x28);
                        }
                        *(int *)(puVar28 + 4) = *(int *)(puVar28 + 4) + -1;
                        *(undefined1 **)(unaff_r7 + 0x28) = puVar24;
                      }
                      goto code_r0x0c0c3b32;
                    case 6:
                      if (puVar27 == (undefined1 *)0x0) {
                        puVar24 = *(undefined1 **)(puVar25 + 0x2c);
                        puVar11 = puVar5;
                        if (puVar5 == puVar24) {
                          puVar27 = *(undefined1 **)(puVar25 + 0x30);
                          puVar5 = *(undefined1 **)(puVar25 + 0x28);
                          puVar11 = puVar24;
                          if (puVar27 != puVar5) {
                            if (puVar5 < puVar27) {
                              puVar27 = puVar27 + (-1 - (int)puVar5);
                            }
                            else {
                              puVar27 = puVar24 + -(int)puVar5;
                            }
                            puVar11 = puVar5;
                            if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                          }
                        }
                        *(undefined1 **)(puVar25 + 0x34) = puVar11;
                        iVar19 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar19);
                        puVar11 = *(undefined1 **)(puVar25 + 0x30);
                        puVar5 = *(undefined1 **)(puVar25 + 0x34);
                        if (puVar5 < puVar11) {
                          puVar27 = puVar11 + (-1 - (int)puVar5);
                        }
                        else {
                          puVar27 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar5;
                        }
                        if ((puVar5 == *(undefined1 **)(puVar25 + 0x2c)) &&
                           (puVar24 = *(undefined1 **)(puVar25 + 0x28), puVar11 != puVar24)) {
                          if (puVar24 < puVar11) {
                            puVar27 = puVar11 + (-1 - (int)puVar24);
                            puVar5 = puVar24;
                          }
                          else {
                            puVar27 = puVar5 + -(int)puVar24;
                            puVar5 = puVar24;
                          }
                        }
                        if (puVar27 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                        *(uint *)(puVar25 + 0x1c) = uVar8;
                        *(uint *)(puVar25 + 0x20) = uVar6;
                        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                        iVar30 = *(int *)(unaff_r7 + 0xa0);
                        *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                        *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30)
                        ;
                        *(undefined1 **)(puVar25 + 0x34) = puVar5;
                        goto code_r0x0c0c3d88;
                      }
code_r0x0c0c3e38:
                      iVar19 = 0;
                      *puVar5 = (char)*(undefined4 *)(puVar28 + 8);
                      puVar27 = puVar27 + -1;
                      *puVar28 = 0;
                      puVar5 = puVar5 + 1;
                      break;
                    case 7:
                      goto code_r0x0c0c3e54;
                    case 8:
                      goto code_r0x0c0c3ea4;
                    case 9:
                      goto code_r0x0c0c3b88;
                    default:
                      *(uint *)(puVar25 + 0x1c) = uVar8;
                      *(uint *)(puVar25 + 0x20) = uVar6;
                      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                      iVar19 = *(int *)(unaff_r7 + 0xa0);
                      *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                      *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                      iVar19 = -2;
                      *(undefined1 **)(puVar25 + 0x34) = puVar5;
                      goto code_r0x0c0c3d88;
                    }
                  } while( true );
                }
code_r0x0c0c346e:
                *(uint *)(puVar25 + 0x1c) = uVar8;
                *(uint *)(puVar25 + 0x20) = uVar6;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar19 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar20;
                *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
                iVar30 = -4;
                *(undefined1 **)(puVar25 + 0x34) = puVar5;
              }
              goto code_r0x0c0c35f8;
            case 6:
              goto code_r0x0c0c3a9c;
            case 7:
              goto code_r0x0c0c3f32;
            case 8:
              goto code_r0x0c0c3f78;
            case 9:
              goto code_r0x0c0c3522;
            default:
              *(uint *)(puVar25 + 0x1c) = uVar8;
              *(uint *)(puVar25 + 0x20) = uVar6;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar19 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar20;
              *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
              iVar30 = -2;
              *(undefined1 **)(puVar25 + 0x34) = puVar5;
              goto code_r0x0c0c35f8;
            }
code_r0x0c0c351e:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar18;
code_r0x0c0c3522:
            *(uint *)(puVar25 + 0x20) = uVar6;
code_r0x0c0c34be:
            uVar18 = *(undefined4 *)(unaff_r7 + 0x48);
            *(uint *)(puVar25 + 0x1c) = uVar8;
            *(undefined4 *)(unaff_r7 + 0xa4) = uVar18;
            iVar19 = *(int *)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar20;
            *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
            iVar30 = -3;
            *(undefined1 **)(puVar25 + 0x34) = puVar5;
            goto code_r0x0c0c35f8;
          case 8:
            goto code_r0x0c0c4000;
          case 9:
            goto code_r0x0c0c4036;
          case 10:
            goto FUN_0c0c4070;
          case 0xb:
            goto code_r0x0c0c40aa;
          case 0xc:
            goto code_r0x0c0c40ee;
          case 0xd:
            iVar19 = -3;
            goto FUN_0c0c31c4;
          default:
            break;
          }
        }
      }
      iVar19 = -2;
      goto FUN_0c0c31c4;
    }
LAB_0c0c310c:
    iVar19 = 6;
    goto LAB_0c0c31e8;
  }
  func_0x0c4349f0();
  goto LAB_0c0c305c;
code_r0x0c0c3e54:
  if (7 < uVar8) {
    uVar8 = uVar8 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar20 = pbVar20 + -1;
  }
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  iVar19 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar19);
  puVar5 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar5 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar28 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar25 + 0x1c) = uVar8;
    *(uint *)(puVar25 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
    iVar19 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar5;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar8;
    *(uint *)(puVar25 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar30 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  }
code_r0x0c0c3d88:
  iVar30 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar19);
  if (iVar30 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar25 + 4));
  puVar27 = *(undefined1 **)(puVar25 + 0x30);
  puVar5 = *(undefined1 **)(puVar25 + 0x34);
  pbVar20 = *(byte **)(unaff_r7 + 0xa0);
  uVar8 = *(uint *)(puVar25 + 0x1c);
  uVar6 = *(uint *)(puVar25 + 0x20);
  bVar32 = puVar27 <= puVar5;
  if (bVar32) {
    puVar27 = *(undefined1 **)(puVar25 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar19 = -(int)puVar5;
  }
  else {
    iVar19 = -1 - (int)puVar5;
  }
  puVar27 = puVar27 + iVar19;
  if (*(int *)(puVar25 + 0x18) != 0) {
    iVar19 = 0;
    *puVar25 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar25 = 0;
code_r0x0c0c365c:
  iVar19 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar25 + 0x1c) = uVar8;
  *(uint *)(puVar25 + 0x20) = uVar6;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar30 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar30);
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  iVar30 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar19);
  puVar5 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar5 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar25 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar25 + 0x1c) = uVar8;
    *(uint *)(puVar25 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
    iVar30 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar5;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar8;
    *(uint *)(puVar25 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar19 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20;
    *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  }
code_r0x0c0c35f8:
  iVar19 = FUN_0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar30);
  if (iVar19 != -3) {
    if (iVar19 == 0) {
      iVar19 = -5;
      goto FUN_0c0c31c4;
    }
    if (iVar19 != 1) goto FUN_0c0c31c4;
    FUN_0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                 *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar20 + 0xc) != 0) {
      bVar15 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar19 = -5;
    *pbVar20 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar19 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar5 + 8) = (uint)*pbVar20 << 0x18;
    *puVar5 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar19 = -5;
    *(uint *)(puVar5 + 8) = *(int *)(puVar5 + 8) + (uint)*pbVar20 * 0x10000;
    *puVar5 = 10;
FUN_0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar20 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar20 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar19 = -5;
    *(uint *)(puVar5 + 8) = *(int *)(puVar5 + 8) + (uint)*pbVar20 * 0x100;
    *puVar5 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    pbVar20 = *(byte **)(unaff_r7 + 0xbc);
    iVar19 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
    *(int *)(pbVar20 + 8) = iVar19;
    if (iVar19 != *(int *)(pbVar20 + 4)) {
      *pbVar20 = 0xd;
      uVar18 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar20 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar19 = FUN_0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar5 = 0xd;
  *(undefined4 *)(puVar5 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar25 + 0x1c) = uVar8;
  *(uint *)(puVar25 + 0x20) = uVar6;
  uVar18 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar30 = iVar19;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar18;
  iVar19 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar20;
  *(byte **)(unaff_r7 + 0xa8) = pbVar20 + (*(int *)(unaff_r7 + 0xa8) - iVar19);
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
  bVar15 = *pbVar17;
  *(uint *)(pbVar20 + 4) = (uint)bVar15;
  if ((bVar15 & 0xf) == 8) {
    if (*(uint *)(pbVar20 + 0x10) < (bVar15 >> 4) + 8) {
      *pbVar20 = 0xd;
      uVar18 = 0x2c6261fa;
    }
    else {
      iVar19 = -5;
      *pbVar20 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar6 = (uint)*pbVar17;
      if ((uVar6 + *(int *)(pbVar20 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar6 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar15 = 7;
code_r0x0c0c32a0:
        *pbVar20 = bVar15;
        goto code_r0x0c0c318e;
      }
      *pbVar20 = 0xd;
      uVar18 = 0x2c6261c8;
    }
  }
  else {
    *pbVar20 = 0xd;
    uVar18 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar18;
  pbVar20[4] = 5;
  pbVar20[5] = 0;
  pbVar20[6] = 0;
  pbVar20[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar19 = -5;
  *pbVar20 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar19 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    *(uint *)(pbVar20 + 8) = (uint)*pbVar17 << 0x18;
    *pbVar20 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar19 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x10000;
      *pbVar20 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar19 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar20 + 8) = *(int *)(pbVar20 + 8) + (uint)*pbVar17 * 0x100;
        *pbVar20 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar19 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          iVar30 = (uint)*pbVar17 + *(int *)(pbVar20 + 8);
          *(int *)(pbVar20 + 8) = iVar30;
          *(int *)(unaff_r7 + 0xd0) = iVar30;
          *pbVar20 = 6;
        }
      }
    }
  }
FUN_0c0c31c4:
  FUN_0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar19 == -4) {
    iVar19 = 0x40;
  }
  else if (iVar19 == -5) {
    iVar19 = 10;
  }
  else {
    iVar19 = (uint)(iVar19 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar19;
  if (iVar19 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar7);
      for (uVar6 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                   *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar6 & 3) != 0; uVar6 = uVar6 + 1) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar6) = 0;
      }
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
      goto LAB_0c0c2e2c;
    }
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
  }
  FUN_0c0b6dca(iVar7);
  goto LAB_0c0c2eda;
code_r0x0c0c2f6a:
  in_CY = param_1 <= in_r12;
  in_ZR = in_r12 == param_1;
  goto code_r0x0c0c2f6c;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar7;
  if (iVar7 != 0) {
    return iVar7;
  }
  uVar6 = *(uint *)(unaff_r7 + 0x4c);
  uVar8 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f) & 0xffff;
  if ((int)uVar6 < 0) {
    uVar8 = uVar8 - 1;
  }
  if ((int)uVar8 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar7 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar8 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar7;
    if (iVar7 != 0) {
      return iVar7;
    }
    iVar7 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3);
    *(int *)(unaff_r7 + 0x74) = iVar7;
    if (iVar7 != 0) {
      return iVar7;
    }
    uVar18 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar7 = *(int *)(unaff_r7 + 0x4c);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    *(int *)(unaff_r7 + 0x38) = iVar7 >> 0x10;
    iVar7 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar7 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar7 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar19 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar30 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar30;
      if ((iVar30 != 0) ||
         (uVar6 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar8 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar30 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if (((((iVar7 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar6 == 0)) ||
          (0x3ffe < uVar6)) ||
         (((iVar30 != (uVar6 + 1) * 4 && (iVar30 != (uVar6 + 1) * 4 + 2)) ||
          ((0x7eff < uVar8 || (*(uint *)(unaff_r7 + 0xa0) < iVar30 * uVar8 + uVar6 * 0x14 + iVar19))
          )))) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar30 = 0;
      uVar6 = 0;
      iVar19 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar8 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar7 = uVar6 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar18,iVar7,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar18,iVar7,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar19 = *(int *)(iVar3 + 8) + iVar19;
          *(int *)(unaff_r7 + 0x3c) = iVar19;
          iVar19 = iVar19 + -8;
          for (uVar29 = 0; uVar29 < uVar6; uVar29 = uVar29 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar19;
            uVar9 = FUN_0c0b61da(iVar3,iVar19,*(int *)(unaff_r7 + 0x48) + uVar29 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar9;
            iVar19 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar19 = uVar6 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
            uVar9 = FUN_0c0b61da(iVar3,iVar19,uVar4,iVar7);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar9;
            iVar10 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar7);
            if (iVar10 == 0) goto LAB_0c0c4482;
            iVar19 = iVar19 + iVar30;
          }
          if (uVar8 == uVar6) {
            uVar8 = uVar8 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar18,uVar4);
    iVar7 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar7 != 0) &&
        (iVar7 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar7 != 0)) &&
       (iVar7 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                          (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar7 == 0)) {
      uVar8 = 0;
    }
    iVar7 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar8 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar7) goto LAB_0c0c44dc;
      uVar8 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar13 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar8 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar13[1] = iVar7;
    iVar7 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar13 = iVar3;
  }
  else {
    if ((int)uVar6 < 0) {
      uVar8 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar7 = 6;
  }
  return iVar7;
}


