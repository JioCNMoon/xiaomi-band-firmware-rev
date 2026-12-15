// FUN_0c223868 @ 0xc223868  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c223a04) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c223868(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint extraout_r1;
  int *piVar2;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_r8;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  uint uStack_68;
  int **ppiStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar14 = *(undefined8 *)(param_2 + -0x10);
  iStack_30 = param_3;
  iStack_2c = param_1;
  uVar15 = *(ulonglong *)(param_2 + -8);
LAB_0c223884:
  piVar2 = (int *)(uVar15 >> 0x20);
  piVar11 = (int *)uVar15;
  piVar7 = (int *)((ulonglong)uVar14 >> 0x20);
  piStack_38 = (int *)uVar14;
  uVar1 = (int)piVar7 + 0xb;
  uVar9 = (int)piVar2 + 0xb;
  piVar10 = unaff_r8;
  if (uVar1 < 0x12) goto LAB_0c223898;
  if ((0x11 < uVar9) || (piVar2 == (int *)0x0)) {
LAB_0c223a5a:
    uStack_48 = 0;
    piStack_50 = piVar11;
    piStack_4c = piVar2;
    iVar3 = FUN_0c2159bc(iStack_2c,0,piStack_38,piVar7);
    goto LAB_0c223a70;
  }
  if (piVar2 == (int *)0x2) {
    piVar6 = piVar2;
    piVar12 = (int *)0x7;
    piVar8 = piVar7;
LAB_0c223956:
    piVar7 = piVar12;
    if (piVar8 == (int *)0xffffffff) {
      if (*(char *)((int)piStack_38 + 5) < '\0') {
        if (1 < (int)piVar2 - 2U) {
          if (piVar6 == (int *)0xffffffff) goto LAB_0c223970;
          goto LAB_0c223b04;
        }
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
        if (piVar6 == (int *)0xffffffff) {
LAB_0c223970:
          if (*(char *)((int)piVar11 + 5) < '\0') goto LAB_0c22397a;
LAB_0c223b04:
          iVar3 = 0;
        }
      }
LAB_0c223b06:
      iVar4 = *piStack_38;
      *piStack_38 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(iStack_2c + 0x10),iStack_2c,piStack_38,piVar8);
      }
LAB_0c223aee:
      if (piVar6 < (int *)0xfffffff5) goto LAB_0c223a70;
    }
    else {
LAB_0c223c48:
      if (piVar6 != (int *)0xffffffff) {
LAB_0c223ae4:
        iVar3 = 0;
        if ((int *)0xfffffff4 < piVar8) goto LAB_0c223b06;
        goto LAB_0c223aee;
      }
      if (*(char *)((int)piVar11 + 5) < '\0') {
LAB_0c22397a:
        if ((int)piVar7 - 2U < 2) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0;
      }
      if ((int *)0xfffffff4 < piVar8) goto LAB_0c223b06;
    }
    iVar4 = *piVar11;
    *piVar11 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(iStack_2c + 0x10),iStack_2c,piVar11,piVar6);
    }
  }
  else {
    piVar8 = (int *)0x7;
    piVar10 = piVar2;
LAB_0c2238ba:
    unaff_r8 = piVar2;
    piStack_40 = piVar2;
    piStack_3c = piVar8;
    if (piVar2 != (int *)0xfffffff9) goto LAB_0c2239d8;
    piVar12 = piVar8;
    unaff_r8 = piVar10;
    if (-1 < (int)((0x40800U >> ((int)piVar8 + 0xbU & 0xff)) << 0x1f)) {
joined_r0x0c2238d6:
      piVar8 = piVar7;
      piVar10 = unaff_r8;
      if (piVar12 == (int *)0x1) {
LAB_0c223932:
        do {
          uVar9 = (int)piVar2 + 0xb;
          piVar7 = (int *)0x0;
          if (0x11 < uVar9) goto LAB_0c223a5a;
          uVar1 = 0xb;
          piVar8 = piVar7;
          do {
            piVar7 = piVar8;
            if (piVar2 == piVar8) goto LAB_0c223a5a;
            piVar6 = piVar2;
            piVar12 = piVar8;
            if (piVar8 == (int *)0x0) {
              if ((piVar2 == (int *)0x0) || (piVar2 == (int *)0x2)) goto LAB_0c223956;
              goto LAB_0c2238ba;
            }
            if (piVar2 == (int *)0x0) {
              if (piVar8 == (int *)0x2) goto LAB_0c223956;
              unaff_r8 = piVar10;
              if (piVar8 != (int *)0xfffffff9) goto joined_r0x0c2238d6;
              uVar1 = 0;
              goto LAB_0c223b2c;
            }
            if (piVar8 != (int *)0x2) {
              if (piVar2 == (int *)0x2) {
                if (piVar8 == (int *)0x3) {
LAB_0c2239f2:
                  iVar3 = 1;
                  goto LAB_0c223a70;
                }
                if ((piVar8 == (int *)0xfffffff9) || (piVar8 != (int *)0x1)) goto LAB_0c223956;
                goto LAB_0c223932;
              }
              piVar10 = piVar2;
              if (piVar8 != (int *)0xfffffff9) goto LAB_0c2238ba;
              if (piVar2 == (int *)0xfffffff9) goto LAB_0c223956;
              if (piVar2 == (int *)0x1) goto LAB_0c2239e2;
              unaff_r8 = piVar2;
              if (piVar2 != (int *)0xffffffff) goto LAB_0c223956;
              goto LAB_0c223bae;
            }
            if (piVar2 == (int *)0x3) goto LAB_0c2239f2;
            if ((piVar2 == (int *)0x2) || (piVar2 == (int *)0xfffffff9)) goto LAB_0c223ae4;
            if (piVar2 != (int *)0x1) goto LAB_0c223956;
            piVar2 = (int *)0x0;
            uVar9 = 0xb;
            uVar1 = 0xd;
LAB_0c223898:
            piVar8 = piVar7;
          } while (uVar9 < 0x12);
          if (piVar7 == (int *)0x0) goto LAB_0c223a5a;
          piVar6 = piVar2;
          if (piVar7 == (int *)0x2) goto LAB_0c223c48;
          if (piVar7 == (int *)0xfffffff9) goto LAB_0c223a8a;
          piStack_40 = (int *)0x7;
          unaff_r8 = piVar2;
          piStack_3c = piVar7;
LAB_0c2239d8:
          piVar8 = piVar7;
          uVar16 = CONCAT44(unaff_r8,piVar11);
          piVar2 = unaff_r8;
          if (piStack_3c != (int *)0x1) {
            piVar2 = piVar10;
            if (piStack_40 == (int *)0x1) {
LAB_0c2239e2:
              uVar14 = CONCAT44(piVar8,piStack_38);
              unaff_r8 = piVar2;
              uVar15 = uVar15 & 0xffffffff;
              goto LAB_0c223884;
            }
            piVar2 = piStack_40;
            piVar6 = unaff_r8;
            piVar12 = piStack_3c;
            if (piStack_3c == (int *)0xffffffff) {
              piVar7 = unaff_r8;
              if ((int)((0x40818U >> ((int)piStack_40 + 0xbU & 0xff)) << 0x1f) < 0)
              goto LAB_0c2238de;
              goto LAB_0c223956;
            }
            if ((piStack_40 != (int *)0xffffffff) ||
               (-1 < (int)((0x40818U >> ((int)piStack_3c + 0xbU & 0xff)) << 0x1f)))
            goto LAB_0c223956;
            if (unaff_r8 == (int *)0xffffffff) {
LAB_0c223bae:
              piStack_50 = (int *)0x2;
              uVar16 = FUN_0c2215b0(iStack_2c,2,piVar11,unaff_r8);
            }
            uVar14 = CONCAT44(piVar8,piStack_38);
            uVar15 = uVar16;
            if ((int)(uVar16 >> 0x20) != 6) goto LAB_0c223884;
            if (((int *)0xfffffff4 < piVar8) &&
               (iVar3 = *piStack_38, *piStack_38 = iVar3 + -1, iVar3 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(iStack_2c + 0x10),iStack_2c,piStack_38,piVar8);
            }
            goto LAB_0c22390c;
          }
        } while( true );
      }
      piVar6 = piVar2;
      piVar7 = piVar2;
      if (piVar12 != (int *)0xffffffff) goto LAB_0c223956;
LAB_0c2238de:
      uVar14 = CONCAT44(piVar8,piStack_38);
      if (piVar8 == (int *)0xffffffff) {
        piStack_50 = (int *)0x2;
        uVar14 = FUN_0c2215b0(iStack_2c,2,piStack_38,0xffffffff);
      }
      piStack_38 = (int *)uVar14;
      uVar15 = CONCAT44(piVar7,piVar11);
      if ((int)((ulonglong)uVar14 >> 0x20) != 6) goto LAB_0c223884;
      if (((int *)0xfffffff4 < piVar7) && (iVar3 = *piVar11, *piVar11 = iVar3 + -1, iVar3 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(iStack_2c + 0x10),iStack_2c,piVar11,piVar7);
      }
      goto LAB_0c22390c;
    }
    if ((int *)0x2 < piVar7) {
LAB_0c223a8a:
      piVar8 = piVar7;
      uVar14 = CONCAT44(uVar1,piStack_38);
      if (0x11 < uVar1) {
        piStack_34 = piVar8 + 0x1ffe0003;
        goto LAB_0c223a9e;
      }
LAB_0c223b2c:
      uVar14 = FUN_0c2217d4(iStack_2c,uVar1,piStack_38);
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      if (iVar3 != 6) {
        if (0x11 < iVar3 + 0xbU) {
          piStack_34 = (int *)(iVar3 + 0x7ff8000c);
          goto LAB_0c223a9e;
        }
        if (iVar3 == 0) {
          uVar14 = FUN_0ca9d338();
          piStack_34 = (int *)((ulonglong)uVar14 >> 0x20);
          goto LAB_0c223a9e;
        }
LAB_0c223c5c:
        uVar13 = 0xc223c61;
        FUN_0ca47fd4();
        if ((int)extraout_r1 < 0) {
          return 1;
        }
        uStack_70 = 0;
        piStack_6c = piVar8;
        uStack_68 = uVar9;
        ppiStack_64 = &piStack_40;
        piStack_60 = piVar10;
        piStack_5c = piVar11;
        iStack_58 = param_2;
        uStack_54 = uVar13;
        if (extraout_r1 < *(uint *)(iRam00000010 + 0x2c)) {
          piVar8 = *(int **)(*(int *)(iRam00000010 + 0x38) + extraout_r1 * 4);
          if ((*(byte *)((int)piVar8 + 0xb) & 0xc0) != 0x40) {
            return 0;
          }
          uVar9 = piVar8[1] & 0x7fffffff;
          if (-1 < *(char *)((int)piVar8 + 7)) {
            piVar7 = piVar8 + 4;
            piVar2 = (int *)((int)piVar7 + uVar9);
            if (piVar2 <= piVar7) {
              return 0;
            }
            uVar1 = (uint)*(byte *)(piVar8 + 4);
            if (uVar1 == 0x2d) {
              uVar1 = (uint)*(byte *)((int)piVar8 + 0x11);
              if (uVar1 == 0x30) {
LAB_0c223cce:
                if (uVar9 == 2) {
                  return 1;
                }
                goto LAB_0c223cd2;
              }
              goto LAB_0c223da8;
            }
            goto LAB_0c223cac;
          }
          piVar2 = piVar8 + 4;
          piVar7 = (int *)((int)piVar2 + uVar9 * 2);
          if (piVar7 <= piVar2) {
            return 0;
          }
          uVar1 = (uint)*(ushort *)(piVar8 + 4);
          if (uVar1 == 0x2d) {
            uVar1 = (uint)*(ushort *)((int)piVar8 + 0x12);
            if (uVar1 == 0x30) goto LAB_0c223cce;
            piVar2 = (int *)((int)piVar8 + 0x12);
          }
          if (uVar1 - 0x30 < 10) goto LAB_0c223cd2;
          uStack_80 = uRam2cd8ae80;
          uStack_7c = uRam2cd8ae84;
          uStack_78 = uRam2cd8ae88;
          uStack_74 = (undefined2)uRam2cd8ae8c;
          if (uVar1 != 0x49) {
            return 0;
          }
          if ((int)piVar7 - (int)piVar2 != 0x10) {
            return 0;
          }
          iVar3 = FUN_0ca4ed90((int)piVar2 + 2,&uStack_80,0xe);
        }
        else {
          uVar1 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xcc3);
          piVar2 = extraout_r1_00;
LAB_0c223da8:
          piVar7 = (int *)((int)piVar8 + 0x11);
LAB_0c223cac:
          if (uVar1 - 0x30 < 10) goto LAB_0c223cd2;
          if (uVar1 != 0x49) {
            return 0;
          }
          if ((int)piVar2 - (int)piVar7 != 8) {
            return 0;
          }
          iVar3 = FUN_0ca4ed90((int)piVar7 + 1,0x2cbe2068,7);
        }
        if (iVar3 != 0) {
          return 0;
        }
LAB_0c223cd2:
        iVar3 = *piVar8;
        *piVar8 = iVar3 + 1;
        uVar15 = FUN_0c2217d4(0,iVar3 + 1,piVar8,0xfffffff9);
        iVar3 = (int)(uVar15 >> 0x20);
        piVar2 = (int *)uVar15;
        if (iVar3 != 6) {
          uVar16 = FUN_0c21a550(0,iVar3,piVar2,iVar3,0);
          iVar4 = (int)(uVar16 >> 0x20);
          piVar7 = (int *)uVar16;
          if (iVar4 != 6) {
            uVar14 = FUN_0c211a50(piVar8,piVar7);
            uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar5 = *piVar7, *piVar7 = iVar5 + -1, iVar5 + -1 < 1)) {
              FUN_0c2149a4(iRam00000010,uVar13,piVar7,iVar4);
              uVar13 = extraout_r1_01;
            }
            if ((int)uVar14 == 0) {
              if (iVar3 != 3) {
                if ((0xfffffff4ffffffff < uVar15) &&
                   (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
                  FUN_0c2149a4(iRam00000010,uVar13,piVar2,iVar3);
                }
                return 1;
              }
            }
            else if ((0xfffffff4ffffffff < uVar15) &&
                    (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
              FUN_0c2149a4(iRam00000010,uVar13,piVar2,iVar3);
            }
            return 0;
          }
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c2149a4(iRam00000010,6,piVar2,iVar3);
          }
        }
        return 0xffffffff;
      }
      FUN_0c214a60(iStack_2c,6,piVar11,piVar2);
      goto LAB_0c22390c;
    }
    uVar14 = FUN_0ca9d338(piStack_38);
    piStack_34 = (int *)((ulonglong)uVar14 >> 0x20);
    piVar8 = piVar7;
LAB_0c223a9e:
    piStack_38 = (int *)uVar14;
    if (piVar2 < (int *)0x3) {
      uVar14 = FUN_0ca9d338(piVar11);
    }
    else if (uVar9 < 0x12) {
      uVar14 = FUN_0c2217d4(iStack_2c,(int)((ulonglong)uVar14 >> 0x20),piVar11,piVar2);
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      if (iVar3 == 6) {
LAB_0c22390c:
        *(undefined4 *)(param_2 + -0x10) = 0;
        *(undefined4 *)(param_2 + -0xc) = 3;
        *(undefined4 *)(param_2 + -8) = 0;
        *(undefined4 *)(param_2 + -4) = 3;
        return 0xffffffff;
      }
      if (iVar3 + 0xbU < 0x12) {
        if (iVar3 != 0) goto LAB_0c223c5c;
        uVar14 = FUN_0ca9d338();
      }
      else {
        uVar14 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar14);
      }
    }
    else {
      uVar14 = CONCAT44(piVar2 + 0x1ffe0003,piVar11);
    }
    iVar3 = FUN_0ca9d8dc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),piStack_38,piStack_34);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
LAB_0c223a70:
  *(uint *)(param_2 + -0x10) = (uint)(iVar3 != iStack_30);
  *(undefined4 *)(param_2 + -0xc) = 1;
  return 0;
}


