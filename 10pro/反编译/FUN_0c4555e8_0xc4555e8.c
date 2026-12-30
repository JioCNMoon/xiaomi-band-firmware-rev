// FUN_0c4555e8 @ 0xc4555e8  (thumb)

void FUN_0c4555e8(void)

{
  char *pcVar1;
  short sVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_r3;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int iVar12;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  float fVar13;
  int unaff_s16;
  
code_r0x0c4555e8:
  if (in_NG != in_OV) {
    unaff_r5 = 5;
  }
  if ((in_r3 == 0) || (*(int *)(in_r3 + 0x18) < 0x100)) {
    sVar2 = (short)((unaff_r6 * 0x70) / unaff_r5);
  }
  else {
    iVar8 = func_0x0c4c8ee8(unaff_r4);
    if ((((iVar8 != 0) && (*(char *)(iVar8 + 1) == '\x10')) && (*(ushort *)(iVar8 + 6) != 0)) &&
       (uVar7 = (uint)*(ushort *)(iVar8 + 4), uVar7 != 0)) {
      iVar11 = *(int *)(iVar8 + 0x10) + ((int)uVar7 >> 1) * 4;
      uVar4 = 0;
      do {
        pcVar1 = (char *)(iVar11 + 3);
        iVar11 = iVar11 + uVar7 * 4;
        if (*pcVar1 != '\0') {
          if ((int)uVar4 < 2) {
            uVar4 = 2;
          }
          iVar8 = uVar4 << 1;
          goto LAB_0c4557ee;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != *(ushort *)(iVar8 + 6));
    }
    iVar8 = 4;
LAB_0c4557ee:
    iVar8 = unaff_r5 - iVar8;
    if (iVar8 < 1) {
      iVar8 = 1;
    }
    sVar2 = (short)((unaff_r6 * 100) / iVar8);
  }
  uVar7 = (uint)sVar2;
  if (299 < (int)uVar7) {
    uVar7 = 300;
  }
  uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
  func_0x0c4c81b8(unaff_r4,uVar7);
  iVar8 = uVar7 * *(int *)(unaff_r4 + 0x48);
  iVar12 = uVar7 * *(int *)(unaff_r4 + 0x44);
  iVar11 = unaff_s16 - (iVar8 >> 9);
  unaff_r7[4] = iVar8 >> 8;
  iVar8 = unaff_r8 - (iVar12 >> 9);
  iVar12 = iVar12 >> 8;
  if (cRam200d0cc8 != '\0') {
    iVar11 = iVar11 + 0x1e0;
  }
  piVar9 = *(int **)(unaff_r4 + 0x18);
  iVar5 = unaff_r7[4];
  *piVar9 = iVar8;
  piVar9[1] = iVar11;
  iVar10 = *(int *)(unaff_r4 + 0x18);
  *(int *)(iVar10 + 8) = iVar12;
  *(int *)(iVar10 + 0xc) = iVar5;
  iVar5 = func_0x0c4c81d8(unaff_r4);
  if (iVar5 != 0) {
    iVar5 = func_0x0c4c86e0(unaff_r4,0);
    *unaff_r7 = iVar5;
    iVar5 = func_0x0c4c8468(iVar5,0x2cd1ad48);
    if (iVar5 != 0) {
      iVar5 = unaff_r7[3] % 100;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 100;
      }
      if ((*(uint *)(unaff_r11 + 0x89c) & 0xffff) == 2) {
        uVar7 = *(uint *)(*unaff_r7 + 0x2c) & 0xfffffffe;
        *(uint *)(*unaff_r7 + 0x2c) = uVar7;
        iVar10 = unaff_r7[1];
        if (iVar10 == 0) {
          uVar3 = func_0x0c4c9300(iVar5,0,100,0xff);
        }
        else {
          if (iVar10 == 3) {
            if (iVar5 != 0) {
              uVar3 = func_0x0c4c9300(iVar5,0,100);
              goto LAB_0c4558b2;
            }
          }
          else if (iVar10 == 4) {
            *(uint *)(*unaff_r7 + 0x2c) = uVar7 | 1;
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
  unaff_r7[6] = iVar8;
  unaff_r7[8] = iVar12 + iVar8;
  unaff_r7[7] = iVar11;
  unaff_r7[9] = unaff_r7[4] + iVar11;
  iVar8 = func_0x0c4c7f50(unaff_r11 + 0x1c,unaff_r7 + 6);
  if (iVar8 == 0) {
    if (unaff_r7[9] < 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 4) = 0xffffff38;
      *(uint *)(unaff_r4 + 0x2c) = *(uint *)(unaff_r4 + 0x2c) | 1;
    }
    else {
      if (0x1e0 < unaff_r7[7]) {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 4) = 0x2a8;
      }
      *(uint *)(unaff_r4 + 0x2c) = *(uint *)(unaff_r4 + 0x2c) | 1;
    }
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r7[5] == unaff_r10) {
LAB_0c455560:
      func_0x0c4c7e08(1);
      FUN_0c454654();
      func_0x0c4c7c78(*(undefined4 *)(unaff_r11 + 0x5c));
      func_0x0c4c7ab8();
      return;
    }
  }
  else {
    unaff_r10 = unaff_r10 + 1;
    *(uint *)(unaff_r4 + 0x2c) = *(uint *)(unaff_r4 + 0x2c) & 0xfffffffe;
    if (unaff_r7[5] == unaff_r10) goto LAB_0c455560;
  }
  do {
    uVar7 = *(uint *)(unaff_r11 + 0x78);
    unaff_r4 = func_0x0c4c86e0();
    if (unaff_r4 == 0) goto LAB_0c455560;
    iVar8 = func_0x0c4c9118(unaff_r4,0x40000);
    if ((iVar8 == 0) && (*(char *)(*(int *)(unaff_r4 + 0x18) + 0x13) == '\0')) {
      uVar4 = unaff_r10 / uVar7;
      if (uVar4 < *(uint *)(unaff_r11 + 0x68)) {
        uVar6 = 0xffffff38;
      }
      else {
        if (uVar4 <= *(uint *)(unaff_r11 + 0x68) + *(int *)(unaff_r11 + 0x74)) break;
        uVar6 = 0x2a8;
      }
      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 4) = uVar6;
      *(uint *)(unaff_r4 + 0x2c) = *(uint *)(unaff_r4 + 0x2c) | 1;
    }
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r7[5] == unaff_r10) goto LAB_0c455560;
  } while( true );
  iVar11 = unaff_r9 * (*(int *)(unaff_r11 + 0x74) + -1);
  iVar8 = uVar4 * unaff_r9 + *(int *)(unaff_r11 + 0x6c) * unaff_r9 + unaff_r7[2];
  if (iVar11 <= iVar8) {
    iVar8 = iVar11;
  }
  iVar12 = unaff_r9 * (unaff_r10 - uVar7 * uVar4);
  iVar11 = unaff_r9 * (*(int *)(unaff_r11 + 0x78) + -1);
  if (iVar12 <= iVar11) {
    iVar11 = iVar12;
  }
  iVar12 = iVar8 / unaff_r9;
  iVar5 = *(int *)(unaff_r11 + 0x89c);
  iVar11 = iVar11 / unaff_r9;
  unaff_r7[1] = iVar12;
  if (iVar5 == 1) {
    iVar11 = iVar12 * 3 + iVar11 + 0x10;
LAB_0c455596:
    iVar12 = unaff_r11 + iVar11 * 8;
    iVar5 = iVar11 * 8 + 0xa8 + unaff_r11;
    iVar11 = iVar11 * 8 + 0x150 + unaff_r11;
  }
  else {
    if (iVar5 == 2) {
      iVar11 = iVar12 * 3 + iVar11 + 0x8e;
    }
    else {
      if (iVar5 == 0x10001) {
        iVar11 = iVar12 * 3 + iVar11 + 0x4f;
        goto LAB_0c455596;
      }
      if (iVar5 != 0x10002) {
        if (iVar5 == 3) {
          iVar11 = iVar11 + unaff_r7[1] + 0xe8;
          iVar10 = iVar11 * 8;
          iVar12 = unaff_r11 + iVar11 * 8;
          iVar5 = iVar10 + 0x38 + unaff_r11;
          iVar11 = unaff_r11 + iVar10 + 0x70;
        }
        else if (iVar5 == 0x10003) {
          iVar12 = iVar11 + unaff_r7[1] + 0xfd;
          iVar11 = iVar12 * 8;
          iVar12 = unaff_r11 + iVar12 * 8;
          iVar5 = iVar11 + 0x38 + unaff_r11;
          iVar11 = unaff_r11 + iVar11 + 0x70;
        }
        else {
          iVar11 = 0;
          iVar5 = 0;
          iVar12 = 0;
        }
        goto LAB_0c4555a8;
      }
      iVar11 = unaff_r7[1] * 3 + iVar11 + 0xbb;
    }
    iVar12 = unaff_r11 + iVar11 * 8;
    iVar5 = iVar11 * 8 + 0x78 + unaff_r11;
    iVar11 = iVar11 * 8 + 0xf0 + unaff_r11;
  }
LAB_0c4555a8:
  fVar13 = (float)FUN_0c456c38(iVar12,iVar8);
  unaff_r8 = (int)fVar13;
  fVar13 = (float)FUN_0c456c38(iVar5,iVar8);
  unaff_s16 = (int)fVar13;
  fVar13 = (float)FUN_0c456c38(iVar11,unaff_s16);
  unaff_r6 = (int)(short)(int)fVar13;
  if ((*(int *)(unaff_r11 + 0x890) == unaff_r4) && (unaff_r6 == 0)) {
    unaff_r6 = (uint)(*(int *)(unaff_r11 + 0x89c) == 0x10003) << 8;
  }
  unaff_r5 = *(int *)(unaff_r4 + 0x44);
  in_r3 = *(int *)(unaff_r4 + 0x18);
  in_OV = SBORROW4(unaff_r5,5);
  in_NG = unaff_r5 + -5 < 0;
  goto code_r0x0c4555e8;
}


