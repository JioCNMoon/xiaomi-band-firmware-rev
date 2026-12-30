// FUN_0c4552d0 @ 0xc4552d0  (thumb)

void FUN_0c4552d0(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint unaff_r8;
  uint uVar18;
  int iVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uStack_50;
  int iStack_4c;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar19 = 0xc4552e7;
  iVar5 = func_0x0c4c9578();
  if (iVar5 == 0) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x89c);
  bVar2 = *(byte *)(param_1 + 0x8b8);
  bVar20 = (uVar6 & 0xfffeffff) != 2;
  if (bVar20) {
    iVar19 = 0x49;
  }
  if (!bVar20) {
    iVar19 = 100;
  }
  iVar5 = *(int *)(param_2 + 4);
  uStack_50 = bVar2 & 4;
  bVar20 = (bVar2 & 4) != 0;
  if (bVar20) {
    unaff_r8 = -*(int *)(param_1 + 0x74);
  }
  if (bVar20) {
    unaff_r8 = iVar19 * unaff_r8;
  }
  iVar15 = iVar19 * ((*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x7c)
                     ) - *(int *)(param_1 + 0x74));
  uVar9 = *(uint *)(param_1 + 0x8ac);
  uVar18 = uStack_50;
  if (bVar20) {
    uStack_50 = -unaff_r8;
    uVar18 = unaff_r8;
  }
  iVar16 = iVar19 + iVar15;
  uVar11 = iVar5 + uVar9;
  if ((bVar2 & 0xc) == 0) {
    if (((int)uStack_50 < (int)uVar11) || (-uVar11 != iVar15 && (int)uVar11 <= -iVar15)) {
      if (-1 < iVar5) {
        uVar11 = uVar9;
        if (iVar5 != 0) {
          uVar11 = uVar9 + (iVar5 + 1 >> 1);
        }
        goto LAB_0c4554ea;
      }
      uVar11 = uVar9 + (iVar5 + -1) / 2;
      *(uint *)(param_1 + 0x8ac) = uVar11;
      goto joined_r0x0c4554f0;
    }
    *(uint *)(param_1 + 0x8ac) = uVar11;
LAB_0c455364:
    uStack_50 = uVar11;
    if (0xffff < uVar6) goto LAB_0c455502;
    func_0x0c4c91b0(param_1,0x300);
    uStack_50 = *(uint *)(param_1 + 0x8ac);
    if (-uStack_50 != iVar16 && (int)uStack_50 <= -iVar16) goto LAB_0c45550e;
  }
  else {
LAB_0c4554ea:
    *(uint *)(param_1 + 0x8ac) = uVar11;
joined_r0x0c4554f0:
    if ((int)uVar11 <= (int)uStack_50) goto LAB_0c455364;
    if (uVar6 < 0x10000) {
      func_0x0c4c8960(param_1,0x300);
    }
    *(uint *)(param_1 + 0x8ac) = uStack_50;
LAB_0c455502:
    if (-uStack_50 != iVar16 && (int)uStack_50 <= -iVar16) {
LAB_0c45550e:
      uStack_50 = -iVar16;
      *(uint *)(param_1 + 0x8ac) = uStack_50;
      iStack_4c = iVar16;
      if (((*(byte *)(param_1 + 0x8b8) & 0xc) != 0) || (param_3 == 0)) goto LAB_0c45538c;
      *(int *)(param_1 + 0x8bc) = iVar19;
      *(int *)(param_1 + 0x8c0) = iVar15;
      *(uint *)(param_1 + 0x8c4) = uVar18;
      FUN_0c7a063c(&UNK_0c5145ad);
      FUN_0c7a0608(&UNK_0c5145ad,param_1);
      uStack_50 = *(uint *)(param_1 + 0x8ac);
    }
  }
  iStack_4c = -uStack_50;
LAB_0c45538c:
  uVar6 = func_0x0c4c81d8(param_1);
  if (uVar6 == 0) {
    FUN_0c130d20(6,0x2cb9a0e0,0x2cb999d0,0x2cd1ff9c);
    return;
  }
  if ((*(uint *)(param_1 + 0x89c) & 0xfffeffff) == 2) {
    uVar18 = 100;
  }
  else {
    uVar18 = 0x49;
  }
  iVar5 = *(int *)(param_1 + 0x6c) * uVar18;
  if (iVar5 - iStack_4c == 0 || iVar5 < iStack_4c) {
    iVar5 = (uint)(iStack_4c - iVar5) / uVar18 + 1;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x68) = iVar5;
  func_0x0c4c7e08(0);
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    bVar20 = (*(uint *)(param_1 + 0x89c) & 0xfffeffff) != 2;
    if (bVar20) {
      iVar16 = 0x49;
    }
    if (bVar20) {
      iVar19 = -0x49;
    }
    else {
      iVar16 = 100;
      iVar19 = -100;
    }
    iVar15 = iVar16 * ((*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) +
                       *(int *)(param_1 + 0x7c)) - *(int *)(param_1 + 0x74)) +
             *(int *)(param_1 + 0x8ac);
    if (((iVar15 < iVar19) || (iVar16 < iVar15)) || (0xffff < *(uint *)(param_1 + 0x89c))) {
      *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
    }
    else {
      if (iVar15 < 0) {
        uVar12 = func_0x0c4c9300(iVar15,0,iVar19,0x188,0x15e);
      }
      else {
        uVar12 = func_0x0c4c9300(iVar15,iVar16,0,0x1ea,0x188);
      }
      *(uint *)(*(int *)(param_1 + 0x5c) + 0x2c) =
           *(uint *)(*(int *)(param_1 + 0x5c) + 0x2c) & 0xfffffffe;
      func_0x0c4c8f68(*(undefined4 *)(param_1 + 0x5c),uVar12,0);
    }
  }
  uVar9 = 0;
  do {
    while( true ) {
      uVar11 = *(uint *)(param_1 + 0x78);
      iVar5 = func_0x0c4c86e0(param_1,uVar9);
      if (iVar5 == 0) goto LAB_0c455560;
      iVar19 = func_0x0c4c9118(iVar5,0x40000);
      if ((iVar19 == 0) && (*(char *)(*(int *)(iVar5 + 0x18) + 0x13) == '\0')) break;
joined_r0x0c455682:
      uVar9 = uVar9 + 1;
      if (uVar6 == uVar9) goto LAB_0c455560;
    }
    uVar8 = uVar9 / uVar11;
    if (uVar8 < *(uint *)(param_1 + 0x68)) {
      uVar12 = 0xffffff38;
LAB_0c45554a:
      *(undefined4 *)(*(int *)(iVar5 + 0x18) + 4) = uVar12;
      *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
      goto joined_r0x0c455682;
    }
    if (*(uint *)(param_1 + 0x68) + *(int *)(param_1 + 0x74) < uVar8) {
      uVar12 = 0x2a8;
      goto LAB_0c45554a;
    }
    iVar15 = uVar18 * (*(int *)(param_1 + 0x74) + -1);
    iVar19 = uVar8 * uVar18 + *(int *)(param_1 + 0x6c) * uVar18 + uStack_50;
    if (iVar15 <= iVar19) {
      iVar19 = iVar15;
    }
    iVar16 = uVar18 * (uVar9 - uVar11 * uVar8);
    iVar15 = uVar18 * (*(int *)(param_1 + 0x78) + -1);
    if (iVar16 <= iVar15) {
      iVar15 = iVar16;
    }
    iVar16 = iVar19 / (int)uVar18;
    iVar10 = *(int *)(param_1 + 0x89c);
    iVar15 = iVar15 / (int)uVar18;
    if (iVar10 == 1) {
      iVar15 = iVar16 * 3 + iVar15 + 0x10;
LAB_0c455596:
      iVar10 = param_1 + iVar15 * 8;
      iVar17 = iVar15 * 8 + 0xa8 + param_1;
      iVar15 = iVar15 * 8 + 0x150 + param_1;
    }
    else if (iVar10 == 2) {
      iVar15 = iVar16 * 3 + iVar15 + 0x8e;
LAB_0c455766:
      iVar10 = param_1 + iVar15 * 8;
      iVar17 = iVar15 * 8 + 0x78 + param_1;
      iVar15 = iVar15 * 8 + 0xf0 + param_1;
    }
    else {
      if (iVar10 == 0x10001) {
        iVar15 = iVar16 * 3 + iVar15 + 0x4f;
        goto LAB_0c455596;
      }
      if (iVar10 == 0x10002) {
        iVar15 = iVar16 * 3 + iVar15 + 0xbb;
        goto LAB_0c455766;
      }
      if (iVar10 == 3) {
        iVar15 = iVar15 + iVar16 + 0xe8;
        iVar14 = iVar15 * 8;
        iVar10 = param_1 + iVar15 * 8;
        iVar17 = iVar14 + 0x38 + param_1;
        iVar15 = param_1 + iVar14 + 0x70;
      }
      else if (iVar10 == 0x10003) {
        iVar10 = iVar15 + iVar16 + 0xfd;
        iVar15 = iVar10 * 8;
        iVar10 = param_1 + iVar10 * 8;
        iVar17 = iVar15 + 0x38 + param_1;
        iVar15 = param_1 + iVar15 + 0x70;
      }
      else {
        iVar15 = 0;
        iVar17 = 0;
        iVar10 = 0;
      }
    }
    fVar21 = (float)FUN_0c456c38(iVar10,iVar19);
    fVar22 = (float)FUN_0c456c38(iVar17,iVar19);
    fVar23 = (float)FUN_0c456c38(iVar15,(int)fVar22);
    iVar19 = (int)(short)(int)fVar23;
    if ((*(int *)(param_1 + 0x890) == iVar5) && (iVar19 == 0)) {
      iVar19 = (uint)(*(int *)(param_1 + 0x89c) == 0x10003) << 8;
    }
    iVar15 = *(int *)(iVar5 + 0x44);
    if (iVar15 < 5) {
      iVar15 = 5;
    }
    if ((*(int *)(iVar5 + 0x18) == 0) || (*(int *)(*(int *)(iVar5 + 0x18) + 0x18) < 0x100)) {
      sVar3 = (short)((iVar19 * 0x70) / iVar15);
    }
    else {
      iVar10 = func_0x0c4c8ee8(iVar5);
      if ((((iVar10 != 0) && (*(char *)(iVar10 + 1) == '\x10')) && (*(ushort *)(iVar10 + 6) != 0))
         && (uVar11 = (uint)*(ushort *)(iVar10 + 4), uVar11 != 0)) {
        iVar17 = *(int *)(iVar10 + 0x10) + ((int)uVar11 >> 1) * 4;
        uVar8 = 0;
        do {
          pcVar1 = (char *)(iVar17 + 3);
          iVar17 = iVar17 + uVar11 * 4;
          if (*pcVar1 != '\0') {
            if ((int)uVar8 < 2) {
              uVar8 = 2;
            }
            iVar10 = uVar8 << 1;
            goto LAB_0c4557ee;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != *(ushort *)(iVar10 + 6));
      }
      iVar10 = 4;
LAB_0c4557ee:
      iVar15 = iVar15 - iVar10;
      if (iVar15 < 1) {
        iVar15 = 1;
      }
      sVar3 = (short)((iVar19 * 100) / iVar15);
    }
    uVar11 = (uint)sVar3;
    if (299 < (int)uVar11) {
      uVar11 = 300;
    }
    uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
    func_0x0c4c81b8(iVar5,uVar11);
    iVar19 = uVar11 * *(int *)(iVar5 + 0x48);
    iVar10 = uVar11 * *(int *)(iVar5 + 0x44);
    iVar15 = (int)fVar22 - (iVar19 >> 9);
    iVar19 = iVar19 >> 8;
    iVar17 = (int)fVar21 - (iVar10 >> 9);
    iVar10 = iVar10 >> 8;
    if (cRam200d0cc8 != '\0') {
      iVar15 = iVar15 + 0x1e0;
    }
    piVar13 = *(int **)(iVar5 + 0x18);
    *piVar13 = iVar17;
    piVar13[1] = iVar15;
    iVar14 = *(int *)(iVar5 + 0x18);
    *(int *)(iVar14 + 8) = iVar10;
    *(int *)(iVar14 + 0xc) = iVar19;
    iVar14 = func_0x0c4c81d8(iVar5);
    if (iVar14 != 0) {
      iVar14 = func_0x0c4c86e0(iVar5,0);
      iVar7 = func_0x0c4c8468(iVar14,0x2cd1ad48);
      if (iVar7 != 0) {
        iVar7 = iStack_4c % 100;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 100;
        }
        if ((*(uint *)(param_1 + 0x89c) & 0xffff) == 2) {
          uVar11 = *(uint *)(iVar14 + 0x2c) & 0xfffffffe;
          *(uint *)(iVar14 + 0x2c) = uVar11;
          if (iVar16 == 0) {
            uVar4 = func_0x0c4c9300(iVar7,0,100,0xff,0);
          }
          else {
            if (iVar16 == 3) {
              if (iVar7 != 0) {
                uVar4 = func_0x0c4c9300(iVar7,0,100,0,0xff);
                goto LAB_0c4558b2;
              }
            }
            else if (iVar16 == 4) {
              *(uint *)(iVar14 + 0x2c) = uVar11 | 1;
            }
            uVar4 = 0xff;
          }
LAB_0c4558b2:
          func_0x0c4c7d88(iVar14,uVar4,0);
        }
        else {
          *(uint *)(iVar14 + 0x2c) = *(uint *)(iVar14 + 0x2c) | 1;
        }
      }
    }
    iStack_38 = iVar10 + iVar17;
    iStack_34 = iVar19 + iVar15;
    iStack_40 = iVar17;
    iStack_3c = iVar15;
    iVar19 = func_0x0c4c7f50(param_1 + 0x1c,&iStack_40);
    if (iVar19 != 0) {
      *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0xfffffffe;
      goto joined_r0x0c455682;
    }
    if (iStack_34 < 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0x18) + 4) = 0xffffff38;
      *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
    }
    else {
      if (0x1e0 < iStack_3c) {
        *(undefined4 *)(*(int *)(iVar5 + 0x18) + 4) = 0x2a8;
      }
      *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
    }
    uVar9 = uVar9 + 1;
  } while (uVar6 != uVar9);
LAB_0c455560:
  func_0x0c4c7e08(1);
  FUN_0c454654(param_1,0);
  func_0x0c4c7c78(*(undefined4 *)(param_1 + 0x5c));
  func_0x0c4c7ab8(param_1);
  return;
}


