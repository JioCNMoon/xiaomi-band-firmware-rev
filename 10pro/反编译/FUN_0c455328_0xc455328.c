// FUN_0c455328 @ 0xc455328  (thumb)

void FUN_0c455328(uint param_1,uint param_2)

{
  char *pcVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int unaff_r4;
  int iVar11;
  int unaff_r5;
  uint uVar12;
  int iVar13;
  int *unaff_r7;
  int unaff_r8;
  uint uVar14;
  int unaff_r10;
  uint uVar15;
  int unaff_r11;
  int in_r12;
  int in_lr;
  char in_ZR;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (in_ZR == '\0') {
    unaff_r8 = in_lr * unaff_r8;
  }
  iVar11 = in_lr * unaff_r4;
  iVar6 = *(int *)(unaff_r11 + 0x8ac);
  iVar4 = unaff_r5;
  if (in_ZR == '\0') {
    unaff_r5 = -unaff_r8;
    iVar4 = unaff_r8;
  }
  iVar13 = in_lr + iVar11;
  iVar7 = in_r12 + iVar6;
  unaff_r7[3] = iVar13;
  if ((param_2 & 0xc) == 0) {
    if ((unaff_r5 < iVar7) || (-iVar7 != iVar11 && iVar7 <= -iVar11)) {
      if (-1 < in_r12) {
        iVar7 = iVar6;
        if (in_r12 != 0) {
          iVar7 = iVar6 + (in_r12 + 1 >> 1);
        }
        goto LAB_0c4554ea;
      }
      iVar7 = iVar6 + (in_r12 + -1) / 2;
      *(int *)(unaff_r11 + 0x8ac) = iVar7;
      goto joined_r0x0c4554f0;
    }
    *(int *)(unaff_r11 + 0x8ac) = iVar7;
LAB_0c455364:
    unaff_r5 = iVar7;
    if (0xffff < param_1) goto LAB_0c455502;
    func_0x0c4c91b0();
    unaff_r5 = *(int *)(unaff_r11 + 0x8ac);
    iVar6 = -unaff_r7[3];
    unaff_r7[2] = iVar6;
    if (-unaff_r5 != unaff_r7[3] && unaff_r5 <= iVar6) goto LAB_0c45550e;
  }
  else {
LAB_0c4554ea:
    *(int *)(unaff_r11 + 0x8ac) = iVar7;
joined_r0x0c4554f0:
    if (iVar7 <= unaff_r5) goto LAB_0c455364;
    if (param_1 < 0x10000) {
      func_0x0c4c8960();
    }
    *(int *)(unaff_r11 + 0x8ac) = unaff_r5;
LAB_0c455502:
    iVar6 = -unaff_r7[3];
    unaff_r7[2] = iVar6;
    if (-unaff_r5 != unaff_r7[3] && unaff_r5 <= iVar6) {
LAB_0c45550e:
      *(int *)(unaff_r11 + 0x8ac) = iVar6;
      if (((*(byte *)(unaff_r11 + 0x8b8) & 0xc) != 0) || (unaff_r10 == 0)) goto LAB_0c45538c;
      *(int *)(unaff_r11 + 0x8bc) = in_lr;
      *(int *)(unaff_r11 + 0x8c0) = iVar11;
      *(int *)(unaff_r11 + 0x8c4) = iVar4;
      FUN_0c7a063c(&UNK_0c5145ad);
      FUN_0c7a0608(&UNK_0c5145ad);
      unaff_r5 = *(int *)(unaff_r11 + 0x8ac);
    }
  }
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = -unaff_r5;
LAB_0c45538c:
  iVar4 = func_0x0c4c81d8();
  unaff_r7[5] = iVar4;
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cb9a0e0,0x2cb999d0,0x2cd1ff9c);
    return;
  }
  if ((*(uint *)(unaff_r11 + 0x89c) & 0xfffeffff) == 2) {
    uVar14 = 100;
  }
  else {
    uVar14 = 0x49;
  }
  iVar6 = *(int *)(unaff_r11 + 0x6c) * uVar14;
  iVar4 = unaff_r7[3];
  if (iVar6 - iVar4 == 0 || iVar6 < iVar4) {
    iVar4 = (uint)(iVar4 - iVar6) / uVar14 + 1;
  }
  else {
    iVar4 = 0;
  }
  *(int *)(unaff_r11 + 0x68) = iVar4;
  func_0x0c4c7e08(0);
  iVar4 = *(int *)(unaff_r11 + 0x5c);
  if (iVar4 != 0) {
    bVar16 = (*(uint *)(unaff_r11 + 0x89c) & 0xfffeffff) != 2;
    if (bVar16) {
      iVar13 = 0x49;
    }
    if (bVar16) {
      iVar6 = -0x49;
    }
    else {
      iVar13 = 100;
      iVar6 = -100;
    }
    iVar11 = iVar13 * ((*(int *)(unaff_r11 + 0x6c) + *(int *)(unaff_r11 + 0x70) +
                       *(int *)(unaff_r11 + 0x7c)) - *(int *)(unaff_r11 + 0x74)) +
             *(int *)(unaff_r11 + 0x8ac);
    if (((iVar11 < iVar6) || (iVar13 < iVar11)) || (0xffff < *(uint *)(unaff_r11 + 0x89c))) {
      *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
    }
    else {
      if (iVar11 < 0) {
        uVar8 = func_0x0c4c9300(iVar11,0,iVar6,0x188);
      }
      else {
        uVar8 = func_0x0c4c9300(iVar11,iVar13,0,0x1ea);
      }
      *(uint *)(*(int *)(unaff_r11 + 0x5c) + 0x2c) =
           *(uint *)(*(int *)(unaff_r11 + 0x5c) + 0x2c) & 0xfffffffe;
      func_0x0c4c8f68(*(undefined4 *)(unaff_r11 + 0x5c),uVar8,0);
    }
  }
  uVar15 = 0;
LAB_0c455422:
  do {
    while( true ) {
      uVar12 = *(uint *)(unaff_r11 + 0x78);
      iVar4 = func_0x0c4c86e0();
      if (iVar4 == 0) goto LAB_0c455560;
      iVar6 = func_0x0c4c9118(iVar4,0x40000);
      if ((iVar6 == 0) && (*(char *)(*(int *)(iVar4 + 0x18) + 0x13) == '\0')) break;
LAB_0c455554:
      uVar15 = uVar15 + 1;
      if (unaff_r7[5] == uVar15) goto LAB_0c455560;
    }
    uVar5 = uVar15 / uVar12;
    if (uVar5 < *(uint *)(unaff_r11 + 0x68)) {
      uVar8 = 0xffffff38;
LAB_0c45554a:
      *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4) = uVar8;
      *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
      goto LAB_0c455554;
    }
    if (*(uint *)(unaff_r11 + 0x68) + *(int *)(unaff_r11 + 0x74) < uVar5) {
      uVar8 = 0x2a8;
      goto LAB_0c45554a;
    }
    iVar11 = uVar14 * (*(int *)(unaff_r11 + 0x74) + -1);
    iVar6 = uVar5 * uVar14 + *(int *)(unaff_r11 + 0x6c) * uVar14 + unaff_r7[2];
    if (iVar11 <= iVar6) {
      iVar6 = iVar11;
    }
    iVar13 = uVar14 * (uVar15 - uVar12 * uVar5);
    iVar11 = uVar14 * (*(int *)(unaff_r11 + 0x78) + -1);
    if (iVar13 <= iVar11) {
      iVar11 = iVar13;
    }
    iVar13 = iVar6 / (int)uVar14;
    iVar7 = *(int *)(unaff_r11 + 0x89c);
    iVar11 = iVar11 / (int)uVar14;
    unaff_r7[1] = iVar13;
    if (iVar7 == 1) {
      iVar11 = iVar13 * 3 + iVar11 + 0x10;
LAB_0c455596:
      iVar13 = unaff_r11 + iVar11 * 8;
      iVar7 = iVar11 * 8 + 0xa8 + unaff_r11;
      iVar11 = iVar11 * 8 + 0x150 + unaff_r11;
    }
    else if (iVar7 == 2) {
      iVar11 = iVar13 * 3 + iVar11 + 0x8e;
LAB_0c455766:
      iVar13 = unaff_r11 + iVar11 * 8;
      iVar7 = iVar11 * 8 + 0x78 + unaff_r11;
      iVar11 = iVar11 * 8 + 0xf0 + unaff_r11;
    }
    else {
      if (iVar7 == 0x10001) {
        iVar11 = iVar13 * 3 + iVar11 + 0x4f;
        goto LAB_0c455596;
      }
      if (iVar7 == 0x10002) {
        iVar11 = unaff_r7[1] * 3 + iVar11 + 0xbb;
        goto LAB_0c455766;
      }
      if (iVar7 == 3) {
        iVar11 = iVar11 + unaff_r7[1] + 0xe8;
        iVar10 = iVar11 * 8;
        iVar13 = unaff_r11 + iVar11 * 8;
        iVar7 = iVar10 + 0x38 + unaff_r11;
        iVar11 = unaff_r11 + iVar10 + 0x70;
      }
      else if (iVar7 == 0x10003) {
        iVar13 = iVar11 + unaff_r7[1] + 0xfd;
        iVar11 = iVar13 * 8;
        iVar13 = unaff_r11 + iVar13 * 8;
        iVar7 = iVar11 + 0x38 + unaff_r11;
        iVar11 = unaff_r11 + iVar11 + 0x70;
      }
      else {
        iVar11 = 0;
        iVar7 = 0;
        iVar13 = 0;
      }
    }
    fVar17 = (float)FUN_0c456c38(iVar13,iVar6);
    fVar18 = (float)FUN_0c456c38(iVar7,iVar6);
    fVar19 = (float)FUN_0c456c38(iVar11,(int)fVar18);
    iVar6 = (int)(short)(int)fVar19;
    if ((*(int *)(unaff_r11 + 0x890) == iVar4) && (iVar6 == 0)) {
      iVar6 = (uint)(*(int *)(unaff_r11 + 0x89c) == 0x10003) << 8;
    }
    iVar11 = *(int *)(iVar4 + 0x44);
    if (iVar11 < 5) {
      iVar11 = 5;
    }
    if ((*(int *)(iVar4 + 0x18) == 0) || (*(int *)(*(int *)(iVar4 + 0x18) + 0x18) < 0x100)) {
      sVar2 = (short)((iVar6 * 0x70) / iVar11);
    }
    else {
      iVar13 = func_0x0c4c8ee8(iVar4);
      if ((((iVar13 != 0) && (*(char *)(iVar13 + 1) == '\x10')) && (*(ushort *)(iVar13 + 6) != 0))
         && (uVar12 = (uint)*(ushort *)(iVar13 + 4), uVar12 != 0)) {
        iVar7 = *(int *)(iVar13 + 0x10) + ((int)uVar12 >> 1) * 4;
        uVar5 = 0;
        do {
          pcVar1 = (char *)(iVar7 + 3);
          iVar7 = iVar7 + uVar12 * 4;
          if (*pcVar1 != '\0') {
            if ((int)uVar5 < 2) {
              uVar5 = 2;
            }
            iVar13 = uVar5 << 1;
            goto LAB_0c4557ee;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != *(ushort *)(iVar13 + 6));
      }
      iVar13 = 4;
LAB_0c4557ee:
      iVar11 = iVar11 - iVar13;
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      sVar2 = (short)((iVar6 * 100) / iVar11);
    }
    uVar12 = (uint)sVar2;
    if (299 < (int)uVar12) {
      uVar12 = 300;
    }
    uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    func_0x0c4c81b8(iVar4,uVar12);
    iVar6 = uVar12 * *(int *)(iVar4 + 0x48);
    iVar13 = uVar12 * *(int *)(iVar4 + 0x44);
    iVar11 = (int)fVar18 - (iVar6 >> 9);
    unaff_r7[4] = iVar6 >> 8;
    iVar6 = (int)fVar17 - (iVar13 >> 9);
    iVar13 = iVar13 >> 8;
    if (cRam200d0cc8 != '\0') {
      iVar11 = iVar11 + 0x1e0;
    }
    piVar9 = *(int **)(iVar4 + 0x18);
    iVar7 = unaff_r7[4];
    *piVar9 = iVar6;
    piVar9[1] = iVar11;
    iVar10 = *(int *)(iVar4 + 0x18);
    *(int *)(iVar10 + 8) = iVar13;
    *(int *)(iVar10 + 0xc) = iVar7;
    iVar7 = func_0x0c4c81d8(iVar4);
    if (iVar7 != 0) {
      iVar7 = func_0x0c4c86e0(iVar4,0);
      *unaff_r7 = iVar7;
      iVar7 = func_0x0c4c8468(iVar7,0x2cd1ad48);
      if (iVar7 != 0) {
        iVar7 = unaff_r7[3] % 100;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 100;
        }
        if ((*(uint *)(unaff_r11 + 0x89c) & 0xffff) == 2) {
          uVar12 = *(uint *)(*unaff_r7 + 0x2c) & 0xfffffffe;
          *(uint *)(*unaff_r7 + 0x2c) = uVar12;
          iVar10 = unaff_r7[1];
          if (iVar10 == 0) {
            uVar3 = func_0x0c4c9300(iVar7,0,100,0xff);
          }
          else {
            if (iVar10 == 3) {
              if (iVar7 != 0) {
                uVar3 = func_0x0c4c9300(iVar7,0,100);
                goto LAB_0c4558b2;
              }
            }
            else if (iVar10 == 4) {
              *(uint *)(*unaff_r7 + 0x2c) = uVar12 | 1;
            }
            uVar3 = 0xff;
          }
LAB_0c4558b2:
          func_0x0c4c7d88(*unaff_r7,uVar3,0);
        }
        else {
          *(uint *)(*unaff_r7 + 0x2c) = *(uint *)(*unaff_r7 + 0x2c) | 1;
        }
      }
    }
    unaff_r7[6] = iVar6;
    unaff_r7[8] = iVar13 + iVar6;
    unaff_r7[7] = iVar11;
    unaff_r7[9] = unaff_r7[4] + iVar11;
    iVar6 = func_0x0c4c7f50(unaff_r11 + 0x1c,unaff_r7 + 6);
    if (iVar6 != 0) {
      uVar15 = uVar15 + 1;
      *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffffe;
      if (unaff_r7[5] == uVar15) goto LAB_0c455560;
      goto LAB_0c455422;
    }
    if (unaff_r7[9] < 0) {
      *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4) = 0xffffff38;
      *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
    }
    else {
      if (0x1e0 < unaff_r7[7]) {
        *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4) = 0x2a8;
      }
      *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 1;
    }
    uVar15 = uVar15 + 1;
    if (unaff_r7[5] == uVar15) {
LAB_0c455560:
      func_0x0c4c7e08(1);
      FUN_0c454654();
      func_0x0c4c7c78(*(undefined4 *)(unaff_r11 + 0x5c));
      func_0x0c4c7ab8();
      return;
    }
  } while( true );
}


