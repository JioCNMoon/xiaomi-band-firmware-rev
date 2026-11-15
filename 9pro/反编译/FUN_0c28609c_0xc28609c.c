//  @ 0xc28609c  (thumb)

void FUN_0c28609c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  char acStack_5c [8];
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  func_0x0c06b0e8(6,0x2c6c2032,0x2c6c1b50,0x2c6c3e7d);
  iVar1 = func_0x0c29c2fc();
  cRam200cdfc8 = (char)iVar1;
  if ((iVar1 != 0) && (iRam200ce678 = func_0x0c071170(0x20), iRam200ce678 != 0)) {
    iVar1 = *piRam200b9684;
    if (iVar1 == 0) {
      iVar1 = piRam200b9684[1];
      *piRam200b9684 = iVar1;
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6c205d,0x2c6cd062,0x2c6c3daa);
        iRam200ce800 = 0;
        goto LAB_0c2860f0;
      }
    }
    iRam200ce800 = func_0x0c29b3c8(*(undefined2 *)(iVar1 + 200));
    if (iRam200ce800 != 0) {
      iVar1 = *piRam200b9684;
      if (iVar1 == 0) {
        iVar1 = piRam200b9684[1];
        *piRam200b9684 = iVar1;
        if (iVar1 != 0) goto LAB_0c2861b2;
        uVar3 = 0x2c6c3d88;
LAB_0c2861ac:
        uVar6 = 0x2c6c205d;
LAB_0c2861d0:
        uVar7 = 0x2c6cd062;
        uVar2 = 3;
      }
      else {
LAB_0c2861b2:
        uRam200ce688 = func_0x0c29b720(iVar1);
        uRam200ce680 = func_0x0c29b746(iVar1);
        iVar1 = iRam200ce678;
        if (iRam200ce678 == 0) {
          uVar3 = 0x2c6c3d66;
          uVar6 = 0x2c6c2077;
          goto LAB_0c2861d0;
        }
        iVar4 = *piRam200b9684;
        if (iVar4 == 0) {
          iVar4 = piRam200b9684[1];
          *piRam200b9684 = iVar4;
          if (iVar4 == 0) {
            uVar3 = 0x2c6c3d66;
            goto LAB_0c2861ac;
          }
        }
        uVar6 = func_0x0c29b4f8(*(undefined2 *)(iVar4 + 200));
        func_0x0c068300(iVar1,0x2c64bb12,uVar6);
        uVar2 = 6;
        cRam200cdfc8 = '\x01';
        uVar7 = 0x2c6c1c1d;
        uVar3 = 0x2c6c3e7d;
        uVar6 = 0x2c6c208e;
      }
      func_0x0c06b0e8(uVar2,uVar6,uVar7,uVar3);
    }
  }
LAB_0c2860f0:
  if (cRam200cdfc8 == '\0') {
    if (iRam200ce678 != 0) {
      func_0x0c070790();
    }
    iRam200ce678 = 0;
    iRam200ce800 = 0;
    uRam200ce688 = 0x7fffffff;
    uRam200ce680 = 0x7fffffff;
  }
  func_0x0c06b0e8(6,0x2c6c20b3,0x2c6c1c1d,0x2c6c3e7d);
  fVar11 = (float)func_0x0c2ac80c();
  uRam200ce758 = (uint)(0.0 < fVar11) * (int)fVar11;
  uVar10 = uRam200ce758;
  func_0x0c06b0e8(6,0x2c6c20d4,0x2c6c1c1d,0x2c6c3e14,uRam200ce758);
  uVar9 = uRam200ce758;
  if (uRam200ce758 == 0) {
    cRam200ce74d = '\0';
    func_0x0c06b0e8(6,0x2c6c2118,0x2c6c1c1d,0x2c6c3e14,uVar10);
    if (uRam200ce754 != 0) {
      func_0x0c3b5ca0();
      uRam200ce754 = uVar9;
    }
  }
  else {
    cRam200ce74d = '\x01';
    func_0x0c06b0e8(6,0x2c6c20f1,0x2c6c1c1d,0x2c6c3e14,uVar10);
  }
  if ((cRam200ce74d == '\0') && (cRam200cdfc8 == '\0')) {
    func_0x0c06b0e8(6,0x2c6c213b,0x2c6c1b50,0x2c6c3ed8,uVar10);
    uRam200a9e09 = 0x5b;
    func_0x0c3e39a8(0x220003);
    return;
  }
  if (iRam200ce174 != 0) {
    func_0x0c1c2cf2();
  }
  iVar1 = iRam200ce174;
  uRam200ce6e8 = 0;
  uRam200ce6f8 = 0;
  uRam200ce6f4 = 0;
  uRam200ce6ec = 0;
  uRam200ce6f0 = 0;
  func_0x0c06b0e8(6,0x2c6c2178,0x2c6c1b50,0x2c6c3d53,uVar10);
  func_0x0c28b398(auStack_54);
  uRam200ce6c8 = func_0x0c1debbc(iVar1);
  func_0x0c2ea340(acStack_5c,9);
  uVar6 = uRam200ce6c8;
  if (acStack_5c[0] == '\x01') {
    if (iStack_4c < 0xc) {
      if (iStack_4c == 0) {
        iStack_4c = 0xc;
      }
      if (((cRam200c9008 != '\0') && (cRam200c9008 != '$')) && (cRam200c9008 != '\x1d')) {
        uVar3 = 0x2c6a35cd;
        goto LAB_0c286362;
      }
      uVar3 = 0x2c6a35cd;
LAB_0c2862a0:
      iVar4 = func_0x0c0645e0(uVar3);
      uVar3 = 0x2c6c1b8a;
      iVar8 = iStack_4c;
      iVar5 = iStack_50;
    }
    else {
      if (iStack_4c != 0xc) {
        iStack_4c = iStack_4c + -0xc;
      }
      if (((cRam200c9008 == '\0') || (cRam200c9008 == '$')) || (cRam200c9008 == '\x1d')) {
        uVar3 = 0x2c6a35c2;
        goto LAB_0c2862a0;
      }
      uVar3 = 0x2c6a35c2;
LAB_0c286362:
      iVar4 = iStack_4c;
      iVar5 = func_0x0c0645e0(uVar3);
      uVar3 = 0x2c6c1b95;
      iVar8 = iStack_50;
    }
    func_0x0c1e4450(uVar6,uVar3,iVar4,iVar8,iVar5);
  }
  else {
    func_0x0c1e4450(uRam200ce6c8,0x2c6bc2c8,iStack_4c,iStack_50);
  }
  uVar6 = func_0x0c1c13ec();
  func_0x0c1c303a(uRam200ce6c8,uVar6,0);
  func_0x0c2eee14(uRam200ce6c8,0x200ce694,0xff,0);
  func_0x0c1bc880(uRam200ce6c8);
  FUN_0c284b38(uRam200ce6c8);
  func_0x0c1bafe2(uRam200ce6c8,2,0,0x18);
  if (cRam200ce74d == '\0') {
    if (cRam200cdfc8 == '\0') goto LAB_0c286444;
    func_0x0c1bafe2(uRam200ce6c8,2,0,0x53);
    uVar6 = 0xc2;
  }
  else {
    uVar9 = uRam200ce758 / 0xe10;
    uVar10 = (uRam200ce758 % 0xe10) / 0x3c;
    if (cRam200cdfc8 == '\0') {
      func_0x0c1bafe2(uRam200ce6c8,2,0,0x53);
      FUN_0c2823bc(iVar1,0xc2,uVar9,uVar10);
      goto LAB_0c286444;
    }
    FUN_0c2823bc(iVar1,0x87,uVar9,uVar10);
    uVar6 = 0x105;
  }
  FUN_0c2849e0(iVar1,uVar6,iRam200ce678,iRam200ce800,uRam200ce688,uRam200ce680);
LAB_0c286444:
  uVar6 = func_0x0c3bda64(iVar1);
  uRam200ce6bc = uVar6;
  uVar3 = func_0x0c0645e0(0x2c6bd2b7);
  func_0x0c240174(uVar6,0xffffffff,0xfffffffc,uVar3,&UNK_0c3064e9);
  uRam200a9e09 = 0x5c;
  uRam200a9e00 = func_0x0c28b810(&UNK_0c304935,0x3c,0x2c6c33ba);
  return;
}


