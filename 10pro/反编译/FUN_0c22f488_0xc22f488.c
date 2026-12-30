// FUN_0c22f488 @ 0xc22f488  (thumb)

void FUN_0c22f488(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  byte *unaff_r4;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  uint unaff_r6;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  byte *pbVar18;
  uint uVar19;
  int in_lr;
  bool bVar20;
  undefined1 *puVar14;
  
  do {
    iVar4 = param_2 + param_4 * 4;
    uVar10 = (uint)*(byte *)(param_2 + param_4 * 4);
    unaff_r6 = unaff_r6 >> (uint)*(byte *)(iVar4 + 1);
    param_3 = param_3 - *(byte *)(iVar4 + 1);
    if (uVar10 == 0) {
      *(uint *)(unaff_r7 + 0x44) = unaff_r6;
      puVar7 = unaff_r9;
      goto LAB_0c22f556;
    }
    while ((uVar10 & 0x10) != 0) {
      uVar10 = uVar10 & 0xf;
      uVar5 = (uint)*(ushort *)(iVar4 + 2);
      *(uint *)(unaff_r7 + 0x44) = unaff_r6;
      if (uVar10 != 0) {
        pbVar18 = unaff_r4;
        if (param_3 < uVar10) {
          pbVar18 = unaff_r4 + 1;
          *(uint *)(unaff_r7 + 0x44) = unaff_r6 + ((uint)*unaff_r4 << (param_3 & 0xff));
          param_3 = param_3 + 8;
        }
        param_3 = param_3 - uVar10;
        uVar5 = uVar5 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar10));
        *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar10;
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
      uVar10 = *(uint *)(unaff_r7 + 0x44) & ~(-1 << (*(uint *)(unaff_r7 + 0x30) & 0xff));
      iVar4 = unaff_r10 + uVar10 * 4;
      bVar1 = *(byte *)(iVar4 + 1);
      bVar2 = *(byte *)(unaff_r10 + uVar10 * 4);
      uVar11 = (uint)bVar2;
      uVar10 = *(uint *)(unaff_r7 + 0x44) >> (uint)bVar1;
      *(uint *)(unaff_r7 + 0x44) = uVar10;
      param_3 = param_3 - bVar1;
      if ((bVar2 & 0x10) == 0) {
        do {
          if ((int)(uVar11 << 0x19) < 0) {
            puVar9 = *(uint **)(unaff_r7 + 0x34);
            *(uint *)(unaff_r7 + 0x44) = uVar10;
            puVar9[6] = 0x2cb401c0;
            *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
            goto LAB_0c22f58c;
          }
          iVar6 = (uint)*(ushort *)(iVar4 + 2) + (uVar10 & ~(-1 << uVar11));
          iVar4 = unaff_r10 + iVar6 * 4;
          uVar11 = (uint)*(byte *)(unaff_r10 + iVar6 * 4);
          uVar10 = uVar10 >> (uint)*(byte *)(iVar4 + 1);
          param_3 = param_3 - *(byte *)(iVar4 + 1);
        } while (-1 < (int)(uVar11 << 0x1b));
        *(uint *)(unaff_r7 + 0x44) = uVar10;
      }
      uVar11 = uVar11 & 0xf;
      uVar3 = *(ushort *)(iVar4 + 2);
      if (param_3 < uVar11) {
        iVar4 = *(int *)(unaff_r7 + 0x44) + ((uint)*unaff_r4 << (param_3 & 0xff));
        uVar10 = param_3 + 8;
        *(int *)(unaff_r7 + 0x44) = iVar4;
        if (uVar10 < uVar11) {
          param_3 = param_3 + 0x10;
          *(uint *)(unaff_r7 + 0x44) = iVar4 + ((uint)unaff_r4[1] << (uVar10 & 0xff));
          unaff_r4 = unaff_r4 + 2;
        }
        else {
          unaff_r4 = unaff_r4 + 1;
          param_3 = uVar10;
        }
      }
      uVar19 = (int)unaff_r9 - *(int *)(unaff_r7 + 0x24);
      param_3 = param_3 - uVar11;
      uVar10 = (uint)uVar3 + (*(uint *)(unaff_r7 + 0x44) & ~(-1 << uVar11));
      *(uint *)(unaff_r7 + 0x44) = *(uint *)(unaff_r7 + 0x44) >> uVar11;
      if (uVar19 < uVar10) {
        *(uint *)(unaff_r7 + 0x18) = uVar10 - uVar19;
        if ((*(uint *)(unaff_r7 + 0x20) < uVar10 - uVar19) && (*(int *)(unaff_r11 + 0x1bc4) != 0)) {
          puVar9 = *(uint **)(unaff_r7 + 0x34);
          puVar9[6] = 0x2cb401a0;
          *(undefined2 *)(unaff_r11 + 4) = 0x3f51;
          goto LAB_0c22f58c;
        }
        uVar11 = *(uint *)(unaff_r7 + 0x2c);
        iVar4 = uVar19 - uVar10;
        if (uVar11 == 0) {
          iVar6 = *(int *)(unaff_r7 + 0x1c) + iVar4;
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar6);
          if (*(uint *)(unaff_r7 + 0x18) < uVar5) {
            if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
               ((uint)((int)unaff_r9 - (iVar6 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
              iVar6 = *(int *)(unaff_r7 + 0x18);
              puVar16 = (undefined1 *)((int)unaff_r9 + -1);
              puVar15 = puVar7;
              do {
                puVar12 = (undefined4 *)((int)puVar15 + 1);
                puVar16 = puVar16 + 1;
                *puVar16 = *(undefined1 *)puVar15;
                puVar15 = puVar12;
              } while (puVar12 != (undefined4 *)((int)puVar7 + iVar6));
            }
            else {
              uVar11 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
              *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
              *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(uVar11 + (int)unaff_r9);
              *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
              *(byte **)(unaff_r7 + 8) = unaff_r4;
              puVar15 = unaff_r9;
              puVar12 = puVar7;
              do {
                puVar17 = puVar15 + 1;
                *puVar15 = *puVar12;
                puVar15 = puVar17;
                puVar12 = puVar12 + 1;
              } while (*(undefined4 **)(unaff_r7 + 0x14) != puVar17);
              unaff_r4 = *(byte **)(unaff_r7 + 8);
              if (*(uint *)(unaff_r7 + 0x18) != uVar11) {
                puVar16 = *(undefined1 **)(unaff_r7 + 0x14);
                *puVar16 = *(undefined1 *)(puVar7 + *(int *)(unaff_r7 + 0xc));
                iVar6 = *(int *)(unaff_r7 + 0x18) - uVar11;
                if ((iVar6 != 1) &&
                   (puVar16[1] = *(undefined1 *)((int)puVar7 + uVar11 + 1), iVar6 != 2)) {
                  puVar16[2] = *(undefined1 *)((int)puVar7 + uVar11 + 2);
                }
              }
            }
LAB_0c22f7d0:
            uVar5 = uVar5 + iVar4;
            unaff_r9 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
            puVar7 = (undefined4 *)((int)unaff_r9 - uVar10);
          }
joined_r0x0c22f67e:
          for (; 2 < uVar5; uVar5 = uVar5 - 3) {
LAB_0c22f688:
            *(undefined1 *)unaff_r9 = *(undefined1 *)puVar7;
            *(undefined1 *)((int)unaff_r9 + 1) = *(undefined1 *)((int)puVar7 + 1);
            *(undefined1 *)((int)unaff_r9 + 2) = *(undefined1 *)((int)puVar7 + 2);
            puVar7 = (undefined4 *)((int)puVar7 + 3);
            unaff_r9 = (undefined4 *)((int)unaff_r9 + 3);
          }
          if (uVar5 == 0) goto LAB_0c22f55c;
        }
        else {
          if (*(uint *)(unaff_r7 + 0x18) <= uVar11) {
            puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + uVar11 + iVar4);
            if (*(uint *)(unaff_r7 + 0x18) < uVar5) {
              if ((*(uint *)(unaff_r7 + 0x18) - 1 < 6) ||
                 ((int)unaff_r9 - (uVar11 + iVar4 + 1 + *(int *)(unaff_r7 + 0x28)) < 3)) {
                iVar6 = *(int *)(unaff_r7 + 0x18);
                puVar16 = (undefined1 *)((int)unaff_r9 + -1);
                puVar15 = puVar7;
                do {
                  puVar12 = (undefined4 *)((int)puVar15 + 1);
                  puVar16 = puVar16 + 1;
                  *puVar16 = *(undefined1 *)puVar15;
                  puVar15 = puVar12;
                } while ((undefined4 *)((int)puVar7 + iVar6) != puVar12);
              }
              else {
                *(byte **)(unaff_r7 + 0x14) = unaff_r4;
                uVar11 = *(uint *)(unaff_r7 + 0x18) & 0xfffffffc;
                *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 0x18) >> 2;
                puVar15 = puVar7;
                puVar12 = unaff_r9;
                do {
                  puVar17 = puVar15;
                  puVar15 = puVar17 + 1;
                  *puVar12 = *puVar17;
                  puVar12 = puVar12 + 1;
                } while (puVar15 != (undefined4 *)((int)puVar7 + uVar11));
                *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)((int)unaff_r9 + uVar11);
                unaff_r4 = *(byte **)(unaff_r7 + 0x14);
                *(uint *)(unaff_r7 + 0x14) = *(uint *)(unaff_r7 + 0x18) - uVar11;
                if ((*(uint *)(unaff_r7 + 0x18) != uVar11) &&
                   (*(undefined1 *)(unaff_r9 + *(int *)(unaff_r7 + 0xc)) = *(undefined1 *)puVar15,
                   *(int *)(unaff_r7 + 0x14) != 1)) {
                  iVar6 = *(int *)(unaff_r7 + 0x10);
                  *(undefined1 *)(iVar6 + 1) = *(undefined1 *)((int)puVar17 + 5);
                  if (*(int *)(unaff_r7 + 0x14) != 2) {
                    *(undefined1 *)(iVar6 + 2) = *(undefined1 *)((int)puVar17 + 6);
                  }
                }
              }
              goto LAB_0c22f7d0;
            }
            goto joined_r0x0c22f67e;
          }
          uVar19 = *(uint *)(unaff_r7 + 0x18) - uVar11;
          iVar6 = *(int *)(unaff_r7 + 0x1c) + uVar11 + iVar4;
          *(uint *)(unaff_r7 + 0x14) = uVar19;
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + iVar6);
          if (uVar5 <= uVar19) goto joined_r0x0c22f67e;
          uVar5 = uVar5 + *(int *)(unaff_r7 + 0x2c) + iVar4;
          if ((*(int *)(unaff_r7 + 0x14) - 1U < 6) ||
             ((uint)((int)unaff_r9 - (iVar6 + 1 + *(int *)(unaff_r7 + 0x28))) < 3)) {
            iVar4 = *(int *)(unaff_r7 + 0x14);
            puVar16 = (undefined1 *)((int)unaff_r9 + -1);
            puVar15 = puVar7;
            do {
              puVar12 = (undefined4 *)((int)puVar15 + 1);
              puVar16 = puVar16 + 1;
              *puVar16 = *(undefined1 *)puVar15;
              puVar15 = puVar12;
            } while (puVar12 != (undefined4 *)((int)puVar7 + iVar4));
          }
          else {
            uVar11 = *(uint *)(unaff_r7 + 0x14) & 0xfffffffc;
            *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 0x14) >> 2;
            *(undefined1 **)(unaff_r7 + 0x10) = (undefined1 *)(uVar11 + (int)unaff_r9);
            *(undefined4 **)(unaff_r7 + 0xc) = unaff_r9;
            *(byte **)(unaff_r7 + 8) = unaff_r4;
            puVar15 = unaff_r9;
            puVar12 = puVar7;
            do {
              puVar17 = puVar15 + 1;
              *puVar15 = *puVar12;
              puVar15 = puVar17;
              puVar12 = puVar12 + 1;
            } while (*(undefined4 **)(unaff_r7 + 0x10) != puVar17);
            unaff_r4 = *(byte **)(unaff_r7 + 8);
            *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x14);
            *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x14) - uVar11;
            if (*(uint *)(unaff_r7 + 8) != uVar11) {
              puVar16 = *(undefined1 **)(unaff_r7 + 0x10);
              *puVar16 = *(undefined1 *)(puVar7 + *(int *)(unaff_r7 + 4));
              if ((*(int *)(unaff_r7 + 0xc) != 1) &&
                 (puVar16[1] = *(undefined1 *)((int)puVar7 + uVar11 + 1),
                 *(int *)(unaff_r7 + 0xc) != 2)) {
                puVar16[2] = *(undefined1 *)((int)puVar7 + uVar11 + 2);
              }
            }
          }
          uVar11 = *(uint *)(unaff_r7 + 0x2c);
          puVar15 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) + (int)unaff_r9);
          if (uVar5 <= uVar11) {
            puVar7 = *(undefined4 **)(unaff_r7 + 0x28);
            unaff_r9 = puVar15;
            goto joined_r0x0c22f67e;
          }
          uVar5 = uVar5 - uVar11;
          if ((uVar11 - 1 < 6) || ((uint)((int)puVar15 - (*(int *)(unaff_r7 + 0x28) + 1)) < 3)) {
            puVar8 = *(undefined1 **)(unaff_r7 + 0x28);
            iVar4 = *(int *)(unaff_r7 + 0x2c);
            puVar16 = (undefined1 *)((int)puVar15 + -1);
            *(undefined1 **)(unaff_r7 + 0x14) = puVar8;
            puVar14 = puVar8;
            do {
              puVar13 = puVar14 + 1;
              puVar16 = puVar16 + 1;
              *puVar16 = *puVar14;
              puVar14 = puVar13;
            } while (puVar8 + iVar4 != puVar13);
          }
          else {
            uVar19 = uVar11 & 0xfffffffc;
            *(uint *)(unaff_r7 + 0x10) = uVar11 >> 2;
            *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)((int)puVar15 + uVar19);
            puVar7 = *(undefined4 **)(unaff_r7 + 0x28);
            do {
              puVar12 = puVar15;
              puVar15 = puVar12 + 1;
              *puVar12 = *puVar7;
              puVar7 = puVar7 + 1;
            } while (puVar15 != *(undefined4 **)(unaff_r7 + 0x14));
            *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x2c) - uVar19;
            iVar4 = *(int *)(unaff_r7 + 0x28) + uVar19;
            if (*(uint *)(unaff_r7 + 0x2c) != uVar19) {
              iVar6 = *(int *)(unaff_r7 + 0x14);
              *(undefined1 *)puVar15 =
                   *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x10) * 4);
              if ((iVar6 != 1) &&
                 (*(undefined1 *)((int)puVar12 + 5) = *(undefined1 *)(iVar4 + 1), iVar6 != 2)) {
                *(undefined1 *)((int)puVar12 + 6) = *(undefined1 *)(iVar4 + 2);
              }
            }
          }
          unaff_r9 = (undefined4 *)((int)unaff_r9 + *(int *)(unaff_r7 + 0x18));
          puVar7 = (undefined4 *)((int)unaff_r9 - uVar10);
          if (2 < uVar5) goto LAB_0c22f688;
        }
        *(undefined1 *)unaff_r9 = *(undefined1 *)puVar7;
        if (uVar5 == 2) {
          *(undefined1 *)((int)unaff_r9 + 1) = *(undefined1 *)((int)puVar7 + 1);
          unaff_r9 = (undefined4 *)((int)unaff_r9 + 2);
        }
        else {
          unaff_r9 = (undefined4 *)((int)unaff_r9 + 1);
        }
      }
      else {
        puVar16 = (undefined1 *)((int)unaff_r9 - uVar10);
        do {
          puVar7 = unaff_r9;
          puVar14 = puVar16;
          *(undefined1 *)puVar7 = *puVar14;
          *(undefined1 *)((int)puVar7 + 1) = puVar14[1];
          uVar5 = uVar5 - 3;
          unaff_r9 = (undefined4 *)((int)puVar7 + 3);
          *(undefined1 *)((int)puVar7 + 2) = puVar14[2];
          puVar16 = puVar14 + 3;
        } while (2 < uVar5);
        if (uVar5 != 0) {
          *(undefined1 *)((int)puVar7 + 3) = puVar14[3];
          if (uVar5 == 2) {
            *(undefined1 *)(puVar7 + 1) = puVar14[4];
            unaff_r9 = (undefined4 *)((int)puVar7 + 5);
          }
          else {
            unaff_r9 = puVar7 + 1;
          }
        }
      }
LAB_0c22f55c:
      while( true ) {
        if ((*(byte **)(unaff_r7 + 0x40) <= unaff_r4) ||
           (*(undefined4 **)(unaff_r7 + 0x3c) <= unaff_r9)) {
          puVar9 = *(uint **)(unaff_r7 + 0x34);
          goto LAB_0c22f58c;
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
        uVar10 = *(uint *)(unaff_r7 + 0x38) & *(uint *)(unaff_r7 + 0x44);
        iVar4 = param_2 + uVar10 * 4;
        uVar10 = (uint)*(byte *)(param_2 + uVar10 * 4);
        unaff_r6 = *(uint *)(unaff_r7 + 0x44) >> (uint)*(byte *)(iVar4 + 1);
        param_3 = param_3 - *(byte *)(iVar4 + 1);
        *(uint *)(unaff_r7 + 0x44) = unaff_r6;
        puVar7 = unaff_r9;
        if (uVar10 != 0) break;
LAB_0c22f556:
        unaff_r9 = (undefined4 *)((int)puVar7 + 1);
        *(char *)puVar7 = (char)*(undefined2 *)(iVar4 + 2);
      }
    }
    if ((uVar10 & 0x40) != 0) {
      uVar10 = uVar10 << 0x1a;
      bVar20 = (int)uVar10 < 0;
      if (!bVar20) {
        uVar10 = 0x2cb401d8;
      }
      puVar9 = *(uint **)(unaff_r7 + 0x34);
      if (bVar20) {
        uVar10 = 0x3f3f;
      }
      if (!bVar20) {
        puVar9[6] = uVar10;
        uVar10 = 0x3f51;
      }
      *(uint *)(unaff_r7 + 0x44) = unaff_r6;
      *(short *)(unaff_r11 + 4) = (short)uVar10;
LAB_0c22f58c:
      uVar10 = (int)unaff_r4 - (param_3 >> 3);
      uVar5 = *(uint *)(unaff_r7 + 0x44);
      uVar11 = *(uint *)(unaff_r7 + 0x40);
      *puVar9 = uVar10;
      if (uVar10 < uVar11) {
        iVar4 = uVar11 - uVar10;
      }
      else {
        iVar4 = uVar10 - uVar11;
      }
      puVar7 = *(undefined4 **)(unaff_r7 + 0x3c);
      if (uVar11 <= uVar10) {
        iVar4 = -iVar4;
      }
      puVar9[3] = (uint)unaff_r9;
      puVar9[1] = iVar4 + 5;
      if (unaff_r9 < puVar7) {
        iVar4 = (int)puVar7 - (int)unaff_r9;
      }
      else {
        iVar4 = -((int)unaff_r9 - (int)puVar7);
      }
      puVar9[4] = iVar4 + 0x101;
      *(uint *)(unaff_r11 + 0x3c) = uVar5 & ~(-1 << (param_3 & 7));
      *(uint *)(unaff_r11 + 0x40) = param_3 & 7;
      return;
    }
    param_4 = (unaff_r6 & ~(in_lr << uVar10)) + (uint)*(ushort *)(iVar4 + 2);
  } while( true );
}


