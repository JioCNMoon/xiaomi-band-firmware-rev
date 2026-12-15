// FUN_0c2c8634 @ 0xc2c8634  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2c7b78) */
/* WARNING: Removing unreachable block (ram,0x0c2c7b7c) */
/* WARNING: Removing unreachable block (ram,0x0c2c7b8c) */
/* WARNING: Removing unreachable block (ram,0x0c2c7b96) */
/* WARNING: Removing unreachable block (ram,0x0c2c7ba4) */
/* WARNING: Removing unreachable block (ram,0x0c2c7ba6) */
/* WARNING: Removing unreachable block (ram,0x0c2c7baa) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bac) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bae) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bb8) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bbc) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d34) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bd6) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bec) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d50) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bf4) */
/* WARNING: Removing unreachable block (ram,0x0c2c7b34) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bf8) */
/* WARNING: Removing unreachable block (ram,0x0c2c7bfa) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d90) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c04) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c12) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c16) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c18) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c1e) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d56) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d5e) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d66) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c2c) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c34) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c44) */
/* WARNING: Removing unreachable block (ram,0x0c2c7fcc) */
/* WARNING: Removing unreachable block (ram,0x0c2c7fd6) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c56) */
/* WARNING: Removing unreachable block (ram,0x0c2c7f96) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c60) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c68) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c6e) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c78) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c82) */
/* WARNING: Removing unreachable block (ram,0x0c2c7c94) */
/* WARNING: Removing unreachable block (ram,0x0c2c7fb4) */
/* WARNING: Removing unreachable block (ram,0x0c2c7ca6) */
/* WARNING: Removing unreachable block (ram,0x0c2c7da2) */
/* WARNING: Removing unreachable block (ram,0x0c2c7cba) */
/* WARNING: Removing unreachable block (ram,0x0c2c7fe0) */
/* WARNING: Removing unreachable block (ram,0x0c2c7cd0) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d04) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d08) */
/* WARNING: Removing unreachable block (ram,0x0c2c7f6c) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d4a) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d12) */
/* WARNING: Removing unreachable block (ram,0x0c2c7d1e) */

int FUN_0c2c8634(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_b8;
  uint uStack_ac;
  undefined4 auStack_a8 [33];
  
  pcVar16 = *(char **)(param_1 + 8);
  uVar2 = FUN_0c297234();
  if (*pcVar16 == '\x02') {
    *param_3 = 1;
    return 0;
  }
  uVar17 = (uint)(byte)pcVar16[1];
  if (uVar17 == 0) {
    FUN_0c298eb0(param_2,0,1);
    if (extraout_r1_00 < 0) goto LAB_0c2c7f24;
    iVar5 = *(int *)(param_1 + 8);
    iVar20 = *(int *)(iVar5 + 0x10);
    piVar7 = (int *)FUN_0c2ca528(param_1);
    puVar11 = (undefined4 *)piVar7[9];
    iVar4 = FUN_0c2ca508(param_1,param_2);
    if (puVar11 == (undefined4 *)0x0) {
      iStack_c8 = piVar7[1];
    }
    else {
      iStack_c8 = 0;
    }
    bVar1 = *(byte *)((int)piVar7 + 0x39);
    iStack_cc = *piVar7;
    iVar21 = *(int *)(iVar4 + 0xc);
    iVar6 = *(int *)(iVar4 + 0x1c);
    puVar18 = *(undefined4 **)(iVar4 + 0x20);
    uVar13 = *(undefined4 *)(iVar5 + 4);
    FUN_0ca4584c(0x200d311c);
    if (iRam20101758 == 0) {
      iRam20101758 = (*pcRam200d3018)(0x154);
      if (iRam20101758 == 0) goto LAB_0c2c7d20;
      FUN_0ca9c42c();
    }
    else {
      iStack_cc = 0;
      iStack_c8 = 0;
    }
    if (*(byte *)(piVar7 + 0xe) - 2 < 2) {
      FUN_0c29cd8c(param_2,0x2cbeeaf4);
      FUN_0ca458a8(0x200d311c);
      return 4;
    }
    uVar3 = FUN_0c2c7780();
    FUN_0c2c8738(0);
    if (iRam2010175c == 0) {
      FUN_0ca7fe94(uVar3);
      iRam2010175c = 1;
    }
    FUN_0c2c8760(0);
    FUN_0ca79888(iVar20);
    uVar3 = FUN_0c2c7780();
    iVar8 = FUN_0ca798d8(iVar20,0xc2c7759,uVar3,0,0);
    if (iVar8 != 0) {
      FUN_0ca80d48(iVar8,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeea80,-iVar8,auStack_a8);
      FUN_0ca458a8(0x200d311c);
      return 2;
    }
    if (puVar11 == (undefined4 *)0x0) {
      if ((iStack_c8 == 0) || ((bVar1 & 1) == 0)) goto LAB_0c2c8006;
LAB_0c2c7ee2:
      iVar8 = FUN_0ca9ceb4(iRam20101758,iStack_c8);
      if (iVar8 < 0) {
        FUN_0ca80d48(iVar8,auStack_a8,0x80);
        FUN_0c29cd8c(param_2,0x2cbeeb48,iStack_c8,-iVar8,auStack_a8);
        FUN_0ca458a8(0x200d311c);
        return 0x4d;
      }
    }
    else {
      if ((bVar1 & 1) != 0) {
        iVar8 = (*pcRam200d3018)(puVar11[1] + 1);
        if (iVar8 == 0) {
LAB_0c2c7d20:
          FUN_0ca458a8(0x200d311c);
          return 0x1b;
        }
        func_0x0c595e30(iVar8,*puVar11,puVar11[1]);
        *(undefined1 *)(iVar8 + puVar11[1]) = 0;
        iVar9 = FUN_0ca9cd80(iRam20101758,iVar8,puVar11[1] + 1);
        (*pcRam200d3014)(iVar8);
        if (iVar9 < 0) {
          FUN_0ca80d48(iVar9,auStack_a8,0x80);
          FUN_0c29cd8c(param_2,0x2cbeeb10,-iVar9,auStack_a8);
          FUN_0ca458a8(0x200d311c);
          return 0x3a;
        }
        if (iStack_c8 != 0) goto LAB_0c2c7ee2;
      }
LAB_0c2c8006:
      if ((iStack_cc != 0) && (iVar8 = FUN_0ca9cef8(iRam20101758,iStack_cc), iVar8 < 0)) {
        FUN_0ca80d48(iVar8,auStack_a8,0x80);
        FUN_0c29cd8c(param_2,0x2cbeeb80,iStack_cc,-iVar8,auStack_a8);
        if ((bVar1 & 1) != 0) {
          FUN_0ca458a8(0x200d311c);
          return 0x4d;
        }
      }
    }
    FUN_0ca458a8(0x200d311c);
    iVar8 = iVar20 + 0x664;
    FUN_0ca9c42c(iVar8);
    if ((iVar21 != 0) && (iVar9 = FUN_0ca9ceb4(iVar8,iVar21), iVar9 != 0)) {
      FUN_0ca80d48(iVar9,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeebb8,iVar21,-iVar9,auStack_a8);
      return 0x3a;
    }
    if (puVar18 != (undefined4 *)0x0) {
      iVar21 = (*pcRam200d3018)(puVar18[1] + 1);
      if (iVar21 == 0) {
        return 0x1b;
      }
      func_0x0c595e30(iVar21,*puVar18,puVar18[1]);
      *(undefined1 *)(iVar21 + puVar18[1]) = 0;
      iVar9 = FUN_0ca9cd80(iVar8,iVar21,puVar18[1] + 1);
      (*pcRam200d3014)(iVar21);
      if (iVar9 != 0) goto LAB_0c2c82ea;
    }
    iVar21 = iVar20 + 0x8ac;
    FUN_0ca8562c(iVar21);
    if (*(int *)(iVar4 + 0x4c) == 0) {
      puVar11 = *(undefined4 **)(iVar4 + 0x50);
      if (puVar11 != (undefined4 *)0x0) {
        iVar9 = *(int *)(iVar4 + 0x58);
        uVar19 = *puVar11;
        uVar3 = puVar11[1];
        if (iVar9 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = func_0x0c5975d8(iVar9);
        }
        iVar9 = FUN_0ca8757c(iVar21,uVar19,uVar3,iVar9,uVar12,0xca79ae1,iVar20);
        if (iVar9 != 0) {
          FUN_0ca80d48(iVar9,auStack_a8,0x80);
          FUN_0c29cd8c(param_2,0x2cbeec2c,-iVar9,auStack_a8);
          return 0x3a;
        }
        goto LAB_0c2c80ac;
      }
    }
    else {
      iVar9 = FUN_0ca878a0(iVar21,*(int *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x58),0xca79ae1,
                           iVar20);
      if (iVar9 != 0) {
LAB_0c2c82ea:
        FUN_0ca80d48(iVar9,auStack_a8,0x80);
        FUN_0c29cd8c(param_2,0x2cbeebf4,*(undefined4 *)(iVar4 + 0x4c),-iVar9,auStack_a8);
        return 0x3a;
      }
LAB_0c2c80ac:
      iVar9 = FUN_0ca856b8(iVar21,1);
      if (iVar9 == 0) {
        FUN_0ca856b8(iVar21,2);
      }
    }
    iVar9 = iVar20 + 0x7b8;
    FUN_0ca9ae6c(iVar9);
    if ((iVar6 != 0) && (iVar10 = FUN_0ca9b410(iVar9,iVar6), iVar10 != 0)) {
      FUN_0ca80d48(iVar10,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeec60,iVar6,-iVar10,auStack_a8);
      return 0x52;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_2,0x2cbeec94,uVar13,*(undefined4 *)(iVar5 + 0x28));
    }
    iVar10 = iVar20 + 0x8b4;
    FUN_0ca9553c(iVar10);
    iVar6 = FUN_0ca95550(iVar10,0,0);
    if (iVar6 != 0) {
      FUN_0c29cd8c(param_2,0x2cbeecb4);
      return 0x23;
    }
    iVar14 = iVar20 + 0x3b8;
    FUN_0ca94738(iVar14);
    iVar6 = FUN_0ca95210(iVar14,iVar10);
    if (iVar6 != 0) {
      FUN_0c29cd8c(param_2,0x2cbeecd0);
      return 0x23;
    }
    FUN_0ca94888(iVar10,0x2cd97b3c);
    if ((1 < *(byte *)(piVar7 + 0xe)) && (3 < *(byte *)(piVar7 + 0xe) - 4)) {
      FUN_0c29cd8c(param_2,0x2cbeed5c);
      return 0x23;
    }
    iVar22 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    iVar6 = FUN_0c2ca528(param_1);
    uVar17 = *(uint *)(iVar6 + 0x34);
    if (*(byte *)(iVar6 + 0x38) < 2) {
      if ((uVar17 & 0xfffeffff) != 0) {
LAB_0c2c841c:
        if (2 < ((int)uVar17 >> 0x10) - 4U) {
          FUN_0c29cd8c(param_2,0x2cbeed24);
          return 0x23;
        }
      }
    }
    else {
      uVar15 = *(byte *)(iVar6 + 0x38) - 4;
      if ((uVar17 & 0xfffeffff) != 0) {
        if (2 < uVar15) {
LAB_0c2c8228:
          FUN_0c29cd8c(param_2,0x2cbeecec);
          return 0x23;
        }
        goto LAB_0c2c841c;
      }
      if (2 < uVar15) goto LAB_0c2c8228;
    }
    iVar22 = iVar22 + 0x8b4;
    FUN_0ca94a8c(iVar22,3);
    FUN_0ca94a78(iVar22,3);
    FUN_0ca947e0(iVar10,1);
    FUN_0ca94800(iVar10,0xca79ae1,iVar20);
    FUN_0ca94820(iVar14,param_1,0xc2c76e9,0xc2c7651,0);
    uVar3 = FUN_0ca90168();
    FUN_0ca94878(iVar10,uVar3);
    FUN_0ca94aa0(iVar10,1);
    FUN_0ca94ab0(iVar10,0);
    if ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1c) < 0) {
      uStack_ac = 0;
      FUN_0c2c9880(param_2);
      iVar20 = FUN_0c2c98cc(param_1,param_2,&uStack_ac,0);
      if (iVar20 == 0) {
        iVar20 = FUN_0ca94838(iVar14,uStack_ac);
        if (iVar20 != 0) {
          FUN_0c2c98a8(param_2);
          FUN_0c29cd8c(param_2,0x2cbeed94,-iVar20);
          return 0x23;
        }
        if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          FUN_0c29ce60(param_2,0x2cbeedbc);
        }
      }
      FUN_0c2c98a8(param_2);
    }
    FUN_0ca948ec(iVar10,iRam20101758,iVar9);
    if ((*(int *)(iVar4 + 0x4c) != 0) || (*(int *)(iVar4 + 0x50) != 0)) {
      FUN_0ca94898(iVar10,iVar8,iVar21);
    }
    iVar4 = FUN_0c2c9e60(param_2,uVar13,0);
    if ((iVar4 == 0) || (iVar4 = FUN_0ca949a8(iVar14,iVar4), iVar4 != 0)) {
      FUN_0c29cd8c(param_2,0x2cbeedd4);
      return 0x23;
    }
    if ((*(code **)(param_2 + 0x3d4) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_2 + 0x3d4))(param_2,iVar10,*(undefined4 *)(param_2 + 0x3d8)),
       iVar4 != 0)) {
      FUN_0c29cd8c(param_2,0x2cbeede8);
      return iVar4;
    }
    *(undefined1 *)(iVar5 + 1) = 1;
    uVar17 = (uint)(byte)pcVar16[1];
  }
  if (2 < uVar17 - 1) goto LAB_0c2c7ac6;
  FUN_0c298eb0(param_2,0,1);
  if (extraout_r1 < 0) {
LAB_0c2c7f24:
    FUN_0c29cd8c(param_2,0x2cbeeadc);
    return 0x1c;
  }
  if ((byte)pcVar16[1] - 2 < 2) {
    if ((byte)pcVar16[1] == 3) {
      uVar3 = 0xffffffff;
      uVar13 = 3;
      uStack_b8 = uVar2;
    }
    else {
      uVar13 = 0xffffffff;
      uStack_b8 = 0xffffffff;
      uVar3 = uVar2;
    }
    iVar4 = FUN_0c2b93d0(uVar3,0xffffffff,uStack_b8,uVar13,0,0);
    if (iVar4 < 0) {
      puVar11 = (undefined4 *)FUN_0ca40254();
      FUN_0c29cd8c(param_2,0x2cbeee8c,*puVar11);
      return 0x23;
    }
    if (iVar4 == 0) {
      *param_3 = 0;
      return 0;
    }
  }
  iVar21 = *(int *)(param_1 + 8);
  iVar20 = *(int *)(iVar21 + 0x10);
  iVar4 = FUN_0c2ca528(param_1);
  iVar5 = FUN_0c2ca4ec(param_1);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_2 + 0x51c);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x520);
  }
  iVar20 = iVar20 + 0x3b8;
  iVar6 = FUN_0ca94c98(iVar20);
  if (iVar6 == -0x6900) {
    *(undefined1 *)(iVar21 + 1) = 2;
  }
  else if (iVar6 == -0x6880) {
    *(undefined1 *)(iVar21 + 1) = 3;
  }
  else {
    if (iVar6 != 0) {
      FUN_0ca80d48(iVar6,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeeeb4,-iVar6,auStack_a8);
      return 0x23;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      uVar2 = FUN_0ca94ae4(iVar20);
      FUN_0c29ce60(param_2,0x2cbeee60,uVar2);
    }
    uVar17 = FUN_0ca94ac0(iVar20);
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x39) << 0x1e)) {
      uVar17 = uVar17 & 0xfffffffb;
    }
    if ((uVar17 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1f) < 0)) {
      if ((int)(uVar17 << 0x1f) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeeee4);
      }
      else if ((int)(uVar17 << 0x1e) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef08);
      }
      else if ((int)(uVar17 << 0x1d) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef2c);
      }
      else if ((int)(uVar17 << 0x1c) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef54);
      }
      else if ((int)(uVar17 << 0x16) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef7c);
      }
      return 0x3c;
    }
    iVar4 = FUN_0ca94c48(iVar20);
    if (iVar4 == 0) {
      if (iVar5 != 0) goto LAB_0c2c7af6;
      *(undefined1 *)(iVar21 + 1) = 4;
      if (param_2 == 0) goto LAB_0c2c7aba;
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        iVar20 = (*pcRam200d3018)(0x4000);
        if (iVar20 == 0) {
          return 0x1b;
        }
        iVar6 = FUN_0ca9b910(iVar20,0x4000,0x2cbeee1c,iVar4);
        if (iVar6 < 1) {
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_2,0x2cbeee20);
          }
        }
        else if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_2,0x2cbeee48,iVar20);
        }
        (*pcRam200d3014)(iVar20);
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar4 + 0xc);
joined_r0x0c2c7af4:
          if ((iVar20 == 0) || (*(int *)(iVar4 + 8) == 0)) {
LAB_0c2c7af6:
            FUN_0c29cd8c(param_2,0x2cbeefa0);
            return 0x5a;
          }
          iVar20 = (*pcRam200d3008)(1,0x154);
          if (iVar20 == 0) {
            return 0x1b;
          }
          iVar6 = (*pcRam200d3018)(0x826);
          if (iVar6 == 0) {
            iVar4 = 0x1b;
LAB_0c2c7db0:
            FUN_0ca9c440(iVar20);
            (*pcRam200d3014)(iVar20);
            (*pcRam200d3014)(iVar6);
            return iVar4;
          }
          FUN_0ca9c42c(iVar20);
          iVar4 = FUN_0ca9cfe4(iVar20,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 8));
          if (iVar4 != 0) {
            FUN_0c29cd8c(param_2,0x2cbeefc8);
            iVar4 = 0x5a;
            goto LAB_0c2c7db0;
          }
          iVar4 = FUN_0ca87bf8(iVar20 + 0xcc,iVar6,0x826);
          if (iVar4 < 1) {
            FUN_0c29cd8c(param_2,0x2cbeefe8);
            iVar4 = 0x5a;
            goto LAB_0c2c7db0;
          }
          iVar4 = FUN_0c2c9eb4(param_2,iVar5,(0x826 - iVar4) + iVar6);
          FUN_0ca9c440(iVar20);
          (*pcRam200d3014)(iVar20);
          (*pcRam200d3014)(iVar6);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      else if (iVar5 != 0) {
        iVar20 = *(int *)(iVar4 + 0xc);
        goto joined_r0x0c2c7af4;
      }
      *(undefined1 *)(iVar21 + 1) = 4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_2,0x2cbeee0c);
    }
  }
LAB_0c2c7aba:
  uVar17 = (uint)(byte)pcVar16[1];
  if (uVar17 - 1 < 3) {
    return 0;
  }
LAB_0c2c7ac6:
  if (uVar17 == 4) {
    iVar5 = *(int *)(param_1 + 8);
    iVar20 = *(int *)(iVar5 + 0x10);
    iVar4 = FUN_0c2ca508(param_1,param_2);
    if ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1c) < 0) {
      auStack_a8[0] = 0;
      uStack_ac = uStack_ac & 0xffffff00;
      iVar4 = (*pcRam200d3018)(0x80);
      if (iVar4 == 0) {
        return 0x1b;
      }
      FUN_0ca94724();
      iVar20 = FUN_0ca94c5c(iVar20 + 0x3b8,iVar4);
      if (iVar20 != 0) {
        if (iVar20 != -0x7f00) {
          FUN_0ca95418(iVar4);
        }
        (*pcRam200d3014)(iVar4);
        FUN_0c29cd8c(param_2,0x2cbef018,-iVar20);
        return 0x23;
      }
      FUN_0c2c9880(param_2);
      iVar20 = FUN_0c2c98cc(param_1,param_2,auStack_a8,0);
      if (iVar20 == 0) {
        FUN_0c2c9a44(param_2,auStack_a8[0]);
      }
      iVar20 = FUN_0c2c9a9c(param_1,param_2,iVar4,0,&uStack_ac);
      FUN_0c2c98a8(param_2);
      if ((uStack_ac & 0xff) == 0) {
        FUN_0ca95418(iVar4);
        (*pcRam200d3014)(iVar4);
      }
      if (iVar20 != 0) {
        FUN_0c29cd8c(param_2,0x2cbef040);
        return iVar20;
      }
    }
    *(undefined1 *)(iVar5 + 1) = 5;
    uVar17 = (uint)(byte)pcVar16[1];
  }
  if (uVar17 == 5) {
    *pcVar16 = '\x02';
  }
  *param_3 = uVar17 == 5;
  pcVar16[1] = '\0';
  return 0;
}


