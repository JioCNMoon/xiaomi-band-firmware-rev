// FUN_0c58e9e0 @ 0xc58e9e0  (thumb)

void FUN_0c58e9e0(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int *unaff_r7;
  undefined1 unaff_r8;
  int unaff_r11;
  bool bVar18;
  
  func_0x0c4c9490();
  iVar3 = func_0x0c4c8f30();
  uVar4 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(iVar3,uVar4);
  func_0x0c4c8628(iVar3,0x6a,0x1d);
  func_0x0c4c8ef0(iVar3,unaff_r7[8],0x13,6);
  iVar5 = FUN_0c988474();
  *(undefined2 *)(unaff_r7 + 0xf) = 0x1d27;
  *(undefined1 *)((int)unaff_r7 + 0x3e) = 0x50;
  unaff_r7[4] = iVar5;
  FUN_0c988510(iVar5,unaff_r7[0xf]);
  *(undefined1 *)((int)unaff_r7 + 0x42) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x264f;
  FUN_0c9885b4(iVar5,unaff_r7[0x10]);
  uVar4 = Keyboard(0x2010cee0);
  analyze_vigor_detail(iVar5,uVar4);
  func_0x0c4c8628(iVar5,0x5a,0x30);
  func_0x0c4c8500(iVar5,0x24);
  uVar4 = FUN_0c125c38(0x2cbe1cc0);
  FUN_0c988688(iVar5,0x2cb417c4,uVar4);
  func_0x0c4c9188(iVar5,3,0xffffffec,0x14);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c9188(unaff_r7[4],1,0x14);
  }
  func_0x0c4c83f0(unaff_r7[4],&UNK_0c64e6a9,7,0);
  iVar5 = func_0x0c4c8f30();
  *(undefined2 *)(unaff_r7 + 0x11) = 0x264e;
  *(undefined1 *)((int)unaff_r7 + 0x46) = 0xfa;
  unaff_r7[2] = iVar5;
  func_0x0c4c8a70(iVar5,unaff_r7[0x11],0);
  uVar4 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(iVar5,uVar4,0);
  uVar4 = FUN_0c125c38(0x2cbd9860);
  func_0x0c4c9490(iVar5,uVar4);
  func_0x0c4c9188(iVar5,1,0x14,0x10);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c9188(unaff_r7[2],3,0xffffffec,0x10);
  }
  unaff_r7[0x15] = 0;
  iVar5 = FUN_0c3ff4a4();
  if (iVar5 == 0) {
    iVar6 = FUN_0c5fa2e4(unaff_r7 + 0x15);
    unaff_r7[3] = iVar6;
    if (unaff_r11 != 0) {
      if (0 < iVar6) goto LAB_0c58eb2a;
      uRam2011e77c = 0;
    }
LAB_0c58ed18:
    iVar5 = 0;
  }
  else {
    iVar6 = report_screen_on_count_power_event(0x328);
    unaff_r7[0x15] = iVar6;
    if (iVar6 == 0) {
      FUN_0c130d20(3,0x2cbe1cdc,0x2cbe1cd0,0x2cd3bfd0);
      return;
    }
    *(undefined1 *)(iVar6 + 0x10) = 0;
    uVar4 = FUN_0c131664(0);
    *(undefined4 *)(unaff_r7[0x15] + 0xc) = uVar4;
    unaff_r7[3] = 1;
    if (unaff_r11 == 0) goto LAB_0c58ed18;
LAB_0c58eb2a:
    if (iRam2011e770 == 0) {
      if (iRam2011e76c != 0) goto LAB_0c58eb48;
LAB_0c58eba0:
      *(undefined2 *)(unaff_r7 + 0x12) = 0x131b;
      *(undefined1 *)((int)unaff_r7 + 0x4a) = 0x3e;
      iRam2011e770 = FUN_0c98e00c();
      FUN_0c98e144();
      if (iRam2011e76c == 0) goto LAB_0c58f082;
    }
    else {
      FUN_0c98e100();
      iRam2011e770 = 0;
      if (iRam2011e76c == 0) goto LAB_0c58eba0;
LAB_0c58eb48:
      FUN_0c98e100();
      iRam2011e76c = 0;
      if (iRam2011e770 == 0) goto LAB_0c58eba0;
LAB_0c58f082:
      *(undefined2 *)(unaff_r7 + 0x13) = 0x2750;
      *(undefined1 *)((int)unaff_r7 + 0x4e) = 0xff;
      iRam2011e76c = FUN_0c98e00c();
      FUN_0c98e144();
    }
    FUN_0c98e21c();
    FUN_0c98e144();
    if (iVar5 == 0) {
      unaff_r7[0xb] = unaff_r11;
      *unaff_r7 = iVar3;
      unaff_r7[1] = 0x2011e770;
      iVar5 = 0;
      iVar3 = 0;
      do {
        bVar18 = false;
        unaff_r7[9] = iVar3 << 2;
        iVar16 = 0;
        iVar6 = 0;
        do {
          uVar12 = 0;
          iVar7 = unaff_r7[9];
          unaff_r7[10] = iVar6;
          do {
            if ((*(uint *)(unaff_r7[0x15] + (iVar7 + iVar6 + 10) * 4) & 1 << (uVar12 & 0xff)) != 0)
            {
              FUN_0c98e298(unaff_r7[0xb],iRam2011e76c,iVar3,uVar12 + iVar16);
              bVar18 = true;
              iVar5 = iVar5 + 1;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 != 0x20);
          iVar16 = iVar16 + 0x20;
          iVar6 = unaff_r7[10] + 1;
        } while (iVar6 != 4);
        if (!bVar18) {
          piVar13 = (int *)unaff_r7[1];
          iVar6 = *piVar13;
          if (iVar6 != 0) {
            iVar16 = unaff_r7[0xb];
            FUN_0c98e298(iVar16,iVar6,iVar3,1);
            FUN_0c98e298(iVar16,*piVar13,iVar3,0xdc);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x30);
      unaff_r11 = unaff_r7[0xb];
      iVar3 = *unaff_r7;
    }
    else {
      FUN_0c131664(unaff_r7 + 0x18);
      iVar5 = FUN_0c134990(unaff_r7 + 0x18);
      iVar6 = *(int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 8);
      *(undefined2 *)(unaff_r7[0x15] + 0x11) = 100;
      unaff_r7[0xb] = iVar6 / 0x1e + iVar5 * 2;
      iVar5 = 0;
      func_0x0c4c8db0(unaff_r7 + 0x1a,0x2cd3c000,0x60);
      pbVar17 = (byte *)(unaff_r7 + 0x1a);
      unaff_r7[9] = iVar3;
      unaff_r7[10] = 0x2011e770;
      iVar3 = 0;
      do {
        while (unaff_r7[0xb] < iVar3) {
          FUN_0c98e298();
          FUN_0c98e298();
LAB_0c58f168:
          iVar3 = iVar3 + 1;
          pbVar17 = pbVar17 + 2;
          if (iVar3 == 0x30) goto LAB_0c58f1ba;
        }
        bVar1 = pbVar17[1];
        bVar14 = *pbVar17;
        if (bVar1 < *pbVar17) goto LAB_0c58f168;
        do {
          FUN_0c98e298();
          iVar6 = unaff_r7[0x15];
          bVar9 = bVar14 + 1;
          *(byte *)(iVar6 + 0x10) = bVar14;
          if (*(byte *)(iVar6 + 0x12) < bVar14) {
            *(byte *)(iVar6 + 0x12) = bVar14;
          }
          if (bVar14 < *(byte *)(iVar6 + 0x11)) {
            *(byte *)(iVar6 + 0x11) = bVar14;
          }
          iVar5 = iVar5 + 1;
          bVar14 = bVar9;
        } while (bVar9 <= bVar1);
        iVar3 = iVar3 + 1;
        pbVar17 = pbVar17 + 2;
      } while (iVar3 != 0x30);
LAB_0c58f1ba:
      iVar3 = unaff_r7[9];
    }
    uVar12 = (uint)*(byte *)(unaff_r7[0x15] + 0x12);
    if ((iVar5 == 1) || (*(byte *)(unaff_r7[0x15] + 0x11) == uVar12)) {
      FUN_0c98abcc(unaff_r11,1,uVar12 - 10);
    }
    else {
      FUN_0c98abcc(unaff_r11,1);
    }
    uRam2011e77c = (uint)*(byte *)(unaff_r7[0x15] + 0x10);
  }
  iVar6 = unaff_r7[2];
  if ((iVar6 != 0) && (iVar16 = unaff_r7[4], iVar16 != 0)) {
    uVar4 = FUN_0c125c38(0x2cbd9860);
    func_0x0c4c9490(iVar6,uVar4);
    uVar4 = FUN_0c125c38(0x2cbe1cc0);
    FUN_0c988688(iVar16,0x2cb417c4,uVar4);
  }
  iVar6 = unaff_r7[7];
  if (iVar6 == 0) {
    if (unaff_r7[8] != 0) {
      func_0x0c4c9490(unaff_r7[8],0x2cbdfc00);
    }
  }
  else {
    if (uRam2011e77c == 0) {
      func_0x0c4c8d60(iVar6,0x2cb417c4,0x2cbc09d8);
      iVar6 = unaff_r7[8];
    }
    else {
      func_0x0c4c8d60(iVar6,0x2cbbd668);
      iVar6 = unaff_r7[8];
    }
    if (iVar6 != 0) {
      func_0x0c4c9490(iVar6,0x2cbdfc00);
      iVar6 = FUN_0c3fb858();
      if (iVar6 == 8) {
        iVar6 = unaff_r7[8];
        func_0x0c4c9188(iVar6,1,0x14,0x3a);
        func_0x0c4c8ef0(unaff_r7[7],iVar6,0x13,6);
      }
      else {
        iVar6 = FUN_0c3fb858();
        if (iVar6 == 9) {
          iVar6 = unaff_r7[7];
          func_0x0c4c9188(iVar6,3,0xffffffec,0x2c);
          func_0x0c4c8ef0(unaff_r7[8],iVar6,0x10,0xfffffffa);
        }
        else {
          iVar6 = FUN_0c3fb858();
          if (iVar6 == 0x12) {
            iVar6 = unaff_r7[8];
            func_0x0c4c9188(iVar6,3,0xffffffec,0x3a);
            func_0x0c4c8ef0(unaff_r7[7],iVar6,0x10,0xfffffffa);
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
    iVar5 = 0;
    do {
      if (iRam2011e770 == 0) break;
      FUN_0c98e298(unaff_r11,iRam2011e770,iVar5,1);
      iVar6 = iVar5 + 1;
      FUN_0c98e298(unaff_r11,iRam2011e770,iVar5,0xdc);
      iVar5 = iVar6;
    } while (iVar6 != 0x30);
    iVar5 = unaff_r7[5];
    if ((iVar5 != 0) && (iVar6 = unaff_r7[6], iVar6 != 0)) {
      func_0x0c4c8830(iVar6,1,0);
      func_0x0c4c8830(iVar5,1,0);
      func_0x0c4c9490(iVar5,0x2cbc09d8);
      func_0x0c4c9490(iVar6,0x2cbc09d8);
    }
    if (iVar3 == 0) {
      return;
    }
    func_0x0c4c9490(iVar3,0x2cb2de68);
    iVar5 = FUN_0c3fb858();
    if (iVar5 == 8) {
      func_0x0c4c8ef0(iVar3,unaff_r7[7],0x13,6);
      return;
    }
    iVar5 = FUN_0c3fb858();
    if (iVar5 != 9) {
      iVar5 = FUN_0c3fb858();
      if (iVar5 != 0x12) {
        func_0x0c4c8ef0(iVar3,unaff_r7[8],0x13,6);
        return;
      }
      func_0x0c4c8ef0(iVar3,unaff_r7[7],0x10,0xfffffffa);
      return;
    }
    func_0x0c4c8ef0(iVar3,unaff_r7[8],0x10,0xfffffffa);
    return;
  }
  if (iVar3 == 0) goto LAB_0c58ee6a;
  iVar6 = unaff_r7[0x15];
  FUN_0c131664(unaff_r7 + 0x16);
  func_0x0c4c8980(unaff_r7 + 0x1a,0,0x20);
  FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8);
  uVar10 = *(uint *)(iVar6 + 0xc);
  uVar15 = unaff_r7[0x16] - uVar10;
  uVar12 = unaff_r7[0x17] - (uint)((uint)unaff_r7[0x16] < uVar10);
  if ((int)uVar12 < (int)(uint)(uVar15 < 0x3c)) {
    uVar4 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar4);
  }
  else if ((int)uVar12 < (int)(uint)(uVar15 < 0xe10)) {
    uVar10 = ((uVar15 & 0xfffffff) + (uVar15 >> 0x1c | uVar12 * 0x10 & 0xfffffff) + (uVar12 >> 0x18)
             + ((int)uVar12 >> 0x1f & 0xdU)) % 0xf + ((int)uVar12 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar15 - uVar10) * 0xeeeeeeef;
    uVar11 = (uint)lVar2;
    iVar6 = ((uVar12 - ((int)uVar10 >> 0x1f)) - (uint)(uVar15 < uVar10)) * -0x11111111 +
            (uVar15 - uVar10) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar6 < 0) {
      bVar18 = 0xfffffffc < uVar11;
      uVar11 = uVar11 + 3;
      iVar6 = iVar6 + (uint)bVar18;
    }
    uVar12 = uVar11 >> 2 | iVar6 << 0x1e;
    uVar4 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar12);
    FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar4,uVar12);
  }
  else {
    unaff_r7[0x16] = uVar10;
    unaff_r7[0x17] = 0;
    iVar6 = FUN_0c134990(unaff_r7 + 0x16);
    readjust_scroll(unaff_r7 + 0x18,10);
    if ((char)unaff_r7[0x18] == '\x01') {
      iVar16 = *(int *)(iVar6 + 8);
      if (iVar16 == 0) {
        uVar4 = FUN_0c125c38(0x2cbdb914);
        FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar4,0xc);
        goto LAB_0c58ee2a;
      }
      if (iVar16 < 0xc) {
        uVar4 = 0x2cbdb914;
      }
      else {
        bVar18 = iVar16 != 0xc;
        if (bVar18) {
          iVar16 = iVar16 + -0xc;
        }
        uVar4 = 0x2cbdb930;
        if (bVar18) {
          *(int *)(iVar6 + 8) = iVar16;
        }
      }
      uVar4 = FUN_0c125c38(uVar4);
      uVar8 = 0x1f;
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbdb8fc);
      uVar8 = 0x20;
    }
    FUN_0c12a8bc(unaff_r7 + 0x1a,uVar8,uVar4,*(undefined4 *)(iVar6 + 8));
  }
LAB_0c58ee2a:
  func_0x0c4c9490(iVar3,unaff_r7 + 0x1a);
  func_0x0c4c8bf8(iVar3,3);
  iVar6 = FUN_0c3fb858();
  if (iVar6 == 8) {
    iVar6 = unaff_r7[7];
LAB_0c58ee5e:
    func_0x0c4c8ef0(iVar3,iVar6,0x13,6);
  }
  else {
    iVar6 = FUN_0c3fb858();
    if (iVar6 == 9) {
      iVar6 = unaff_r7[8];
    }
    else {
      iVar6 = FUN_0c3fb858();
      if (iVar6 != 0x12) {
        iVar6 = unaff_r7[8];
        goto LAB_0c58ee5e;
      }
      iVar6 = unaff_r7[7];
    }
    func_0x0c4c8ef0(iVar3,iVar6,0x10,0xfffffffa);
  }
LAB_0c58ee6a:
  if ((unaff_r7[5] != 0) && (unaff_r7[6] != 0)) {
    if ((iVar5 == 1) || (*(char *)(unaff_r7[0x15] + 0x11) == *(char *)(unaff_r7[0x15] + 0x12))) {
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


