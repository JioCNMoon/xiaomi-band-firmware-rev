// FUN_0c22f914 @ 0xc22f914  (thumb)

void FUN_0c22f914(uint param_1,int param_2,uint param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r5;
  undefined1 *puVar14;
  undefined4 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  byte *pbVar19;
  uint in_r12;
  int in_lr;
  bool bVar20;
  undefined1 *puVar15;
  
code_r0x0c22f914:
  *(undefined1 **)(unaff_r7 + 0x10) = param_4;
  pbVar11 = *(byte **)(unaff_r7 + 0x14);
  *(uint *)(unaff_r7 + 0x14) = unaff_r6 - in_r12;
  if ((unaff_r6 != in_r12) &&
     (*(undefined1 *)(unaff_r9 + *(int *)(unaff_r7 + 0xc)) = *(undefined1 *)unaff_r5,
     *(int *)(unaff_r7 + 0x14) != 1)) {
    iVar8 = *(int *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar8 + 1) = *(undefined1 *)((int)unaff_r5 + 1);
    if (*(int *)(unaff_r7 + 0x14) != 2) {
      *(undefined1 *)(iVar8 + 2) = *(undefined1 *)((int)unaff_r5 + 2);
    }
  }
LAB_0c22f7d0:
  unaff_r9 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
  puVar12 = (undefined4 *)((int)unaff_r9 - unaff_r8);
LAB_0c22f67c:
  puVar16 = unaff_r9;
  puVar13 = puVar12;
  if (param_1 < 3) goto LAB_0c22f6b2;
LAB_0c22f688:
  do {
    puVar12 = (undefined4 *)((int)puVar13 + 3);
    unaff_r9 = (undefined4 *)((int)puVar16 + 3);
    param_1 = param_1 - 3;
    *(undefined1 *)puVar16 = *(undefined1 *)puVar13;
    *(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)((int)puVar13 + 1);
    *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar13 + 2);
    puVar16 = unaff_r9;
    puVar13 = puVar12;
  } while (2 < param_1);
LAB_0c22f6b2:
  if (param_1 == 0) goto LAB_0c22f55c;
LAB_0c22f6b8:
  *(undefined1 *)unaff_r9 = *(undefined1 *)puVar12;
  if (param_1 == 2) {
    *(undefined1 *)((int)unaff_r9 + 1) = *(undefined1 *)((int)puVar12 + 1);
    unaff_r9 = (undefined4 *)((int)unaff_r9 + 2);
  }
  else {
    unaff_r9 = (undefined4 *)((int)unaff_r9 + 1);
  }
LAB_0c22f55c:
  for (; (pbVar11 < *(byte **)(unaff_r7 + 0x40) && (unaff_r9 < *(undefined4 **)(unaff_r7 + 0x3c)));
      unaff_r9 = (undefined4 *)((int)unaff_r9 + 1)) {
    if (param_3 < 0xf) {
      pbVar19 = pbVar11 + 1;
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 2;
      *(uint *)(unaff_r7 + 0x44) =
           *(int *)(unaff_r7 + 0x44) +
           ((uint)*pbVar19 << (param_3 + 8 & 0xff)) + ((uint)bVar1 << (param_3 & 0xff));
      param_3 = param_3 + 0x10;
    }
    uVar4 = *(uint *)(unaff_r7 + 0x38) & *(uint *)(unaff_r7 + 0x44);
    iVar8 = param_2 + uVar4 * 4;
    uVar4 = (uint)*(byte *)(param_2 + uVar4 * 4);
    uVar6 = *(uint *)(unaff_r7 + 0x44) >> (uint)*(byte *)(iVar8 + 1);
    param_3 = param_3 - *(byte *)(iVar8 + 1);
    *(uint *)(unaff_r7 + 0x44) = uVar6;
    if (uVar4 != 0) {
      do {
        if ((uVar4 & 0x10) != 0) {
          uVar4 = uVar4 & 0xf;
          param_1 = (uint)*(ushort *)(iVar8 + 2);
          *(uint *)(unaff_r7 + 0x44) = uVar6;
          if (uVar4 != 0) {
            pbVar19 = pbVar11;
            if (param_3 < uVar4) {
              pbVar19 = pbVar11 + 1;
              *(uint *)(unaff_r7 + 0x44) = uVar6 + ((uint)*pbVar11 << (param_3 & 0xff));
              param_3 = param_3 + 8;
            }
            param_3 = param_3 - uVar4;
            param_1 = param_1 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar4));
            *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar4;
            pbVar11 = pbVar19;
          }
          if (param_3 < 0xf) {
            pbVar19 = pbVar11 + 1;
            bVar1 = *pbVar11;
            pbVar11 = pbVar11 + 2;
            *(uint *)(unaff_r7 + 0x44) =
                 *(int *)(unaff_r7 + 0x44) +
                 ((uint)*pbVar19 << (param_3 + 8 & 0xff)) + ((uint)bVar1 << (param_3 & 0xff));
            param_3 = param_3 + 0x10;
          }
          uVar4 = *(uint *)(unaff_r7 + 0x44) & ~(-1 << (*(uint *)(unaff_r7 + 0x30) & 0xff));
          iVar8 = unaff_r10 + uVar4 * 4;
          bVar1 = *(byte *)(iVar8 + 1);
          bVar2 = *(byte *)(unaff_r10 + uVar4 * 4);
          uVar6 = (uint)bVar2;
          uVar4 = *(uint *)(unaff_r7 + 0x44) >> (uint)bVar1;
          *(uint *)(unaff_r7 + 0x44) = uVar4;
          param_3 = param_3 - bVar1;
          if ((bVar2 & 0x10) == 0) goto LAB_0c22f532;
          goto LAB_0c22f606;
        }
        if ((uVar4 & 0x40) != 0) {
          uVar4 = uVar4 << 0x1a;
          bVar20 = (int)uVar4 < 0;
          if (!bVar20) {
            uVar4 = 0x2cb401d8;
          }
          puVar10 = *(uint **)(unaff_r7 + 0x34);
          if (bVar20) {
            uVar4 = 0x3f3f;
          }
          if (!bVar20) {
            puVar10[6] = uVar4;
            uVar4 = 0x3f51;
          }
          *(uint *)(unaff_r7 + 0x44) = uVar6;
          *(short *)(unaff_r11 + 4) = (short)uVar4;
          goto LAB_0c22f58c;
        }
        iVar5 = (uVar6 & ~(in_lr << uVar4)) + (uint)*(ushort *)(iVar8 + 2);
        iVar8 = param_2 + iVar5 * 4;
        uVar4 = (uint)*(byte *)(param_2 + iVar5 * 4);
        uVar6 = uVar6 >> (uint)*(byte *)(iVar8 + 1);
        param_3 = param_3 - *(byte *)(iVar8 + 1);
      } while (uVar4 != 0);
      *(uint *)(unaff_r7 + 0x44) = uVar6;
    }
    *(char *)unaff_r9 = (char)*(undefined2 *)(iVar8 + 2);
  }
  puVar10 = *(uint **)(unaff_r7 + 0x34);
  goto LAB_0c22f58c;
  while( true ) {
    iVar5 = (uint)*(ushort *)(iVar8 + 2) + (uVar4 & ~(-1 << uVar6));
    iVar8 = unaff_r10 + iVar5 * 4;
    uVar6 = (uint)*(byte *)(unaff_r10 + iVar5 * 4);
    uVar4 = uVar4 >> (uint)*(byte *)(iVar8 + 1);
    param_3 = param_3 - *(byte *)(iVar8 + 1);
    if ((int)(uVar6 << 0x1b) < 0) break;
LAB_0c22f532:
    if ((int)(uVar6 << 0x19) < 0) {
      puVar10 = *(uint **)(unaff_r7 + 0x34);
      *(uint *)(unaff_r7 + 0x44) = uVar4;
      puVar10[6] = 0x2cb401c0;
      *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
      goto LAB_0c22f58c;
    }
  }
  *(uint *)(unaff_r7 + 0x44) = uVar4;
LAB_0c22f606:
  uVar6 = uVar6 & 0xf;
  uVar3 = *(ushort *)(iVar8 + 2);
  if (param_3 < uVar6) {
    iVar8 = *(int *)(unaff_r7 + 0x44) + ((uint)*pbVar11 << (param_3 & 0xff));
    uVar4 = param_3 + 8;
    *(int *)(unaff_r7 + 0x44) = iVar8;
    if (uVar4 < uVar6) {
      param_3 = param_3 + 0x10;
      *(uint *)(unaff_r7 + 0x44) = iVar8 + ((uint)pbVar11[1] << (uVar4 & 0xff));
      pbVar11 = pbVar11 + 2;
    }
    else {
      pbVar11 = pbVar11 + 1;
      param_3 = uVar4;
    }
  }
  uVar4 = (int)unaff_r9 - *(int *)(unaff_r7 + 0x24);
  param_3 = param_3 - uVar6;
  unaff_r8 = (uint)uVar3 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar6));
  *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar6;
  if (unaff_r8 <= uVar4) {
    puVar17 = (undefined1 *)((int)unaff_r9 - unaff_r8);
    do {
      puVar12 = unaff_r9;
      puVar15 = puVar17;
      *(undefined1 *)puVar12 = *puVar15;
      *(undefined1 *)((int)puVar12 + 1) = puVar15[1];
      param_1 = param_1 - 3;
      unaff_r9 = (undefined4 *)((int)puVar12 + 3);
      *(undefined1 *)((int)puVar12 + 2) = puVar15[2];
      puVar17 = puVar15 + 3;
    } while (2 < param_1);
    if (param_1 != 0) {
      *(undefined1 *)((int)puVar12 + 3) = puVar15[3];
      if (param_1 == 2) {
        *(undefined1 *)(puVar12 + 1) = puVar15[4];
        unaff_r9 = (undefined4 *)((int)puVar12 + 5);
      }
      else {
        unaff_r9 = puVar12 + 1;
      }
    }
    goto LAB_0c22f55c;
  }
  *(uint *)(unaff_r7 + 0x18) = unaff_r8 - uVar4;
  if ((*(uint *)(unaff_r7 + 0x20) < unaff_r8 - uVar4) && (*(int *)(unaff_r11 + 0x1bc4) != 0)) {
    puVar10 = *(uint **)(unaff_r7 + 0x34);
    puVar10[6] = 0x2cb401a0;
    *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
LAB_0c22f58c:
    uVar4 = (int)pbVar11 - (param_3 >> 3);
    uVar6 = *(uint *)(unaff_r7 + 0x44);
    uVar7 = *(uint *)(unaff_r7 + 0x40);
    *puVar10 = uVar4;
    if (uVar4 < uVar7) {
      iVar8 = uVar7 - uVar4;
    }
    else {
      iVar8 = uVar4 - uVar7;
    }
    puVar12 = *(undefined4 **)(unaff_r7 + 0x3c);
    if (uVar7 <= uVar4) {
      iVar8 = -iVar8;
    }
    puVar10[3] = (uint)unaff_r9;
    puVar10[1] = iVar8 + 5;
    if (unaff_r9 < puVar12) {
      iVar8 = (int)puVar12 - (int)unaff_r9;
    }
    else {
      iVar8 = -((int)unaff_r9 - (int)puVar12);
    }
    puVar10[4] = iVar8 + 0x101;
    *(uint *)(unaff_r11 + 0x3c) = uVar6 & ~(-1 << (param_3 & 7));
    *(uint *)(unaff_r11 + 0x40) = param_3 & 7;
    return;
  }
  uVar6 = *(uint *)(unaff_r7 + 0x2c);
  iVar8 = uVar4 - unaff_r8;
  if (uVar6 == 0) {
    iVar5 = *(int *)(unaff_r7 + 0x1c) + iVar8;
    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar5);
    if (param_1 <= *(uint *)(unaff_r7 + 0x18)) goto LAB_0c22f67c;
    param_1 = param_1 + iVar8;
    if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
       ((uint)((int)unaff_r9 - (iVar5 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
      iVar8 = *(int *)(unaff_r7 + 0x18);
      puVar17 = (undefined1 *)((int)unaff_r9 + -1);
      puVar16 = puVar12;
      do {
        puVar13 = (undefined4 *)((int)puVar16 + 1);
        puVar17 = puVar17 + 1;
        *puVar17 = *(undefined1 *)puVar16;
        puVar16 = puVar13;
      } while (puVar13 != (undefined4 *)((int)puVar12 + iVar8));
    }
    else {
      uVar4 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
      *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
      *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(uVar4 + (int)unaff_r9);
      *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
      *(byte **)(unaff_r7 + 8) = pbVar11;
      puVar16 = unaff_r9;
      puVar13 = puVar12;
      do {
        puVar18 = puVar16 + 1;
        *puVar16 = *puVar13;
        puVar16 = puVar18;
        puVar13 = puVar13 + 1;
      } while (*(undefined4 **)(unaff_r7 + 0x14) != puVar18);
      pbVar11 = *(byte **)(unaff_r7 + 8);
      if (*(uint *)(unaff_r7 + 0x18) != uVar4) {
        puVar17 = *(undefined1 **)(unaff_r7 + 0x14);
        *puVar17 = *(undefined1 *)(puVar12 + *(int *)(unaff_r7 + 0xc));
        iVar8 = *(int *)(unaff_r7 + 0x18) - uVar4;
        if ((iVar8 != 1) && (puVar17[1] = *(undefined1 *)((int)puVar12 + uVar4 + 1), iVar8 != 2)) {
          puVar17[2] = *(undefined1 *)((int)puVar12 + uVar4 + 2);
        }
      }
    }
    goto LAB_0c22f7d0;
  }
  if (uVar6 < *(uint *)(unaff_r7 + 0x18)) {
    uVar4 = *(uint *)(unaff_r7 + 0x18) - uVar6;
    iVar5 = *(int *)(unaff_r7 + 0x1c) + uVar6 + iVar8;
    *(uint *)(unaff_r7 + 0x14) = uVar4;
    puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar5);
    if (param_1 <= uVar4) goto LAB_0c22f67c;
    param_1 = param_1 + *(int *)(unaff_r7 + 0x2c) + iVar8;
    if ((*(int *)(unaff_r7 + 0x14) - 1U < 6) ||
       ((uint)((int)unaff_r9 - (iVar5 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
      iVar8 = *(int *)(unaff_r7 + 0x14);
      puVar17 = (undefined1 *)((int)unaff_r9 + -1);
      puVar16 = puVar12;
      do {
        puVar13 = (undefined4 *)((int)puVar16 + 1);
        puVar17 = puVar17 + 1;
        *puVar17 = *(undefined1 *)puVar16;
        puVar16 = puVar13;
      } while (puVar13 != (undefined4 *)((int)puVar12 + iVar8));
    }
    else {
      uVar4 = *(uint *)(unaff_r7 + 0x14) & 0xfffffffc;
      *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 0x14) >> 2;
      *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)(uVar4 + (int)unaff_r9);
      *(undefined4 **)(unaff_r7 + 0xc) = unaff_r9;
      *(byte **)(unaff_r7 + 8) = pbVar11;
      puVar16 = unaff_r9;
      puVar13 = puVar12;
      do {
        puVar18 = puVar16 + 1;
        *puVar16 = *puVar13;
        puVar16 = puVar18;
        puVar13 = puVar13 + 1;
      } while (*(undefined4 **)(unaff_r7 + 0x10) != puVar18);
      pbVar11 = *(byte **)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x14) - uVar4;
      if (*(uint *)(unaff_r7 + 8) != uVar4) {
        puVar17 = *(undefined1 **)(unaff_r7 + 0x10);
        *puVar17 = *(undefined1 *)(puVar12 + *(int *)(unaff_r7 + 4));
        if ((*(int *)(unaff_r7 + 0xc) != 1) &&
           (puVar17[1] = *(undefined1 *)((int)puVar12 + uVar4 + 1), *(int *)(unaff_r7 + 0xc) != 2))
        {
          puVar17[2] = *(undefined1 *)((int)puVar12 + uVar4 + 2);
        }
      }
    }
    uVar4 = *(uint *)(unaff_r7 + 0x2c);
    puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) + (int)unaff_r9);
    if (param_1 <= uVar4) {
      puVar12 = *(undefined4 **)(unaff_r7 + 0x28);
      unaff_r9 = puVar16;
      goto LAB_0c22f67c;
    }
    param_1 = param_1 - uVar4;
    if ((uVar4 - 1 < 6) || ((uint)((int)puVar16 - (*(int *)(unaff_r7 + 0x28) + 1)) < 3)) {
      puVar9 = *(undefined1 **)(unaff_r7 + 0x28);
      iVar8 = *(int *)(unaff_r7 + 0x2c);
      puVar17 = (undefined1 *)((int)puVar16 + -1);
      *(undefined1 **)(unaff_r7 + 0x14) = puVar9;
      puVar15 = puVar9;
      do {
        puVar14 = puVar15 + 1;
        puVar17 = puVar17 + 1;
        *puVar17 = *puVar15;
        puVar15 = puVar14;
      } while (puVar9 + iVar8 != puVar14);
    }
    else {
      uVar6 = uVar4 & 0xfffffffc;
      *(uint *)(unaff_r7 + 0x10) = uVar4 >> 2;
      *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)((int)puVar16 + uVar6);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x28);
      do {
        puVar13 = puVar16;
        puVar16 = puVar13 + 1;
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
      } while (puVar16 != *(undefined4 **)(unaff_r7 + 0x14));
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x2c) - uVar6;
      iVar8 = *(int *)(unaff_r7 + 0x28) + uVar6;
      if (*(uint *)(unaff_r7 + 0x2c) != uVar6) {
        iVar5 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)puVar16 =
             *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x10) * 4);
        if ((iVar5 != 1) &&
           (*(undefined1 *)((int)puVar13 + 5) = *(undefined1 *)(iVar8 + 1), iVar5 != 2)) {
          *(undefined1 *)((int)puVar13 + 6) = *(undefined1 *)(iVar8 + 2);
        }
      }
    }
    unaff_r9 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
    puVar12 = (undefined4 *)((int)unaff_r9 - unaff_r8);
    puVar16 = unaff_r9;
    puVar13 = puVar12;
    if (2 < param_1) goto LAB_0c22f688;
    goto LAB_0c22f6b8;
  }
  puVar12 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + uVar6 + iVar8);
  if (param_1 <= *(uint *)(unaff_r7 + 0x18)) goto LAB_0c22f67c;
  param_1 = param_1 + iVar8;
  if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
     ((int)unaff_r9 - (uVar6 + iVar8 + 1 + *(int *)(unaff_r7 + 0x28)) < 3)) {
    iVar8 = *(int *)(unaff_r7 + 0x18);
    puVar17 = (undefined1 *)((int)unaff_r9 + -1);
    puVar16 = puVar12;
    do {
      puVar13 = (undefined4 *)((int)puVar16 + 1);
      puVar17 = puVar17 + 1;
      *puVar17 = *(undefined1 *)puVar16;
      puVar16 = puVar13;
    } while ((undefined4 *)((int)puVar12 + iVar8) != puVar13);
    goto LAB_0c22f7d0;
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar11;
  in_r12 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
  *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
  puVar16 = puVar12;
  puVar13 = unaff_r9;
  do {
    unaff_r5 = puVar16 + 1;
    *puVar13 = *puVar16;
    puVar16 = unaff_r5;
    puVar13 = puVar13 + 1;
  } while (unaff_r5 != (undefined4 *)((int)puVar12 + in_r12));
  unaff_r6 = *(uint *)(unaff_r7 + 0x18);
  param_4 = (undefined1 *)((int)unaff_r9 + in_r12);
  goto code_r0x0c22f914;
}


