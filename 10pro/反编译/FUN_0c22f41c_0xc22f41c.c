// FUN_0c22f41c @ 0xc22f41c  (thumb)

void FUN_0c22f41c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 unaff_r4;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar17;
  undefined4 *puVar18;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *puVar19;
  int iVar20;
  int unaff_r11;
  byte *pbVar21;
  uint uVar22;
  int in_lr;
  bool bVar23;
  undefined1 *puVar16;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_3;
  *(undefined4 *)(unaff_r7 + 0x20) = param_4;
  uVar6 = *(uint *)(unaff_r11 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r11 + 0x34);
  iVar5 = *(int *)(unaff_r11 + 0x50);
  iVar20 = *(int *)(unaff_r11 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r11 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r11 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r11 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r4;
LAB_0c22f444:
  if (uVar6 < 0xf) {
    pbVar21 = param_1 + 1;
    bVar1 = *param_1;
    param_1 = param_1 + 2;
    *(uint *)(unaff_r7 + 0x44) =
         *(int *)(unaff_r7 + 0x44) +
         ((uint)*pbVar21 << (uVar6 + 8 & 0xff)) + ((uint)bVar1 << (uVar6 & 0xff));
    uVar6 = uVar6 + 0x10;
  }
  uVar12 = *(uint *)(unaff_r7 + 0x38) & *(uint *)(unaff_r7 + 0x44);
  iVar4 = iVar5 + uVar12 * 4;
  uVar12 = (uint)*(byte *)(iVar5 + uVar12 * 4);
  uVar7 = *(uint *)(unaff_r7 + 0x44) >> (uint)*(byte *)(iVar4 + 1);
  uVar6 = uVar6 - *(byte *)(iVar4 + 1);
  *(uint *)(unaff_r7 + 0x44) = uVar7;
  if (uVar12 != 0) {
    do {
      if ((uVar12 & 0x10) != 0) {
        uVar12 = uVar12 & 0xf;
        uVar9 = (uint)*(ushort *)(iVar4 + 2);
        *(uint *)(unaff_r7 + 0x44) = uVar7;
        if (uVar12 != 0) {
          pbVar21 = param_1;
          if (uVar6 < uVar12) {
            pbVar21 = param_1 + 1;
            *(uint *)(unaff_r7 + 0x44) = uVar7 + ((uint)*param_1 << (uVar6 & 0xff));
            uVar6 = uVar6 + 8;
          }
          uVar6 = uVar6 - uVar12;
          uVar9 = uVar9 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar12));
          *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar12;
          param_1 = pbVar21;
        }
        if (uVar6 < 0xf) {
          pbVar21 = param_1 + 1;
          bVar1 = *param_1;
          param_1 = param_1 + 2;
          *(uint *)(unaff_r7 + 0x44) =
               *(int *)(unaff_r7 + 0x44) +
               ((uint)*pbVar21 << (uVar6 + 8 & 0xff)) + ((uint)bVar1 << (uVar6 & 0xff));
          uVar6 = uVar6 + 0x10;
        }
        uVar12 = *(uint *)(unaff_r7 + 0x44) & ~(-1 << (*(uint *)(unaff_r7 + 0x30) & 0xff));
        iVar4 = iVar20 + uVar12 * 4;
        bVar1 = *(byte *)(iVar4 + 1);
        bVar2 = *(byte *)(iVar20 + uVar12 * 4);
        uVar7 = (uint)bVar2;
        uVar12 = *(uint *)(unaff_r7 + 0x44) >> (uint)bVar1;
        *(uint *)(unaff_r7 + 0x44) = uVar12;
        uVar6 = uVar6 - bVar1;
        if ((bVar2 & 0x10) == 0) goto LAB_0c22f532;
        goto LAB_0c22f606;
      }
      if ((uVar12 & 0x40) != 0) {
        uVar12 = uVar12 << 0x1a;
        bVar23 = (int)uVar12 < 0;
        if (!bVar23) {
          uVar12 = 0x2cb401d8;
        }
        puVar11 = *(uint **)(unaff_r7 + 0x34);
        if (bVar23) {
          uVar12 = 0x3f3f;
        }
        if (!bVar23) {
          puVar11[6] = uVar12;
          uVar12 = 0x3f51;
        }
        *(uint *)(unaff_r7 + 0x44) = uVar7;
        *(short *)(unaff_r11 + 4) = (short)uVar12;
        goto LAB_0c22f58c;
      }
      iVar8 = (uVar7 & ~(in_lr << uVar12)) + (uint)*(ushort *)(iVar4 + 2);
      iVar4 = iVar5 + iVar8 * 4;
      uVar12 = (uint)*(byte *)(iVar5 + iVar8 * 4);
      uVar7 = uVar7 >> (uint)*(byte *)(iVar4 + 1);
      uVar6 = uVar6 - *(byte *)(iVar4 + 1);
    } while (uVar12 != 0);
    *(uint *)(unaff_r7 + 0x44) = uVar7;
  }
  puVar19 = (undefined4 *)((int)unaff_r9 + 1);
  *(char *)unaff_r9 = (char)*(undefined2 *)(iVar4 + 2);
  goto LAB_0c22f55c;
  while( true ) {
    iVar8 = (uint)*(ushort *)(iVar4 + 2) + (uVar12 & ~(-1 << uVar7));
    iVar4 = iVar20 + iVar8 * 4;
    uVar7 = (uint)*(byte *)(iVar20 + iVar8 * 4);
    uVar12 = uVar12 >> (uint)*(byte *)(iVar4 + 1);
    uVar6 = uVar6 - *(byte *)(iVar4 + 1);
    if ((int)(uVar7 << 0x1b) < 0) break;
LAB_0c22f532:
    if ((int)(uVar7 << 0x19) < 0) {
      puVar11 = *(uint **)(unaff_r7 + 0x34);
      *(uint *)(unaff_r7 + 0x44) = uVar12;
      puVar11[6] = 0x2cb401c0;
      *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
      goto LAB_0c22f58c;
    }
  }
  *(uint *)(unaff_r7 + 0x44) = uVar12;
LAB_0c22f606:
  uVar7 = uVar7 & 0xf;
  uVar3 = *(ushort *)(iVar4 + 2);
  if (uVar6 < uVar7) {
    iVar4 = *(int *)(unaff_r7 + 0x44) + ((uint)*param_1 << (uVar6 & 0xff));
    uVar12 = uVar6 + 8;
    *(int *)(unaff_r7 + 0x44) = iVar4;
    if (uVar12 < uVar7) {
      uVar6 = uVar6 + 0x10;
      *(uint *)(unaff_r7 + 0x44) = iVar4 + ((uint)param_1[1] << (uVar12 & 0xff));
      param_1 = param_1 + 2;
    }
    else {
      param_1 = param_1 + 1;
      uVar6 = uVar12;
    }
  }
  uVar22 = (int)unaff_r9 - *(int *)(unaff_r7 + 0x24);
  uVar6 = uVar6 - uVar7;
  uVar12 = (uint)uVar3 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar7));
  *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar7;
  if (uVar12 <= uVar22) {
    puVar17 = (undefined1 *)((int)unaff_r9 - uVar12);
    do {
      puVar13 = unaff_r9;
      puVar16 = puVar17;
      *(undefined1 *)puVar13 = *puVar16;
      *(undefined1 *)((int)puVar13 + 1) = puVar16[1];
      uVar9 = uVar9 - 3;
      puVar19 = (undefined4 *)((int)puVar13 + 3);
      *(undefined1 *)((int)puVar13 + 2) = puVar16[2];
      puVar17 = puVar16 + 3;
      unaff_r9 = puVar19;
    } while (2 < uVar9);
    if (uVar9 != 0) {
      *(undefined1 *)((int)puVar13 + 3) = puVar16[3];
      if (uVar9 == 2) {
        *(undefined1 *)(puVar13 + 1) = puVar16[4];
        puVar19 = (undefined4 *)((int)puVar13 + 5);
      }
      else {
        puVar19 = puVar13 + 1;
      }
    }
    goto LAB_0c22f55c;
  }
  *(uint *)(unaff_r7 + 0x18) = uVar12 - uVar22;
  if ((*(uint *)(unaff_r7 + 0x20) < uVar12 - uVar22) && (*(int *)(unaff_r11 + 0x1bc4) != 0)) {
    puVar11 = *(uint **)(unaff_r7 + 0x34);
    puVar11[6] = 0x2cb401a0;
    *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
    goto LAB_0c22f58c;
  }
  uVar7 = *(uint *)(unaff_r7 + 0x2c);
  iVar4 = uVar22 - uVar12;
  puVar19 = unaff_r9;
  if (uVar7 == 0) {
    iVar8 = *(int *)(unaff_r7 + 0x1c) + iVar4;
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar8);
    if (*(uint *)(unaff_r7 + 0x18) < uVar9) {
      if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
         ((uint)((int)unaff_r9 - (iVar8 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
        iVar8 = *(int *)(unaff_r7 + 0x18);
        puVar17 = (undefined1 *)((int)unaff_r9 + -1);
        puVar19 = puVar13;
        do {
          puVar14 = (undefined4 *)((int)puVar19 + 1);
          puVar17 = puVar17 + 1;
          *puVar17 = *(undefined1 *)puVar19;
          puVar19 = puVar14;
        } while (puVar14 != (undefined4 *)((int)puVar13 + iVar8));
      }
      else {
        uVar7 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
        *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
        *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(uVar7 + (int)unaff_r9);
        *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
        *(byte **)(unaff_r7 + 8) = param_1;
        puVar14 = puVar13;
        do {
          puVar18 = puVar19 + 1;
          *puVar19 = *puVar14;
          puVar19 = puVar18;
          puVar14 = puVar14 + 1;
        } while (*(undefined4 **)(unaff_r7 + 0x14) != puVar18);
        param_1 = *(byte **)(unaff_r7 + 8);
        if (*(uint *)(unaff_r7 + 0x18) != uVar7) {
          puVar17 = *(undefined1 **)(unaff_r7 + 0x14);
          *puVar17 = *(undefined1 *)(puVar13 + *(int *)(unaff_r7 + 0xc));
          iVar8 = *(int *)(unaff_r7 + 0x18) - uVar7;
          if ((iVar8 != 1) && (puVar17[1] = *(undefined1 *)((int)puVar13 + uVar7 + 1), iVar8 != 2))
          {
            puVar17[2] = *(undefined1 *)((int)puVar13 + uVar7 + 2);
          }
        }
      }
LAB_0c22f7d0:
      uVar9 = uVar9 + iVar4;
      puVar19 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
      puVar13 = (undefined4 *)((int)puVar19 - uVar12);
    }
joined_r0x0c22f67e:
    for (; 2 < uVar9; uVar9 = uVar9 - 3) {
LAB_0c22f688:
      *(undefined1 *)puVar19 = *(undefined1 *)puVar13;
      *(undefined1 *)((int)puVar19 + 1) = *(undefined1 *)((int)puVar13 + 1);
      *(undefined1 *)((int)puVar19 + 2) = *(undefined1 *)((int)puVar13 + 2);
      puVar13 = (undefined4 *)((int)puVar13 + 3);
      puVar19 = (undefined4 *)((int)puVar19 + 3);
    }
    if (uVar9 == 0) goto LAB_0c22f55c;
  }
  else {
    if (*(uint *)(unaff_r7 + 0x18) <= uVar7) {
      puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + uVar7 + iVar4);
      if (*(uint *)(unaff_r7 + 0x18) < uVar9) {
        if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
           ((int)unaff_r9 - (uVar7 + iVar4 + 1 + *(int *)(unaff_r7 + 0x28)) < 3)) {
          iVar8 = *(int *)(unaff_r7 + 0x18);
          puVar17 = (undefined1 *)((int)unaff_r9 + -1);
          puVar19 = puVar13;
          do {
            puVar14 = (undefined4 *)((int)puVar19 + 1);
            puVar17 = puVar17 + 1;
            *puVar17 = *(undefined1 *)puVar19;
            puVar19 = puVar14;
          } while ((undefined4 *)((int)puVar13 + iVar8) != puVar14);
        }
        else {
          *(byte **)(unaff_r7 + 0x14) = param_1;
          uVar7 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
          *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
          puVar19 = puVar13;
          puVar14 = unaff_r9;
          do {
            puVar18 = puVar19;
            puVar19 = puVar18 + 1;
            *puVar14 = *puVar18;
            puVar14 = puVar14 + 1;
          } while (puVar19 != (undefined4 *)((int)puVar13 + uVar7));
          *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)((int)unaff_r9 + uVar7);
          param_1 = *(byte **)(unaff_r7 + 0x14);
          *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 0x18) - uVar7;
          if ((*(uint *)(unaff_r7 + 0x18) != uVar7) &&
             (*(undefined1 *)(unaff_r9 + *(int *)(unaff_r7 + 0xc)) = *(undefined1 *)puVar19,
             *(int *)(unaff_r7 + 0x14) != 1)) {
            iVar8 = *(int *)(unaff_r7 + 0x10);
            *(undefined1 *)(iVar8 + 1) = *(undefined1 *)((int)puVar18 + 5);
            if (*(int *)(unaff_r7 + 0x14) != 2) {
              *(undefined1 *)(iVar8 + 2) = *(undefined1 *)((int)puVar18 + 6);
            }
          }
        }
        goto LAB_0c22f7d0;
      }
      goto joined_r0x0c22f67e;
    }
    uVar22 = *(uint *)(unaff_r7 + 0x18) - uVar7;
    iVar8 = *(int *)(unaff_r7 + 0x1c) + uVar7 + iVar4;
    *(uint *)(unaff_r7 + 0x14) = uVar22;
    puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar8);
    if (uVar9 <= uVar22) goto joined_r0x0c22f67e;
    uVar9 = uVar9 + *(int *)(unaff_r7 + 0x2c) + iVar4;
    if ((*(int *)(unaff_r7 + 0x14) - 1U < 6) ||
       ((uint)((int)unaff_r9 - (iVar8 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
      iVar4 = *(int *)(unaff_r7 + 0x14);
      puVar17 = (undefined1 *)((int)unaff_r9 + -1);
      puVar19 = puVar13;
      do {
        puVar14 = (undefined4 *)((int)puVar19 + 1);
        puVar17 = puVar17 + 1;
        *puVar17 = *(undefined1 *)puVar19;
        puVar19 = puVar14;
      } while (puVar14 != (undefined4 *)((int)puVar13 + iVar4));
    }
    else {
      uVar7 = *(uint *)(unaff_r7 + 0x14) & 0xfffffffc;
      *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 0x14) >> 2;
      *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)(uVar7 + (int)unaff_r9);
      *(undefined4 **)(unaff_r7 + 0xc) = unaff_r9;
      *(byte **)(unaff_r7 + 8) = param_1;
      puVar14 = puVar13;
      do {
        puVar18 = puVar19 + 1;
        *puVar19 = *puVar14;
        puVar19 = puVar18;
        puVar14 = puVar14 + 1;
      } while (*(undefined4 **)(unaff_r7 + 0x10) != puVar18);
      param_1 = *(byte **)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x14) - uVar7;
      if (*(uint *)(unaff_r7 + 8) != uVar7) {
        puVar17 = *(undefined1 **)(unaff_r7 + 0x10);
        *puVar17 = *(undefined1 *)(puVar13 + *(int *)(unaff_r7 + 4));
        if ((*(int *)(unaff_r7 + 0xc) != 1) &&
           (puVar17[1] = *(undefined1 *)((int)puVar13 + uVar7 + 1), *(int *)(unaff_r7 + 0xc) != 2))
        {
          puVar17[2] = *(undefined1 *)((int)puVar13 + uVar7 + 2);
        }
      }
    }
    uVar7 = *(uint *)(unaff_r7 + 0x2c);
    puVar19 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) + (int)unaff_r9);
    if (uVar9 <= uVar7) {
      puVar13 = *(undefined4 **)(unaff_r7 + 0x28);
      goto joined_r0x0c22f67e;
    }
    uVar9 = uVar9 - uVar7;
    if ((uVar7 - 1 < 6) || ((uint)((int)puVar19 - (*(int *)(unaff_r7 + 0x28) + 1)) < 3)) {
      puVar10 = *(undefined1 **)(unaff_r7 + 0x28);
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      puVar17 = (undefined1 *)((int)puVar19 + -1);
      *(undefined1 **)(unaff_r7 + 0x14) = puVar10;
      puVar16 = puVar10;
      do {
        puVar15 = puVar16 + 1;
        puVar17 = puVar17 + 1;
        *puVar17 = *puVar16;
        puVar16 = puVar15;
      } while (puVar10 + iVar4 != puVar15);
    }
    else {
      uVar22 = uVar7 & 0xfffffffc;
      *(uint *)(unaff_r7 + 0x10) = uVar7 >> 2;
      *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)((int)puVar19 + uVar22);
      puVar13 = *(undefined4 **)(unaff_r7 + 0x28);
      do {
        puVar14 = puVar19;
        puVar19 = puVar14 + 1;
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
      } while (puVar19 != *(undefined4 **)(unaff_r7 + 0x14));
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x2c) - uVar22;
      iVar4 = *(int *)(unaff_r7 + 0x28) + uVar22;
      if (*(uint *)(unaff_r7 + 0x2c) != uVar22) {
        iVar8 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)puVar19 =
             *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x10) * 4);
        if ((iVar8 != 1) &&
           (*(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)(iVar4 + 1), iVar8 != 2)) {
          *(undefined1 *)((int)puVar14 + 6) = *(undefined1 *)(iVar4 + 2);
        }
      }
    }
    puVar19 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
    puVar13 = (undefined4 *)((int)puVar19 - uVar12);
    if (2 < uVar9) goto LAB_0c22f688;
  }
  *(undefined1 *)puVar19 = *(undefined1 *)puVar13;
  if (uVar9 == 2) {
    *(undefined1 *)((int)puVar19 + 1) = *(undefined1 *)((int)puVar13 + 1);
    puVar19 = (undefined4 *)((int)puVar19 + 2);
  }
  else {
    puVar19 = (undefined4 *)((int)puVar19 + 1);
  }
LAB_0c22f55c:
  unaff_r9 = puVar19;
  if ((*(byte **)(unaff_r7 + 0x40) <= param_1) || (*(undefined4 **)(unaff_r7 + 0x3c) <= puVar19)) {
    puVar11 = *(uint **)(unaff_r7 + 0x34);
LAB_0c22f58c:
    uVar12 = (int)param_1 - (uVar6 >> 3);
    uVar7 = *(uint *)(unaff_r7 + 0x44);
    uVar9 = *(uint *)(unaff_r7 + 0x40);
    *puVar11 = uVar12;
    if (uVar12 < uVar9) {
      iVar5 = uVar9 - uVar12;
    }
    else {
      iVar5 = uVar12 - uVar9;
    }
    puVar19 = *(undefined4 **)(unaff_r7 + 0x3c);
    if (uVar9 <= uVar12) {
      iVar5 = -iVar5;
    }
    puVar11[3] = (uint)unaff_r9;
    puVar11[1] = iVar5 + 5;
    if (unaff_r9 < puVar19) {
      iVar5 = (int)puVar19 - (int)unaff_r9;
    }
    else {
      iVar5 = -((int)unaff_r9 - (int)puVar19);
    }
    puVar11[4] = iVar5 + 0x101;
    *(uint *)(unaff_r11 + 0x3c) = uVar7 & ~(-1 << (uVar6 & 7));
    *(uint *)(unaff_r11 + 0x40) = uVar6 & 7;
    return;
  }
  goto LAB_0c22f444;
}


