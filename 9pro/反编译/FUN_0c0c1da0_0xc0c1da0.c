// FUN_0c0c1da0 @ 0xc0c1da0  (thumb)

uint FUN_0c0c1da0(uint param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint unaff_r9;
  uint unaff_r10;
  int iVar19;
  int *unaff_r11;
  ushort *puVar20;
  ushort *puVar21;
  undefined1 *puVar23;
  char cVar24;
  uint uVar25;
  char *pcVar26;
  bool bVar27;
  bool bVar28;
  undefined8 unaff_d8;
  undefined8 uVar29;
  ushort *puVar22;
  
code_r0x0c0c1da0:
  if (param_1 == 0) {
    uVar4 = FUN_0c0b6224();
    unaff_r7[0x31] = uVar4;
    if (uVar4 == 0) {
      *(int *)(unaff_r7[0x27] + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
      uVar4 = FUN_0c0b61a8();
      unaff_r7[0x31] = uVar4;
      if (uVar4 == 0) {
        uVar4 = FUN_0c0b6224();
        unaff_r7[0x31] = uVar4;
        if (uVar4 == 0) {
          uVar4 = unaff_r5 + 10;
          *(int *)(unaff_r7[0x27] + 0x34) = *(int *)(unaff_r7[0x27] + 0x34) + unaff_r5;
          if (unaff_r7[0x28] == 0) {
LAB_0c0c1e6e:
            unaff_r7[0x16] = unaff_r9;
            goto LAB_0c0c1e72;
          }
          uVar14 = unaff_r7[0x29];
          *(char *)(unaff_r7[0x29] + uVar4) = (char)((ushort)(short)unaff_r7[0x35] >> 8);
          *(char *)(uVar14 + uVar4 + 1) = (char)(short)unaff_r7[0x35];
          uVar4 = FUN_0c0b61a8();
          unaff_r7[0x31] = uVar4;
          if (uVar4 == 0) {
            uVar4 = FUN_0c0b6224();
            unaff_r7[0x31] = uVar4;
            if (uVar4 == 0) {
              uVar4 = unaff_r7[0x35];
              *(uint *)(unaff_r7[0x27] + 0x4c) =
                   *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar4;
              uVar4 = unaff_r5 + 0xc + (uint)(ushort)uVar4;
              goto LAB_0c0c1e6e;
            }
          }
        }
      }
    }
  }
LAB_0c0c1cec:
  uVar4 = 0;
LAB_0c0c26ba:
  unaff_r7[0x28] = uVar4;
LAB_0c0c26aa:
  unaff_r7[0x24] = uVar4;
LAB_0c0c23b6:
  if (unaff_r7[0x31] == 0) {
    unaff_r7[0x31] = 8;
  }
  unaff_r7[0x2e] = unaff_r7[0x32];
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
  FUN_0c0b66ba();
LAB_0c0c1aec:
  FUN_0c0b66ba();
  unaff_r7[0x29] = unaff_r7[0x1c];
  if (unaff_r7[0x31] != 0) {
LAB_0c0c1856:
    if (unaff_r7[0x2d] == 0) {
      unaff_r7[0x2d] = 8;
    }
    uVar4 = unaff_r7[0x2e];
LAB_0c0c16c6:
    FUN_0c0b66ba();
    FUN_0c0b619a();
    FUN_0c0b66ba();
    unaff_r7[0x2c] = unaff_r7[0x2d];
    if ((unaff_r7[0x2d] == 0) &&
       ((unaff_r7[0x2b] <= unaff_r7[0x45] || (uVar4 = FUN_0c0b6396(), unaff_r7[0x2c] == 0)))) {
      uVar14 = unaff_r7[0x45];
      puVar7 = (uint *)unaff_r7[0x26];
      *puVar7 = uVar4;
      puVar7[1] = uVar14;
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[2] = 0;
      puVar7[8] = 0;
      puVar7[7] = *(uint *)((int)unaff_d8 + 0x1c);
      puVar7[6] = (uint)&UNK_0c13e9c1;
      FUN_0c0b6ac8(*(undefined4 *)(unaff_r7[0x10] + 0x68),
                   (uint)(*(int *)(unaff_r7[0x10] + 8) << 0x15) >> 0x1f);
      uVar4 = unaff_r7[0x10];
      *(uint *)(uVar4 + 0x68) = unaff_r7[0x26];
      *(uint *)(unaff_r7[0x10] + 8) = *(uint *)(uVar4 + 8) & 0xfffffbff;
      if (*(int *)unaff_r7[0xf] < 0) {
        *(undefined4 *)unaff_r7[0xf] = 0xffffffff;
      }
      else {
        *(undefined4 *)unaff_r7[0xf] = 0;
      }
    }
    FUN_0c0b66ba();
    FUN_0c0b66ba();
    FUN_0c0b66ba();
    FUN_0c0b66ba();
    uVar4 = unaff_r7[0x46];
    if (uVar4 != 0) {
      while ((int)unaff_r7[0x22] < (int)(uint)(ushort)unaff_r7[0x44]) {
        FUN_0c0b66ba();
        uVar14 = unaff_r7[0x22];
        *(undefined4 *)(uVar4 + 8) = 0;
        uVar4 = uVar4 + 0xc;
        unaff_r7[0x22] = uVar14 + 1;
      }
      FUN_0c0b66ba();
      unaff_r7[0x46] = 0;
    }
    if (unaff_r7[0x2c] != 0) {
      FUN_0c0b66ba();
      if (unaff_r7[0x26] != 0) {
        FUN_0c0b619a(unaff_r7[0x26]);
        FUN_0c0b66ba();
      }
    }
    unaff_r7[0x22] = unaff_r7[0x2c];
    return unaff_r7[0x22];
  }
  unaff_r7[0x28] = 1;
  do {
    while( true ) {
      puVar3 = (undefined1 *)unaff_r7[0x23];
      *puVar3 = (char)(unaff_r7[0x17] >> 0x18);
      puVar3[1] = (char)(unaff_r7[0x17] >> 0x10);
      puVar3[2] = (char)(unaff_r7[0x17] >> 8);
      puVar3[3] = (char)unaff_r7[0x17];
      uVar4 = unaff_r7[0x23];
      *(char *)(uVar4 + 4) = (char)(unaff_r10 >> 0x18);
      *(char *)(uVar4 + 5) = (char)(unaff_r10 >> 0x10);
      *(char *)(uVar4 + 6) = (char)(unaff_r10 >> 8);
      uVar14 = unaff_r7[0x1a];
      *(char *)(uVar4 + 7) = (char)unaff_r10;
      *(char *)(uVar4 + 8) = (char)(uVar14 >> 0x18);
      *(char *)(uVar4 + 9) = (char)(unaff_r7[0x1a] >> 0x10);
      *(char *)(uVar4 + 10) = (char)(unaff_r7[0x1a] >> 8);
      *(char *)(uVar4 + 0xb) = (char)unaff_r7[0x1a];
      uVar4 = unaff_r7[0x23];
      *(char *)(uVar4 + 0xc) = (char)(unaff_r7[0x12] >> 0x18);
      *(char *)(uVar4 + 0xd) = (char)(unaff_r7[0x12] >> 0x10);
      *(char *)(uVar4 + 0xe) = (char)(unaff_r7[0x12] >> 8);
      *(char *)(uVar4 + 0xf) = (char)unaff_r7[0x12];
      FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x30);
      iVar5 = lv_uv_start(unaff_r7[0x23],0x10);
      unaff_r7[0xd] = unaff_r7[0xd] + iVar5 + unaff_r10;
      iVar5 = FUN_0c0bf3a4(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f);
      if ((iVar5 != 0) || (unaff_r7[0x2f] < unaff_r7[0x12] + unaff_r7[0x1a])) goto LAB_0c0c1856;
      unaff_r7[0x1f] = unaff_r7[0x1f] + 1;
      if ((int)((ulonglong)unaff_d8 >> 0x20) <= (int)unaff_r7[0x1f]) {
        iVar5 = FUN_0c0be7d4(unaff_r7[0x21]);
        uVar4 = unaff_r7[0x2e];
        if ((iVar5 == 0) || (*(uint *)(iVar5 + 8) < 0xc)) goto LAB_0c0c1856;
        iVar5 = *(int *)(iVar5 + 0x1c) + 8;
        iVar11 = -0x4e4f5046 - unaff_r7[0xd];
        *(char *)(uVar4 + iVar5) = (char)((uint)iVar11 >> 0x18);
        iVar5 = uVar4 + iVar5;
        *(char *)(iVar5 + 1) = (char)((uint)iVar11 >> 0x10);
        *(char *)(iVar5 + 3) = (char)iVar11;
        uVar14 = unaff_r7[0x2f];
        *(char *)(iVar5 + 2) = (char)((uint)iVar11 >> 8);
        unaff_r7[0x45] = uVar14;
        goto LAB_0c0c16c6;
      }
      iVar5 = *(int *)(unaff_r7[0x21] + unaff_r7[0x1f] * 4);
      uVar14 = *(uint *)(iVar5 + 0x10);
      iVar11 = *(int *)(iVar5 + 0x14);
      unaff_r7[0x17] = *(uint *)(iVar5 + 4);
      uVar12 = *(uint *)(iVar5 + 0x18);
      uVar4 = *(uint *)(iVar5 + 0x1c);
      unaff_r7[0x12] = *(uint *)(iVar5 + 8);
      unaff_r7[0x1a] = uVar4;
      uVar4 = FUN_0c0b61a8();
      unaff_r7[0x2d] = uVar4;
      if ((uVar4 != 0) || (unaff_r7[10] < iVar11 + uVar12)) goto LAB_0c0c1856;
      if (unaff_r7[0x17] == 0x68686561) {
        unaff_r7[0x47] = 0;
        uVar4 = FUN_0c0b61cc();
        unaff_r7[0x47] = uVar4;
        if (uVar4 != 0) goto LAB_0c0c1856;
        uVar4 = FUN_0c0b62d2();
        unaff_r7[0x1d] = uVar4;
        if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
      }
      if ((uVar14 & 0x100) != 0) break;
      if (unaff_r7[0x17] == 0x68656164) {
        if (uVar12 < 0xc) goto LAB_0c0c1856;
        iVar5 = unaff_r7[0x25] + iVar11 + 8;
        *(undefined1 *)(unaff_r7[0x25] + iVar11 + 8) = 0;
        *(undefined1 *)(iVar5 + 1) = 0;
        *(undefined1 *)(iVar5 + 2) = 0;
        *(undefined1 *)(iVar5 + 3) = 0;
      }
      unaff_r7[0x1a] = unaff_r7[0x2f];
      unaff_r7[0x27] = unaff_r7[0x25] + iVar11;
      unaff_r10 = lv_uv_start(unaff_r7[0x25] + iVar11,uVar12);
      uVar4 = FUN_0c0bf33c(unaff_r7 + 0x2e,unaff_r7 + 0x2b,unaff_r7 + 0x2f,unaff_r7[0x27]);
joined_r0x0c0c29f6:
      if (uVar4 != 0) goto LAB_0c0c1856;
    }
    if (unaff_r7[0x17] == 0x676c7966) break;
    if (unaff_r7[0x17] != 0x6c6f6361) {
      if (unaff_r7[0x17] != 0x686d7478) goto LAB_0c0c1856;
      if (unaff_r7[0x28] == 0) {
        iVar5 = 0x6d617870;
        unaff_r7[0x47] = 0;
        uVar29 = FUN_0c0be7d4(unaff_r7[0x21]);
        iVar5 = FUN_0c0be7d4(unaff_r7[0x21],(int)((ulonglong)uVar29 >> 0x20),iVar5 + -0x4fc170c);
        if ((((int)uVar29 == 0) || (iVar5 == 0)) || (unaff_r7[0x14] == 0)) goto LAB_0c0c1856;
        uVar4 = FUN_0c0b61a8();
        unaff_r7[0x47] = uVar4;
        if (uVar4 == 0) {
          uVar4 = FUN_0c0b61cc();
          unaff_r7[0x47] = uVar4;
          if (uVar4 == 0) {
            uVar4 = FUN_0c0b62d2();
            unaff_r7[0x29] = uVar4;
            if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
            uVar4 = FUN_0c0b61a8();
            unaff_r7[0x47] = uVar4;
            if (uVar4 == 0) {
              uVar4 = FUN_0c0b61cc();
              unaff_r7[0x47] = uVar4;
              if (uVar4 == 0) {
                iVar5 = FUN_0c0b62d2();
                if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                if (iVar5 == 0) {
                  uVar4 = 2;
                }
                else {
                  uVar4 = 4;
                }
                unaff_r7[0x27] = uVar4;
                unaff_r4 = FUN_0c0b6396();
                if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                for (iVar11 = 0; iVar11 < (int)unaff_r7[0x29]; iVar11 = iVar11 + 1) {
                  uVar4 = FUN_0c0b61a8();
                  unaff_r7[0x47] = uVar4;
                  if (uVar4 != 0) goto LAB_0c0c1856;
                  if (iVar5 == 0) {
                    FUN_0c0b62d2();
                    uVar4 = unaff_r7[0x47];
                  }
                  else {
                    FUN_0c0b631c();
                    uVar4 = unaff_r7[0x47];
                  }
                  if (uVar4 != 0) goto LAB_0c0c1856;
                  uVar4 = FUN_0c0b61a8();
                  unaff_r7[0x47] = uVar4;
                  if (uVar4 != 0) break;
                  uVar4 = FUN_0c0b61cc();
                  unaff_r7[0x47] = uVar4;
                  if (uVar4 != 0) break;
                  uVar2 = FUN_0c0b62d2();
                  *(undefined2 *)(unaff_r4 + iVar11 * 2) = uVar2;
                  if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
                }
              }
            }
          }
        }
        if (unaff_r7[0x47] != 0) goto LAB_0c0c1856;
      }
      unaff_r10 = 0;
      unaff_r7[0x1a] = unaff_r7[0x2f];
      unaff_r7[0x35] = unaff_r7[0x2e];
      unaff_r7[0x34] = 0;
      unaff_r7[0x47] = unaff_r7[0x1a];
      uVar4 = FUN_0c0b628a();
      if (unaff_r7[0x34] == 0) {
        unaff_r10 = uVar4 & 0xff;
        if ((uVar4 & 0xfc) != 0) {
          unaff_r10 = 0;
          goto LAB_0c0c2a6e;
        }
        if (unaff_r10 == 0) goto LAB_0c0c2a6e;
        unaff_r10 = 0;
        if (unaff_r7[0x29] < unaff_r7[0x1d]) goto LAB_0c0c2a6e;
        if (unaff_r7[0x1d] == 0) {
          unaff_r10 = unaff_r7[0x1d];
          goto LAB_0c0c2a6e;
        }
        iVar5 = FUN_0c0b6396();
        if (unaff_r7[0x34] != 0) goto LAB_0c0c2a6e;
        iVar11 = FUN_0c0b6396();
        uVar14 = unaff_r7[0x34];
        if (uVar14 != 0) {
LAB_0c0c281c:
          unaff_r10 = 0;
          goto LAB_0c0c2a6e;
        }
        do {
          unaff_r7[0x27] = uVar14;
          uVar2 = FUN_0c0b62d2();
          if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
          uVar14 = unaff_r7[0x27];
          uVar12 = unaff_r7[0x1d];
          *(undefined2 *)(iVar5 + uVar14 * 2) = uVar2;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < (int)uVar12);
        uVar14 = uVar4 & 1;
        iVar19 = 0;
        do {
          if (uVar14 == 0) {
            unaff_r7[0x27] = 0;
            uVar2 = FUN_0c0b62d2();
            uVar14 = unaff_r7[0x27];
            if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
          }
          else {
            uVar2 = *(undefined2 *)(unaff_r4 + iVar19 * 2);
          }
          uVar12 = unaff_r7[0x1d];
          *(undefined2 *)(iVar11 + iVar19 * 2) = uVar2;
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)uVar12);
        for (; (int)uVar12 < (int)unaff_r7[0x29]; uVar12 = uVar12 + 1) {
          if ((uVar4 & 2) == 0) {
            uVar2 = FUN_0c0b62d2();
            if (unaff_r7[0x34] != 0) goto LAB_0c0c281c;
          }
          else {
            uVar2 = *(undefined2 *)(unaff_r4 + uVar12 * 2);
          }
          *(undefined2 *)(iVar11 + uVar12 * 2) = uVar2;
        }
        uVar4 = unaff_r7[0x29];
        uVar14 = unaff_r7[0x1d];
        puVar3 = (undefined1 *)FUN_0c0b6396();
        if (unaff_r7[0x34] != 0) {
          unaff_r10 = 0;
          goto LAB_0c0c2a6e;
        }
        puVar6 = (undefined2 *)(iVar11 + -2);
        puVar23 = puVar3;
        for (iVar11 = 0; iVar11 < (int)unaff_r7[0x29]; iVar11 = iVar11 + 1) {
          puVar13 = puVar23;
          if (iVar11 < (int)unaff_r7[0x1d]) {
            puVar13 = puVar23 + 2;
            *puVar23 = (char)((ushort)*(undefined2 *)(iVar5 + iVar11 * 2) >> 8);
            puVar23[1] = (char)*(undefined2 *)(iVar5 + iVar11 * 2);
          }
          puVar6 = puVar6 + 1;
          puVar23 = puVar13 + 2;
          *puVar13 = (char)((ushort)*puVar6 >> 8);
          puVar13[1] = (char)*puVar6;
        }
        unaff_r10 = lv_uv_start(puVar3,(uVar14 + uVar4) * 2);
        iVar5 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar3);
        if (iVar5 != 0) goto LAB_0c0c2a6e;
        unaff_r7[0x2e] = unaff_r7[0x35];
        unaff_r7[0x2f] = unaff_r7[0x47];
        FUN_0c0b66ba();
        FUN_0c0b66ba();
        FUN_0c0b66ba();
      }
      else {
LAB_0c0c2a6e:
        FUN_0c0b66ba();
        FUN_0c0b66ba();
        FUN_0c0b66ba();
        if (unaff_r7[0x34] == 0) {
          unaff_r7[0x34] = 8;
        }
      }
      uVar4 = unaff_r7[0x34];
      goto joined_r0x0c0c29f6;
    }
    unaff_r10 = unaff_r7[3];
  } while( true );
  puVar7 = unaff_r7 + 0x31;
  unaff_r7[0x1a] = unaff_r7[0x2f];
  *puVar7 = 0;
  unaff_r7[0x32] = unaff_r7[0x2e];
  unaff_r7[0x28] = unaff_r11[2];
  unaff_r7[0x33] = unaff_r7[0x1a];
  uVar4 = FUN_0c0b6396();
  unaff_r7[0x27] = uVar4;
  if (*puVar7 == 0) {
    uVar4 = FUN_0c0b61cc();
    *puVar7 = uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_0c0b62d2();
      unaff_r7[0x1c] = uVar4;
      if (*puVar7 != 0) goto LAB_0c0c2686;
      uVar4 = FUN_0c0b62d2();
      unaff_r7[8] = uVar4;
      if (*puVar7 == 0) {
        if (uVar4 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 4;
        }
        unaff_r7[7] = uVar4;
        if ((unaff_r7[0x1c] * uVar4 + uVar4 == *(int *)(unaff_r7[0x14] + 8)) &&
           (0x23 < *(uint *)(unaff_r7[0x18] + 0xc))) {
          iVar5 = 0x24;
          piVar16 = (int *)unaff_r7[0x27];
          piVar8 = piVar16 + 0x15;
          do {
            unaff_r7[0x29] = (uint)piVar8;
            uVar4 = FUN_0c0b631c();
            if ((*puVar7 != 0) || ((uint)(*(int *)(unaff_r7[0x18] + 0xc) - iVar5) < uVar4))
            goto LAB_0c0c2678;
            uVar14 = unaff_r7[0x28];
            piVar8 = (int *)unaff_r7[0x29];
            piVar16[2] = uVar4;
            *piVar16 = uVar14 + iVar5;
            piVar16[1] = uVar14 + iVar5;
            piVar16 = piVar16 + 3;
            iVar5 = iVar5 + uVar4;
          } while (piVar8 != piVar16);
          unaff_r7[0xc] = unaff_r7[0x1c] + 1;
          uVar4 = FUN_0c0b6396();
          unaff_r7[0x1e] = uVar4;
          if (*puVar7 != 0) {
            unaff_r7[0x28] = 0;
            unaff_r7[0x29] = 0;
            goto LAB_0c0c2698;
          }
          unaff_r7[6] = *(uint *)(unaff_r7[0x27] + 0x40);
          *(uint *)(unaff_r7[0x27] + 0x40) = unaff_r7[6] + (unaff_r7[0x1c] + 0x1f >> 5) * 4;
          uVar4 = FUN_0c0b6396();
          unaff_r7[0x29] = uVar4;
          if ((*puVar7 != 0) || (unaff_r4 = FUN_0c0b6396(), *puVar7 != 0)) goto LAB_0c0c26a0;
          unaff_r7[0x13] = 0;
          unaff_r7[0x16] = 0x1400;
          unaff_r10 = 0;
          while (unaff_r7[0x13] < unaff_r7[0x1c]) {
            uVar4 = FUN_0c0b61a8();
            puVar7 = unaff_r7 + 0x31;
            *puVar7 = uVar4;
            if (uVar4 != 0) goto LAB_0c0c1cec;
            bVar1 = FUN_0c0b628a();
            unaff_r7[0x28] = *puVar7;
            if (*puVar7 != 0) {
LAB_0c0c26c0:
              uVar4 = 0;
              unaff_r7[0x28] = 0;
              goto LAB_0c0c26aa;
            }
            unaff_r7[0x19] = 0x80 >> (unaff_r7[0x13] & 7) & (uint)bVar1;
            uVar4 = FUN_0c0b61a8();
            *puVar7 = uVar4;
            if (uVar4 != 0) {
              uVar4 = unaff_r7[0x28];
              goto LAB_0c0c26aa;
            }
            uVar4 = FUN_0c0b62d2();
            unaff_r7[0x1b] = uVar4;
            if (*puVar7 != 0) {
              unaff_r7[0x28] = 0;
              uVar4 = 0;
              goto LAB_0c0c26aa;
            }
            *(int *)(unaff_r7[0x27] + 4) = *(int *)(unaff_r7[0x27] + 4) + 2;
            if (uVar4 == 0xffff) {
              *(undefined2 *)(unaff_r7 + 0x35) = 0;
              if (unaff_r7[0x19] == 0) goto LAB_0c0c1cec;
              iVar5 = *(int *)(unaff_r7[0x27] + 0x34);
              uVar4 = FUN_0c0b61a8();
              unaff_r7[0x47] = uVar4;
              if (uVar4 != 0) goto LAB_0c0c1c78;
              unaff_r7[0x28] = 0;
              goto LAB_0c0c1cf6;
            }
            if (unaff_r7[0x1b] != 0) {
              uVar4 = FUN_0c0b6396();
              unaff_r7[0x24] = uVar4;
              if (*puVar7 == 0) {
                uVar4 = FUN_0c0b61a8();
                *puVar7 = uVar4;
                if (uVar4 == 0) {
                  unaff_r7[0x20] = 0;
                  for (uVar4 = 0; uVar4 < unaff_r7[0x1b]; uVar4 = uVar4 + 1) {
                    uVar14 = FUN_0c0bfaec();
                    *puVar7 = uVar14;
                    if (uVar14 != 0) goto LAB_0c0c2634;
                    *(short *)(unaff_r7[0x24] + uVar4 * 2) = (short)unaff_r7[0x35];
                    uVar14 = unaff_r7[0x20];
                    unaff_r7[0x20] = (ushort)unaff_r7[0x35] + uVar14;
                    if (CARRY4((uint)(ushort)unaff_r7[0x35],uVar14)) {
                      unaff_r7[0x28] = 0;
                      goto LAB_0c0c23b6;
                    }
                  }
                  uVar4 = unaff_r7[0x27];
                  *(int *)(uVar4 + 0x10) = unaff_r11[2];
                  if (unaff_r7[0x20] <= *(uint *)(uVar4 + 0x20)) {
                    iVar17 = *unaff_r11;
                    iVar19 = *(int *)(unaff_r7[0x27] + 0x1c);
                    iVar5 = *(int *)(unaff_r7[0x27] + 0x24);
                    iVar11 = *(int *)(unaff_r7[0x27] + 0x28);
                    unaff_r7[5] = iVar17 + iVar11;
                    if ((uint)(iVar11 - iVar5) <= *(uint *)(unaff_r7[0x27] + 0x2c)) {
                      unaff_r7[4] = (*(uint *)(unaff_r7[0x27] + 0x2c) + iVar5) - iVar11;
                      uVar4 = FUN_0c0b6396();
                      unaff_r7[0x28] = uVar4;
                      if ((unaff_r7[0x31] == 0) && (unaff_r7[0x20] <= unaff_r7[4])) {
                        unaff_r7[0x11] = unaff_r7[0x28];
                        unaff_r7[0xe] = iVar19 + iVar17;
                        unaff_r7[1] = unaff_r7[0x20] + unaff_r7[0xe];
                        unaff_r7[0x15] = unaff_r7[0x28];
                        iVar5 = 0;
                        iVar11 = 0;
                        uVar4 = 0;
                        while (unaff_r7[1] != unaff_r7[0xe]) {
                          bVar1 = *(byte *)unaff_r7[0xe];
                          uVar12 = (uint)bVar1;
                          unaff_r7[0xe] = (uint)((byte *)unaff_r7[0xe] + 1);
                          *unaff_r7 = (~uVar12 << 0x18) >> 0x1f;
                          uVar14 = uVar12 & 0x7f;
                          if (uVar14 < 0x54) {
                            uVar9 = 1;
                          }
                          else if (uVar14 < 0x78) {
                            uVar9 = 2;
                          }
                          else if (uVar14 < 0x7c) {
                            uVar9 = 3;
                          }
                          else {
                            uVar9 = 4;
                          }
                          unaff_r7[2] = uVar4 + uVar9;
                          unaff_r7[0xb] = (uint)CARRY4(uVar4,uVar9);
                          if ((unaff_r7[4] < unaff_r7[2]) || (unaff_r7[0xb] != 0))
                          goto LAB_0c0c23b6;
                          uVar10 = (uint)*(byte *)(unaff_r7[5] + uVar4);
                          uVar9 = uVar12 & 1;
                          if (uVar14 < 10) {
                            uVar10 = uVar10 + (uVar12 & 0xe) * 0x80;
                            if ((bVar1 & 1) == 0) {
                              uVar12 = uVar9;
                              uVar9 = -uVar10;
                            }
                            else {
                              uVar12 = unaff_r7[0xb];
                              uVar9 = uVar10;
                            }
LAB_0c0c22a8:
                            if (iVar11 < 1) {
LAB_0c0c236e:
                              if (iVar11 != 0) {
                                uVar4 = 0x80000000 - iVar11;
                                bVar28 = SBORROW4(uVar4,uVar12);
                                iVar19 = uVar4 - uVar12;
                                bVar27 = uVar4 == uVar12;
                                goto LAB_0c0c23a4;
                              }
                            }
                          }
                          else {
                            if (uVar14 < 0x14) {
                              uVar12 = ((uVar14 - 10) * 0x80 & 0x700) + uVar10;
                              if ((bVar1 & 1) == 0) {
                                uVar12 = -uVar12;
                                goto LAB_0c0c22a8;
                              }
                              uVar9 = unaff_r7[0xb];
                            }
                            else {
                              if (uVar14 < 0x54) {
                                uVar12 = (uVar14 - 0x14 & 0x30) + 1 +
                                         (uint)(*(byte *)(unaff_r7[5] + uVar4) >> 4);
                                if ((bVar1 & 1) == 0) {
                                  uVar12 = -uVar12;
                                }
                                uVar9 = (uVar10 & 0xf) + ((uVar14 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                                if ((bVar1 & 2) != 0) goto LAB_0c0c236a;
                              }
                              else {
                                iVar19 = unaff_r7[5] + uVar4;
                                uVar4 = (uint)*(byte *)(iVar19 + 1);
                                if (uVar14 < 0x78) {
                                  uVar12 = uVar10 + ((uVar14 - 0x54) / 0xc) * 0x100 + 1;
                                  if ((bVar1 & 1) == 0) {
                                    uVar12 = -uVar12;
                                  }
                                  uVar9 = uVar4 + ((int)((uVar14 - 0x54) % 0xc) >> 2) * 0x100 + 1;
                                  goto LAB_0c0c22f8;
                                }
                                if (uVar14 < 0x7c) {
                                  uVar12 = ((int)uVar4 >> 4) + uVar10 * 0x10;
                                  if ((bVar1 & 1) == 0) {
                                    uVar12 = -uVar12;
                                  }
                                  uVar9 = (uint)*(byte *)(iVar19 + 2) + (uVar4 & 0xf) * 0x100;
                                  bVar27 = uVar14 >> 1 == 0x3c;
                                }
                                else {
                                  uVar12 = uVar4 + uVar10 * 0x100;
                                  if ((bVar1 & 1) == 0) {
                                    uVar12 = -uVar12;
                                  }
                                  bVar27 = uVar14 >> 1 == 0x3e;
                                  uVar9 = (uint)*(byte *)(iVar19 + 3) +
                                          (uint)*(byte *)(iVar19 + 2) * 0x100;
                                }
                                if (!bVar27) goto LAB_0c0c236a;
                              }
                              uVar9 = -uVar9;
                            }
LAB_0c0c236a:
                            if (iVar11 < 1) goto LAB_0c0c236e;
                            uVar4 = 0x7fffffff - iVar11;
                            bVar28 = SBORROW4(uVar12,uVar4);
                            iVar19 = uVar12 - uVar4;
                            bVar27 = uVar12 == uVar4;
LAB_0c0c23a4:
                            if (!bVar27 && iVar19 < 0 == bVar28) goto LAB_0c0c23b6;
                          }
                          iVar11 = iVar11 + uVar12;
                          if (iVar5 < 1) {
                            if ((iVar5 != 0) && ((int)uVar9 < -0x80000000 - iVar5))
                            goto LAB_0c0c23b6;
                          }
                          else if (0x7fffffff - iVar5 < (int)uVar9) goto LAB_0c0c23b6;
                          piVar8 = (int *)unaff_r7[0x15];
                          iVar5 = iVar5 + uVar9;
                          *(char *)(piVar8 + 2) = (char)*unaff_r7;
                          *piVar8 = iVar11;
                          piVar8[1] = iVar5;
                          uVar4 = unaff_r7[2];
                          unaff_r7[0x15] = (uint)(piVar8 + 3);
                        }
                        uVar14 = unaff_r7[0x27];
                        *(uint *)(uVar14 + 0x1c) = *(int *)(unaff_r7[0x27] + 0x1c) + unaff_r7[0x20];
                        *(uint *)(uVar14 + 0x28) = uVar4 + *(int *)(uVar14 + 0x28);
                        uVar4 = FUN_0c0b61a8();
                        puVar7 = unaff_r7 + 0x31;
                        *puVar7 = uVar4;
                        if (uVar4 == 0) {
                          uVar4 = FUN_0c0bfaec();
                          *puVar7 = uVar4;
                          if ((uVar4 == 0) &&
                             (*(int *)(unaff_r7[0x27] + 0x28) = unaff_r11[2],
                             unaff_r7[0x20] < 0x8000000)) {
                            uVar4 = unaff_r7[0x1b];
                            unaff_r7[0x15] =
                                 (uint)(ushort)unaff_r7[0x47] + (uVar4 + 6) * 2 + unaff_r7[0x20] * 5
                            ;
                            if (unaff_r7[0x16] < unaff_r7[0x15]) {
                              uVar14 = FUN_0c0b6396();
                              unaff_r7[0x29] = uVar14;
                              if (*puVar7 != 0) goto LAB_0c0c23b6;
                            }
                            else {
                              unaff_r7[0x15] = unaff_r7[0x16];
                            }
                            puVar3 = (undefined1 *)unaff_r7[0x29];
                            *puVar3 = (char)(unaff_r7[0x1b] >> 8);
                            puVar3[1] = (char)unaff_r7[0x1b];
                            if (unaff_r7[0x19] == 0) {
                              if (unaff_r7[0x20] == 0) {
                                uVar14 = unaff_r7[0x20];
                                uVar12 = uVar14;
                                uVar9 = uVar14;
                              }
                              else {
                                unaff_r7[0x19] = *(uint *)unaff_r7[0x28];
                                uVar12 = *(uint *)(unaff_r7[0x28] + 4);
                                uVar14 = unaff_r7[0x19];
                                uVar9 = uVar12;
                                puVar7 = (uint *)unaff_r7[0x28];
                                for (uVar10 = 1; unaff_r7[0x20] != uVar10; uVar10 = uVar10 + 1) {
                                  uVar18 = puVar7[3];
                                  uVar25 = puVar7[4];
                                  uVar15 = unaff_r7[0x19];
                                  if ((int)uVar18 <= (int)unaff_r7[0x19]) {
                                    uVar15 = uVar18;
                                  }
                                  if ((int)uVar25 <= (int)uVar9) {
                                    uVar9 = uVar25;
                                  }
                                  if ((int)uVar14 < (int)uVar18) {
                                    uVar14 = uVar18;
                                  }
                                  if ((int)uVar12 < (int)uVar25) {
                                    uVar12 = uVar25;
                                  }
                                  unaff_r7[0x19] = uVar15;
                                  puVar7 = puVar7 + 3;
                                }
                              }
                              uVar10 = unaff_r7[0x29];
                              *(char *)(uVar10 + 2) = (char)(unaff_r7[0x19] >> 8);
                              *(char *)(uVar10 + 3) = (char)unaff_r7[0x19];
                              uVar15 = unaff_r7[0x29];
                              *(char *)(uVar15 + 5) = (char)uVar9;
                              *(char *)(uVar15 + 6) = (char)(uVar14 >> 8);
                              *(char *)(uVar15 + 8) = (char)(uVar12 >> 8);
                              uVar10 = unaff_r7[0x19];
                              *(char *)(uVar15 + 4) = (char)(uVar9 >> 8);
                              *(char *)(uVar15 + 7) = (char)uVar14;
                              *(char *)(uVar15 + 9) = (char)uVar12;
                              unaff_r7[0x19] = (uint)(ushort)uVar10;
                            }
                            else {
                              uVar14 = FUN_0c0b61a8();
                              unaff_r7[0x31] = uVar14;
                              if (uVar14 != 0) goto LAB_0c0c23b6;
                              uVar14 = FUN_0c0b62d2();
                              unaff_r7[0x19] = uVar14;
                              if (unaff_r7[0x31] != 0) goto LAB_0c0c23b6;
                              uVar14 = FUN_0c0b61a8();
                              unaff_r7[0x31] = uVar14;
                              if (uVar14 != 0) goto LAB_0c0c23b6;
                              uVar14 = FUN_0c0b6224();
                              unaff_r7[0x31] = uVar14;
                              if (uVar14 != 0) goto LAB_0c0c23b6;
                              *(int *)(unaff_r7[0x27] + 0x40) = *(int *)(unaff_r7[0x27] + 0x40) + 8;
                            }
                            iVar5 = -1;
                            puVar20 = (ushort *)unaff_r7[0x24];
                            uVar14 = unaff_r7[0x1b];
                            puVar3 = (undefined1 *)(unaff_r7[0x29] + 10);
                            puVar21 = puVar20;
                            do {
                              puVar23 = puVar3;
                              puVar22 = puVar21 + 1;
                              iVar5 = iVar5 + (uint)*puVar21;
                              if (0xffff < iVar5) goto LAB_0c0c23b6;
                              *puVar23 = (char)((uint)iVar5 >> 8);
                              puVar23[1] = (char)iVar5;
                              puVar3 = puVar23 + 2;
                              puVar21 = puVar22;
                            } while (puVar22 != puVar20 + uVar14);
                            uVar14 = unaff_r7[0x47];
                            puVar23[2] = (char)((ushort)(short)uVar14 >> 8);
                            puVar23[3] = (char)(short)uVar14;
                            uVar14 = FUN_0c0b61a8();
                            unaff_r7[0x31] = uVar14;
                            if (uVar14 == 0) {
                              uVar14 = FUN_0c0b6224();
                              unaff_r7[0x31] = uVar14;
                              if (uVar14 == 0) {
                                uVar14 = unaff_r7[0x47];
                                *(uint *)(unaff_r7[0x27] + 0x4c) =
                                     *(int *)(unaff_r7[0x27] + 0x4c) + (uint)(ushort)uVar14;
                                uVar15 = (uint)(ushort)uVar14 + (uVar4 + 6) * 2;
                                unaff_r7[5] = unaff_r7[0x20] * 0xc + unaff_r7[0x28];
                                uVar10 = 0xff;
                                unaff_r7[0x20] = unaff_r7[0x28];
                                uVar4 = 0;
                                uVar14 = 0;
                                uVar12 = 0;
                                uVar9 = 0;
                                cVar24 = '\0';
                                while (unaff_r7[0xb] = uVar10, unaff_r7[5] != unaff_r7[0x20]) {
                                  unaff_r7[0x16] = *(uint *)unaff_r7[0x20];
                                  unaff_r7[0xe] = *(uint *)(unaff_r7[0x20] + 4);
                                  uVar10 = (uint)*(byte *)(unaff_r7[0x20] + 8);
                                  iVar5 = unaff_r7[0xe] - uVar12;
                                  if (uVar10 != 0) {
                                    uVar10 = 1;
                                  }
                                  iVar11 = unaff_r7[0x16] - uVar14;
                                  if (iVar11 == 0) {
                                    uVar10 = uVar10 | 0x10;
                                  }
                                  else if (iVar11 + 0xffU < 0x1ff) {
                                    if (iVar11 < 1) {
                                      uVar14 = 2;
                                    }
                                    else {
                                      uVar14 = 0x12;
                                    }
                                    uVar4 = uVar4 + 1;
                                    uVar10 = uVar14 | uVar10;
                                  }
                                  else {
                                    uVar4 = uVar4 + 2;
                                  }
                                  if (iVar5 == 0) {
                                    uVar10 = uVar10 | 0x20;
                                  }
                                  else if (iVar5 + 0xffU < 0x1ff) {
                                    if (iVar5 < 1) {
                                      uVar14 = 4;
                                    }
                                    else {
                                      uVar14 = 0x24;
                                    }
                                    uVar9 = uVar9 + 1;
                                    uVar10 = uVar10 | uVar14;
                                  }
                                  else {
                                    uVar9 = uVar9 + 2;
                                  }
                                  if (unaff_r7[0xb] == uVar10) {
                                    if (cVar24 == -1) {
LAB_0c0c2576:
                                      if (uVar15 < unaff_r7[0x15]) {
                                        *(char *)(unaff_r7[0x29] + uVar15) = cVar24;
                                        uVar15 = uVar15 + 1;
                                        goto LAB_0c0c2588;
                                      }
                                      goto LAB_0c0c23b6;
                                    }
                                    cVar24 = cVar24 + '\x01';
                                    *(byte *)(unaff_r7[0x29] + (uVar15 - 1)) =
                                         *(byte *)(unaff_r7[0x29] + (uVar15 - 1)) | 8;
                                  }
                                  else {
                                    if (cVar24 != '\0') goto LAB_0c0c2576;
LAB_0c0c2588:
                                    if (unaff_r7[0x15] <= uVar15) goto LAB_0c0c23b6;
                                    cVar24 = '\0';
                                    *(char *)(unaff_r7[0x29] + uVar15) = (char)uVar10;
                                    uVar15 = uVar15 + 1;
                                  }
                                  uVar12 = unaff_r7[0xe];
                                  uVar14 = unaff_r7[0x16];
                                  unaff_r7[0x20] = unaff_r7[0x20] + 0xc;
                                }
                                if (cVar24 != '\0') {
                                  if (unaff_r7[0x15] <= uVar15) goto LAB_0c0c23b6;
                                  *(char *)(unaff_r7[0x29] + uVar15) = cVar24;
                                  uVar15 = uVar15 + 1;
                                }
                                if (((!CARRY4(uVar4,uVar9)) && (!CARRY4(uVar4 + uVar9,uVar15))) &&
                                   (uVar4 + uVar9 + uVar15 <= unaff_r7[0x15])) {
                                  uVar4 = uVar4 + uVar15;
                                  iVar5 = 0;
                                  iVar11 = 0;
                                  while (unaff_r7[0x20] != unaff_r7[0x11]) {
                                    iVar19 = *(int *)unaff_r7[0x11];
                                    iVar17 = ((int *)unaff_r7[0x11])[1];
                                    iVar5 = iVar19 - iVar5;
                                    iVar11 = iVar17 - iVar11;
                                    if (iVar5 != 0) {
                                      pcVar26 = (char *)(unaff_r7[0x29] + uVar15);
                                      cVar24 = (char)iVar5;
                                      if (iVar5 + 0xffU < 0x1ff) {
                                        if (iVar5 < 0) {
                                          cVar24 = -cVar24;
                                        }
                                        uVar15 = uVar15 + 1;
                                        *pcVar26 = cVar24;
                                      }
                                      else {
                                        *(char *)(unaff_r7[0x29] + uVar15) =
                                             (char)((uint)iVar5 >> 8);
                                        pcVar26[1] = cVar24;
                                        uVar15 = uVar15 + 2;
                                      }
                                    }
                                    if (iVar11 != 0) {
                                      pcVar26 = (char *)(unaff_r7[0x29] + uVar4);
                                      cVar24 = (char)iVar11;
                                      if (iVar11 + 0xffU < 0x1ff) {
                                        if (iVar11 < 0) {
                                          cVar24 = -cVar24;
                                        }
                                        uVar4 = uVar4 + 1;
                                        *pcVar26 = cVar24;
                                      }
                                      else {
                                        *(char *)(unaff_r7[0x29] + uVar4) =
                                             (char)((uint)iVar11 >> 8);
                                        pcVar26[1] = cVar24;
                                        uVar4 = uVar4 + 2;
                                      }
                                    }
                                    unaff_r7[0x11] = unaff_r7[0x11] + 0xc;
                                    iVar5 = iVar19;
                                    iVar11 = iVar17;
                                  }
                                  FUN_0c0b66ba();
                                  FUN_0c0b66ba();
                                  unaff_r7[0x16] = unaff_r7[0x15];
                                  goto LAB_0c0c1e72;
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0c0c23b6;
                    }
                  }
LAB_0c0c2634:
                  unaff_r7[0x28] = 0;
                }
                else {
                  unaff_r7[0x28] = 0;
                }
              }
              else {
                unaff_r7[0x28] = 0;
              }
              goto LAB_0c0c23b6;
            }
            if (unaff_r7[0x19] != 0) {
              uVar4 = unaff_r7[0x1b];
              goto LAB_0c0c26ba;
            }
            uVar4 = unaff_r7[0x1b];
            unaff_r7[0x19] = uVar4;
LAB_0c0c1e72:
            *(uint *)(unaff_r7[0x1e] + unaff_r7[0x13] * 4) = unaff_r7[0x33] - unaff_r7[0x1a];
            iVar5 = FUN_0c0bf33c(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33,unaff_r7[0x29]);
            if (iVar5 != 0) goto LAB_0c0c1cec;
            iVar5 = FUN_0c0bf3a4(unaff_r7 + 0x32,unaff_r7 + 0x2b,unaff_r7 + 0x33);
            if (iVar5 != 0) goto LAB_0c0c26c0;
            iVar5 = lv_uv_start(unaff_r7[0x29],uVar4);
            unaff_r10 = unaff_r10 + iVar5;
            if (unaff_r7[0x1b] != 0) {
              *(short *)(unaff_r4 + unaff_r7[0x13] * 2) = (short)unaff_r7[0x19];
            }
            unaff_r7[0x13] = unaff_r7[0x13] + 1;
          }
          uVar12 = unaff_r7[0x33];
          uVar14 = unaff_r7[0x18];
          *(uint *)(uVar14 + 8) = uVar12 - *(int *)(unaff_r7[0x18] + 0x1c);
          uVar4 = unaff_r7[0x1c];
          *(uint *)(unaff_r7[0x14] + 0x1c) = uVar12;
          *(undefined4 *)(unaff_r7[0x1e] + uVar4 * 4) = *(undefined4 *)(uVar14 + 8);
          unaff_r7[0x47] = uVar12;
          unaff_r7[0x35] = unaff_r7[0x32];
          uVar14 = unaff_r7[7];
          uVar4 = unaff_r7[0xc];
          unaff_r7[0x34] = 0;
          puVar3 = (undefined1 *)FUN_0c0b6396();
          if (unaff_r7[0x34] == 0) {
            uVar12 = 0;
            puVar23 = puVar3;
            do {
              uVar9 = *(uint *)(unaff_r7[0x1e] + uVar12 * 4);
              if (unaff_r7[8] == 0) {
                puVar13 = puVar23 + 2;
                *puVar23 = (char)(uVar9 >> 9);
                puVar23[1] = (char)(uVar9 >> 1);
              }
              else {
                *puVar23 = (char)(uVar9 >> 0x18);
                puVar23[1] = (char)(uVar9 >> 0x10);
                puVar23[2] = (char)(uVar9 >> 8);
                puVar23[3] = (char)uVar9;
                puVar13 = puVar23 + 4;
              }
              uVar12 = uVar12 + 1;
              puVar23 = puVar13;
            } while (uVar12 < unaff_r7[0xc]);
            uVar4 = lv_uv_start(puVar3,uVar4 * uVar14);
            unaff_r7[3] = uVar4;
            iVar5 = FUN_0c0bf33c(unaff_r7 + 0x35,unaff_r7 + 0x2b,unaff_r7 + 0x47,puVar3);
            if (iVar5 == 0) {
              unaff_r7[0x32] = unaff_r7[0x35];
              unaff_r7[0x33] = unaff_r7[0x47];
              goto LAB_0c0c1aae;
            }
          }
          if (unaff_r7[0x34] == 0) {
            unaff_r7[0x34] = 8;
          }
LAB_0c0c1aae:
          FUN_0c0b66ba();
          if (unaff_r7[0x34] != 0) goto LAB_0c0c1cec;
          iVar5 = *(int *)(unaff_r7[0x14] + 0x1c);
          unaff_r7[0x2e] = unaff_r7[0x32];
          unaff_r7[0x2f] = unaff_r7[0x33];
          *(uint *)(unaff_r7[0x14] + 8) = unaff_r7[0x33] - iVar5;
          FUN_0c0b66ba();
          FUN_0c0b66ba();
          goto LAB_0c0c1aec;
        }
        goto LAB_0c0c2678;
      }
    }
    unaff_r7[0x1c] = unaff_r7[0x29];
  }
  else {
LAB_0c0c2686:
    unaff_r7[0x1c] = unaff_r7[0x29];
  }
LAB_0c0c2678:
  unaff_r10 = 0;
  unaff_r7[0x28] = 0;
  unaff_r7[0x29] = 0;
  unaff_r7[0x24] = 0;
  unaff_r7[0x1e] = 0;
  goto LAB_0c0c23b6;
LAB_0c0c26a0:
  unaff_r7[0x28] = 0;
LAB_0c0c2698:
  unaff_r10 = 0;
  unaff_r7[0x24] = 0;
  goto LAB_0c0c23b6;
  while( true ) {
    unaff_r7[0x28] = unaff_r7[0x28] | (uVar4 << 0x17) >> 0x1f;
    uVar14 = FUN_0c0b61cc();
    unaff_r7[0x47] = uVar14;
    if (uVar14 != 0) goto LAB_0c0c1c78;
    if ((uVar4 & 0x20) == 0) break;
LAB_0c0c1cf6:
    uVar4 = FUN_0c0b62d2();
    if (unaff_r7[0x47] != 0) goto LAB_0c0c1c78;
  }
  unaff_r5 = unaff_r11[2] - iVar5;
LAB_0c0c1c7e:
  if (unaff_r7[0x47] != 0) goto LAB_0c0c1cec;
  if (unaff_r7[0x28] != 0) {
    uVar4 = FUN_0c0b61a8();
    unaff_r7[0x31] = uVar4;
    if (uVar4 != 0) goto LAB_0c0c1cec;
    uVar4 = FUN_0c0bfaec();
    unaff_r7[0x31] = uVar4;
    if (uVar4 != 0) goto LAB_0c0c1cec;
    *(int *)(unaff_r7[0x27] + 0x28) = unaff_r11[2];
  }
  unaff_r9 = (ushort)unaff_r7[0x35] + 0xc + unaff_r5;
  if (unaff_r7[0x16] < unaff_r9) {
    uVar4 = FUN_0c0b6396();
    unaff_r7[0x29] = uVar4;
    if (unaff_r7[0x31] != 0) goto LAB_0c0c1cec;
  }
  else {
    unaff_r9 = unaff_r7[0x16];
  }
  puVar3 = (undefined1 *)unaff_r7[0x29];
  *puVar3 = 0xff;
  puVar3[1] = 0xff;
  uVar4 = FUN_0c0b61a8();
  unaff_r7[0x31] = uVar4;
  if (uVar4 != 0) goto LAB_0c0c1cec;
  uVar4 = FUN_0c0b62d2();
  unaff_r7[0x19] = uVar4;
  if (unaff_r7[0x31] == 0) goto code_r0x0c0c1d90;
  goto LAB_0c0c1cec;
LAB_0c0c1c78:
  unaff_r5 = 0;
  unaff_r7[0x28] = 0;
  goto LAB_0c0c1c7e;
code_r0x0c0c1d90:
  param_1 = FUN_0c0b61a8();
  unaff_r7[0x31] = param_1;
  goto code_r0x0c0c1da0;
}


