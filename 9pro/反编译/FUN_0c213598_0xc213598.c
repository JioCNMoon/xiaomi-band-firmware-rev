//  @ 0xc213598  (thumb)

void FUN_0c213598(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  char *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  if (*(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r7 + 0xb8)) {
    unaff_r7[0x4c] = '\0';
    unaff_r7[0x4d] = '\0';
    unaff_r7[0x4e] = '\0';
    unaff_r7[0x4f] = '\0';
    unaff_r7[0x50] = '\x18';
    unaff_r7[0x51] = '\0';
    unaff_r7[0x52] = '\0';
    unaff_r7[0x53] = '\0';
  }
  func_0x0c2ea340();
  if (*unaff_r7 == '\x01') {
    unaff_r7[0x30] = '\0';
    unaff_r7[0x31] = '\0';
    unaff_r7[0x32] = '\0';
    unaff_r7[0x33] = '\0';
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x14);
    unaff_r7[0x18] = '\0';
    unaff_r7[0x19] = '\0';
    unaff_r7[0x1a] = '\0';
    unaff_r7[0x1b] = '\0';
    func_0x0c4349c0(unaff_r7 + 0x1c,0,0x14);
    if (*(int *)(unaff_r7 + 0x80) < 0xc) {
      if (*(int *)(unaff_r7 + 0x80) == 0) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar2 = func_0x0c0645e0(0x2c6955fe);
LAB_0c21370c:
          iVar3 = *(int *)(unaff_r7 + 0x7c);
        }
        else {
          uVar2 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = 0xc;
        }
      }
      else {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar2 = func_0x0c0645e0(0x2c6955fe);
          goto LAB_0c21370c;
        }
        uVar2 = func_0x0c0645e0(0x2c692ecb);
        iVar3 = *(int *)(unaff_r7 + 0x80);
      }
    }
    else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar2 = func_0x0c0645e0(0x2c6955eb);
      iVar3 = *(int *)(unaff_r7 + 0x7c);
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c692eba);
      iVar3 = *(int *)(unaff_r7 + 0x80);
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
    }
    func_0x0c068350(unaff_r7 + 0x30,0x18,uVar2,iVar3);
    if (*(int *)(unaff_r7 + 0x50) < 0xc) {
      if (*(int *)(unaff_r7 + 0x50) == 0) {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar2 = func_0x0c0645e0(0x2c6955fe);
LAB_0c213772:
          iVar3 = *(int *)(unaff_r7 + 0x4c);
        }
        else {
          uVar2 = func_0x0c0645e0(0x2c692ecb);
          iVar3 = 0xc;
        }
      }
      else {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          uVar2 = func_0x0c0645e0(0x2c6955fe);
          goto LAB_0c213772;
        }
        uVar2 = func_0x0c0645e0(0x2c692ecb);
        iVar3 = *(int *)(unaff_r7 + 0x50);
      }
    }
    else if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar2 = func_0x0c0645e0(0x2c6955eb);
      iVar3 = *(int *)(unaff_r7 + 0x4c);
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c692eba);
      iVar3 = *(int *)(unaff_r7 + 0x50);
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
    }
    func_0x0c068350(unaff_r7 + 0x18,0x18,uVar2,iVar3);
    if ((cRam200c9008 == '\0') || (cRam200c9008 == '$')) {
      uVar2 = 0x2c695611;
    }
    else {
      uVar2 = 0x2c695619;
    }
    func_0x0c068350(unaff_r7 + 0xd0,0x40,uVar2,unaff_r7 + 0x30);
  }
  else {
    pcVar1 = unaff_r7 + 0x80;
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      pcVar1 = unaff_r7 + 0x7c;
    }
    func_0x0c068350(unaff_r7 + 0xd0,0x40,0x2c6956f1,*(undefined4 *)pcVar1);
  }
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7 + 0xd0);
  if (((((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0xb0)) &&
        (*(int *)(unaff_r7 + 0x88) == *(int *)(unaff_r7 + 0xb4))) &&
       (*(int *)(unaff_r7 + 0x8c) == *(int *)(unaff_r7 + 0xb8))) ||
      (((int)(uint)(*(uint *)(unaff_r6 + 0xc) < unaff_r5) <= -unaff_r9 ||
       (((*(int *)(unaff_r7 + 0xb0) == *(int *)(unaff_r7 + 0x54) &&
         (*(int *)(unaff_r7 + 0x58) == *(int *)(unaff_r7 + 0xb4))) &&
        (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 0xb8))))))) ||
     ((int)(uint)(unaff_r5 < *(uint *)(unaff_r6 + 0x10)) <= unaff_r9)) {
    if (unaff_r9 < (int)(uint)(unaff_r5 < *(uint *)(unaff_r6 + 0xc))) {
      uVar2 = 0xffffffff;
    }
    else if (-unaff_r9 < (int)(uint)(*(uint *)(unaff_r6 + 0x10) < unaff_r5)) {
      if (unaff_r8 != 0) {
LAB_0c213858:
        func_0x0c06b0e8(3,0x2c695621,0x2c69902c,0x2c6996d5);
        return;
      }
      uVar2 = 0xff4e4e4e;
    }
    else {
      if (unaff_r8 != 0) goto LAB_0c213858;
      uVar2 = 0xff277af7;
    }
  }
  else {
    uVar2 = 0xffaaaaaa;
  }
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x28),uVar2);
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7 + 0xd0);
  return;
}


