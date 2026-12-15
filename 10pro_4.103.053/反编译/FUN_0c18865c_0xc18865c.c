// FUN_0c18865c @ 0xc18865c  (thumb)

/* WARNING: Possible PIC construction at 0x0c192ed0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c192f6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c192bc6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c188764: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c192bca) */
/* WARNING: Removing unreachable block (ram,0x0c192bce) */
/* WARNING: Removing unreachable block (ram,0x0c192bd4) */
/* WARNING: Removing unreachable block (ram,0x0c192ca0) */
/* WARNING: Removing unreachable block (ram,0x0c192bde) */
/* WARNING: Removing unreachable block (ram,0x0c192be4) */
/* WARNING: Removing unreachable block (ram,0x0c192c50) */
/* WARNING: Removing unreachable block (ram,0x0c192bec) */
/* WARNING: Removing unreachable block (ram,0x0c192bee) */
/* WARNING: Removing unreachable block (ram,0x0c192c58) */
/* WARNING: Removing unreachable block (ram,0x0c192c62) */
/* WARNING: Removing unreachable block (ram,0x0c192c06) */
/* WARNING: Removing unreachable block (ram,0x0c192c1a) */
/* WARNING: Removing unreachable block (ram,0x0c192c64) */
/* WARNING: Removing unreachable block (ram,0x0c192c84) */
/* WARNING: Removing unreachable block (ram,0x0c192ca4) */
/* WARNING: Removing unreachable block (ram,0x0c192c90) */
/* WARNING: Removing unreachable block (ram,0x0c192c98) */
/* WARNING: Removing unreachable block (ram,0x0c192c22) */
/* WARNING: Removing unreachable block (ram,0x0c192ed4) */
/* WARNING: Removing unreachable block (ram,0x0c192ed8) */
/* WARNING: Removing unreachable block (ram,0x0c192ede) */
/* WARNING: Removing unreachable block (ram,0x0c192f84) */
/* WARNING: Removing unreachable block (ram,0x0c192ee8) */
/* WARNING: Removing unreachable block (ram,0x0c192f78) */
/* WARNING: Removing unreachable block (ram,0x0c192f82) */
/* WARNING: Removing unreachable block (ram,0x0c192f12) */
/* WARNING: Removing unreachable block (ram,0x0c192f26) */
/* WARNING: Removing unreachable block (ram,0x0c192f2a) */
/* WARNING: Removing unreachable block (ram,0x0c192f8e) */
/* WARNING: Removing unreachable block (ram,0x0c192f34) */
/* WARNING: Removing unreachable block (ram,0x0c192f3e) */
/* WARNING: Removing unreachable block (ram,0x0c192f72) */
/* WARNING: Removing unreachable block (ram,0x0c192f5e) */
/* WARNING: Removing unreachable block (ram,0x0c192f60) */
/* WARNING: Removing unreachable block (ram,0x0c188768) */
/* WARNING: Removing unreachable block (ram,0x0c18876c) */
/* WARNING: Removing unreachable block (ram,0x0c188772) */

void FUN_0c18865c(void)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int in_r3;
  int *piVar14;
  int unaff_r4;
  int *piVar15;
  int unaff_r5;
  int iVar16;
  uint uVar17;
  undefined4 unaff_r6;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  int aiStack_90 [2];
  int iStack_88;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iStack_18 = in_r3;
  iVar4 = func_0x0c19615c();
  iVar5 = FUN_0c181e28();
  if (iVar5 == 0xffff) {
    return;
  }
  pcVar6 = (char *)FUN_0c181e38(iVar4,iVar5);
  if (pcVar6 == (char *)0x0) {
    return;
  }
  iVar5 = FUN_0c17a280(pcVar6,0x2cbe134c);
  if (iVar5 == 0) {
    uVar13 = 0;
    uVar12 = uRam200d2d2c;
LAB_0c188722:
    *(undefined1 *)(iVar4 + 0x54) = uVar13;
    FUN_0c18154c(iVar4,uVar12);
    uVar17 = *(byte *)(iVar4 + 0x55) & 1;
    if ((*(byte *)(iVar4 + 0x55) & 1) == 0) {
      iVar5 = FUN_0c17a2c4(*(int *)(iVar4 + 0x40) << 2);
      FUN_0c17a1e8(iVar5,*(undefined4 *)((uint)*(byte *)(iVar4 + 0x54) * 4 + 0x200d2d04),
                   *(int *)(iVar4 + 0x40) << 2);
      if (*(int *)(iVar4 + 0x40) != 0) {
        puVar21 = (uint *)(iVar5 + -4);
        do {
          puVar21 = puVar21 + 1;
          uVar17 = uVar17 + 1;
          *puVar21 = *puVar21 & 0xfffffbff;
        } while (uVar17 < *(uint *)(iVar4 + 0x40));
      }
      FUN_0c181564(iVar4,iVar5);
      if ((iVar5 != 0x20101378) && (iVar5 != 0)) {
        FUN_0ca57f88();
        return;
      }
      return;
    }
    FUN_0c17a1e8(*(undefined4 *)(iVar4 + 0x3c),
                 *(undefined4 *)((uint)*(byte *)(iVar4 + 0x54) * 4 + 0x200d2d04),
                 *(int *)(iVar4 + 0x40) << 2);
    piVar11 = *(int **)(iVar4 + 0x34);
    if (piVar11 == (int *)0x0) {
      return;
    }
    *(undefined4 *)(iVar4 + 0x44) = 1;
    pcVar6 = (char *)*piVar11;
    iStack_24 = unaff_r4;
    iStack_20 = unaff_r5;
    iStack_1c = unaff_r6;
    if (pcVar6 == (char *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      piVar14 = piVar11;
      do {
        while( true ) {
          if (*pcVar6 == '\0') goto LAB_0c1811e0;
          iVar7 = FUN_0c17a280(pcVar6,0x2cd03408);
          if (iVar7 == 0) break;
          piVar14 = piVar14 + 1;
          pcVar6 = (char *)*piVar14;
          iVar5 = iVar5 + 1;
          if (pcVar6 == (char *)0x0) goto LAB_0c1811e0;
        }
        *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
        piVar14 = piVar14 + 1;
        pcVar6 = (char *)*piVar14;
      } while (pcVar6 != (char *)0x0);
    }
LAB_0c1811e0:
    if (*(int *)(iVar4 + 0x40) != iVar5) {
      if (*(int *)(iVar4 + 0x38) != 0) {
        FUN_0c17a334();
        *(undefined4 *)(iVar4 + 0x38) = 0;
      }
      if (*(int *)(iVar4 + 0x3c) != 0) {
        FUN_0c17a334();
        *(undefined4 *)(iVar4 + 0x3c) = 0;
      }
      uVar12 = FUN_0c17a2c4(iVar5 << 4);
      iVar7 = iVar5 << 2;
      *(undefined4 *)(iVar4 + 0x38) = uVar12;
      iVar8 = FUN_0c17a2c4(iVar7);
      *(int *)(iVar4 + 0x3c) = iVar8;
      if (*(int *)(iVar4 + 0x38) == 0) {
        iVar7 = 0;
        iVar5 = 0;
      }
      else if (iVar8 == 0) {
        iVar7 = 0;
        iVar5 = 0;
      }
      FUN_0c17a1f8(iVar8,0,iVar7);
      *(int *)(iVar4 + 0x40) = iVar5;
    }
    *(int **)(iVar4 + 0x34) = piVar11;
    uStack_2c = func_0x0c195d2c(iVar4,0,0x27);
    uStack_74 = uStack_2c & 0xff;
    iVar5 = func_0x0c195d2c(iVar4,0,0x30);
    uStack_2c = iVar5;
    iVar7 = func_0x0c195d2c(iVar4,0,0x34);
    uStack_2c = iVar7;
    uStack_2c = func_0x0c195d2c(iVar4,0,0x12);
    iStack_6c = uStack_2c;
    if (iVar7 << 0x1d < 0) {
      iStack_6c = uStack_2c + iVar5;
    }
    uStack_2c = func_0x0c195d2c(iVar4,0,0x10);
    iStack_70 = uStack_2c;
    if (iVar7 << 0x1e < 0) {
      iStack_70 = uStack_2c + iVar5;
    }
    iVar5 = func_0x0c195d2c(iVar4,0,0x14);
    iStack_64 = iVar5;
    uStack_2c = iVar5;
    iStack_34 = func_0x0c195d2c(iVar4,0,0x15);
    uStack_2c = iStack_34;
    iStack_54 = FUN_0c13f4f0(iVar4);
    iStack_60 = FUN_0c13f554(iVar4);
    iStack_58 = *(int *)(iVar4 + 0x44);
    iStack_60 = iStack_60 - iVar5 * (iStack_58 + -1);
    if (0 < iStack_58) {
      iVar5 = 0;
      iStack_4c = 0;
      piStack_40 = (int *)0x1;
      iStack_50 = 0;
      do {
        iVar7 = *piVar11;
        if (iVar7 == 0) {
LAB_0c18134a:
          piVar11 = piVar11 + 1;
          iVar5 = iStack_60 + iVar5;
          piVar14 = piStack_40;
        }
        else {
          piVar14 = (int *)0x0;
          piVar19 = (int *)0x0;
          piVar15 = (int *)(iStack_50 << 2);
          iVar8 = iStack_50 * 4 - (int)piVar11;
          piStack_38 = piVar11;
          do {
            iVar7 = FUN_0c17a280(iVar7,0x2cd03408);
            iVar9 = iStack_6c;
            if ((iVar7 == 0) || (*(char *)*piVar11 == '\0')) {
              piVar11 = piStack_38;
              if (piVar14 == (int *)0x0) goto LAB_0c18134a;
              iVar16 = *(int *)(iVar4 + 0x3c);
              break;
            }
            piVar14 = (int *)((int)piVar14 + 1);
            puVar21 = (uint *)((int)piVar11 + *(int *)(iVar4 + 0x3c) + iVar8);
            piVar11 = piVar11 + 1;
            iVar7 = *piVar11;
            uVar17 = *puVar21 & 0xf;
            if (uVar17 == 0) {
              piVar19 = (int *)((int)piVar19 + 1);
            }
            else {
              piVar19 = (int *)((int)piVar19 + uVar17);
            }
            iVar16 = *(int *)(iVar4 + 0x3c);
          } while (iVar7 != 0);
          iStack_68 = iVar16;
          iVar7 = iStack_60 + iVar5;
          uVar17 = iStack_54 - iStack_34 * ((int)piVar14 + -1);
          iVar8 = 0;
          piVar11 = (int *)(iVar5 / iStack_58 + iStack_70 + iStack_4c);
          iStack_3c = iVar7 / iStack_58 + iStack_70 + iStack_4c + -1;
          piStack_48 = (int *)(uVar17 & ~((int)uVar17 >> 0x1f));
          iStack_50 = iStack_50 + (int)piVar14;
          piStack_44 = (int *)(iStack_50 * 4);
          if (uStack_74 == 1) {
            iVar16 = 0;
            uVar17 = 0;
            piStack_80 = piStack_38;
            piStack_7c = piStack_40;
            iVar5 = iStack_68;
            piStack_78 = piVar14;
            iStack_68 = iVar7;
            piStack_5c = piStack_48;
            piStack_48 = piStack_44;
            piStack_44 = piVar19;
            piStack_38 = piVar11;
            while( true ) {
              uVar10 = *(uint *)(iVar5 + (int)piVar15) & 0xf;
              if (uVar10 == 0) {
                iVar16 = iVar16 + 1;
              }
              else {
                iVar16 = iVar16 + uVar10;
              }
              uVar10 = uVar17 / (uint)piStack_44;
              iStack_88 = iStack_3c;
              uVar17 = (int)piStack_5c * iVar16;
              FUN_0c172d78(*(int *)(iVar4 + 0x38) + (int)piVar15 * 4,
                           (iStack_54 - (uVar17 / (uint)piStack_44 + iVar8 + -1)) + iVar9,piStack_38
                           ,(iStack_54 - (uVar10 + iVar8)) + iVar9);
              piVar15 = piVar15 + 1;
              iVar8 = iVar8 + iStack_34;
              piVar14 = piStack_7c;
              piVar20 = piStack_78;
              piVar11 = piStack_80;
              if (piVar15 == piStack_48) break;
              iVar5 = *(int *)(iVar4 + 0x3c);
            }
          }
          else {
            iVar16 = 0;
            uVar17 = 0;
            piStack_7c = piStack_38;
            piStack_78 = piStack_40;
            iVar5 = iStack_68;
            iStack_68 = iVar7;
            piStack_5c = piVar14;
            piStack_38 = piVar11;
            while( true ) {
              uVar10 = uVar17 / (uint)piVar19;
              uVar17 = *(uint *)(iVar5 + (int)piVar15) & 0xf;
              if (uVar17 == 0) {
                iVar16 = iVar16 + 1;
              }
              else {
                iVar16 = iVar16 + uVar17;
              }
              iStack_88 = iStack_3c;
              uVar17 = (int)piStack_48 * iVar16;
              FUN_0c172d78(*(int *)(iVar4 + 0x38) + (int)piVar15 * 4,uVar10 + iVar8 + iVar9,
                           piStack_38,uVar17 / (uint)piVar19 + iVar8 + -1 + iVar9);
              piVar15 = piVar15 + 1;
              iVar8 = iVar8 + iStack_34;
              piVar14 = piStack_78;
              piVar20 = piStack_5c;
              piVar11 = piStack_7c;
              if (piStack_44 == piVar15) break;
              iVar5 = *(int *)(iVar4 + 0x3c);
            }
          }
          piVar11 = piVar11 + (int)piVar20 + 1;
          iVar5 = iStack_68;
        }
        piStack_40 = (int *)((int)piStack_40 + 1);
        iStack_4c = iStack_4c + iStack_64;
      } while ((int)piVar14 < iStack_58);
    }
    FUN_0c13e834(iVar4);
    iStack_18 = iStack_1c;
    iStack_1c = iStack_20;
    iStack_20 = iStack_24;
    iVar5 = FUN_0c13e878();
    iVar9 = *(int *)(iVar4 + 0x20);
    iVar8 = *(int *)(iVar4 + 0x24);
    iVar18 = *(int *)(iVar4 + 0x1c);
    iVar16 = *(int *)(iVar4 + 0x28);
    FUN_0c143e98(iVar4);
    iVar7 = FUN_0c1454bc();
    if (iVar7 != 0) {
      iStack_30 = iVar18 - iVar5;
      uStack_2c = iVar9 - iVar5;
      iStack_28 = iVar8 + iVar5;
      iStack_24 = iVar5 + iVar16;
      iVar5 = FUN_0c13fabc(iVar4,&iStack_30);
      if (iVar5 != 0) {
        FUN_0c172dd4(&iStack_30,5);
        uVar12 = FUN_0c143e98(iVar4);
        func_0x0c195c84(uVar12,&iStack_30);
        return;
      }
    }
    return;
  }
  iVar5 = FUN_0c17a280(pcVar6,0x2cbe1350);
  if (iVar5 == 0) {
    uVar13 = 8;
    uVar12 = uRam200d2d4c;
    goto LAB_0c188722;
  }
  iVar5 = FUN_0c17a280(pcVar6,0x2cbe1358);
  if (iVar5 == 0) {
    uVar13 = 1;
    uVar12 = uRam200d2d30;
    goto LAB_0c188722;
  }
  iVar5 = FUN_0c17a280(pcVar6,0x2cbe135c);
  if (iVar5 == 0) {
    uVar13 = 2;
    uVar12 = uRam200d2d34;
    goto LAB_0c188722;
  }
  iVar5 = FUN_0c17a280(pcVar6,0x2cbe1360);
  if ((iVar5 == 0) || (iVar5 = FUN_0c17a280(pcVar6,0x2cbe1364), iVar5 == 0)) {
    iVar5 = func_0x0c196174(iVar4,0x25,0);
    if (iVar5 != 1) {
      return;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    if (iVar4 == 0) {
      return;
    }
    uVar12 = 0x25;
  }
  else {
    iVar5 = FUN_0c17a280(pcVar6,0x2cbe0b84);
    if (iVar5 == 0) {
      uVar12 = 0x24;
      pcVar6 = (char *)0x0;
      goto SUB_0c196174;
    }
    if (*(int *)(iVar4 + 0x50) == 0) {
      return;
    }
    iVar5 = FUN_0c17a280(pcVar6,0x2cc1e1e0);
    if ((iVar5 != 0) && (iVar5 = FUN_0c17a280(pcVar6,0x2cbe1368), iVar5 != 0)) {
      iVar5 = FUN_0c17a280(pcVar6,0x2cbe0c3c);
      if (iVar5 == 0) {
        iVar4 = *(int *)(iVar4 + 0x50);
        if (*(int *)(iVar4 + 0x5c) == 0) {
          return;
        }
        iVar5 = *(int *)(iVar4 + 0x5c) + -1;
      }
      else {
        iVar5 = FUN_0c17a280(pcVar6,0x2cbe0c40);
        if (iVar5 == 0) {
          iVar4 = *(int *)(iVar4 + 0x50);
          iVar5 = *(int *)(iVar4 + 0x5c) + 1;
        }
        else {
          iVar5 = FUN_0c17a280(pcVar6,0x2cbe136c);
          if (iVar5 == 0) {
            iVar4 = *(int *)(iVar4 + 0x50);
            if (*(int *)(iVar4 + 0x5c) == 0) {
              return;
            }
            uVar12 = 0x22;
            pcVar6 = &stack0xffffffec;
            uRam20101548 = 0;
            goto SUB_0c196174;
          }
          iVar5 = FUN_0c17a280(pcVar6,0x2cbe1370);
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar4 + 0x50);
            iStack_18 = unaff_r4;
            if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1d) < 0) {
              FUN_0c192750(iVar4);
            }
            pcVar3 = pcRam2cd86af4;
            pcVar2 = pcRam2cd86af0;
            if ((*(int *)(iVar4 + 0x4c) != 0) || (*(int *)(iVar4 + 0x50) != 0)) {
              aiStack_90[0] = 0;
              cVar1 = *pcVar6;
              while (cVar1 != '\0') {
                (*pcVar2)(pcVar6,aiStack_90);
                uVar12 = (*pcVar3)();
                FUN_0c192cf0(iVar4,uVar12);
                cVar1 = pcVar6[aiStack_90[0]];
              }
              return;
            }
            uVar12 = 0x22;
            uRam20101548 = 0;
            goto SUB_0c196174;
          }
          iVar5 = FUN_0c193394(*(undefined4 *)(iVar4 + 0x50));
          pcVar6 = (char *)FUN_0c193344(*(undefined4 *)(iVar4 + 0x50));
          if (*pcVar6 == '-') {
            FUN_0c19296c(*(undefined4 *)(iVar4 + 0x50),1);
            FUN_0c192eb0(*(undefined4 *)(iVar4 + 0x50));
            FUN_0c192cf0(*(undefined4 *)(iVar4 + 0x50),0x2b);
            iVar4 = *(int *)(iVar4 + 0x50);
          }
          else if (*pcVar6 == '+') {
            FUN_0c19296c(*(undefined4 *)(iVar4 + 0x50),1);
            FUN_0c192eb0(*(undefined4 *)(iVar4 + 0x50));
            FUN_0c192cf0(*(undefined4 *)(iVar4 + 0x50),0x2d);
            iVar4 = *(int *)(iVar4 + 0x50);
          }
          else {
            FUN_0c19296c(*(undefined4 *)(iVar4 + 0x50),0);
            FUN_0c192cf0(*(undefined4 *)(iVar4 + 0x50),0x2d);
            iVar4 = *(int *)(iVar4 + 0x50);
            iVar5 = iVar5 + 1;
          }
        }
      }
      pcVar2 = pcRam2cd86ae0;
      if (*(int *)(iVar4 + 0x5c) == iVar5) {
        return;
      }
      FUN_0c188b00(*(undefined4 *)(iVar4 + 0x34));
      iVar7 = (*pcVar2)();
      if (iVar5 < 0) {
        iVar5 = iVar5 + iVar7;
      }
      if ((iVar5 <= iVar7) && (iVar5 != 0x7fff)) {
        iVar7 = iVar5;
      }
      *(int *)(iVar4 + 0x5c) = iVar7;
      FUN_0c141060(iVar4);
      iVar8 = func_0x0c195d2c(iVar4,0,0x5a);
      iStack_20 = iVar8;
      FUN_0c188b24(*(undefined4 *)(iVar4 + 0x34),iVar7,&iStack_20);
      iVar5 = iStack_1c;
      iVar8 = *(int *)(iVar8 + 0xc);
      iVar7 = FUN_0c141704(iVar4);
      if (iVar5 < iVar7) {
        FUN_0c142f50(iVar4,iStack_1c,1);
      }
      iVar7 = FUN_0c13f554(iVar4);
      iVar16 = iVar8 + iStack_1c;
      iVar9 = FUN_0c141704(iVar4);
      iVar5 = iStack_20;
      if (iVar7 < iVar16 - iVar9) {
        FUN_0c142f50(iVar4,(iStack_1c - iVar7) + iVar8,1);
        iVar5 = iStack_20;
        iVar7 = FUN_0c14202c(iVar4);
        if (iVar7 <= iVar5) goto LAB_0c1929ee;
      }
      else {
        iVar7 = FUN_0c14202c(iVar4);
        if (iVar7 <= iVar5) goto LAB_0c1929ee;
      }
      FUN_0c142d9c(iVar4,iStack_20,1);
LAB_0c1929ee:
      iVar5 = FUN_0c13f4f0(iVar4);
      if (iVar5 < iStack_20 + iVar8) {
        FUN_0c142d9c(iVar4,(iStack_20 - iVar5) + iVar8,1);
      }
      else {
        FUN_0c142d9c(iVar4,0,1);
      }
      *(int *)(iVar4 + 0x58) = iStack_20;
      FUN_0c192678(iVar4);
      FUN_0c1923fc(iVar4);
      return;
    }
    FUN_0c192cf0(*(undefined4 *)(iVar4 + 0x50),10);
    iVar5 = FUN_0c1933a4(*(undefined4 *)(iVar4 + 0x50));
    if (iVar5 == 0) {
      return;
    }
    uVar12 = 0x24;
    iVar4 = *(int *)(iVar4 + 0x50);
  }
  pcVar6 = (char *)0x0;
SUB_0c196174:
  (*(code *)0x2c6af1)(iVar4,uVar12,pcVar6);
  return;
}


