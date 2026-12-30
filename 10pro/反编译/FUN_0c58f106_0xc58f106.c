// FUN_0c58f106 @ 0xc58f106  (thumb)

void FUN_0c58f106(void)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r4;
  byte bVar11;
  uint uVar12;
  undefined4 unaff_r5;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int unaff_r7;
  bool bVar16;
  
  iVar4 = FUN_0c134990();
  iVar14 = *(int *)(iVar4 + 4);
  iVar4 = *(int *)(iVar4 + 8);
  *(undefined2 *)(*(int *)(unaff_r7 + 0x54) + 0x11) = 100;
  *(int *)(unaff_r7 + 0x2c) = iVar14 / 0x1e + iVar4 * 2;
  iVar14 = 0;
  func_0x0c4c8db0(unaff_r7 + 0x68,0x2cd3c000,0x60);
  pbVar15 = (byte *)(unaff_r7 + 0x68);
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  iVar4 = 0;
  do {
    while (*(int *)(unaff_r7 + 0x2c) < iVar4) {
      FUN_0c98e298();
      FUN_0c98e298();
LAB_0c58f168:
      iVar4 = iVar4 + 1;
      pbVar15 = pbVar15 + 2;
      if (iVar4 == 0x30) goto LAB_0c58ec70;
    }
    bVar1 = pbVar15[1];
    bVar11 = *pbVar15;
    if (bVar1 < *pbVar15) goto LAB_0c58f168;
    do {
      FUN_0c98e298();
      iVar10 = *(int *)(unaff_r7 + 0x54);
      bVar7 = bVar11 + 1;
      *(byte *)(iVar10 + 0x10) = bVar11;
      if (*(byte *)(iVar10 + 0x12) < bVar11) {
        *(byte *)(iVar10 + 0x12) = bVar11;
      }
      if (bVar11 < *(byte *)(iVar10 + 0x11)) {
        *(byte *)(iVar10 + 0x11) = bVar11;
      }
      iVar14 = iVar14 + 1;
      bVar11 = bVar7;
    } while (bVar7 <= bVar1);
    iVar4 = iVar4 + 1;
    pbVar15 = pbVar15 + 2;
  } while (iVar4 != 0x30);
LAB_0c58ec70:
  iVar4 = *(int *)(unaff_r7 + 0x24);
  if ((iVar14 == 1) ||
     (*(char *)(*(int *)(unaff_r7 + 0x54) + 0x11) == *(char *)(*(int *)(unaff_r7 + 0x54) + 0x12))) {
    FUN_0c98abcc();
  }
  else {
    FUN_0c98abcc();
  }
  uRam2011e77c = (uint)*(byte *)(*(int *)(unaff_r7 + 0x54) + 0x10);
  iVar10 = *(int *)(unaff_r7 + 8);
  if ((iVar10 != 0) && (iVar13 = *(int *)(unaff_r7 + 0x10), iVar13 != 0)) {
    uVar3 = FUN_0c125c38(0x2cbd9860);
    func_0x0c4c9490(iVar10,uVar3);
    uVar3 = FUN_0c125c38(0x2cbe1cc0);
    FUN_0c988688(iVar13,0x2cb417c4,uVar3);
  }
  iVar10 = *(int *)(unaff_r7 + 0x1c);
  if (iVar10 == 0) {
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      func_0x0c4c9490(*(int *)(unaff_r7 + 0x20),0x2cbdfc00);
    }
  }
  else {
    if (uRam2011e77c == 0) {
      func_0x0c4c8d60(iVar10,0x2cb417c4,0x2cbc09d8);
      iVar10 = *(int *)(unaff_r7 + 0x20);
    }
    else {
      func_0x0c4c8d60(iVar10,0x2cbbd668);
      iVar10 = *(int *)(unaff_r7 + 0x20);
    }
    if (iVar10 != 0) {
      func_0x0c4c9490(iVar10,0x2cbdfc00);
      iVar10 = FUN_0c3fb858();
      if (iVar10 == 8) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        func_0x0c4c9188(uVar3,1,0x14,0x3a);
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x13,6);
      }
      else {
        iVar10 = FUN_0c3fb858();
        if (iVar10 == 9) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
          func_0x0c4c9188(uVar3,3,0xffffffec,0x2c);
          func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x20),uVar3,0x10,0xfffffffa);
        }
        else {
          iVar10 = FUN_0c3fb858();
          if (iVar10 == 0x12) {
            uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
            func_0x0c4c9188(uVar3,3,0xffffffec,0x3a);
            func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x1c),uVar3,0x10,0xfffffffa);
          }
          else {
            func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c),0x13,6
                           );
          }
        }
      }
    }
  }
  if (*(int *)(unaff_r7 + 0xc) < 1) {
    if (iRam2011e76c != 0) {
      FUN_0c98e100();
      iRam2011e76c = 0;
    }
    if (iRam2011e770 != 0) {
      FUN_0c98e100();
      iRam2011e770 = 0;
    }
    *(undefined2 *)(unaff_r7 + 0x68) = 0x131b;
    *(undefined1 *)(unaff_r7 + 0x6a) = 0x3e;
    iRam2011e770 = FUN_0c98e00c();
    iVar14 = 0;
    FUN_0c98e144();
    do {
      if (iRam2011e770 == 0) break;
      FUN_0c98e298();
      iVar14 = iVar14 + 1;
      FUN_0c98e298();
    } while (iVar14 != 0x30);
    iVar14 = *(int *)(unaff_r7 + 0x14);
    if ((iVar14 != 0) && (iVar10 = *(int *)(unaff_r7 + 0x18), iVar10 != 0)) {
      func_0x0c4c8830(iVar10,1,0);
      func_0x0c4c8830(iVar14,1,0);
      func_0x0c4c9490(iVar14,0x2cbc09d8);
      func_0x0c4c9490(iVar10,0x2cbc09d8);
    }
    if (iVar4 == 0) {
      return;
    }
    func_0x0c4c9490(iVar4,0x2cb2de68);
    iVar14 = FUN_0c3fb858();
    if (iVar14 == 8) {
      func_0x0c4c8ef0(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),0x13,6);
      return;
    }
    iVar14 = FUN_0c3fb858();
    if (iVar14 != 9) {
      iVar14 = FUN_0c3fb858();
      if (iVar14 != 0x12) {
        func_0x0c4c8ef0(iVar4,*(undefined4 *)(unaff_r7 + 0x20),0x13,6);
        return;
      }
      func_0x0c4c8ef0(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),0x10,0xfffffffa);
      return;
    }
    func_0x0c4c8ef0(iVar4,*(undefined4 *)(unaff_r7 + 0x20),0x10,0xfffffffa);
    return;
  }
  if (iVar4 == 0) goto LAB_0c58ee6a;
  iVar10 = *(int *)(unaff_r7 + 0x54);
  FUN_0c131664(unaff_r7 + 0x58);
  func_0x0c4c8980(unaff_r7 + 0x68,0,0x20);
  FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8);
  uVar8 = *(uint *)(iVar10 + 0xc);
  uVar12 = *(uint *)(unaff_r7 + 0x58) - uVar8;
  uVar5 = *(int *)(unaff_r7 + 0x5c) - (uint)(*(uint *)(unaff_r7 + 0x58) < uVar8);
  if ((int)uVar5 < (int)(uint)(uVar12 < 0x3c)) {
    uVar3 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3);
  }
  else if ((int)uVar5 < (int)(uint)(uVar12 < 0xe10)) {
    uVar8 = ((uVar12 & 0xfffffff) + (uVar12 >> 0x1c | uVar5 * 0x10 & 0xfffffff) + (uVar5 >> 0x18) +
            ((int)uVar5 >> 0x1f & 0xdU)) % 0xf + ((int)uVar5 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar12 - uVar8) * 0xeeeeeeef;
    uVar9 = (uint)lVar2;
    iVar10 = ((uVar5 - ((int)uVar8 >> 0x1f)) - (uint)(uVar12 < uVar8)) * -0x11111111 +
             (uVar12 - uVar8) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar10 < 0) {
      bVar16 = 0xfffffffc < uVar9;
      uVar9 = uVar9 + 3;
      iVar10 = iVar10 + (uint)bVar16;
    }
    uVar5 = uVar9 >> 2 | iVar10 << 0x1e;
    uVar3 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar5);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3,uVar5);
  }
  else {
    *(uint *)(unaff_r7 + 0x58) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    iVar10 = FUN_0c134990(unaff_r7 + 0x58);
    readjust_scroll(unaff_r7 + 0x60,10);
    if (*(char *)(unaff_r7 + 0x60) == '\x01') {
      iVar13 = *(int *)(iVar10 + 8);
      if (iVar13 == 0) {
        uVar3 = FUN_0c125c38(0x2cbdb914);
        FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3,0xc);
        goto LAB_0c58ee2a;
      }
      if (iVar13 < 0xc) {
        uVar3 = 0x2cbdb914;
      }
      else {
        bVar16 = iVar13 != 0xc;
        if (bVar16) {
          iVar13 = iVar13 + -0xc;
        }
        uVar3 = 0x2cbdb930;
        if (bVar16) {
          *(int *)(iVar10 + 8) = iVar13;
        }
      }
      uVar3 = FUN_0c125c38(uVar3);
      uVar6 = 0x1f;
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbdb8fc);
      uVar6 = 0x20;
    }
    FUN_0c12a8bc(unaff_r7 + 0x68,uVar6,uVar3,*(undefined4 *)(iVar10 + 8));
  }
LAB_0c58ee2a:
  func_0x0c4c9490(iVar4,unaff_r7 + 0x68);
  func_0x0c4c8bf8(iVar4,3);
  iVar10 = FUN_0c3fb858();
  if (iVar10 == 8) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c58ee5e:
    func_0x0c4c8ef0(iVar4,uVar3,0x13,6);
  }
  else {
    iVar10 = FUN_0c3fb858();
    if (iVar10 == 9) {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
    }
    else {
      iVar10 = FUN_0c3fb858();
      if (iVar10 != 0x12) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        goto LAB_0c58ee5e;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
    }
    func_0x0c4c8ef0(iVar4,uVar3,0x10,0xfffffffa);
  }
LAB_0c58ee6a:
  if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
    if ((iVar14 == 1) ||
       (*(char *)(*(int *)(unaff_r7 + 0x54) + 0x11) == *(char *)(*(int *)(unaff_r7 + 0x54) + 0x12)))
    {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(byte *)(*(int *)(unaff_r7 + 0x54) + 0x12) - 10);
    }
    else {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + 0x11));
    }
  }
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c5fa494();
  }
  return;
}


