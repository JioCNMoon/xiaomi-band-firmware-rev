// FUN_0c2d8862 @ 0xc2d8862  (thumb)

int FUN_0c2d8862(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint unaff_r4;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int unaff_r5;
  int iVar18;
  byte *pbVar19;
  uint unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  byte *pbVar20;
  int unaff_r10;
  byte *unaff_r11;
  longlong lVar21;
  
  uVar15 = (unaff_r4 - param_4) - (uint)(unaff_r4 < 0xbf);
  param_1 = param_1 - unaff_r5;
  iVar16 = (int)((uVar15 - param_3) - (uint)(uVar15 < 0xbf)) >> (unaff_r7 & 0xff);
LAB_0c2d8874:
  if (*(char *)(unaff_r7 + 0x3f) == ':') {
    piVar4 = (int *)FUN_0ca40254(param_1);
    *piVar4 = unaff_r5;
    uVar15 = FUN_0ca48634(unaff_r11 + 5,unaff_r7 + 0x40,10);
    piVar4 = (int *)FUN_0ca40254();
    if (*piVar4 != 0) goto LAB_0c2d87ee;
    pbVar8 = *(byte **)(unaff_r7 + 0x40);
    if (unaff_r11 + 5 == pbVar8) goto LAB_0c2d87ee;
    if (*pbVar8 != 0x5d) goto LAB_0c2d87ee;
    pbVar20 = pbVar8 + (*(int *)(unaff_r7 + 0xc) - (int)unaff_r11);
    unaff_r11 = pbVar8 + 1;
    if (uVar15 == 0) goto LAB_0c2d87f2;
    if ((int)uVar15 < 0) goto LAB_0c2d87f2;
    uVar10 = (uint)*(byte *)(unaff_r7 + 0x3d);
    uVar5 = (uint)*(byte *)(unaff_r7 + 0x3e);
    if (uVar10 == uVar5) {
      if (uVar15 != 1) goto LAB_0c2d87f2;
      unaff_r5 = 0;
      goto LAB_0c2d88b0;
    }
  }
  else {
    if (*(char *)(unaff_r7 + 0x3f) != ']') goto LAB_0c2d87ee;
    uVar10 = (uint)*(byte *)(unaff_r7 + 0x3d);
    uVar5 = (uint)*(byte *)(unaff_r7 + 0x3e);
    unaff_r11 = unaff_r11 + 5;
    pbVar20 = unaff_r9 + 5;
    if (uVar5 == uVar10) {
      uVar15 = 1;
      goto LAB_0c2d88b0;
    }
    uVar15 = 1;
  }
  if (uVar5 < uVar10) goto LAB_0c2d87f2;
  uVar13 = uVar5 - uVar10;
  if (uVar13 < uVar15) goto LAB_0c2d87f2;
  if (0x19 < (int)uVar13) goto LAB_0c2d87f2;
  unaff_r5 = (int)uVar13 / (int)uVar15;
LAB_0c2d88b0:
  uVar13 = unaff_r5 + 1;
  iVar16 = *(int *)(unaff_r7 + 0x34) + iVar16 * 0x30;
  *(char *)(iVar16 + 8) = (char)uVar10;
  *(char *)(iVar16 + 10) = (char)uVar10;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x10);
  *(char *)(iVar16 + 9) = (char)uVar5;
  *(uint *)(iVar16 + 0xc) = uVar15;
  uVar15 = *(uint *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x30) = uVar11;
  iVar16 = *(int *)(unaff_r8 + 0x2c0);
  lVar21 = (ulonglong)uVar15 * (ulonglong)uVar13;
  *(int *)(unaff_r7 + 0x24) = (int)lVar21;
  *(uint *)(unaff_r7 + 0x1c) =
       uVar13 * *(int *)(unaff_r7 + 0x1c) + uVar15 * ((int)uVar13 >> 0x1f) +
       (int)((ulonglong)lVar21 >> 0x20);
LAB_0c2d859a:
  uVar15 = iVar16 + 1;
  *(uint *)(unaff_r8 + 0x2c0) = uVar15;
  unaff_r9 = pbVar20;
joined_r0x0c2d85a2:
  do {
    if (99 < uVar15) {
      iVar16 = 0x2cbf410c;
LAB_0c2d85e6:
      iVar9 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r8 + 0x2d0) = iVar16;
      *(byte **)(unaff_r8 + 0x2d4) = unaff_r9;
      if (iVar9 == 0) {
        unaff_r10 = 3;
        goto LAB_0c2d85f6;
      }
      unaff_r10 = 3;
LAB_0c2d881c:
      if (unaff_r9 != (byte *)0x0) {
        FUN_0c2b0b2c(unaff_r7 + 0x40,0x200,0x2cbf41c0);
        iVar16 = unaff_r7 + 0x40;
      }
      FUN_0c2b221c(*(undefined4 *)(unaff_r7 + 0x20),0x2cbf1b40,unaff_r10,iVar16);
LAB_0c2d85f6:
      FUN_0c2d82e0(*(undefined4 *)(unaff_r7 + 0x34));
      puVar7 = *(undefined4 **)(unaff_r7 + 0x2c);
      *puVar7 = 1;
      puVar7[1] = 0;
      return unaff_r10;
    }
    bVar6 = *unaff_r11;
    if (bVar6 == 0) {
      puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x1c);
      if (unaff_r10 == 0) {
        puVar14 = *(undefined4 **)(unaff_r7 + 0x2c);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0x24);
        puVar14[1] = uVar11;
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x34);
        return 0;
      }
LAB_0c2d8996:
      if ((*(int *)(unaff_r7 + 0x20) == 0) || (iVar16 = *(int *)(unaff_r8 + 0x2d0), iVar16 == 0))
      goto LAB_0c2d85f6;
      unaff_r9 = *(byte **)(unaff_r8 + 0x2d4);
      goto LAB_0c2d881c;
    }
    if (unaff_r10 != 0) goto LAB_0c2d8996;
    iVar9 = 0;
    pbVar8 = *(byte **)(unaff_r8 + 0x2c8);
    do {
      switch(bVar6) {
      case 0x5b:
        iVar16 = FUN_0ca4edf8(unaff_r11,0x5d);
        if ((iVar16 == 0) || (uVar15 = (iVar16 - (int)unaff_r11) + 1, 0x7f < uVar15)) {
LAB_0c2d85c2:
          if (unaff_r11[1] != 0x5d) goto LAB_0c2d8474;
          uVar15 = 2;
        }
        else {
          iVar16 = FUN_0c2c53fc();
          *(int *)(unaff_r7 + 0x14) = iVar16;
          if (iVar16 == 0) goto LAB_0c2d85c2;
          func_0x0c595e30(unaff_r7 + 0x40,unaff_r11,uVar15);
          *(undefined1 *)(unaff_r7 + 0x40 + uVar15) = 0;
          uVar11 = FUN_0c2c5a74(*(undefined4 *)(unaff_r7 + 0x14),0,unaff_r7 + 0x40,0x200);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar11;
          FUN_0c2c5414(uVar3);
          if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2d85c2;
          if (uVar15 == 0) goto LAB_0c2d8474;
        }
        func_0x0c595e30(pbVar8,unaff_r11,uVar15);
        pbVar20 = pbVar8 + uVar15;
        unaff_r11 = unaff_r11 + uVar15;
        iVar9 = iVar9 + uVar15;
        goto LAB_0c2d846c;
      case 0x5c:
        bVar2 = unaff_r11[1];
        if (bVar2 == 0x7b) {
code_r0x0c2d8454:
          unaff_r11 = unaff_r11 + 1;
          unaff_r9 = unaff_r9 + 1;
          bVar6 = bVar2;
        }
        else if (bVar2 < 0x7c) {
          if ((bVar2 == 0x5b) || (bVar2 == 0x5d)) goto code_r0x0c2d8454;
        }
        else if (bVar2 == 0x7d) {
          unaff_r11 = unaff_r11 + 1;
          unaff_r9 = unaff_r9 + 1;
          bVar6 = bVar2;
        }
        break;
      case 0x5d:
      case 0x7d:
        iVar16 = 0x2cbf411c;
        goto LAB_0c2d85e6;
      case 0x7b:
        goto LAB_0c2d8474;
      }
      unaff_r11 = unaff_r11 + 1;
      unaff_r9 = unaff_r9 + 1;
      iVar9 = iVar9 + 1;
      pbVar20 = pbVar8 + 1;
      *pbVar8 = bVar6;
LAB_0c2d846c:
      bVar6 = *unaff_r11;
      pbVar8 = pbVar20;
    } while (bVar6 != 0);
LAB_0c2d8474:
    pbVar20 = unaff_r9;
    if (iVar9 != 0) {
      *pbVar8 = 0;
      iVar16 = *(int *)(unaff_r8 + 0x2c0);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r8 + 0x2c8);
      iVar18 = *(int *)(unaff_r7 + 0x34) + iVar16 * 0x30;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + iVar16 * 0x30) = 1;
      *(undefined4 *)(iVar18 + 4) = 0xffffffff;
      *(undefined4 *)(iVar18 + 0x18) = 0;
      *(undefined4 *)(iVar18 + 0x10) = 1;
      *(undefined4 *)(iVar18 + 0x14) = 0;
      iVar12 = FUN_0ca57fd4(4);
      *(int *)(iVar18 + 8) = iVar12;
      *(int *)(unaff_r7 + 0x10) = iVar12;
      if (iVar12 != 0) {
        iVar12 = FUN_0ca57fd4(iVar9 + 1);
        **(int **)(unaff_r7 + 0x10) = iVar12;
        if (iVar12 != 0) {
          func_0x0c595e30(iVar12,*(undefined4 *)(unaff_r7 + 0x14),iVar9);
          *(undefined1 *)(**(int **)(iVar18 + 8) + iVar9) = 0;
          iVar16 = *(int *)(unaff_r8 + 0x2c0);
          goto LAB_0c2d859a;
        }
      }
      *(undefined4 *)(unaff_r8 + 0x2d4) = 0;
      unaff_r10 = 0x1b;
      *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf6e20;
      goto LAB_0c2d859a;
    }
    iVar16 = *(int *)(unaff_r8 + 0x2c0);
    if (*unaff_r11 != 0x5b) {
      if (*unaff_r11 != 0x7b) goto LAB_0c2d859a;
      iVar12 = *(int *)(unaff_r7 + 0x34) + iVar16 * 0x30;
      pbVar8 = *(byte **)(unaff_r8 + 0x2c8);
      *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + iVar16 * 0x30) = 1;
      iVar9 = *(int *)(unaff_r7 + 0x30);
      *(undefined4 *)(iVar12 + 0x18) = 0;
      *(int *)(iVar12 + 4) = iVar9;
      *(int *)(unaff_r7 + 0x14) = iVar9 + 1;
      *(undefined4 *)(iVar12 + 8) = 0;
      *(int *)(unaff_r7 + 0x30) = iVar16 << 1;
      pbVar20 = unaff_r9 + 1;
      unaff_r11 = unaff_r11 + 1;
      *(undefined4 *)(iVar12 + 0x10) = 0;
      *(undefined4 *)(iVar12 + 0x14) = 0;
      *(byte **)(unaff_r7 + 0x10) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      pbVar19 = unaff_r11;
LAB_0c2d84d0:
      bVar6 = *pbVar19;
      if (0x7d < bVar6) goto LAB_0c2d866c;
      unaff_r9 = pbVar20;
      if (bVar6 < 0x5b) {
        if (bVar6 != 0) {
          if (bVar6 == 0x2c) goto LAB_0c2d873a;
          goto LAB_0c2d866c;
        }
        uVar15 = *(int *)(unaff_r8 + 0x2c0) + 1;
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r8 + 0x2d4) = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_r10 = 3;
        *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf413c;
        *(uint *)(unaff_r8 + 0x2c0) = uVar15;
        goto joined_r0x0c2d85a2;
      }
      switch(bVar6) {
      case 0x5b:
      case 0x7b:
        uVar15 = *(int *)(unaff_r8 + 0x2c0) + 1;
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
        unaff_r10 = 3;
        *(byte **)(unaff_r8 + 0x2d4) = pbVar20;
        *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf414c;
        *(uint *)(unaff_r8 + 0x2c0) = uVar15;
        break;
      case 0x5c:
        pbVar1 = pbVar19 + 1;
        if (*pbVar1 != 0) {
          pbVar19 = pbVar19 + 1;
          pbVar20 = pbVar20 + 1;
          bVar6 = *pbVar1;
        }
      default:
LAB_0c2d866c:
        pbVar20 = pbVar20 + 1;
        *pbVar8 = bVar6;
        pbVar8 = pbVar8 + 1;
        pbVar19 = pbVar19 + 1;
        goto LAB_0c2d84d0;
      case 0x5d:
        uVar15 = *(int *)(unaff_r8 + 0x2c0) + 1;
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
        unaff_r10 = 3;
        *(byte **)(unaff_r8 + 0x2d4) = pbVar20;
        *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf4178;
        *(uint *)(unaff_r8 + 0x2c0) = uVar15;
        break;
      case 0x7d:
        if (unaff_r11 == pbVar19) {
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
          unaff_r10 = 3;
          iVar16 = *(int *)(unaff_r8 + 0x2c0);
          *(byte **)(unaff_r8 + 0x2d4) = pbVar20;
          *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf415c;
        }
        else {
          iVar9 = *(int *)(unaff_r7 + 0x34) + (*(int *)(unaff_r7 + 0x30) + iVar16) * 0x10;
          iVar12 = *(int *)(unaff_r7 + 0x24);
          uVar15 = *(uint *)(iVar9 + 0x10);
          iVar9 = *(int *)(iVar9 + 0x14);
          uVar5 = uVar15 + 1;
          lVar21 = (ulonglong)*(uint *)(unaff_r7 + 0x24) * (ulonglong)uVar5;
          *(int *)(unaff_r7 + 0x24) = (int)lVar21;
          *(uint *)(unaff_r7 + 0x1c) =
               uVar5 * *(int *)(unaff_r7 + 0x1c) + iVar12 * (iVar9 + (uint)(0xfffffffe < uVar15)) +
               (int)((ulonglong)lVar21 >> 0x20);
LAB_0c2d873a:
          *pbVar8 = 0;
          *(byte **)(unaff_r7 + 0xc) = unaff_r11;
          iVar9 = *(int *)(unaff_r7 + 0x34) + (*(int *)(unaff_r7 + 0x30) + iVar16) * 0x10;
          if (*(int *)(iVar9 + 8) == 0) {
            iVar12 = FUN_0ca57fd4(4);
            unaff_r11 = *(byte **)(unaff_r7 + 0xc);
            *(int *)(iVar9 + 8) = iVar12;
            if (iVar12 != 0) goto LAB_0c2d8770;
LAB_0c2d89c4:
            *(int *)(unaff_r8 + 0x2d4) = iVar12;
LAB_0c2d89ca:
            *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
            unaff_r10 = 0x1b;
            iVar16 = *(int *)(unaff_r8 + 0x2c0);
            *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf6e20;
          }
          else {
            iVar12 = norflash_calib_magic_word_valid_3
                               (*(int *)(iVar9 + 8),(*(int *)(iVar9 + 0x10) + 1) * 4);
            unaff_r11 = *(byte **)(unaff_r7 + 0xc);
            if (iVar12 == 0) {
              *(undefined4 *)(unaff_r8 + 0x2d4) = 0;
              goto LAB_0c2d89ca;
            }
            *(int *)(iVar9 + 8) = iVar12;
LAB_0c2d8770:
            *(byte **)(unaff_r7 + 8) = unaff_r11;
            uVar11 = *(undefined4 *)(unaff_r8 + 0x2c8);
            iVar9 = *(int *)(unaff_r7 + 0x34) + (*(int *)(unaff_r7 + 0x30) + iVar16) * 0x10;
            *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar9 + 0x10);
            uVar11 = FUN_0ca4e878(uVar11);
            unaff_r11 = *(byte **)(unaff_r7 + 8);
            *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0xc) * 4) = uVar11;
            uVar15 = *(uint *)(iVar9 + 0x10);
            iVar12 = *(int *)(*(int *)(iVar9 + 8) + uVar15 * 4);
            if (iVar12 == 0) goto LAB_0c2d89c4;
            *(uint *)(iVar9 + 0x10) = uVar15 + 1;
            *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (uint)(0xfffffffe < uVar15);
            if (*pbVar19 != 0x7d) goto code_r0x0c2d87c6;
            unaff_r10 = *(int *)(unaff_r7 + 4);
            iVar16 = *(int *)(unaff_r8 + 0x2c0);
            *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
            unaff_r11 = pbVar19 + 1;
          }
        }
        goto LAB_0c2d859a;
      }
      goto joined_r0x0c2d85a2;
    }
    iVar9 = *(int *)(unaff_r7 + 0x34) + iVar16 * 0x30;
    iVar12 = *(int *)(unaff_r7 + 0x30);
    *(int *)(iVar9 + 4) = iVar12;
    bVar6 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x10) = iVar12 + 1;
    *(byte **)(unaff_r7 + 0x14) = unaff_r11 + 1;
    *(byte **)(unaff_r7 + 0xc) = unaff_r9 + 1;
    *(int *)(unaff_r7 + 0x30) = iVar16 << 1;
    if (0x19 < (bVar6 & 0xffffffdf) - 0x41) break;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + iVar16 * 0x30) = 2;
    param_1 = FUN_0ca46c20(*(undefined4 *)(unaff_r7 + 0x14),0x2cbf4194,unaff_r7 + 0x3d,
                           unaff_r7 + 0x3e);
    unaff_r5 = 0;
    if (param_1 == 3) goto LAB_0c2d8874;
LAB_0c2d87ee:
    pbVar20 = *(byte **)(unaff_r7 + 0xc);
LAB_0c2d87f2:
    unaff_r11 = *(byte **)(unaff_r7 + 0x14);
    uVar15 = *(int *)(unaff_r8 + 0x2c0) + 1;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x10);
    unaff_r10 = 3;
    *(byte **)(unaff_r8 + 0x2d4) = pbVar20;
    *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf419c;
    *(uint *)(unaff_r8 + 0x2c0) = uVar15;
    unaff_r9 = pbVar20;
  } while( true );
  if (bVar6 - 0x30 < 10) {
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + iVar16 * 0x30) = 3;
    *(undefined4 *)(iVar9 + 0x18) = 0;
    if (unaff_r11[1] == 0x30) {
      pbVar8 = unaff_r11 + 2;
      do {
        *(byte **)(iVar9 + 0x18) = pbVar8 + (-1 - (int)unaff_r11);
        bVar6 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar6 - 0x30 < 10);
    }
    puVar7 = (undefined4 *)FUN_0ca40254();
    *puVar7 = 0;
    uVar15 = FUN_0ca48634(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40,10);
    piVar4 = (int *)FUN_0ca40254();
    if (((*piVar4 == 0) &&
        (pcVar17 = *(char **)(unaff_r7 + 0x40), *(char **)(unaff_r7 + 0x14) != pcVar17)) &&
       (*pcVar17 == '-')) {
      pbVar8 = (byte *)(pcVar17 + 1);
      bVar6 = pcVar17[1];
      while (uVar5 = (uint)bVar6, uVar5 != 0) {
        if ((uVar5 != 0x20) && (uVar5 != 9)) {
          if (9 < uVar5 - 0x30) break;
          puVar7 = (undefined4 *)FUN_0ca40254();
          *puVar7 = 0;
          uVar11 = FUN_0ca48634(pbVar8,unaff_r7 + 0x40,10);
          *(undefined4 *)(unaff_r7 + 8) = uVar11;
          piVar4 = (int *)FUN_0ca40254();
          if (*piVar4 != 0) break;
          pcVar17 = *(char **)(unaff_r7 + 0x40);
          uVar5 = *(uint *)(unaff_r7 + 8);
          if (*pcVar17 == ':') {
            *(uint *)(unaff_r7 + 4) = uVar5;
            pbVar8 = (byte *)(pcVar17 + 1);
            puVar7 = (undefined4 *)FUN_0ca40254();
            *puVar7 = 0;
            uVar11 = FUN_0ca48634(pbVar8,unaff_r7 + 0x40,10);
            *(undefined4 *)(unaff_r7 + 8) = uVar11;
            piVar4 = (int *)FUN_0ca40254();
            if ((*piVar4 != 0) || (pcVar17 = *(char **)(unaff_r7 + 0x40), pcVar17 == (char *)0x0))
            break;
            uVar5 = *(uint *)(unaff_r7 + 4);
            uVar10 = *(uint *)(unaff_r7 + 8);
            if (*pcVar17 != ']') break;
            pbVar20 = (byte *)(pcVar17 + (*(int *)(unaff_r7 + 0xc) - (int)unaff_r11));
            unaff_r11 = (byte *)(pcVar17 + 1);
            if (uVar10 != 0) {
              if (uVar15 == uVar5) {
                if (uVar10 == 1) goto LAB_0c2d8b0a;
              }
              else if ((uVar15 <= uVar5) && (uVar10 <= uVar5 - uVar15)) {
LAB_0c2d8b0a:
                iVar16 = *(int *)(unaff_r7 + 0x34) + (*(int *)(unaff_r7 + 0x30) + iVar16) * 0x10;
                *(uint *)(iVar16 + 0x10) = uVar5;
                *(undefined4 *)(iVar16 + 0x14) = 0;
                *(uint *)(iVar16 + 0x28) = uVar10;
                *(undefined4 *)(iVar16 + 0x2c) = 0;
                *(uint *)(iVar16 + 0x20) = uVar15;
                *(undefined4 *)(iVar16 + 0x24) = 0;
                *(undefined4 *)(iVar16 + 0xc) = 0;
                *(uint *)(iVar16 + 8) = uVar15;
                lVar21 = FUN_0ca9dcb8(uVar5 - uVar15,-(uint)(uVar5 < uVar15),uVar10,0);
                lVar21 = (lVar21 + 1) *
                         CONCAT44(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24))
                ;
                *(int *)(unaff_r7 + 0x1c) = (int)((ulonglong)lVar21 >> 0x20);
                iVar16 = *(int *)(unaff_r8 + 0x2c0);
                *(int *)(unaff_r7 + 0x24) = (int)lVar21;
                *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x10);
                goto LAB_0c2d859a;
              }
            }
          }
          else {
            if (*pcVar17 != ']') break;
            pbVar20 = (byte *)(pcVar17 + (*(int *)(unaff_r7 + 0xc) - (int)unaff_r11));
            unaff_r11 = (byte *)(pcVar17 + 1);
            if ((uVar15 == uVar5) || (uVar15 <= uVar5)) {
              uVar10 = 1;
              goto LAB_0c2d8b0a;
            }
          }
          *(byte **)(unaff_r7 + 0xc) = pbVar20;
          goto LAB_0c2d8714;
        }
        pbVar8 = pbVar8 + 1;
        bVar6 = *pbVar8;
      }
      *(byte **)(unaff_r7 + 0xc) = pbVar8 + (*(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14));
    }
LAB_0c2d8714:
    unaff_r11 = *(byte **)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x10);
    pbVar20 = *(byte **)(unaff_r7 + 0xc);
    unaff_r10 = 3;
    *(byte **)(unaff_r8 + 0x2d4) = pbVar20;
    iVar16 = *(int *)(unaff_r8 + 0x2c0);
    *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf419c;
  }
  else {
    unaff_r11 = *(byte **)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x10);
    pbVar20 = *(byte **)(unaff_r7 + 0xc);
    unaff_r10 = 3;
    *(byte **)(unaff_r8 + 0x2d4) = pbVar20;
    *(undefined4 *)(unaff_r8 + 0x2d0) = 0x2cbf41a8;
  }
  goto LAB_0c2d859a;
code_r0x0c2d87c6:
  pbVar8 = *(byte **)(unaff_r8 + 0x2c8);
  pbVar20 = pbVar20 + 1;
  pbVar19 = pbVar19 + 1;
  goto LAB_0c2d84d0;
}


