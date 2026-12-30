// FUN_0c22f8e8 @ 0xc22f8e8  (thumb)

void FUN_0c22f8e8(uint param_1,int param_2,uint param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint *puVar10;
  byte *unaff_r4;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  byte *pbVar18;
  undefined1 *in_r12;
  int in_lr;
  bool bVar19;
  undefined1 *puVar14;
  
code_r0x0c22f8e8:
  param_4[2] = in_r12[2];
LAB_0c22f720:
  uVar8 = *(uint *)(unaff_r7 + 0x2c);
  puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) + (int)unaff_r9);
  if (uVar8 < param_1) {
    param_1 = param_1 - uVar8;
    if ((uVar8 - 1 < 6) || ((uint)((int)puVar15 - (*(int *)(unaff_r7 + 0x28) + 1)) < 3)) {
      puVar9 = *(undefined1 **)(unaff_r7 + 0x28);
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      puVar16 = (undefined1 *)((int)puVar15 + -1);
      *(undefined1 **)(unaff_r7 + 0x14) = puVar9;
      puVar14 = puVar9;
      do {
        puVar13 = puVar14 + 1;
        puVar16 = puVar16 + 1;
        *puVar16 = *puVar14;
        puVar14 = puVar13;
      } while (puVar9 + iVar4 != puVar13);
    }
    else {
      uVar6 = uVar8 & 0xfffffffc;
      *(uint *)(unaff_r7 + 0x10) = uVar8 >> 2;
      *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)((int)puVar15 + uVar6);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x28);
      do {
        puVar12 = puVar15;
        puVar15 = puVar12 + 1;
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
      } while (puVar15 != *(undefined4 **)(unaff_r7 + 0x14));
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x2c) - uVar6;
      iVar4 = *(int *)(unaff_r7 + 0x28) + uVar6;
      if (*(uint *)(unaff_r7 + 0x2c) != uVar6) {
        iVar5 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)puVar15 =
             *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x10) * 4);
        if ((iVar5 != 1) &&
           (*(undefined1 *)((int)puVar12 + 5) = *(undefined1 *)(iVar4 + 1), iVar5 != 2)) {
          *(undefined1 *)((int)puVar12 + 6) = *(undefined1 *)(iVar4 + 2);
        }
      }
    }
    unaff_r9 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
    puVar11 = (undefined4 *)((int)unaff_r9 - unaff_r8);
    if (2 < param_1) goto LAB_0c22f688;
    goto LAB_0c22f6b8;
  }
  puVar11 = *(undefined4 **)(unaff_r7 + 0x28);
  unaff_r9 = puVar15;
joined_r0x0c22f67e:
  for (; 2 < param_1; param_1 = param_1 - 3) {
LAB_0c22f688:
    *(undefined1 *)unaff_r9 = *(undefined1 *)puVar11;
    *(undefined1 *)((int)unaff_r9 + 1) = *(undefined1 *)((int)puVar11 + 1);
    *(undefined1 *)((int)unaff_r9 + 2) = *(undefined1 *)((int)puVar11 + 2);
    puVar11 = (undefined4 *)((int)puVar11 + 3);
    unaff_r9 = (undefined4 *)((int)unaff_r9 + 3);
  }
  if (param_1 != 0) {
LAB_0c22f6b8:
    *(undefined1 *)unaff_r9 = *(undefined1 *)puVar11;
    if (param_1 == 2) {
      *(undefined1 *)((int)unaff_r9 + 1) = *(undefined1 *)((int)puVar11 + 1);
      unaff_r9 = (undefined4 *)((int)unaff_r9 + 2);
    }
    else {
      unaff_r9 = (undefined4 *)((int)unaff_r9 + 1);
    }
  }
LAB_0c22f55c:
  for (; (unaff_r4 < *(byte **)(unaff_r7 + 0x40) && (unaff_r9 < *(undefined4 **)(unaff_r7 + 0x3c)));
      unaff_r9 = (undefined4 *)((int)unaff_r9 + 1)) {
    if (param_3 < 0xf) {
      pbVar18 = unaff_r4 + 1;
      bVar1 = *unaff_r4;
      unaff_r4 = unaff_r4 + 2;
      *(uint *)(unaff_r7 + 0x44) =
           *(int *)(unaff_r7 + 0x44) +
           ((uint)*pbVar18 << (param_3 + 8 & 0xff)) + ((uint)bVar1 << (param_3 & 0xff));
      param_3 = param_3 + 0x10;
    }
    uVar8 = *(uint *)(unaff_r7 + 0x38) & *(uint *)(unaff_r7 + 0x44);
    iVar4 = param_2 + uVar8 * 4;
    uVar8 = (uint)*(byte *)(param_2 + uVar8 * 4);
    uVar6 = *(uint *)(unaff_r7 + 0x44) >> (uint)*(byte *)(iVar4 + 1);
    param_3 = param_3 - *(byte *)(iVar4 + 1);
    *(uint *)(unaff_r7 + 0x44) = uVar6;
    if (uVar8 != 0) {
      do {
        if ((uVar8 & 0x10) != 0) {
          uVar8 = uVar8 & 0xf;
          param_1 = (uint)*(ushort *)(iVar4 + 2);
          *(uint *)(unaff_r7 + 0x44) = uVar6;
          if (uVar8 != 0) {
            pbVar18 = unaff_r4;
            if (param_3 < uVar8) {
              pbVar18 = unaff_r4 + 1;
              *(uint *)(unaff_r7 + 0x44) = uVar6 + ((uint)*unaff_r4 << (param_3 & 0xff));
              param_3 = param_3 + 8;
            }
            param_3 = param_3 - uVar8;
            param_1 = param_1 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar8));
            *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar8;
            unaff_r4 = pbVar18;
          }
          if (param_3 < 0xf) {
            pbVar18 = unaff_r4 + 1;
            bVar1 = *unaff_r4;
            unaff_r4 = unaff_r4 + 2;
            *(uint *)(unaff_r7 + 0x44) =
                 *(int *)(unaff_r7 + 0x44) +
                 ((uint)*pbVar18 << (param_3 + 8 & 0xff)) + ((uint)bVar1 << (param_3 & 0xff));
            param_3 = param_3 + 0x10;
          }
          uVar8 = *(uint *)(unaff_r7 + 0x44) & ~(-1 << (*(uint *)(unaff_r7 + 0x30) & 0xff));
          iVar4 = unaff_r10 + uVar8 * 4;
          bVar1 = *(byte *)(iVar4 + 1);
          bVar2 = *(byte *)(unaff_r10 + uVar8 * 4);
          uVar6 = (uint)bVar2;
          uVar8 = *(uint *)(unaff_r7 + 0x44) >> (uint)bVar1;
          *(uint *)(unaff_r7 + 0x44) = uVar8;
          param_3 = param_3 - bVar1;
          if ((bVar2 & 0x10) == 0) goto LAB_0c22f532;
          goto LAB_0c22f606;
        }
        if ((uVar8 & 0x40) != 0) {
          uVar8 = uVar8 << 0x1a;
          bVar19 = (int)uVar8 < 0;
          if (!bVar19) {
            uVar8 = 0x2cb401d8;
          }
          puVar10 = *(uint **)(unaff_r7 + 0x34);
          if (bVar19) {
            uVar8 = 0x3f3f;
          }
          if (!bVar19) {
            puVar10[6] = uVar8;
            uVar8 = 0x3f51;
          }
          *(uint *)(unaff_r7 + 0x44) = uVar6;
          *(short *)(unaff_r11 + 4) = (short)uVar8;
          goto LAB_0c22f58c;
        }
        iVar5 = (uVar6 & ~(in_lr << uVar8)) + (uint)*(ushort *)(iVar4 + 2);
        iVar4 = param_2 + iVar5 * 4;
        uVar8 = (uint)*(byte *)(param_2 + iVar5 * 4);
        uVar6 = uVar6 >> (uint)*(byte *)(iVar4 + 1);
        param_3 = param_3 - *(byte *)(iVar4 + 1);
      } while (uVar8 != 0);
      *(uint *)(unaff_r7 + 0x44) = uVar6;
    }
    *(char *)unaff_r9 = (char)*(undefined2 *)(iVar4 + 2);
  }
  puVar10 = *(uint **)(unaff_r7 + 0x34);
  goto LAB_0c22f58c;
  while( true ) {
    iVar5 = (uint)*(ushort *)(iVar4 + 2) + (uVar8 & ~(-1 << uVar6));
    iVar4 = unaff_r10 + iVar5 * 4;
    uVar6 = (uint)*(byte *)(unaff_r10 + iVar5 * 4);
    uVar8 = uVar8 >> (uint)*(byte *)(iVar4 + 1);
    param_3 = param_3 - *(byte *)(iVar4 + 1);
    if ((int)(uVar6 << 0x1b) < 0) break;
LAB_0c22f532:
    if ((int)(uVar6 << 0x19) < 0) {
      puVar10 = *(uint **)(unaff_r7 + 0x34);
      *(uint *)(unaff_r7 + 0x44) = uVar8;
      puVar10[6] = 0x2cb401c0;
      *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
      goto LAB_0c22f58c;
    }
  }
  *(uint *)(unaff_r7 + 0x44) = uVar8;
LAB_0c22f606:
  uVar6 = uVar6 & 0xf;
  uVar3 = *(ushort *)(iVar4 + 2);
  if (param_3 < uVar6) {
    iVar4 = *(int *)(unaff_r7 + 0x44) + ((uint)*unaff_r4 << (param_3 & 0xff));
    uVar8 = param_3 + 8;
    *(int *)(unaff_r7 + 0x44) = iVar4;
    if (uVar8 < uVar6) {
      param_3 = param_3 + 0x10;
      *(uint *)(unaff_r7 + 0x44) = iVar4 + ((uint)unaff_r4[1] << (uVar8 & 0xff));
      unaff_r4 = unaff_r4 + 2;
    }
    else {
      unaff_r4 = unaff_r4 + 1;
      param_3 = uVar8;
    }
  }
  uVar8 = (int)unaff_r9 - *(int *)(unaff_r7 + 0x24);
  param_3 = param_3 - uVar6;
  unaff_r8 = (uint)uVar3 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar6));
  *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar6;
  if (unaff_r8 <= uVar8) {
    puVar16 = (undefined1 *)((int)unaff_r9 - unaff_r8);
    do {
      puVar15 = unaff_r9;
      puVar14 = puVar16;
      *(undefined1 *)puVar15 = *puVar14;
      *(undefined1 *)((int)puVar15 + 1) = puVar14[1];
      param_1 = param_1 - 3;
      unaff_r9 = (undefined4 *)((int)puVar15 + 3);
      *(undefined1 *)((int)puVar15 + 2) = puVar14[2];
      puVar16 = puVar14 + 3;
    } while (2 < param_1);
    if (param_1 != 0) {
      *(undefined1 *)((int)puVar15 + 3) = puVar14[3];
      if (param_1 == 2) {
        *(undefined1 *)(puVar15 + 1) = puVar14[4];
        unaff_r9 = (undefined4 *)((int)puVar15 + 5);
      }
      else {
        unaff_r9 = puVar15 + 1;
      }
    }
    goto LAB_0c22f55c;
  }
  *(uint *)(unaff_r7 + 0x18) = unaff_r8 - uVar8;
  if ((*(uint *)(unaff_r7 + 0x20) < unaff_r8 - uVar8) && (*(int *)(unaff_r11 + 0x1bc4) != 0)) {
    puVar10 = *(uint **)(unaff_r7 + 0x34);
    puVar10[6] = 0x2cb401a0;
    *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
LAB_0c22f58c:
    uVar8 = (int)unaff_r4 - (param_3 >> 3);
    uVar6 = *(uint *)(unaff_r7 + 0x44);
    uVar7 = *(uint *)(unaff_r7 + 0x40);
    *puVar10 = uVar8;
    if (uVar8 < uVar7) {
      iVar4 = uVar7 - uVar8;
    }
    else {
      iVar4 = uVar8 - uVar7;
    }
    puVar15 = *(undefined4 **)(unaff_r7 + 0x3c);
    if (uVar7 <= uVar8) {
      iVar4 = -iVar4;
    }
    puVar10[3] = (uint)unaff_r9;
    puVar10[1] = iVar4 + 5;
    if (unaff_r9 < puVar15) {
      iVar4 = (int)puVar15 - (int)unaff_r9;
    }
    else {
      iVar4 = -((int)unaff_r9 - (int)puVar15);
    }
    puVar10[4] = iVar4 + 0x101;
    *(uint *)(unaff_r11 + 0x3c) = uVar6 & ~(-1 << (param_3 & 7));
    *(uint *)(unaff_r11 + 0x40) = param_3 & 7;
    return;
  }
  uVar6 = *(uint *)(unaff_r7 + 0x2c);
  iVar4 = uVar8 - unaff_r8;
  if (uVar6 == 0) {
    iVar5 = *(int *)(unaff_r7 + 0x1c) + iVar4;
    puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar5);
    if (param_1 <= *(uint *)(unaff_r7 + 0x18)) goto joined_r0x0c22f67e;
    if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
       ((uint)((int)unaff_r9 - (iVar5 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
      iVar5 = *(int *)(unaff_r7 + 0x18);
      puVar16 = (undefined1 *)((int)unaff_r9 + -1);
      puVar15 = puVar11;
      do {
        puVar12 = (undefined4 *)((int)puVar15 + 1);
        puVar16 = puVar16 + 1;
        *puVar16 = *(undefined1 *)puVar15;
        puVar15 = puVar12;
      } while (puVar12 != (undefined4 *)((int)puVar11 + iVar5));
    }
    else {
      uVar8 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
      *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
      *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(uVar8 + (int)unaff_r9);
      *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
      *(byte **)(unaff_r7 + 8) = unaff_r4;
      puVar15 = unaff_r9;
      puVar12 = puVar11;
      do {
        puVar17 = puVar15 + 1;
        *puVar15 = *puVar12;
        puVar15 = puVar17;
        puVar12 = puVar12 + 1;
      } while (*(undefined4 **)(unaff_r7 + 0x14) != puVar17);
      unaff_r4 = *(byte **)(unaff_r7 + 8);
      if (*(uint *)(unaff_r7 + 0x18) != uVar8) {
        puVar16 = *(undefined1 **)(unaff_r7 + 0x14);
        *puVar16 = *(undefined1 *)(puVar11 + *(int *)(unaff_r7 + 0xc));
        iVar5 = *(int *)(unaff_r7 + 0x18) - uVar8;
        if ((iVar5 != 1) && (puVar16[1] = *(undefined1 *)((int)puVar11 + uVar8 + 1), iVar5 != 2)) {
          puVar16[2] = *(undefined1 *)((int)puVar11 + uVar8 + 2);
        }
      }
    }
  }
  else {
    if (uVar6 < *(uint *)(unaff_r7 + 0x18)) {
      uVar8 = *(uint *)(unaff_r7 + 0x18) - uVar6;
      iVar5 = *(int *)(unaff_r7 + 0x1c) + uVar6 + iVar4;
      *(uint *)(unaff_r7 + 0x14) = uVar8;
      puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar5);
      if (uVar8 < param_1) goto code_r0x0c22f6ea;
      goto joined_r0x0c22f67e;
    }
    puVar11 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + uVar6 + iVar4);
    if (param_1 <= *(uint *)(unaff_r7 + 0x18)) goto joined_r0x0c22f67e;
    if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
       ((int)unaff_r9 - (uVar6 + iVar4 + 1 + *(int *)(unaff_r7 + 0x28)) < 3)) {
      iVar5 = *(int *)(unaff_r7 + 0x18);
      puVar16 = (undefined1 *)((int)unaff_r9 + -1);
      puVar15 = puVar11;
      do {
        puVar12 = (undefined4 *)((int)puVar15 + 1);
        puVar16 = puVar16 + 1;
        *puVar16 = *(undefined1 *)puVar15;
        puVar15 = puVar12;
      } while ((undefined4 *)((int)puVar11 + iVar5) != puVar12);
    }
    else {
      *(byte **)(unaff_r7 + 0x14) = unaff_r4;
      uVar8 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
      *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
      puVar15 = puVar11;
      puVar12 = unaff_r9;
      do {
        puVar17 = puVar15;
        puVar15 = puVar17 + 1;
        *puVar12 = *puVar17;
        puVar12 = puVar12 + 1;
      } while (puVar15 != (undefined4 *)((int)puVar11 + uVar8));
      *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)((int)unaff_r9 + uVar8);
      unaff_r4 = *(byte **)(unaff_r7 + 0x14);
      *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 0x18) - uVar8;
      if ((*(uint *)(unaff_r7 + 0x18) != uVar8) &&
         (*(undefined1 *)(unaff_r9 + *(int *)(unaff_r7 + 0xc)) = *(undefined1 *)puVar15,
         *(int *)(unaff_r7 + 0x14) != 1)) {
        iVar5 = *(int *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar5 + 1) = *(undefined1 *)((int)puVar17 + 5);
        if (*(int *)(unaff_r7 + 0x14) != 2) {
          *(undefined1 *)(iVar5 + 2) = *(undefined1 *)((int)puVar17 + 6);
        }
      }
    }
  }
  param_1 = param_1 + iVar4;
  unaff_r9 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
  puVar11 = (undefined4 *)((int)unaff_r9 - unaff_r8);
  goto joined_r0x0c22f67e;
code_r0x0c22f6ea:
  param_1 = param_1 + *(int *)(unaff_r7 + 0x2c) + iVar4;
  if ((*(int *)(unaff_r7 + 0x14) - 1U < 6) ||
     ((uint)((int)unaff_r9 - (iVar5 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
    iVar4 = *(int *)(unaff_r7 + 0x14);
    puVar16 = (undefined1 *)((int)unaff_r9 + -1);
    puVar15 = puVar11;
    do {
      puVar12 = (undefined4 *)((int)puVar15 + 1);
      puVar16 = puVar16 + 1;
      *puVar16 = *(undefined1 *)puVar15;
      puVar15 = puVar12;
    } while (puVar12 != (undefined4 *)((int)puVar11 + iVar4));
    goto LAB_0c22f720;
  }
  uVar8 = *(uint *)(unaff_r7 + 0x14) & 0xfffffffc;
  *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 0x14) >> 2;
  *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)(uVar8 + (int)unaff_r9);
  *(undefined4 **)(unaff_r7 + 0xc) = unaff_r9;
  *(byte **)(unaff_r7 + 8) = unaff_r4;
  puVar15 = unaff_r9;
  puVar12 = puVar11;
  do {
    puVar17 = puVar15 + 1;
    *puVar15 = *puVar12;
    puVar15 = puVar17;
    puVar12 = puVar12 + 1;
  } while (*(undefined4 **)(unaff_r7 + 0x10) != puVar17);
  unaff_r4 = *(byte **)(unaff_r7 + 8);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x14);
  *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x14) - uVar8;
  in_r12 = (undefined1 *)((int)puVar11 + uVar8);
  if (*(uint *)(unaff_r7 + 8) == uVar8) goto LAB_0c22f720;
  param_4 = *(undefined1 **)(unaff_r7 + 0x10);
  *param_4 = *(undefined1 *)(puVar11 + *(int *)(unaff_r7 + 4));
  if ((*(int *)(unaff_r7 + 0xc) == 1) || (param_4[1] = in_r12[1], *(int *)(unaff_r7 + 0xc) == 2))
  goto LAB_0c22f720;
  goto code_r0x0c22f8e8;
}


