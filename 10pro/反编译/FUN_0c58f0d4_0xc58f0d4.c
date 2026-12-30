// FUN_0c58f0d4 @ 0xc58f0d4  (thumb)

void FUN_0c58f0d4(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int unaff_r4;
  byte bVar13;
  uint uVar14;
  int *unaff_r5;
  int iVar15;
  int unaff_r6;
  byte *pbVar16;
  int *unaff_r7;
  int *unaff_r10;
  int iVar17;
  int unaff_r11;
  bool bVar18;
  
  if (*unaff_r10 == 0) {
LAB_0c58eba0:
    *(undefined2 *)(unaff_r7 + 0x12) = 0x131b;
    *(undefined1 *)((int)unaff_r7 + 0x4a) = 0x3e;
    iVar3 = FUN_0c98e00c();
    *unaff_r5 = iVar3;
    FUN_0c98e144();
    if (*unaff_r10 == 0) goto LAB_0c58f082;
  }
  else {
    FUN_0c98e100();
    *unaff_r10 = 0;
    if (*unaff_r5 == 0) goto LAB_0c58eba0;
LAB_0c58f082:
    *(undefined2 *)(unaff_r7 + 0x13) = 0x2750;
    *(undefined1 *)((int)unaff_r7 + 0x4e) = 0xff;
    iVar3 = FUN_0c98e00c();
    *unaff_r10 = iVar3;
    FUN_0c98e144();
  }
  FUN_0c98e21c();
  FUN_0c98e144();
  if (unaff_r6 == 0) {
    unaff_r7[0xb] = unaff_r11;
    *unaff_r7 = unaff_r4;
    unaff_r7[1] = (int)unaff_r5;
    iVar3 = 0;
    iVar17 = 0;
    do {
      bVar18 = false;
      unaff_r7[9] = iVar17 << 2;
      iVar15 = 0;
      iVar8 = 0;
      do {
        uVar11 = 0;
        iVar5 = unaff_r7[9];
        unaff_r7[10] = iVar8;
        do {
          if ((*(uint *)(unaff_r7[0x15] + (iVar5 + iVar8 + 10) * 4) & 1 << (uVar11 & 0xff)) != 0) {
            FUN_0c98e298(unaff_r7[0xb],*unaff_r10,iVar17,uVar11 + iVar15);
            bVar18 = true;
            iVar3 = iVar3 + 1;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != 0x20);
        iVar15 = iVar15 + 0x20;
        iVar8 = unaff_r7[10] + 1;
      } while (iVar8 != 4);
      if (!bVar18) {
        piVar12 = (int *)unaff_r7[1];
        iVar8 = *piVar12;
        if (iVar8 != 0) {
          iVar15 = unaff_r7[0xb];
          FUN_0c98e298(iVar15,iVar8,iVar17,1);
          FUN_0c98e298(iVar15,*piVar12,iVar17,0xdc);
        }
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != 0x30);
    unaff_r11 = unaff_r7[0xb];
    iVar17 = *unaff_r7;
  }
  else {
    FUN_0c131664(unaff_r7 + 0x18);
    iVar3 = FUN_0c134990(unaff_r7 + 0x18);
    iVar17 = *(int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 8);
    *(undefined2 *)(unaff_r7[0x15] + 0x11) = 100;
    unaff_r7[0xb] = iVar17 / 0x1e + iVar3 * 2;
    iVar3 = 0;
    func_0x0c4c8db0(unaff_r7 + 0x1a,0x2cd3c000,0x60);
    pbVar16 = (byte *)(unaff_r7 + 0x1a);
    unaff_r7[9] = unaff_r4;
    unaff_r7[10] = (int)unaff_r5;
    iVar17 = 0;
    do {
      while (unaff_r7[0xb] < iVar17) {
        FUN_0c98e298();
        FUN_0c98e298();
LAB_0c58f168:
        iVar17 = iVar17 + 1;
        pbVar16 = pbVar16 + 2;
        if (iVar17 == 0x30) goto LAB_0c58f1ba;
      }
      bVar1 = pbVar16[1];
      bVar13 = *pbVar16;
      if (bVar1 < *pbVar16) goto LAB_0c58f168;
      do {
        FUN_0c98e298();
        iVar8 = unaff_r7[0x15];
        bVar7 = bVar13 + 1;
        *(byte *)(iVar8 + 0x10) = bVar13;
        if (*(byte *)(iVar8 + 0x12) < bVar13) {
          *(byte *)(iVar8 + 0x12) = bVar13;
        }
        if (bVar13 < *(byte *)(iVar8 + 0x11)) {
          *(byte *)(iVar8 + 0x11) = bVar13;
        }
        iVar3 = iVar3 + 1;
        bVar13 = bVar7;
      } while (bVar7 <= bVar1);
      iVar17 = iVar17 + 1;
      pbVar16 = pbVar16 + 2;
    } while (iVar17 != 0x30);
LAB_0c58f1ba:
    iVar17 = unaff_r7[9];
  }
  uVar11 = (uint)*(byte *)(unaff_r7[0x15] + 0x12);
  if ((iVar3 == 1) || (*(byte *)(unaff_r7[0x15] + 0x11) == uVar11)) {
    FUN_0c98abcc(unaff_r11,1,uVar11 - 10);
  }
  else {
    FUN_0c98abcc(unaff_r11,1);
  }
  uRam2011e77c = (uint)*(byte *)(unaff_r7[0x15] + 0x10);
  iVar8 = unaff_r7[2];
  if ((iVar8 != 0) && (iVar15 = unaff_r7[4], iVar15 != 0)) {
    uVar4 = FUN_0c125c38(0x2cbd9860);
    func_0x0c4c9490(iVar8,uVar4);
    uVar4 = FUN_0c125c38(0x2cbe1cc0);
    FUN_0c988688(iVar15,0x2cb417c4,uVar4);
  }
  iVar8 = unaff_r7[7];
  if (iVar8 == 0) {
    if (unaff_r7[8] != 0) {
      func_0x0c4c9490(unaff_r7[8],0x2cbdfc00);
    }
  }
  else {
    if (uRam2011e77c == 0) {
      func_0x0c4c8d60(iVar8,0x2cb417c4,0x2cbc09d8);
      iVar8 = unaff_r7[8];
    }
    else {
      func_0x0c4c8d60(iVar8,0x2cbbd668);
      iVar8 = unaff_r7[8];
    }
    if (iVar8 != 0) {
      func_0x0c4c9490(iVar8,0x2cbdfc00);
      iVar8 = FUN_0c3fb858();
      if (iVar8 == 8) {
        iVar8 = unaff_r7[8];
        func_0x0c4c9188(iVar8,1,0x14,0x3a);
        func_0x0c4c8ef0(unaff_r7[7],iVar8,0x13,6);
      }
      else {
        iVar8 = FUN_0c3fb858();
        if (iVar8 == 9) {
          iVar8 = unaff_r7[7];
          func_0x0c4c9188(iVar8,3,0xffffffec,0x2c);
          func_0x0c4c8ef0(unaff_r7[8],iVar8,0x10,0xfffffffa);
        }
        else {
          iVar8 = FUN_0c3fb858();
          if (iVar8 == 0x12) {
            iVar8 = unaff_r7[8];
            func_0x0c4c9188(iVar8,3,0xffffffec,0x3a);
            func_0x0c4c8ef0(unaff_r7[7],iVar8,0x10,0xfffffffa);
          }
          else {
            func_0x0c4c8ef0(unaff_r7[8],unaff_r7[7],0x13,6);
          }
        }
      }
    }
  }
  if (unaff_r7[3] < 1) {
    if (iRam2011e76c != 0) {
      FUN_0c98e100(unaff_r11);
      iRam2011e76c = 0;
    }
    if (iRam2011e770 != 0) {
      FUN_0c98e100(unaff_r11);
      iRam2011e770 = 0;
    }
    *(undefined2 *)(unaff_r7 + 0x1a) = 0x131b;
    *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x3e;
    iRam2011e770 = FUN_0c98e00c(unaff_r11,unaff_r7[0x1a],1);
    FUN_0c98e144(unaff_r11,iRam2011e770,0xdc);
    iVar3 = 0;
    do {
      if (iRam2011e770 == 0) break;
      FUN_0c98e298(unaff_r11,iRam2011e770,iVar3,1);
      iVar8 = iVar3 + 1;
      FUN_0c98e298(unaff_r11,iRam2011e770,iVar3,0xdc);
      iVar3 = iVar8;
    } while (iVar8 != 0x30);
    iVar3 = unaff_r7[5];
    if ((iVar3 != 0) && (iVar8 = unaff_r7[6], iVar8 != 0)) {
      func_0x0c4c8830(iVar8,1,0);
      func_0x0c4c8830(iVar3,1,0);
      func_0x0c4c9490(iVar3,0x2cbc09d8);
      func_0x0c4c9490(iVar8,0x2cbc09d8);
    }
    if (iVar17 == 0) {
      return;
    }
    func_0x0c4c9490(iVar17,0x2cb2de68);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 8) {
      func_0x0c4c8ef0(iVar17,unaff_r7[7],0x13,6);
      return;
    }
    iVar3 = FUN_0c3fb858();
    if (iVar3 != 9) {
      iVar3 = FUN_0c3fb858();
      if (iVar3 != 0x12) {
        func_0x0c4c8ef0(iVar17,unaff_r7[8],0x13,6);
        return;
      }
      func_0x0c4c8ef0(iVar17,unaff_r7[7],0x10,0xfffffffa);
      return;
    }
    func_0x0c4c8ef0(iVar17,unaff_r7[8],0x10,0xfffffffa);
    return;
  }
  if (iVar17 == 0) goto LAB_0c58ee6a;
  iVar8 = unaff_r7[0x15];
  FUN_0c131664(unaff_r7 + 0x16);
  func_0x0c4c8980(unaff_r7 + 0x1a,0,0x20);
  FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8);
  uVar9 = *(uint *)(iVar8 + 0xc);
  uVar14 = unaff_r7[0x16] - uVar9;
  uVar11 = unaff_r7[0x17] - (uint)((uint)unaff_r7[0x16] < uVar9);
  if ((int)uVar11 < (int)(uint)(uVar14 < 0x3c)) {
    uVar4 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar4);
  }
  else if ((int)uVar11 < (int)(uint)(uVar14 < 0xe10)) {
    uVar9 = ((uVar14 & 0xfffffff) + (uVar14 >> 0x1c | uVar11 * 0x10 & 0xfffffff) + (uVar11 >> 0x18)
            + ((int)uVar11 >> 0x1f & 0xdU)) % 0xf + ((int)uVar11 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar14 - uVar9) * 0xeeeeeeef;
    uVar10 = (uint)lVar2;
    iVar8 = ((uVar11 - ((int)uVar9 >> 0x1f)) - (uint)(uVar14 < uVar9)) * -0x11111111 +
            (uVar14 - uVar9) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar8 < 0) {
      bVar18 = 0xfffffffc < uVar10;
      uVar10 = uVar10 + 3;
      iVar8 = iVar8 + (uint)bVar18;
    }
    uVar11 = uVar10 >> 2 | iVar8 << 0x1e;
    uVar4 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar11);
    FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar4,uVar11);
  }
  else {
    unaff_r7[0x16] = uVar9;
    unaff_r7[0x17] = 0;
    iVar8 = FUN_0c134990(unaff_r7 + 0x16);
    readjust_scroll(unaff_r7 + 0x18,10);
    if ((char)unaff_r7[0x18] == '\x01') {
      iVar15 = *(int *)(iVar8 + 8);
      if (iVar15 == 0) {
        uVar4 = FUN_0c125c38(0x2cbdb914);
        FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar4,0xc);
        goto LAB_0c58ee2a;
      }
      if (iVar15 < 0xc) {
        uVar4 = 0x2cbdb914;
      }
      else {
        bVar18 = iVar15 != 0xc;
        if (bVar18) {
          iVar15 = iVar15 + -0xc;
        }
        uVar4 = 0x2cbdb930;
        if (bVar18) {
          *(int *)(iVar8 + 8) = iVar15;
        }
      }
      uVar4 = FUN_0c125c38(uVar4);
      uVar6 = 0x1f;
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbdb8fc);
      uVar6 = 0x20;
    }
    FUN_0c12a8bc(unaff_r7 + 0x1a,uVar6,uVar4,*(undefined4 *)(iVar8 + 8));
  }
LAB_0c58ee2a:
  func_0x0c4c9490(iVar17,unaff_r7 + 0x1a);
  func_0x0c4c8bf8(iVar17,3);
  iVar8 = FUN_0c3fb858();
  if (iVar8 == 8) {
    iVar8 = unaff_r7[7];
LAB_0c58ee5e:
    func_0x0c4c8ef0(iVar17,iVar8,0x13,6);
  }
  else {
    iVar8 = FUN_0c3fb858();
    if (iVar8 == 9) {
      iVar8 = unaff_r7[8];
    }
    else {
      iVar8 = FUN_0c3fb858();
      if (iVar8 != 0x12) {
        iVar8 = unaff_r7[8];
        goto LAB_0c58ee5e;
      }
      iVar8 = unaff_r7[7];
    }
    func_0x0c4c8ef0(iVar17,iVar8,0x10,0xfffffffa);
  }
LAB_0c58ee6a:
  if ((unaff_r7[5] != 0) && (unaff_r7[6] != 0)) {
    if ((iVar3 == 1) || (*(char *)(unaff_r7[0x15] + 0x11) == *(char *)(unaff_r7[0x15] + 0x12))) {
      func_0x0c4c8d60(unaff_r7[6],0x2cbbd668);
      func_0x0c4c8d60(unaff_r7[5],0x2cbbd668,*(byte *)(unaff_r7[0x15] + 0x12) - 10);
    }
    else {
      func_0x0c4c8d60(unaff_r7[6],0x2cbbd668);
      func_0x0c4c8d60(unaff_r7[5],0x2cbbd668,*(undefined1 *)(unaff_r7[0x15] + 0x11));
    }
  }
  if (unaff_r7[0x15] != 0) {
    FUN_0c5fa494();
  }
  return;
}


