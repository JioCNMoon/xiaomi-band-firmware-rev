// FUN_0c4142d8 @ 0xc4142d8  (thumb)

void FUN_0c4142d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  FUN_0c125c38(0x2cb8e3a0);
  func_0x0c4c9490();
  func_0x0c4c8090();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,300);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar2,300);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8830(uVar2,1,0);
  }
  else {
    func_0x0c4c8830(uVar2,3,0);
  }
  FUN_0c3ff898(uVar2,0x2010ce2c,0xff,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    uRam2010dd58 = FUN_0c125c38(0x2cb8e140);
    uVar4 = FUN_0c125c38(0x2cb8e18c);
    func_0x0c4c9490(uVar1,uVar4);
    if ((*unaff_r6 == '\0') || (uRam2010dd54 = FUN_0c125c38(0x2cb8e18c), *unaff_r6 == '\0')) {
      func_0x0c4c9490(uVar1,uRam2010dd54);
    }
    uVar4 = FUN_0c125c38(0x2cc124d0);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c80e8(uVar2,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      func_0x0c4c8830(uVar1,1,0);
    }
    else {
      func_0x0c4c8830(uVar1,3,0);
    }
    goto LAB_0c414484;
  }
  if ((int)(uRam2010de28 << 0x1f) < 0) {
    uVar4 = FUN_0c125c38(0x2cb8e14c);
    func_0x0c4c9490(uVar1,uVar4);
    if ((*unaff_r6 == '\0') || (uRam2010dd58 = FUN_0c125c38(0x2cb8e14c), *unaff_r6 == '\0')) {
      func_0x0c4c9490(uVar1,uRam2010dd58);
    }
    uVar4 = FUN_0c125c38(0x2cb8e15c);
    func_0x0c4c9490(uVar2,uVar4);
    if (*unaff_r6 != '\0') {
      uVar4 = 0x2cb8e15c;
LAB_0c4146fc:
      uRam2010dd54 = FUN_0c125c38(uVar4);
      if (*unaff_r6 != '\0') goto LAB_0c414484;
    }
  }
  else {
    if ((uRam2010de28 & 2) == 0) {
      if ((int)(uRam2010de28 << 0x1d) < 0) {
        *(undefined4 *)(unaff_r7 + 4) = 0;
        iVar3 = FUN_0c3fb834();
        if (iVar3 == 0) {
          func_0x0c4c8830(uVar1,1,0);
        }
        else {
          func_0x0c4c8830(uVar1,3,*(undefined4 *)(unaff_r7 + 4));
        }
        uVar4 = FUN_0c125c38(0x2cb8e3a8);
        func_0x0c4c9490(uVar1,uVar4);
        if ((*unaff_r6 == '\0') || (uRam2010dd58 = FUN_0c125c38(0x2cb8e3a8), *unaff_r6 == '\0')) {
          func_0x0c4c9490(uVar1,uRam2010dd58);
        }
        uVar4 = FUN_0c125c38(0x2cb8e1ac);
        func_0x0c4c9490(uVar2,uVar4);
        uVar4 = 0x2cb8e1ac;
      }
      else {
        if (-1 < (int)(uRam2010de28 << 0x1c)) goto LAB_0c414484;
        uVar4 = FUN_0c125c38(0x2cb8e1c0);
        func_0x0c4c9490(uVar1,uVar4);
        if ((*unaff_r6 == '\0') || (uRam2010dd58 = FUN_0c125c38(0x2cb8e1c0), *unaff_r6 == '\0')) {
          func_0x0c4c9490(uVar1,uRam2010dd58);
        }
        uVar4 = FUN_0c125c38(0x2cb8e1d0);
        func_0x0c4c9490(uVar2,uVar4);
        uVar4 = 0x2cb8e1d0;
      }
      uRam2010dd54 = FUN_0c125c38(uVar4);
      if (*unaff_r6 == '\0') {
        func_0x0c4c9490(uVar2,uRam2010dd54);
      }
      goto LAB_0c414484;
    }
    uVar4 = FUN_0c125c38(0x2cb8e170);
    func_0x0c4c9490(uVar1,uVar4);
    if ((*unaff_r6 == '\0') || (uRam2010dd58 = FUN_0c125c38(0x2cb8e170), *unaff_r6 == '\0')) {
      func_0x0c4c9490(uVar1,uRam2010dd58);
    }
    uVar4 = FUN_0c125c38(0x2cb8e184);
    func_0x0c4c9490(uVar2,uVar4);
    if (*unaff_r6 != '\0') {
      uVar4 = 0x2cb8e184;
      goto LAB_0c4146fc;
    }
  }
  func_0x0c4c9490(uVar2,uRam2010dd54);
LAB_0c414484:
  uVar4 = FUN_0c988474(*unaff_r8);
  func_0x0c4c8628(uVar4,0x144,0x58);
  *(undefined2 *)(unaff_r7 + 0x90) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x92) = 0x22;
  func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 0x90),0);
  func_0x0c4c83f8(uVar4,0xff,0);
  uVar5 = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar5,9,0);
  func_0x0c4c8830(uVar5,2,0);
  uVar6 = FUN_0c125c38(uRam2cd1a700);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c83f0(uVar4,&UNK_0c4d5021,7,0);
  func_0x0c4c8090(uVar1);
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    func_0x0c4c79b0(uVar1);
  }
  else {
    func_0x0c4c79b0(uVar1);
    func_0x0c4c79b0(uVar2);
  }
  func_0x0c4c9188();
  func_0x0c4c8ef0(uVar1);
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
    func_0x0c4c8ef0();
  }
  func_0x0c4c8ef0(uVar4);
  return;
}


