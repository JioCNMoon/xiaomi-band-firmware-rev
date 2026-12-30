// FUN_0c26a624 @ 0xc26a624  (thumb)

int FUN_0c26a624(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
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
  uVar2 = FUN_0c239bdc();
  if (*pcVar15 == '\x02') {
    *param_4 = 1;
    return 0;
  }
  uVar17 = (uint)(byte)pcVar15[1];
  if (uVar17 == 0) {
    FUN_0c23b824(param_2,0,1);
    if (extraout_r1_00 < 0) goto LAB_0c26ac22;
    iVar5 = *(int *)(param_1 + 8);
    iVar18 = *(int *)(iVar5 + 0x10);
    piVar7 = (int *)FUN_0c26d254(param_1);
    puVar9 = (undefined4 *)piVar7[9];
    iVar4 = FUN_0c26d234(param_1,param_2);
    if (puVar9 == (undefined4 *)0x0) {
      iStack_c8 = piVar7[1];
    }
    else {
      iStack_c8 = 0;
    }
    bVar1 = *(byte *)((int)piVar7 + 0x39);
    iStack_cc = *piVar7;
    iVar6 = *(int *)(iVar4 + 0xc);
    iVar20 = *(int *)(iVar4 + 0x1c);
    puVar19 = *(undefined4 **)(iVar4 + 0x20);
    uVar12 = *(undefined4 *)(iVar5 + 4);
    FUN_0c129b1c(0x200c9bd8);
    if (iRam20103594 == 0) {
      iRam20103594 = (*pcRam200c9af0)(0x154);
      if (iRam20103594 == 0) goto LAB_0c26ab66;
      FUN_0c1ada58();
    }
    else {
      iStack_cc = 0;
      iStack_c8 = 0;
    }
    if (*(byte *)(piVar7 + 0xe) - 2 < 2) {
      FUN_0c23f74c(param_2,0x2cb47414);
      FUN_0c144f08(0x200c9bd8);
      return 4;
    }
    uVar3 = test_wang();
    FUN_0c26b4b0(0);
    if (iRam20103598 == 0) {
      FUN_0c1924c4(uVar3);
      iRam20103598 = 1;
    }
    FUN_0c26b4d8(0);
    ENOPROTOOPT(iVar18);
    uVar3 = test_wang();
    iVar21 = FUN_0c18c230(iVar18,&UNK_0c32a4c1,uVar3,0,0);
    if (iVar21 != 0) {
      FUN_0c19336c(iVar21,auStack_a8,0x80);
      FUN_0c23f74c(param_2,0x2cb473a0,-iVar21,auStack_a8);
      FUN_0c144f08(0x200c9bd8);
      return 2;
    }
    if (puVar9 == (undefined4 *)0x0) {
      if ((iStack_c8 == 0) || ((bVar1 & 1) == 0)) goto LAB_0c26ad12;
LAB_0c26aef2:
      iVar21 = FUN_0c1ae4e0(iRam20103594,iStack_c8);
      if (iVar21 < 0) {
        FUN_0c19336c(iVar21,auStack_a8,0x80);
        FUN_0c23f74c(param_2,0x2cb47468,iStack_c8,-iVar21,auStack_a8);
        FUN_0c144f08(0x200c9bd8);
        return 0x4d;
      }
    }
    else {
      if ((bVar1 & 1) != 0) {
        iVar21 = (*pcRam200c9af0)(puVar9[1] + 1);
        if (iVar21 == 0) {
LAB_0c26ab66:
          FUN_0c144f08(0x200c9bd8);
          return 0x1b;
        }
        func_0x0c4c8db0(iVar21,*puVar9,puVar9[1]);
        *(undefined1 *)(iVar21 + puVar9[1]) = 0;
        iVar10 = FUN_0c1ae3ac(iRam20103594,iVar21,puVar9[1] + 1);
        (*pcRam200c9aec)(iVar21);
        if (iVar10 < 0) {
          FUN_0c19336c(iVar10,auStack_a8,0x80);
          FUN_0c23f74c(param_2,0x2cb47430,-iVar10,auStack_a8);
          FUN_0c144f08(0x200c9bd8);
          return 0x3a;
        }
        if (iStack_c8 != 0) goto LAB_0c26aef2;
      }
LAB_0c26ad12:
      if ((iStack_cc != 0) && (iVar21 = FUN_0c1ae524(iRam20103594,iStack_cc), iVar21 < 0)) {
        FUN_0c19336c(iVar21,auStack_a8,0x80);
        FUN_0c23f74c(param_2,0x2cb474a0,iStack_cc,-iVar21,auStack_a8);
        if ((bVar1 & 1) != 0) {
          FUN_0c144f08(0x200c9bd8);
          return 0x4d;
        }
      }
    }
    FUN_0c144f08(0x200c9bd8);
    iVar21 = iVar18 + 0x664;
    FUN_0c1ada58(iVar21);
    if ((iVar6 != 0) && (iVar10 = FUN_0c1ae4e0(iVar21,iVar6), iVar10 != 0)) {
      FUN_0c19336c(iVar10,auStack_a8,0x80);
      FUN_0c23f74c(param_2,0x2cb474d8,iVar6,-iVar10,auStack_a8);
      return 0x3a;
    }
    if (puVar19 != (undefined4 *)0x0) {
      iVar6 = (*pcRam200c9af0)(puVar19[1] + 1);
      if (iVar6 == 0) {
        return 0x1b;
      }
      func_0x0c4c8db0(iVar6,*puVar19,puVar19[1]);
      *(undefined1 *)(iVar6 + puVar19[1]) = 0;
      iVar10 = FUN_0c1ae3ac(iVar21,iVar6,puVar19[1] + 1);
      (*pcRam200c9aec)(iVar6);
      if (iVar10 != 0) goto LAB_0c26b074;
    }
    iVar6 = iVar18 + 0x8ac;
    FUN_0c197048(iVar6);
    if (*(int *)(iVar4 + 0x4c) == 0) {
      puVar9 = *(undefined4 **)(iVar4 + 0x50);
      if (puVar9 != (undefined4 *)0x0) {
        iVar10 = *(int *)(iVar4 + 0x58);
        uVar16 = *puVar9;
        uVar3 = puVar9[1];
        if (iVar10 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = func_0x0c4c85b0(iVar10);
        }
        iVar10 = FUN_0c198f38(iVar6,uVar16,uVar3,iVar10,uVar11,0xc24c439,iVar18);
        if (iVar10 != 0) {
          FUN_0c19336c(iVar10,auStack_a8,0x80);
          FUN_0c23f74c(param_2,0x2cb4754c,-iVar10,auStack_a8);
          return 0x3a;
        }
        goto LAB_0c26adb8;
      }
    }
    else {
      iVar10 = FUN_0c19925c(iVar6,*(int *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x58),0xc24c439,
                            iVar18);
      if (iVar10 != 0) {
LAB_0c26b074:
        FUN_0c19336c(iVar10,auStack_a8,0x80);
        FUN_0c23f74c(param_2,0x2cb47514,*(undefined4 *)(iVar4 + 0x4c),-iVar10,auStack_a8);
        return 0x3a;
      }
LAB_0c26adb8:
      iVar10 = FUN_0c1970d0(iVar6,1);
      if (iVar10 == 0) {
        FUN_0c1970d0(iVar6,2);
      }
    }
    iVar10 = iVar18 + 0x7b8;
    yCF(iVar10);
    if ((iVar20 != 0) && (iVar8 = FUN_0c1aca30(iVar10,iVar20), iVar8 != 0)) {
      FUN_0c19336c(iVar8,auStack_a8,0x80);
      FUN_0c23f74c(param_2,0x2cb47580,iVar20,-iVar8,auStack_a8);
      return 0x52;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_2,0x2cb475b4,uVar12,*(undefined4 *)(iVar5 + 0x28));
    }
    iVar8 = iVar18 + 0x8b4;
    FUN_0c1a6bc8(iVar8);
    iVar20 = FUN_0c1a6bd8(iVar8,0,0);
    if (iVar20 != 0) {
      FUN_0c23f74c(param_2,0x2cb475d4);
      return 0x23;
    }
    iVar13 = iVar18 + 0x3b8;
    FUN_0c1a5e4c(iVar13);
    iVar20 = FUN_0c1a68b4(iVar13,iVar8);
    if (iVar20 != 0) {
      FUN_0c23f74c(param_2,0x2cb475f0);
      return 0x23;
    }
    FUN_0c1a5f78(iVar8,0x2ccf6b58);
    if ((1 < *(byte *)(piVar7 + 0xe)) && (3 < *(byte *)(piVar7 + 0xe) - 4)) {
      FUN_0c23f74c(param_2,0x2cb4767c);
      return 0x23;
    }
    iVar22 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    iVar20 = FUN_0c26d254(param_1);
    uVar17 = *(uint *)(iVar20 + 0x34);
    if (*(byte *)(iVar20 + 0x38) < 2) {
      if ((uVar17 & 0xfffeffff) != 0) {
LAB_0c26b268:
        if (2 < ((int)uVar17 >> 0x10) - 4U) {
          FUN_0c23f74c(param_2,0x2cb47644);
          return 0x23;
        }
      }
    }
    else {
      uVar14 = *(byte *)(iVar20 + 0x38) - 4;
      if ((uVar17 & 0xfffeffff) != 0) {
        if (2 < uVar14) {
LAB_0c26b004:
          FUN_0c23f74c(param_2,0x2cb4760c);
          return 0x23;
        }
        goto LAB_0c26b268;
      }
      if (2 < uVar14) goto LAB_0c26b004;
    }
    iVar22 = iVar22 + 0x8b4;
    FUN_0c1a6144(iVar22,3);
    FUN_0c1a6130(iVar22,3);
    FUN_0c1a5ef0(iVar8,1);
    FUN_0c1a5f00(iVar8,0xc24c439,iVar18);
    FUN_0c1a5f10(iVar13,param_1,&UNK_0c32a451,&UNK_0c32a3b9,0);
    uVar3 = FUN_0c1a18b8();
    FUN_0c1a5f68(iVar8,uVar3);
    FUN_0c1a6158(iVar8,1);
    FUN_0c1a6168(iVar8,0);
    if ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1c) < 0) {
      uStack_ac = 0;
      FUN_0c26c5ac(param_2);
      iVar18 = FUN_0c26c5e4(param_1,param_2,&uStack_ac,0);
      if (iVar18 == 0) {
        iVar18 = FUN_0c1a5f28(iVar13,uStack_ac);
        if (iVar18 != 0) {
          FUN_0c26c5c8(param_2);
          FUN_0c23f74c(param_2,0x2cb476b4,-iVar18);
          return 0x23;
        }
        if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          FUN_0c23f820(param_2,0x2cb476dc);
        }
      }
      FUN_0c26c5c8(param_2);
    }
    FUN_0c1a5fdc(iVar8,iRam20103594,iVar10);
    if ((*(int *)(iVar4 + 0x4c) != 0) || (*(int *)(iVar4 + 0x50) != 0)) {
      FUN_0c1a5f88(iVar8,iVar21,iVar6);
    }
    iVar4 = FUN_0c26cb58(param_2,uVar12,0);
    if ((iVar4 == 0) || (iVar4 = FUN_0c1a6098(iVar13,iVar4), iVar4 != 0)) {
      FUN_0c23f74c(param_2,0x2cb476f4);
      return 0x23;
    }
    if ((*(code **)(param_2 + 0x3d4) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_2 + 0x3d4))(param_2,iVar8,*(undefined4 *)(param_2 + 0x3d8)),
       iVar4 != 0)) {
      FUN_0c23f74c(param_2,0x2cb47708);
      return iVar4;
    }
    *(undefined1 *)(iVar5 + 1) = 1;
    uVar17 = (uint)(byte)pcVar15[1];
  }
  if (2 < uVar17 - 1) goto LAB_0c26a82a;
  if (param_3 == 0) {
    do {
      lVar23 = FUN_0c23b824(param_2,0,1);
      if (lVar23 < 0) goto LAB_0c26ac22;
      if ((byte)pcVar15[1] - 2 < 2) {
        if ((byte)pcVar15[1] == 3) {
          uVar3 = 0xffffffff;
          uVar12 = uVar2;
        }
        else {
          uVar3 = uVar2;
          uVar12 = 0xffffffff;
        }
        iVar4 = FUN_0c25c1b8(uVar3,0xffffffff,uVar12,uVar2,lVar23);
        if (iVar4 < 0) goto LAB_0c26ae70;
        if (iVar4 == 0) goto LAB_0c26ac22;
      }
      iVar18 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(iVar18 + 0x10);
      iVar4 = FUN_0c26d254(param_1);
      iVar5 = FUN_0c26d218(param_1);
      if (iVar5 == 0) {
        iVar20 = *(int *)(param_2 + 0x51c);
        iVar5 = FUN_0c1a6344(iVar6 + 0x3b8);
        if (iVar5 != -0x6900) goto LAB_0c26a950;
LAB_0c26ab90:
        *(undefined1 *)(iVar18 + 1) = 2;
      }
      else {
        iVar20 = *(int *)(param_2 + 0x520);
        iVar5 = FUN_0c1a6344(iVar6 + 0x3b8);
        if (iVar5 == -0x6900) goto LAB_0c26ab90;
LAB_0c26a950:
        iVar6 = iVar6 + 0x3b8;
        if (iVar5 == -0x6880) {
          *(undefined1 *)(iVar18 + 1) = 3;
        }
        else {
          if (iVar5 != 0) goto LAB_0c26a89a;
          if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
            uVar12 = FUN_0c1a619c(iVar6);
            FUN_0c23f820(param_2,0x2cb47780,uVar12);
          }
          uVar17 = FUN_0c1a6178(iVar6);
          if (-1 < (int)((uint)*(byte *)(iVar4 + 0x39) << 0x1e)) {
            uVar17 = uVar17 & 0xfffffffb;
          }
          if ((uVar17 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1f) < 0))
          goto LAB_0c26a870;
          iVar4 = FUN_0c1a62f4(iVar6);
          if (iVar4 == 0) {
            if (iVar20 != 0) goto LAB_0c26a85a;
            *(undefined1 *)(iVar18 + 1) = 4;
            if (param_2 == 0) goto LAB_0c26aa7c;
          }
          else {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              iVar5 = (*pcRam200c9af0)(0x4000);
              if (iVar5 == 0) {
                return 0x1b;
              }
              iVar6 = FUN_0c1acf44(iVar5,0x4000,0x2cb4773c,iVar4);
              if (iVar6 < 1) {
                if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_2,0x2cb47740);
                }
              }
              else if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_2,0x2cb47768,iVar5);
              }
              (*pcRam200c9aec)(iVar5);
            }
            if (iVar20 != 0) {
              if ((*(int *)(iVar4 + 0xc) == 0) || (*(int *)(iVar4 + 8) == 0)) goto LAB_0c26a85a;
              iVar5 = (*pcRam200c9ae0)(1,0x154);
              if (iVar5 == 0) {
                return 0x1b;
              }
              iVar6 = (*pcRam200c9af0)(0x826);
              if (iVar6 == 0) {
                iVar4 = 0x1b;
                goto LAB_0c26abf8;
              }
              FUN_0c1ada58(iVar5);
              iVar4 = FUN_0c1ae610(iVar5,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 8));
              if (iVar4 != 0) goto LAB_0c26abec;
              iVar4 = FUN_0c1995b4(iVar5 + 0xcc,iVar6,0x826);
              if (iVar4 < 1) goto LAB_0c26acee;
              iVar4 = FUN_0c26cbac(param_2,iVar20,(0x826 - iVar4) + iVar6);
              FUN_0c1ada68(iVar5);
              (*pcRam200c9aec)(iVar5);
              (*pcRam200c9aec)(iVar6);
              if (iVar4 != 0) {
                return iVar4;
              }
            }
            *(undefined1 *)(iVar18 + 1) = 4;
          }
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_2,0x2cb4772c);
          }
        }
      }
LAB_0c26aa7c:
      uVar17 = (uint)(byte)pcVar15[1];
    } while (uVar17 - 1 < 3);
    goto LAB_0c26a82a;
  }
  FUN_0c23b824(param_2,0,1);
  if (extraout_r1 < 0) {
LAB_0c26ac22:
    FUN_0c23f74c(param_2,0x2cb473fc);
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
    iVar4 = FUN_0c25c1b8(uVar3,0xffffffff,uStack_b8,uVar12,0,0);
    if (iVar4 < 0) {
LAB_0c26ae70:
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c23f74c(param_2,0x2cb477ac,*puVar9);
      return 0x23;
    }
    if (iVar4 == 0) {
      *param_4 = 0;
      return 0;
    }
  }
  iVar20 = *(int *)(param_1 + 8);
  iVar18 = *(int *)(iVar20 + 0x10);
  iVar4 = FUN_0c26d254(param_1);
  iVar5 = FUN_0c26d218(param_1);
  if (iVar5 == 0) {
    iVar21 = *(int *)(param_2 + 0x51c);
  }
  else {
    iVar21 = *(int *)(param_2 + 0x520);
  }
  iVar18 = iVar18 + 0x3b8;
  iVar5 = FUN_0c1a6344(iVar18);
  if (iVar5 == -0x6900) {
    *(undefined1 *)(iVar20 + 1) = 2;
  }
  else if (iVar5 == -0x6880) {
    *(undefined1 *)(iVar20 + 1) = 3;
  }
  else {
    if (iVar5 != 0) {
LAB_0c26a89a:
      FUN_0c19336c(iVar5,auStack_a8,0x80);
      FUN_0c23f74c(param_2,0x2cb477d4,-iVar5,auStack_a8);
      return 0x23;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      uVar2 = FUN_0c1a619c(iVar18);
      FUN_0c23f820(param_2,0x2cb47780,uVar2);
    }
    uVar17 = FUN_0c1a6178(iVar18);
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x39) << 0x1e)) {
      uVar17 = uVar17 & 0xfffffffb;
    }
    if ((uVar17 != 0) && ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1f) < 0)) {
LAB_0c26a870:
      if ((int)(uVar17 << 0x1f) < 0) {
        FUN_0c23f74c(param_2,0x2cb47804);
      }
      else if ((int)(uVar17 << 0x1e) < 0) {
        FUN_0c23f74c(param_2,0x2cb47828);
      }
      else if ((int)(uVar17 << 0x1d) < 0) {
        FUN_0c23f74c(param_2,0x2cb4784c);
      }
      else if ((int)(uVar17 << 0x1c) < 0) {
        FUN_0c23f74c(param_2,0x2cb47874);
      }
      else if ((int)(uVar17 << 0x16) < 0) {
        FUN_0c23f74c(param_2,0x2cb4789c);
      }
      return 0x3c;
    }
    iVar4 = FUN_0c1a62f4(iVar18);
    if (iVar4 == 0) {
      if (iVar21 != 0) goto LAB_0c26a85a;
      *(undefined1 *)(iVar20 + 1) = 4;
      if (param_2 == 0) goto LAB_0c26a81e;
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        iVar5 = (*pcRam200c9af0)(0x4000);
        if (iVar5 == 0) {
          return 0x1b;
        }
        iVar18 = FUN_0c1acf44(iVar5,0x4000,0x2cb4773c,iVar4);
        if (iVar18 < 1) {
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_2,0x2cb47740);
          }
        }
        else if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_2,0x2cb47768,iVar5);
        }
        (*pcRam200c9aec)(iVar5);
        if (iVar21 != 0) {
          iVar5 = *(int *)(iVar4 + 0xc);
joined_r0x0c26a858:
          if ((iVar5 == 0) || (*(int *)(iVar4 + 8) == 0)) {
LAB_0c26a85a:
            FUN_0c23f74c(param_2,0x2cb478c0);
            return 0x5a;
          }
          iVar5 = (*pcRam200c9ae0)(1,0x154);
          if (iVar5 == 0) {
            return 0x1b;
          }
          iVar6 = (*pcRam200c9af0)(0x826);
          if (iVar6 == 0) {
            iVar4 = 0x1b;
LAB_0c26abf8:
            FUN_0c1ada68(iVar5);
            (*pcRam200c9aec)(iVar5);
            (*pcRam200c9aec)(iVar6);
            return iVar4;
          }
          FUN_0c1ada58(iVar5);
          iVar4 = FUN_0c1ae610(iVar5,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 8));
          if (iVar4 != 0) {
LAB_0c26abec:
            FUN_0c23f74c(param_2,0x2cb478e8);
            iVar4 = 0x5a;
            goto LAB_0c26abf8;
          }
          iVar4 = FUN_0c1995b4(iVar5 + 0xcc,iVar6,0x826);
          if (iVar4 < 1) {
LAB_0c26acee:
            FUN_0c23f74c(param_2,0x2cb47908);
            iVar4 = 0x5a;
            goto LAB_0c26abf8;
          }
          iVar4 = FUN_0c26cbac(param_2,iVar21,(0x826 - iVar4) + iVar6);
          FUN_0c1ada68(iVar5);
          (*pcRam200c9aec)(iVar5);
          (*pcRam200c9aec)(iVar6);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      else if (iVar21 != 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
        goto joined_r0x0c26a858;
      }
      *(undefined1 *)(iVar20 + 1) = 4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_2,0x2cb4772c);
    }
  }
LAB_0c26a81e:
  uVar17 = (uint)(byte)pcVar15[1];
  if (uVar17 - 1 < 3) {
    return 0;
  }
LAB_0c26a82a:
  if (uVar17 == 4) {
    iVar5 = *(int *)(param_1 + 8);
    iVar18 = *(int *)(iVar5 + 0x10);
    iVar4 = FUN_0c26d234(param_1,param_2);
    if ((int)((uint)*(byte *)(iVar4 + 0x39) << 0x1c) < 0) {
      auStack_a8[0] = 0;
      uStack_ac = uStack_ac & 0xffffff00;
      iVar4 = (*pcRam200c9af0)(0x80);
      if (iVar4 == 0) {
        return 0x1b;
      }
      FUN_0c1a5e3c();
      iVar18 = FUN_0c1a6308(iVar18 + 0x3b8,iVar4);
      if (iVar18 != 0) {
        if (iVar18 != -0x7f00) {
          FUN_0c1a6aac(iVar4);
        }
        (*pcRam200c9aec)(iVar4);
        FUN_0c23f74c(param_2,0x2cb47938,-iVar18);
        return 0x23;
      }
      FUN_0c26c5ac(param_2);
      iVar18 = FUN_0c26c5e4(param_1,param_2,auStack_a8,0);
      if (iVar18 == 0) {
        FUN_0c26c75c(param_2,auStack_a8[0]);
      }
      iVar18 = FUN_0c26c7b4(param_1,param_2,iVar4,0,&uStack_ac);
      FUN_0c26c5c8(param_2);
      if ((uStack_ac & 0xff) == 0) {
        FUN_0c1a6aac(iVar4);
        (*pcRam200c9aec)(iVar4);
      }
      if (iVar18 != 0) {
        FUN_0c23f74c(param_2,0x2cb47960);
        return iVar18;
      }
    }
    *(undefined1 *)(iVar5 + 1) = 5;
    uVar17 = (uint)(byte)pcVar15[1];
  }
  if (uVar17 == 5) {
    *pcVar15 = '\x02';
  }
  *param_4 = uVar17 == 5;
  pcVar15[1] = '\0';
  return 0;
}


