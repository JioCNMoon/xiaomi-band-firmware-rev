// FUN_0c58e7dc @ 0xc58e7dc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c58e7dc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  bool bVar18;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_b0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  char acStack_90 [8];
  undefined4 uStack_88;
  
  FUN_0c130d20(6,0x2cbe1c74,0x2cbe1b98,0x2cd3bfd0);
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 == 0) {
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cbe1c94);
    func_0x0c4c9188(uVar4,9,0,0);
    iStack_d4 = func_0x0c4c8f30(param_2);
    uVar4 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(iStack_d4,uVar4,0);
    func_0x0c4c9188(iStack_d4,1,0x14,0x2c);
    iStack_d0 = func_0x0c4c8f30(param_2);
    uVar4 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(iStack_d0,uVar4,0);
    uStack_88 = CONCAT13(uStack_88._3_1_,0xff2750);
    iVar3 = FUN_0c98a9e0(param_2);
    func_0x0c4c8628(iVar3,0xf5,0x40);
    func_0x0c4c83f8(iVar3,0,0);
    func_0x0c4c91b0(iVar3,2);
    FUN_0c98a9fc(iVar3,5);
    FUN_0c98ad0c(iVar3,0,0);
    FUN_0c98abcc(iVar3,2,0,0x2f);
    FUN_0c98abcc(iVar3,1,0x3c,200);
    func_0x0c4c8f10(iVar3,3,0x50000);
    func_0x0c4c8530(iVar3,2,0x20000);
    func_0x0c4c82d0(iVar3,2,0x20000);
    iRam2011e76c = FUN_0c98e00c(iVar3,uStack_88,1);
    iRam2011e770 = FUN_0c98e00c(iVar3,0x3e131b,1);
    FUN_0c98e144(iVar3,iRam2011e770,0xdc);
    *(int *)(iVar3 + 0x18) = iRam2011e76c;
    FUN_0c98aad8(iVar3,0x12c0);
    FUN_0c98e144(iVar3,iRam2011e76c,1);
    func_0x0c4c9188(iVar3,1,0x14,0x65);
    iStack_d8 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(iStack_d8,0x20,0x1b);
    uVar4 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(iStack_d8,uVar4,0);
    func_0x0c4c8830(iStack_d8,3,0);
    func_0x0c4c8a70(iStack_d8,0x8e394a,0);
    func_0x0c4c9188(iStack_d8,3,0xffffffec,0x61);
    func_0x0c4c9490(iStack_d8,0x2cbe1cbc);
    iStack_dc = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(iStack_dc,0x20,0x1b);
    uVar4 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(iStack_dc,uVar4,0);
    func_0x0c4c8830(iStack_dc,3,0);
    func_0x0c4c8a70(iStack_dc,0x8e394a,0);
    func_0x0c4c9188(iStack_dc,3,0xffffffec,0x8f);
    func_0x0c4c9490(iStack_dc,0x2cb31fd8);
    iVar5 = func_0x0c4c8f30(param_2);
    uVar4 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(iVar5,uVar4,0);
    func_0x0c4c8628(iVar5,0x6a,0x1d);
    func_0x0c4c8ef0(iVar5,iStack_d0,0x13,6,0);
    iStack_e0 = FUN_0c988474(param_2);
    FUN_0c988510(iStack_e0,0x501d27);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0xff0000);
    uStack_b0 = CONCAT22(uStack_b0._2_2_,0x264f);
    FUN_0c9885b4(iStack_e0,uStack_b0);
    uVar4 = Keyboard(0x2010cee0);
    analyze_vigor_detail(iStack_e0,uVar4);
    func_0x0c4c8628(iStack_e0,0x5a,0x30);
    func_0x0c4c8500(iStack_e0,0x24,0);
    uVar4 = FUN_0c125c38(0x2cbe1cc0);
    FUN_0c988688(iStack_e0,0x2cb417c4,uVar4);
    func_0x0c4c9188(iStack_e0,3,0xffffffec,0x14);
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(iStack_e0,1,0x14);
    }
    func_0x0c4c83f0(iStack_e0,&UNK_0c64e6a9,7,0);
    iStack_e8 = func_0x0c4c8f30(param_2);
    func_0x0c4c8a70(iStack_e8,0xfa264e,0);
    uVar4 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(iStack_e8,uVar4,0);
    uVar4 = FUN_0c125c38(0x2cbd9860);
    func_0x0c4c9490(iStack_e8,uVar4);
    func_0x0c4c9188(iStack_e8,1,0x14,0x10);
    iVar6 = FUN_0c3fb834();
    if (iVar6 != 0) {
      func_0x0c4c9188(iStack_e8,3,0xffffffec,0x10);
    }
    iStack_9c = 0;
    uVar7 = FUN_0c3ff4a4();
    if (uVar7 == 0) goto LAB_0c58ecfe;
LAB_0c58eb02:
    iStack_9c = report_screen_on_count_power_event(0x328);
    if (iStack_9c == 0) {
      FUN_0c130d20(3,0x2cbe1cdc,0x2cbe1cd0,0x2cd3bfd0);
      return;
    }
    *(undefined1 *)(iStack_9c + 0x10) = 0;
    uVar4 = FUN_0c131664(0);
    *(undefined4 *)(iStack_9c + 0xc) = uVar4;
    iStack_e4 = 1;
    uVar11 = uRam2011e77c;
    if (iVar3 == 0) goto LAB_0c58ed18;
LAB_0c58eb2a:
    if (iRam2011e770 == 0) {
      if (iRam2011e76c != 0) goto LAB_0c58eb48;
LAB_0c58eba0:
      iRam2011e770 = FUN_0c98e00c(iVar3,0x3e131b,1);
      FUN_0c98e144(iVar3,iRam2011e770,0xdc);
      if (iRam2011e76c == 0) goto LAB_0c58f082;
    }
    else {
      FUN_0c98e100(iVar3);
      iRam2011e770 = 0;
      if (iRam2011e76c == 0) goto LAB_0c58eba0;
LAB_0c58eb48:
      FUN_0c98e100(iVar3);
      iRam2011e76c = 0;
      if (iRam2011e770 == 0) goto LAB_0c58eba0;
LAB_0c58f082:
      iRam2011e76c = FUN_0c98e00c(iVar3,0xff2750,1);
      FUN_0c98e144(iVar3,iRam2011e76c,10);
    }
    FUN_0c98e21c(iVar3,iRam2011e76c,0x7fffffff);
    FUN_0c98e144(iVar3,iRam2011e76c,1);
    if (uVar7 == 0) {
      iVar6 = 0;
      iVar17 = 0;
      do {
        bVar18 = false;
        iVar15 = 0;
        iVar10 = 0;
        do {
          uVar7 = 0;
          do {
            if ((*(uint *)(iStack_9c + (iVar17 * 4 + iVar10 + 10) * 4) & 1 << (uVar7 & 0xff)) != 0)
            {
              FUN_0c98e298(iVar3,iRam2011e76c,iVar17,uVar7 + iVar15);
              bVar18 = true;
              iVar6 = iVar6 + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != 0x20);
          iVar15 = iVar15 + 0x20;
          iVar10 = iVar10 + 1;
        } while (iVar10 != 4);
        if ((!bVar18) && (iRam2011e770 != 0)) {
          FUN_0c98e298(iVar3,iRam2011e770,iVar17,1);
          FUN_0c98e298(iVar3,iRam2011e770,iVar17,0xdc);
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 != 0x30);
    }
    else {
      FUN_0c131664(acStack_90);
      iVar6 = FUN_0c134990(acStack_90);
      iVar10 = *(int *)(iVar6 + 4);
      iVar15 = *(int *)(iVar6 + 8);
      *(undefined2 *)(iStack_9c + 0x11) = 100;
      iVar6 = 0;
      func_0x0c4c8db0(&uStack_88,0x2cd3c000,0x60);
      pbVar16 = (byte *)&uStack_88;
      iVar17 = 0;
      do {
        while (iVar10 / 0x1e + iVar15 * 2 < iVar17) {
          FUN_0c98e298(iVar3,iRam2011e770,iVar17,1);
          FUN_0c98e298(iVar3,iRam2011e770,iVar17,0xdc);
LAB_0c58f168:
          iVar17 = iVar17 + 1;
          pbVar16 = pbVar16 + 2;
          if (iVar17 == 0x30) goto LAB_0c58ec70;
        }
        bVar1 = pbVar16[1];
        bVar13 = *pbVar16;
        if (bVar1 < *pbVar16) goto LAB_0c58f168;
        do {
          FUN_0c98e298(iVar3,iRam2011e76c,iVar17,bVar13);
          bVar9 = bVar13 + 1;
          *(byte *)(iStack_9c + 0x10) = bVar13;
          if (*(byte *)(iStack_9c + 0x12) < bVar13) {
            *(byte *)(iStack_9c + 0x12) = bVar13;
          }
          if (bVar13 < *(byte *)(iStack_9c + 0x11)) {
            *(byte *)(iStack_9c + 0x11) = bVar13;
          }
          iVar6 = iVar6 + 1;
          bVar13 = bVar9;
        } while (bVar9 <= bVar1);
        iVar17 = iVar17 + 1;
        pbVar16 = pbVar16 + 2;
      } while (iVar17 != 0x30);
    }
LAB_0c58ec70:
    if ((iVar6 == 1) || ((uint)*(byte *)(iStack_9c + 0x11) == (uint)*(byte *)(iStack_9c + 0x12))) {
      FUN_0c98abcc(iVar3,1,*(byte *)(iStack_9c + 0x12) - 10);
    }
    else {
      FUN_0c98abcc(iVar3,1);
    }
    uRam2011e77c = (uint)*(byte *)(iStack_9c + 0x10);
  }
  else {
    iStack_d4 = func_0x0c4c86e0(param_2,1);
    iStack_d0 = func_0x0c4c86e0(param_2,2);
    iVar3 = func_0x0c4c86e0(param_2,3);
    iStack_d8 = func_0x0c4c86e0(param_2,4);
    iStack_dc = func_0x0c4c86e0(param_2,5);
    iVar5 = func_0x0c4c86e0(param_2,6);
    iStack_e0 = func_0x0c4c86e0(param_2,7);
    iStack_e8 = func_0x0c4c86e0(param_2,8);
    iStack_9c = 0;
    uVar7 = FUN_0c3ff4a4();
    if (uVar7 != 0) goto LAB_0c58eb02;
LAB_0c58ecfe:
    iStack_e4 = FUN_0c5fa2e4(&iStack_9c);
    uVar11 = uRam2011e77c;
    if ((iVar3 != 0) && (uVar11 = uVar7, 0 < iStack_e4)) goto LAB_0c58eb2a;
LAB_0c58ed18:
    uRam2011e77c = uVar11;
    iVar6 = 0;
  }
  if ((iStack_e8 != 0) && (iStack_e0 != 0)) {
    uVar4 = FUN_0c125c38(0x2cbd9860);
    func_0x0c4c9490(iStack_e8,uVar4);
    uVar4 = FUN_0c125c38(0x2cbe1cc0);
    FUN_0c988688(iStack_e0,0x2cb417c4,uVar4);
  }
  if (iStack_d4 == 0) {
    if (iStack_d0 != 0) {
      func_0x0c4c9490(iStack_d0,0x2cbdfc00);
    }
  }
  else {
    if (uRam2011e77c == 0) {
      func_0x0c4c8d60(iStack_d4,0x2cb417c4,0x2cbc09d8);
    }
    else {
      func_0x0c4c8d60(iStack_d4,0x2cbbd668);
    }
    if (iStack_d0 != 0) {
      func_0x0c4c9490(iStack_d0,0x2cbdfc00);
      iVar17 = FUN_0c3fb858();
      if (iVar17 == 8) {
        func_0x0c4c9188(iStack_d0,1,0x14,0x3a);
        func_0x0c4c8ef0(iStack_d4,iStack_d0,0x13,6,0xfffffff2);
      }
      else {
        iVar17 = FUN_0c3fb858();
        if (iVar17 == 9) {
          func_0x0c4c9188(iStack_d4,3,0xffffffec,0x2c);
          func_0x0c4c8ef0(iStack_d0,iStack_d4,0x10,0xfffffffa,0xe);
        }
        else {
          iVar17 = FUN_0c3fb858();
          if (iVar17 == 0x12) {
            func_0x0c4c9188(iStack_d0,3,0xffffffec,0x3a);
            func_0x0c4c8ef0(iStack_d4,iStack_d0,0x10,0xfffffffa,0xfffffff2);
          }
          else {
            func_0x0c4c8ef0(iStack_d0,iStack_d4,0x13,6,0xe);
          }
        }
      }
    }
  }
  iVar17 = iStack_9c;
  if (iStack_e4 < 1) {
    if (iRam2011e76c != 0) {
      FUN_0c98e100(iVar3);
      iRam2011e76c = 0;
    }
    if (iRam2011e770 != 0) {
      FUN_0c98e100(iVar3);
      iRam2011e770 = 0;
    }
    uStack_88 = CONCAT13(uStack_88._3_1_,0x3e131b);
    iRam2011e770 = FUN_0c98e00c(iVar3,uStack_88,1);
    FUN_0c98e144(iVar3,iRam2011e770,0xdc);
    iVar6 = 0;
    do {
      if (iRam2011e770 == 0) break;
      FUN_0c98e298(iVar3,iRam2011e770,iVar6,1);
      iVar17 = iVar6 + 1;
      FUN_0c98e298(iVar3,iRam2011e770,iVar6,0xdc);
      iVar6 = iVar17;
    } while (iVar17 != 0x30);
    if ((iStack_dc != 0) && (iStack_d8 != 0)) {
      func_0x0c4c8830(iStack_d8,1,0);
      func_0x0c4c8830(iStack_dc,1,0);
      func_0x0c4c9490(iStack_dc,0x2cbc09d8);
      func_0x0c4c9490(iStack_d8,0x2cbc09d8);
    }
    if (iVar5 == 0) {
      return;
    }
    func_0x0c4c9490(iVar5,0x2cb2de68);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 8) {
      func_0x0c4c8ef0(iVar5,iStack_d4,0x13,6,0xe);
      return;
    }
    iVar3 = FUN_0c3fb858();
    if (iVar3 != 9) {
      iVar3 = FUN_0c3fb858();
      if (iVar3 != 0x12) {
        func_0x0c4c8ef0(iVar5,iStack_d0,0x13,6,0xfffffffe);
        return;
      }
      func_0x0c4c8ef0(iVar5,iStack_d4,0x10,0xfffffffa,0xe);
      return;
    }
    func_0x0c4c8ef0(iVar5,iStack_d0,0x10,0xfffffffa,0xe);
    return;
  }
  if (iVar5 == 0) goto LAB_0c58ee6a;
  FUN_0c131664(&uStack_98);
  func_0x0c4c8980(&uStack_88,0,0x20);
  FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8,uStack_98,*(undefined4 *)(iVar17 + 0xc));
  uVar11 = *(uint *)(iVar17 + 0xc);
  uVar14 = uStack_98 - uVar11;
  uVar7 = iStack_94 - (uint)(uStack_98 < uVar11);
  if ((int)uVar7 < (int)(uint)(uVar14 < 0x3c)) {
    uVar4 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(&uStack_88,0x1f,uVar4);
  }
  else if ((int)uVar7 < (int)(uint)(uVar14 < 0xe10)) {
    uVar11 = ((uVar14 & 0xfffffff) + (uVar14 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18) +
             ((int)uVar7 >> 0x1f & 0xdU)) % 0xf + ((int)uVar7 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar14 - uVar11) * 0xeeeeeeef;
    uVar12 = (uint)lVar2;
    iVar3 = ((uVar7 - ((int)uVar11 >> 0x1f)) - (uint)(uVar14 < uVar11)) * -0x11111111 +
            (uVar14 - uVar11) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar3 < 0) {
      bVar18 = 0xfffffffc < uVar12;
      uVar12 = uVar12 + 3;
      iVar3 = iVar3 + (uint)bVar18;
    }
    uVar7 = uVar12 >> 2 | iVar3 << 0x1e;
    uVar4 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar7);
    FUN_0c12a8bc(&uStack_88,0x1f,uVar4,uVar7);
  }
  else {
    iStack_94 = 0;
    uStack_98 = uVar11;
    iVar3 = FUN_0c134990(&uStack_98);
    readjust_scroll(acStack_90,10);
    if (acStack_90[0] == '\x01') {
      iVar17 = *(int *)(iVar3 + 8);
      if (iVar17 == 0) {
        uVar4 = FUN_0c125c38(0x2cbdb914);
        FUN_0c12a8bc(&uStack_88,0x1f,uVar4,0xc,*(undefined4 *)(iVar3 + 4));
        goto LAB_0c58ee2a;
      }
      if (iVar17 < 0xc) {
        uVar4 = 0x2cbdb914;
      }
      else {
        bVar18 = iVar17 != 0xc;
        if (bVar18) {
          iVar17 = iVar17 + -0xc;
        }
        uVar4 = 0x2cbdb930;
        if (bVar18) {
          *(int *)(iVar3 + 8) = iVar17;
        }
      }
      uVar4 = FUN_0c125c38(uVar4);
      uVar8 = 0x1f;
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbdb8fc);
      uVar8 = 0x20;
    }
    FUN_0c12a8bc(&uStack_88,uVar8,uVar4,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
  }
LAB_0c58ee2a:
  func_0x0c4c9490(iVar5,&uStack_88);
  func_0x0c4c8bf8(iVar5,3);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 8) {
    uVar4 = 0xe;
    iStack_d0 = iStack_d4;
  }
  else {
    iVar17 = FUN_0c3fb858();
    iVar3 = iStack_d0;
    if ((iVar17 == 9) || (iVar17 = FUN_0c3fb858(), iVar3 = iStack_d4, iVar17 == 0x12)) {
      func_0x0c4c8ef0(iVar5,iVar3,0x10,0xfffffffa,0xe);
      goto LAB_0c58ee6a;
    }
    uVar4 = 0;
  }
  func_0x0c4c8ef0(iVar5,iStack_d0,0x13,6,uVar4);
LAB_0c58ee6a:
  if ((iStack_dc != 0) && (iStack_d8 != 0)) {
    if ((iVar6 == 1) || (*(char *)(iStack_9c + 0x11) == *(char *)(iStack_9c + 0x12))) {
      func_0x0c4c8d60(iStack_d8,0x2cbbd668);
      func_0x0c4c8d60(iStack_dc,0x2cbbd668,*(byte *)(iStack_9c + 0x12) - 10);
    }
    else {
      func_0x0c4c8d60(iStack_d8,0x2cbbd668);
      func_0x0c4c8d60(iStack_dc,0x2cbbd668,*(undefined1 *)(iStack_9c + 0x11));
    }
  }
  if (iStack_9c != 0) {
    FUN_0c5fa494();
  }
  return;
}


