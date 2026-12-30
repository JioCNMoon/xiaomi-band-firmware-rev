// FUN_0c22f3d4 @ 0xc22f3d4  (thumb)

void FUN_0c22f3d4(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  byte *pbVar32;
  uint uVar33;
  bool bVar34;
  uint uStack_2c;
  
  iVar31 = param_1[7];
  puVar27 = (undefined4 *)param_1[3];
  pbVar2 = (byte *)*param_1;
  pbVar8 = pbVar2 + param_1[1] + -5;
  uVar9 = *(uint *)(iVar31 + 0x58);
  iVar10 = param_1[4];
  puVar11 = (undefined4 *)(iVar10 + -0x101 + (int)puVar27);
  iVar12 = *(int *)(iVar31 + 0x2c);
  uVar13 = *(uint *)(iVar31 + 0x30);
  uVar14 = *(uint *)(iVar31 + 0x34);
  uVar7 = *(uint *)(iVar31 + 0x40);
  puVar15 = *(undefined4 **)(iVar31 + 0x38);
  iVar5 = *(int *)(iVar31 + 0x50);
  iVar30 = *(int *)(iVar31 + 0x54);
  uStack_2c = *(uint *)(iVar31 + 0x3c);
  uVar16 = *(uint *)(iVar31 + 0x5c);
  puVar28 = puVar27;
LAB_0c22f444:
  if (uVar7 < 0xf) {
    uStack_2c = uStack_2c +
                ((uint)pbVar2[1] << (uVar7 + 8 & 0xff)) + ((uint)*pbVar2 << (uVar7 & 0xff));
    pbVar2 = pbVar2 + 2;
    uVar7 = uVar7 + 0x10;
  }
  uVar19 = ~(-1 << (uVar9 & 0xff)) & uStack_2c;
  iVar3 = iVar5 + uVar19 * 4;
  uStack_2c = uStack_2c >> (uint)*(byte *)(iVar3 + 1);
  uVar7 = uVar7 - *(byte *)(iVar3 + 1);
  bVar1 = *(byte *)(iVar5 + uVar19 * 4);
  while (uVar19 = (uint)bVar1, uVar19 != 0) {
    puVar29 = puVar28;
    if ((bVar1 & 0x10) != 0) {
      uVar19 = uVar19 & 0xf;
      uVar4 = (uint)*(ushort *)(iVar3 + 2);
      if ((bVar1 & 0xf) != 0) {
        pbVar32 = pbVar2;
        if (uVar7 < uVar19) {
          pbVar32 = pbVar2 + 1;
          uStack_2c = uStack_2c + ((uint)*pbVar2 << (uVar7 & 0xff));
          uVar7 = uVar7 + 8;
        }
        uVar23 = uStack_2c & ~(-1 << uVar19);
        uStack_2c = uStack_2c >> uVar19;
        uVar7 = uVar7 - uVar19;
        uVar4 = uVar4 + uVar23;
        pbVar2 = pbVar32;
      }
      if (uVar7 < 0xf) {
        uStack_2c = uStack_2c +
                    ((uint)pbVar2[1] << (uVar7 + 8 & 0xff)) + ((uint)*pbVar2 << (uVar7 & 0xff));
        pbVar2 = pbVar2 + 2;
        uVar7 = uVar7 + 0x10;
      }
      uVar19 = uStack_2c & ~(-1 << (uVar16 & 0xff));
      iVar3 = iVar30 + uVar19 * 4;
      bVar1 = *(byte *)(iVar30 + uVar19 * 4);
      uVar19 = (uint)bVar1;
      uStack_2c = uStack_2c >> (uint)*(byte *)(iVar3 + 1);
      uVar7 = uVar7 - *(byte *)(iVar3 + 1);
      if ((bVar1 & 0x10) == 0) goto LAB_0c22f532;
      goto LAB_0c22f606;
    }
    if ((bVar1 & 0x40) != 0) {
      bVar34 = -1 < (int)(uVar19 << 0x1a);
      if (bVar34) {
        uVar6 = 0x2cb401d8;
      }
      else {
        uVar6 = 0x3f3f;
      }
      if (bVar34) {
        param_1[6] = uVar6;
        uVar6 = 0x3f51;
      }
      *(short *)(iVar31 + 4) = (short)uVar6;
      goto LAB_0c22f58c;
    }
    iVar17 = (uStack_2c & ~(-1 << uVar19)) + (uint)*(ushort *)(iVar3 + 2);
    iVar3 = iVar5 + iVar17 * 4;
    uStack_2c = uStack_2c >> (uint)*(byte *)(iVar3 + 1);
    uVar7 = uVar7 - *(byte *)(iVar3 + 1);
    bVar1 = *(byte *)(iVar5 + iVar17 * 4);
  }
  puVar29 = (undefined4 *)((int)puVar28 + 1);
  *(char *)puVar28 = (char)*(undefined2 *)(iVar3 + 2);
  goto LAB_0c22f55c;
  while( true ) {
    iVar17 = (uint)*(ushort *)(iVar3 + 2) + (uStack_2c & ~(-1 << uVar19));
    iVar3 = iVar30 + iVar17 * 4;
    uVar19 = (uint)*(byte *)(iVar30 + iVar17 * 4);
    uStack_2c = uStack_2c >> (uint)*(byte *)(iVar3 + 1);
    uVar7 = uVar7 - *(byte *)(iVar3 + 1);
    if ((int)(uVar19 << 0x1b) < 0) break;
LAB_0c22f532:
    if ((int)(uVar19 << 0x19) < 0) {
      param_1[6] = 0x2cb401c0;
      *(undefined2 *)(iVar31 + 4) = 0x3f51;
      goto LAB_0c22f58c;
    }
  }
LAB_0c22f606:
  uVar19 = uVar19 & 0xf;
  if (uVar7 < uVar19) {
    uStack_2c = uStack_2c + ((uint)*pbVar2 << (uVar7 & 0xff));
    uVar23 = uVar7 + 8;
    if (uVar23 < uVar19) {
      uVar7 = uVar7 + 0x10;
      uStack_2c = uStack_2c + ((uint)pbVar2[1] << (uVar23 & 0xff));
      pbVar2 = pbVar2 + 2;
    }
    else {
      pbVar2 = pbVar2 + 1;
      uVar7 = uVar23;
    }
  }
  uVar33 = (int)puVar28 - (int)((int)puVar27 + (iVar10 - param_2));
  uVar7 = uVar7 - uVar19;
  uVar23 = (uint)*(ushort *)(iVar3 + 2) + (uStack_2c & ~(-1 << uVar19));
  uStack_2c = uStack_2c >> uVar19;
  if (uVar23 <= uVar33) {
    puVar24 = (undefined1 *)((int)puVar28 - uVar23);
    do {
      puVar20 = puVar28;
      puVar21 = puVar24;
      *(undefined1 *)puVar20 = *puVar21;
      *(undefined1 *)((int)puVar20 + 1) = puVar21[1];
      uVar4 = uVar4 - 3;
      puVar29 = (undefined4 *)((int)puVar20 + 3);
      *(undefined1 *)((int)puVar20 + 2) = puVar21[2];
      puVar24 = puVar21 + 3;
      puVar28 = puVar29;
    } while (2 < uVar4);
    if (uVar4 != 0) {
      *(undefined1 *)((int)puVar20 + 3) = puVar21[3];
      if (uVar4 == 2) {
        *(undefined1 *)(puVar20 + 1) = puVar21[4];
        puVar29 = (undefined4 *)((int)puVar20 + 5);
      }
      else {
        puVar29 = puVar20 + 1;
      }
    }
    goto LAB_0c22f55c;
  }
  uVar19 = uVar23 - uVar33;
  if ((uVar13 < uVar19) && (*(int *)(iVar31 + 0x1bc4) != 0)) {
    param_1[6] = 0x2cb401a0;
    *(undefined2 *)(iVar31 + 4) = 0x3f51;
LAB_0c22f58c:
    pbVar2 = pbVar2 + -(uVar7 >> 3);
    *param_1 = pbVar2;
    if (pbVar2 < pbVar8) {
      iVar5 = (int)pbVar8 - (int)pbVar2;
    }
    else {
      iVar5 = -((int)pbVar2 - (int)pbVar8);
    }
    param_1[3] = puVar29;
    param_1[1] = iVar5 + 5;
    if (puVar29 < puVar11) {
      iVar5 = (int)puVar11 - (int)puVar29;
    }
    else {
      iVar5 = -((int)puVar29 - (int)puVar11);
    }
    param_1[4] = iVar5 + 0x101;
    *(uint *)(iVar31 + 0x3c) = uStack_2c & ~(-1 << (uVar7 & 7));
    *(uint *)(iVar31 + 0x40) = uVar7 & 7;
    return;
  }
  iVar3 = uVar33 - uVar23;
  if (uVar14 == 0) {
    iVar17 = iVar12 + iVar3;
    puVar20 = (undefined4 *)((int)puVar15 + iVar17);
    if (uVar19 < uVar4) {
      if ((uVar19 - 1 < 6) || ((uint)((int)puVar28 - (int)(iVar17 + 1 + (int)puVar15)) < 3)) {
        puVar24 = (undefined1 *)((int)puVar28 + -1);
        puVar29 = puVar20;
        do {
          puVar22 = (undefined4 *)((int)puVar29 + 1);
          puVar24 = puVar24 + 1;
          *puVar24 = *(undefined1 *)puVar29;
          puVar29 = puVar22;
        } while (puVar22 != (undefined4 *)((int)puVar20 + uVar19));
      }
      else {
        uVar33 = uVar19 & 0xfffffffc;
        puVar18 = (undefined4 *)(uVar33 + (int)puVar28);
        puVar22 = puVar20;
        do {
          puVar25 = puVar29 + 1;
          *puVar29 = *puVar22;
          puVar29 = puVar25;
          puVar22 = puVar22 + 1;
        } while (puVar18 != puVar25);
        if (uVar19 != uVar33) {
          *(undefined1 *)puVar18 = *(undefined1 *)((int)puVar20 + (uVar19 & 0xfffffffc));
          if ((uVar19 - uVar33 != 1) &&
             (*(undefined1 *)((int)puVar18 + 1) = *(undefined1 *)((int)puVar20 + uVar33 + 1),
             uVar19 - uVar33 != 2)) {
            *(undefined1 *)((int)puVar18 + 2) = *(undefined1 *)((int)puVar20 + uVar33 + 2);
          }
        }
      }
LAB_0c22f7d0:
      uVar4 = uVar4 + iVar3;
      puVar20 = (undefined4 *)((int)((int)puVar28 + uVar19) - uVar23);
      puVar29 = (undefined4 *)((int)puVar28 + uVar19);
    }
joined_r0x0c22f67e:
    for (; 2 < uVar4; uVar4 = uVar4 - 3) {
LAB_0c22f688:
      *(undefined1 *)puVar29 = *(undefined1 *)puVar20;
      *(undefined1 *)((int)puVar29 + 1) = *(undefined1 *)((int)puVar20 + 1);
      *(undefined1 *)((int)puVar29 + 2) = *(undefined1 *)((int)puVar20 + 2);
      puVar20 = (undefined4 *)((int)puVar20 + 3);
      puVar29 = (undefined4 *)((int)puVar29 + 3);
    }
    if (uVar4 == 0) goto LAB_0c22f55c;
  }
  else {
    if (uVar19 <= uVar14) {
      puVar20 = (undefined4 *)((int)puVar15 + uVar14 + iVar3);
      if (uVar19 < uVar4) {
        if ((uVar19 - 1 < 6) ||
           ((uint)((int)puVar28 - (int)(uVar14 + iVar3 + 1 + (int)puVar15)) < 3)) {
          puVar24 = (undefined1 *)((int)puVar28 + -1);
          puVar29 = puVar20;
          do {
            puVar22 = (undefined4 *)((int)puVar29 + 1);
            puVar24 = puVar24 + 1;
            *puVar24 = *(undefined1 *)puVar29;
            puVar29 = puVar22;
          } while ((undefined4 *)((int)puVar20 + uVar19) != puVar22);
        }
        else {
          uVar33 = uVar19 & 0xfffffffc;
          puVar29 = puVar20;
          puVar22 = puVar28;
          do {
            puVar18 = puVar29;
            puVar29 = puVar18 + 1;
            *puVar22 = *puVar18;
            puVar22 = puVar22 + 1;
          } while (puVar29 != (undefined4 *)((int)puVar20 + uVar33));
          if (((uVar19 != uVar33) &&
              (*(undefined1 *)((int)puVar28 + (uVar19 & 0xfffffffc)) = *(undefined1 *)puVar29,
              uVar19 - uVar33 != 1)) &&
             (*(undefined1 *)((int)puVar28 + uVar33 + 1) = *(undefined1 *)((int)puVar18 + 5),
             uVar19 - uVar33 != 2)) {
            *(undefined1 *)((int)puVar28 + uVar33 + 2) = *(undefined1 *)((int)puVar18 + 6);
          }
        }
        goto LAB_0c22f7d0;
      }
      goto joined_r0x0c22f67e;
    }
    uVar33 = uVar19 - uVar14;
    iVar17 = iVar12 + uVar14 + iVar3;
    puVar20 = (undefined4 *)((int)puVar15 + iVar17);
    if (uVar4 <= uVar33) goto joined_r0x0c22f67e;
    uVar4 = uVar4 + uVar14 + iVar3;
    if ((uVar33 - 1 < 6) || ((uint)((int)puVar28 - (int)(iVar17 + 1 + (int)puVar15)) < 3)) {
      puVar24 = (undefined1 *)((int)puVar28 + -1);
      puVar29 = puVar20;
      do {
        puVar22 = (undefined4 *)((int)puVar29 + 1);
        puVar24 = puVar24 + 1;
        *puVar24 = *(undefined1 *)puVar29;
        puVar29 = puVar22;
      } while (puVar22 != (undefined4 *)((int)puVar20 + uVar33));
    }
    else {
      uVar26 = uVar33 & 0xfffffffc;
      puVar18 = (undefined4 *)(uVar26 + (int)puVar28);
      puVar22 = puVar20;
      do {
        puVar25 = puVar29 + 1;
        *puVar29 = *puVar22;
        puVar29 = puVar25;
        puVar22 = puVar22 + 1;
      } while (puVar18 != puVar25);
      if (((uVar33 != uVar26) &&
          (*(undefined1 *)puVar18 = *(undefined1 *)((int)puVar20 + (uVar33 & 0xfffffffc)),
          uVar33 - uVar26 != 1)) &&
         (*(undefined1 *)((int)puVar18 + 1) = *(undefined1 *)((int)puVar20 + uVar26 + 1),
         uVar33 - uVar26 != 2)) {
        *(undefined1 *)((int)puVar18 + 2) = *(undefined1 *)((int)puVar20 + uVar26 + 2);
      }
    }
    puVar29 = (undefined4 *)(uVar33 + (int)puVar28);
    puVar20 = puVar15;
    if (uVar4 <= uVar14) goto joined_r0x0c22f67e;
    uVar4 = uVar4 - uVar14;
    if ((uVar14 - 1 < 6) || ((uint)((int)puVar29 - (int)((int)puVar15 + 1)) < 3)) {
      puVar24 = (undefined1 *)((int)puVar29 + -1);
      puVar29 = puVar15;
      do {
        puVar20 = (undefined4 *)((int)puVar29 + 1);
        puVar24 = puVar24 + 1;
        *puVar24 = *(undefined1 *)puVar29;
        puVar29 = puVar20;
      } while ((undefined4 *)((int)puVar15 + uVar14) != puVar20);
    }
    else {
      uVar33 = uVar14 & 0xfffffffc;
      puVar20 = puVar29;
      puVar22 = puVar15;
      do {
        puVar18 = puVar20;
        puVar20 = puVar18 + 1;
        *puVar18 = *puVar22;
        puVar22 = puVar22 + 1;
      } while (puVar20 != (undefined4 *)((int)puVar29 + uVar33));
      if (((uVar14 != uVar33) &&
          (*(undefined1 *)puVar20 = *(undefined1 *)((int)puVar15 + (uVar14 & 0xfffffffc)),
          uVar14 - uVar33 != 1)) &&
         (*(undefined1 *)((int)puVar18 + 5) = *(undefined1 *)((int)puVar15 + uVar33 + 1),
         uVar14 - uVar33 != 2)) {
        *(undefined1 *)((int)puVar18 + 6) = *(undefined1 *)((int)puVar15 + uVar33 + 2);
      }
    }
    puVar29 = (undefined4 *)((int)puVar28 + uVar19);
    puVar20 = (undefined4 *)((int)puVar29 - uVar23);
    if (2 < uVar4) goto LAB_0c22f688;
  }
  *(undefined1 *)puVar29 = *(undefined1 *)puVar20;
  if (uVar4 == 2) {
    *(undefined1 *)((int)puVar29 + 1) = *(undefined1 *)((int)puVar20 + 1);
    puVar29 = (undefined4 *)((int)puVar29 + 2);
  }
  else {
    puVar29 = (undefined4 *)((int)puVar29 + 1);
  }
LAB_0c22f55c:
  if ((pbVar8 <= pbVar2) || (puVar28 = puVar29, puVar11 <= puVar29)) goto LAB_0c22f58c;
  goto LAB_0c22f444;
}


