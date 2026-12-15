// FUN_0c2c78c0 @ 0xc2c78c0  (thumb)

int FUN_0c2c78c0(int param_1,int param_2,int param_3,undefined1 *param_4)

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
  undefined4 *puVar10;
  undefined4 uVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_b8;
  uint uStack_ac;
  undefined4 auStack_a8 [33];
  
  pcVar15 = *(char **)(param_1 + 8);
  uVar2 = FUN_0c297234();
  if (*pcVar15 == '\x02') {
    *param_4 = 1;
    return 0;
  }
  uVar16 = (uint)(byte)pcVar15[1];
  if (uVar16 == 0) {
    FUN_0c298eb0(param_2,0,1);
    if (extraout_r1_00 < 0) goto LAB_0c2c7f24;
    iVar5 = *(int *)(param_1 + 8);
    iVar19 = *(int *)(iVar5 + 0x10);
    piVar7 = (int *)FUN_0c2ca528(param_1);
    puVar10 = (undefined4 *)piVar7[9];
    iVar4 = FUN_0c2ca508(param_1,param_2);
    if (puVar10 == (undefined4 *)0x0) {
      iStack_c8 = piVar7[1];
    }
    else {
      iStack_c8 = 0;
    }
    bVar1 = *(byte *)((int)piVar7 + 0x39);
    iStack_cc = *piVar7;
    iVar6 = *(int *)(iVar4 + 0xc);
    iVar20 = *(int *)(iVar4 + 0x1c);
    puVar17 = *(undefined4 **)(iVar4 + 0x20);
    uVar12 = *(undefined4 *)(iVar5 + 4);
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
    FUN_0ca79888(iVar19);
    uVar3 = FUN_0c2c7780();
    iVar21 = FUN_0ca798d8(iVar19,0xc2c7759,uVar3,0,0);
    if (iVar21 != 0) {
      FUN_0ca80d48(iVar21,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeea80,-iVar21,auStack_a8);
      FUN_0ca458a8(0x200d311c);
      return 2;
    }
    if (puVar10 == (undefined4 *)0x0) {
      if ((iStack_c8 == 0) || ((bVar1 & 1) == 0)) goto LAB_0c2c8006;
LAB_0c2c7ee2:
      iVar21 = FUN_0ca9ceb4(iRam20101758,iStack_c8);
      if (iVar21 < 0) {
        FUN_0ca80d48(iVar21,auStack_a8,0x80);
        FUN_0c29cd8c(param_2,0x2cbeeb48,iStack_c8,-iVar21,auStack_a8);
        FUN_0ca458a8(0x200d311c);
        return 0x4d;
      }
    }
    else {
      if ((bVar1 & 1) != 0) {
        iVar21 = (*pcRam200d3018)(puVar10[1] + 1);
        if (iVar21 == 0) {
LAB_0c2c7d20:
          FUN_0ca458a8(0x200d311c);
          return 0x1b;
        }
        func_0x0c595e30(iVar21,*puVar10,puVar10[1]);
        *(undefined1 *)(iVar21 + puVar10[1]) = 0;
        iVar8 = FUN_0ca9cd80(iRam20101758,iVar21,puVar10[1] + 1);
        (*pcRam200d3014)(iVar21);
        if (iVar8 < 0) {
          FUN_0ca80d48(iVar8,auStack_a8,0x80);
          FUN_0c29cd8c(param_2,0x2cbeeb10,-iVar8,auStack_a8);
          FUN_0ca458a8(0x200d311c);
          return 0x3a;
        }
        if (iStack_c8 != 0) goto LAB_0c2c7ee2;
      }
LAB_0c2c8006:
      if ((iStack_cc != 0) && (iVar21 = FUN_0ca9cef8(iRam20101758,iStack_cc), iVar21 < 0)) {
        FUN_0ca80d48(iVar21,auStack_a8,0x80);
        FUN_0c29cd8c(param_2,0x2cbeeb80,iStack_cc,-iVar21,auStack_a8);
        if ((bVar1 & 1) != 0) {
          FUN_0ca458a8(0x200d311c);
          return 0x4d;
        }
      }
    }
    FUN_0ca458a8(0x200d311c);
    iVar21 = iVar19 + 0x664;
    FUN_0ca9c42c(iVar21);
    if ((iVar6 != 0) && (iVar8 = FUN_0ca9ceb4(iVar21,iVar6), iVar8 != 0)) {
      FUN_0ca80d48(iVar8,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeebb8,iVar6,-iVar8,auStack_a8);
      return 0x3a;
    }
    if (puVar17 != (undefined4 *)0x0) {
      iVar6 = (*pcRam200d3018)(puVar17[1] + 1);
      if (iVar6 == 0) {
        return 0x1b;
      }
      func_0x0c595e30(iVar6,*puVar17,puVar17[1]);
      *(undefined1 *)(iVar6 + puVar17[1]) = 0;
      iVar8 = FUN_0ca9cd80(iVar21,iVar6,puVar17[1] + 1);
      (*pcRam200d3014)(iVar6);
      if (iVar8 != 0) goto LAB_0c2c82ea;
    }
    iVar6 = iVar19 + 0x8ac;
    FUN_0ca8562c(iVar6);
    if (*(int *)(iVar4 + 0x4c) == 0) {
      puVar10 = *(undefined4 **)(iVar4 + 0x50);
      if (puVar10 != (undefined4 *)0x0) {
        iVar8 = *(int *)(iVar4 + 0x58);
        uVar18 = *puVar10;
        uVar3 = puVar10[1];
        if (iVar8 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = func_0x0c5975d8(iVar8);
        }
        iVar8 = FUN_0ca8757c(iVar6,uVar18,uVar3,iVar8,uVar11,0xca79ae1,iVar19);
        if (iVar8 != 0) {
          FUN_0ca80d48(iVar8,auStack_a8,0x80);
          FUN_0c29cd8c(param_2,0x2cbeec2c,-iVar8,auStack_a8);
          return 0x3a;
        }
        goto LAB_0c2c80ac;
      }
    }
    else {
      iVar8 = FUN_0ca878a0(iVar6,*(int *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x58),0xca79ae1,
                           iVar19);
      if (iVar8 != 0) {
LAB_0c2c82ea:
        FUN_0ca80d48(iVar8,auStack_a8,0x80);
        FUN_0c29cd8c(param_2,0x2cbeebf4,*(undefined4 *)(iVar4 + 0x4c),-iVar8,auStack_a8);
        return 0x3a;
      }
LAB_0c2c80ac:
      iVar8 = FUN_0ca856b8(iVar6,1);
      if (iVar8 == 0) {
        FUN_0ca856b8(iVar6,2);
      }
    }
    iVar8 = iVar19 + 0x7b8;
    FUN_0ca9ae6c(iVar8);
    if ((iVar20 != 0) && (iVar9 = FUN_0ca9b410(iVar8,iVar20), iVar9 != 0)) {
      FUN_0ca80d48(iVar9,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeec60,iVar20,-iVar9,auStack_a8);
      return 0x52;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_2,0x2cbeec94,uVar12,*(undefined4 *)(iVar5 + 0x28));
    }
    iVar9 = iVar19 + 0x8b4;
    FUN_0ca9553c(iVar9);
    iVar20 = FUN_0ca95550(iVar9,0,0);
    if (iVar20 != 0) {
      FUN_0c29cd8c(param_2,0x2cbeecb4);
      return 0x23;
    }
    iVar13 = iVar19 + 0x3b8;
    FUN_0ca94738(iVar13);
    iVar20 = FUN_0ca95210(iVar13,iVar9);
    if (iVar20 != 0) {
      FUN_0c29cd8c(param_2,0x2cbeecd0);
      return 0x23;
    }
    FUN_0ca94888(iVar9,0x2cd97b3c);
    if ((1 < *(byte *)(piVar7 + 0xe)) && (3 < *(byte *)(piVar7 + 0xe) - 4)) {
      FUN_0c29cd8c(param_2,0x2cbeed5c);
      return 0x23;
    }
    iVar22 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    iVar20 = FUN_0c2ca528(param_1);
    uVar16 = *(uint *)(iVar20 + 0x34);
    if (*(byte *)(iVar20 + 0x38) < 2) {
      if ((uVar16 & 0xfffeffff) != 0) {
LAB_0c2c841c:
        if (2 < ((int)uVar16 >> 0x10) - 4U) {
          FUN_0c29cd8c(param_2,0x2cbeed24);
          return 0x23;
        }
      }
    }
    else {
      uVar14 = *(byte *)(iVar20 + 0x38) - 4;
      if ((uVar16 & 0xfffeffff) != 0) {
        if (2 < uVar14) {
LAB_0c2c8228:
          FUN_0c29cd8c(param_2,0x2cbeecec);
          return 0x23;
        }
        goto LAB_0c2c841c;
      }
      if (2 < uVar14) goto LAB_0c2c8228;
    }
    iVar22 = iVar22 + 0x8b4;
    FUN_0ca94a8c(iVar22,3);
    FUN_0ca94a78(iVar22,3);
    FUN_0ca947e0(iVar9,1);
    FUN_0ca94800(iVar9,0xca79ae1,iVar19);
    FUN_0ca94820(iVar13,param_1,0xc2c76e9,0xc2c7651,0);
    uVar3 = FUN_0ca90168();
    FUN_0ca94878(iVar9,uVar3);
    FUN_0ca94aa0(iVar9,1);
    FUN_0ca94ab0(iVar9,0);
    if ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1c) < 0) {
      uStack_ac = 0;
      FUN_0c2c9880(param_2);
      iVar19 = FUN_0c2c98cc(param_1,param_2,&uStack_ac,0);
      if (iVar19 == 0) {
        iVar19 = FUN_0ca94838(iVar13,uStack_ac);
        if (iVar19 != 0) {
          FUN_0c2c98a8(param_2);
          FUN_0c29cd8c(param_2,0x2cbeed94,-iVar19);
          return 0x23;
        }
        if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          FUN_0c29ce60(param_2,0x2cbeedbc);
        }
      }
      FUN_0c2c98a8(param_2);
    }
    FUN_0ca948ec(iVar9,iRam20101758,iVar8);
    if ((*(int *)(iVar4 + 0x4c) != 0) || (*(int *)(iVar4 + 0x50) != 0)) {
      FUN_0ca94898(iVar9,iVar21,iVar6);
    }
    iVar4 = FUN_0c2c9e60(param_2,uVar12,0);
    if ((iVar4 == 0) || (iVar4 = FUN_0ca949a8(iVar13,iVar4), iVar4 != 0)) {
      FUN_0c29cd8c(param_2,0x2cbeedd4);
      return 0x23;
    }
    if ((*(code **)(param_2 + 0x3d4) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_2 + 0x3d4))(param_2,iVar9,*(undefined4 *)(param_2 + 0x3d8)),
       iVar4 != 0)) {
      FUN_0c29cd8c(param_2,0x2cbeede8);
      return iVar4;
    }
    *(undefined1 *)(iVar5 + 1) = 1;
    uVar16 = (uint)(byte)pcVar15[1];
  }
  if (2 < uVar16 - 1) goto LAB_0c2c7ac6;
  if (param_3 == 0) {
    do {
      lVar23 = FUN_0c298eb0(param_2,0,1);
      if (lVar23 < 0) goto LAB_0c2c7f24;
      if ((byte)pcVar15[1] - 2 < 2) {
        if ((byte)pcVar15[1] == 3) {
          uVar3 = 0xffffffff;
          uVar12 = uVar2;
        }
        else {
          uVar3 = uVar2;
          uVar12 = 0xffffffff;
        }
        iVar4 = FUN_0c2b93d0(uVar3,0xffffffff,uVar12,uVar2,lVar23);
        if (iVar4 < 0) goto LAB_0c2c8144;
        if (iVar4 == 0) goto LAB_0c2c7f24;
      }
      iVar19 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(iVar19 + 0x10);
      iVar4 = FUN_0c2ca528(param_1);
      iVar5 = FUN_0c2ca4ec(param_1);
      if (iVar5 == 0) {
        iVar20 = *(int *)(param_2 + 0x51c);
        iVar5 = FUN_0ca94c98(iVar6 + 0x3b8);
        if (iVar5 != -0x6900) goto LAB_0c2c7bec;
LAB_0c2c7d4a:
        *(undefined1 *)(iVar19 + 1) = 2;
      }
      else {
        iVar20 = *(int *)(param_2 + 0x520);
        iVar5 = FUN_0ca94c98(iVar6 + 0x3b8);
        if (iVar5 == -0x6900) goto LAB_0c2c7d4a;
LAB_0c2c7bec:
        iVar6 = iVar6 + 0x3b8;
        if (iVar5 == -0x6880) {
          *(undefined1 *)(iVar19 + 1) = 3;
        }
        else {
          if (iVar5 != 0) goto LAB_0c2c7b36;
          if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
            uVar12 = FUN_0ca94ae4(iVar6);
            FUN_0c29ce60(param_2,0x2cbeee60,uVar12);
          }
          uVar16 = FUN_0ca94ac0(iVar6);
          if (-1 < (int)((uint)*(byte *)(iVar4 + 0x39) << 0x1e)) {
            uVar16 = uVar16 & 0xfffffffb;
          }
          if ((uVar16 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1f) < 0))
          goto LAB_0c2c7b0c;
          iVar4 = FUN_0ca94c48(iVar6);
          if (iVar4 == 0) {
            if (iVar20 != 0) goto LAB_0c2c7af6;
            *(undefined1 *)(iVar19 + 1) = 4;
            if (param_2 == 0) goto LAB_0c2c7d12;
          }
          else {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              iVar5 = (*pcRam200d3018)(0x4000);
              if (iVar5 == 0) {
                return 0x1b;
              }
              iVar6 = FUN_0ca9b910(iVar5,0x4000,0x2cbeee1c,iVar4);
              if (iVar6 < 1) {
                if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_2,0x2cbeee20);
                }
              }
              else if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_2,0x2cbeee48,iVar5);
              }
              (*pcRam200d3014)(iVar5);
            }
            if (iVar20 != 0) {
              if ((*(int *)(iVar4 + 0xc) == 0) || (*(int *)(iVar4 + 8) == 0)) goto LAB_0c2c7af6;
              iVar5 = (*pcRam200d3008)(1,0x154);
              if (iVar5 == 0) {
                return 0x1b;
              }
              iVar6 = (*pcRam200d3018)(0x826);
              if (iVar6 == 0) {
                iVar4 = 0x1b;
                goto LAB_0c2c7db0;
              }
              FUN_0ca9c42c(iVar5);
              iVar4 = FUN_0ca9cfe4(iVar5,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 8));
              if (iVar4 != 0) goto LAB_0c2c7da4;
              iVar4 = FUN_0ca87bf8(iVar5 + 0xcc,iVar6,0x826);
              if (iVar4 < 1) goto LAB_0c2c7fe2;
              iVar4 = FUN_0c2c9eb4(param_2,iVar20,(0x826 - iVar4) + iVar6);
              FUN_0ca9c440(iVar5);
              (*pcRam200d3014)(iVar5);
              (*pcRam200d3014)(iVar6);
              if (iVar4 != 0) {
                return iVar4;
              }
            }
            *(undefined1 *)(iVar19 + 1) = 4;
          }
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_2,0x2cbeee0c);
          }
        }
      }
LAB_0c2c7d12:
      uVar16 = (uint)(byte)pcVar15[1];
    } while (uVar16 - 1 < 3);
    goto LAB_0c2c7ac6;
  }
  FUN_0c298eb0(param_2,0,1);
  if (extraout_r1 < 0) {
LAB_0c2c7f24:
    FUN_0c29cd8c(param_2,0x2cbeeadc);
    return 0x1c;
  }
  if ((byte)pcVar15[1] - 2 < 2) {
    if ((byte)pcVar15[1] == 3) {
      uVar3 = 0xffffffff;
      uVar12 = 3;
      uStack_b8 = uVar2;
    }
    else {
      uVar12 = 0xffffffff;
      uStack_b8 = 0xffffffff;
      uVar3 = uVar2;
    }
    iVar4 = FUN_0c2b93d0(uVar3,0xffffffff,uStack_b8,uVar12,0,0);
    if (iVar4 < 0) {
LAB_0c2c8144:
      puVar10 = (undefined4 *)FUN_0ca40254();
      FUN_0c29cd8c(param_2,0x2cbeee8c,*puVar10);
      return 0x23;
    }
    if (iVar4 == 0) {
      *param_4 = 0;
      return 0;
    }
  }
  iVar20 = *(int *)(param_1 + 8);
  iVar19 = *(int *)(iVar20 + 0x10);
  iVar4 = FUN_0c2ca528(param_1);
  iVar5 = FUN_0c2ca4ec(param_1);
  if (iVar5 == 0) {
    iVar21 = *(int *)(param_2 + 0x51c);
  }
  else {
    iVar21 = *(int *)(param_2 + 0x520);
  }
  iVar19 = iVar19 + 0x3b8;
  iVar5 = FUN_0ca94c98(iVar19);
  if (iVar5 == -0x6900) {
    *(undefined1 *)(iVar20 + 1) = 2;
  }
  else if (iVar5 == -0x6880) {
    *(undefined1 *)(iVar20 + 1) = 3;
  }
  else {
    if (iVar5 != 0) {
LAB_0c2c7b36:
      FUN_0ca80d48(iVar5,auStack_a8,0x80);
      FUN_0c29cd8c(param_2,0x2cbeeeb4,-iVar5,auStack_a8);
      return 0x23;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      uVar2 = FUN_0ca94ae4(iVar19);
      FUN_0c29ce60(param_2,0x2cbeee60,uVar2);
    }
    uVar16 = FUN_0ca94ac0(iVar19);
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x39) << 0x1e)) {
      uVar16 = uVar16 & 0xfffffffb;
    }
    if ((uVar16 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1f) < 0)) {
LAB_0c2c7b0c:
      if ((int)(uVar16 << 0x1f) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeeee4);
      }
      else if ((int)(uVar16 << 0x1e) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef08);
      }
      else if ((int)(uVar16 << 0x1d) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef2c);
      }
      else if ((int)(uVar16 << 0x1c) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef54);
      }
      else if ((int)(uVar16 << 0x16) < 0) {
        FUN_0c29cd8c(param_2,0x2cbeef7c);
      }
      return 0x3c;
    }
    iVar4 = FUN_0ca94c48(iVar19);
    if (iVar4 == 0) {
      if (iVar21 != 0) goto LAB_0c2c7af6;
      *(undefined1 *)(iVar20 + 1) = 4;
      if (param_2 == 0) goto LAB_0c2c7aba;
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        iVar5 = (*pcRam200d3018)(0x4000);
        if (iVar5 == 0) {
          return 0x1b;
        }
        iVar19 = FUN_0ca9b910(iVar5,0x4000,0x2cbeee1c,iVar4);
        if (iVar19 < 1) {
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_2,0x2cbeee20);
          }
        }
        else if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_2,0x2cbeee48,iVar5);
        }
        (*pcRam200d3014)(iVar5);
        if (iVar21 != 0) {
          iVar5 = *(int *)(iVar4 + 0xc);
joined_r0x0c2c7af4:
          if ((iVar5 == 0) || (*(int *)(iVar4 + 8) == 0)) {
LAB_0c2c7af6:
            FUN_0c29cd8c(param_2,0x2cbeefa0);
            return 0x5a;
          }
          iVar5 = (*pcRam200d3008)(1,0x154);
          if (iVar5 == 0) {
            return 0x1b;
          }
          iVar6 = (*pcRam200d3018)(0x826);
          if (iVar6 == 0) {
            iVar4 = 0x1b;
LAB_0c2c7db0:
            FUN_0ca9c440(iVar5);
            (*pcRam200d3014)(iVar5);
            (*pcRam200d3014)(iVar6);
            return iVar4;
          }
          FUN_0ca9c42c(iVar5);
          iVar4 = FUN_0ca9cfe4(iVar5,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 8));
          if (iVar4 != 0) {
LAB_0c2c7da4:
            FUN_0c29cd8c(param_2,0x2cbeefc8);
            iVar4 = 0x5a;
            goto LAB_0c2c7db0;
          }
          iVar4 = FUN_0ca87bf8(iVar5 + 0xcc,iVar6,0x826);
          if (iVar4 < 1) {
LAB_0c2c7fe2:
            FUN_0c29cd8c(param_2,0x2cbeefe8);
            iVar4 = 0x5a;
            goto LAB_0c2c7db0;
          }
          iVar4 = FUN_0c2c9eb4(param_2,iVar21,(0x826 - iVar4) + iVar6);
          FUN_0ca9c440(iVar5);
          (*pcRam200d3014)(iVar5);
          (*pcRam200d3014)(iVar6);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      else if (iVar21 != 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
        goto joined_r0x0c2c7af4;
      }
      *(undefined1 *)(iVar20 + 1) = 4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_2,0x2cbeee0c);
    }
  }
LAB_0c2c7aba:
  uVar16 = (uint)(byte)pcVar15[1];
  if (uVar16 - 1 < 3) {
    return 0;
  }
LAB_0c2c7ac6:
  if (uVar16 == 4) {
    iVar5 = *(int *)(param_1 + 8);
    iVar19 = *(int *)(iVar5 + 0x10);
    iVar4 = FUN_0c2ca508(param_1,param_2);
    if ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1c) < 0) {
      auStack_a8[0] = 0;
      uStack_ac = uStack_ac & 0xffffff00;
      iVar4 = (*pcRam200d3018)(0x80);
      if (iVar4 == 0) {
        return 0x1b;
      }
      FUN_0ca94724();
      iVar19 = FUN_0ca94c5c(iVar19 + 0x3b8,iVar4);
      if (iVar19 != 0) {
        if (iVar19 != -0x7f00) {
          FUN_0ca95418(iVar4);
        }
        (*pcRam200d3014)(iVar4);
        FUN_0c29cd8c(param_2,0x2cbef018,-iVar19);
        return 0x23;
      }
      FUN_0c2c9880(param_2);
      iVar19 = FUN_0c2c98cc(param_1,param_2,auStack_a8,0);
      if (iVar19 == 0) {
        FUN_0c2c9a44(param_2,auStack_a8[0]);
      }
      iVar19 = FUN_0c2c9a9c(param_1,param_2,iVar4,0,&uStack_ac);
      FUN_0c2c98a8(param_2);
      if ((uStack_ac & 0xff) == 0) {
        FUN_0ca95418(iVar4);
        (*pcRam200d3014)(iVar4);
      }
      if (iVar19 != 0) {
        FUN_0c29cd8c(param_2,0x2cbef040);
        return iVar19;
      }
    }
    *(undefined1 *)(iVar5 + 1) = 5;
    uVar16 = (uint)(byte)pcVar15[1];
  }
  if (uVar16 == 5) {
    *pcVar15 = '\x02';
  }
  *param_4 = uVar16 == 5;
  pcVar15[1] = '\0';
  return 0;
}


