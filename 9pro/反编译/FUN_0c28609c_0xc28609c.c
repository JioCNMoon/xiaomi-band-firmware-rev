// FUN_0c28609c @ 0xc28609c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28609c(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  char acStack_5c [8];
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  FUN_0c06b0e8(6,0x2c6c2032,0x2c6c1b50,0x2c6c3e7d);
  iVar2 = FUN_0c29c2fc();
  cRam200cdfc8 = (char)iVar2;
  if ((iVar2 != 0) && (iRam200ce678 = FUN_0c071170(0x20), iRam200ce678 != 0)) {
    iVar2 = *piRam200b9684;
    if (iVar2 == 0) {
      iVar2 = piRam200b9684[1];
      *piRam200b9684 = iVar2;
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c6c205d,0x2c6cd062,0x2c6c3daa);
        iRam200ce800 = 0;
        goto LAB_0c2860f0;
      }
    }
    iRam200ce800 = FUN_0c29b3c8(*(undefined2 *)(iVar2 + 200));
    if (iRam200ce800 != 0) {
      iVar2 = *piRam200b9684;
      if (iVar2 == 0) {
        iVar2 = piRam200b9684[1];
        *piRam200b9684 = iVar2;
        if (iVar2 != 0) goto LAB_0c2861b2;
        uVar4 = 0x2c6c3d88;
LAB_0c2861ac:
        uVar7 = 0x2c6c205d;
LAB_0c2861d0:
        uVar8 = 0x2c6cd062;
        uVar3 = 3;
      }
      else {
LAB_0c2861b2:
        uRam200ce688 = FUN_0c29b720(iVar2);
        uRam200ce680 = FUN_0c29b746(iVar2);
        iVar2 = iRam200ce678;
        if (iRam200ce678 == 0) {
          uVar4 = 0x2c6c3d66;
          uVar7 = 0x2c6c2077;
          goto LAB_0c2861d0;
        }
        iVar5 = *piRam200b9684;
        if (iVar5 == 0) {
          iVar5 = piRam200b9684[1];
          *piRam200b9684 = iVar5;
          if (iVar5 == 0) {
            uVar4 = 0x2c6c3d66;
            goto LAB_0c2861ac;
          }
        }
        uVar7 = FUN_0c29b4f8(*(undefined2 *)(iVar5 + 200));
        FUN_0c068300(iVar2,0x2c64bb12,uVar7);
        uVar3 = 6;
        cRam200cdfc8 = '\x01';
        uVar8 = 0x2c6c1c1d;
        uVar4 = 0x2c6c3e7d;
        uVar7 = 0x2c6c208e;
      }
      FUN_0c06b0e8(uVar3,uVar7,uVar8,uVar4);
    }
  }
LAB_0c2860f0:
  if (cRam200cdfc8 == '\0') {
    if (iRam200ce678 != 0) {
      FUN_0c070790();
    }
    iRam200ce678 = 0;
    iRam200ce800 = 0;
    uRam200ce688 = 0x7fffffff;
    uRam200ce680 = 0x7fffffff;
  }
  FUN_0c06b0e8(6,0x2c6c20b3,0x2c6c1c1d,0x2c6c3e7d);
  fVar11 = (float)FUN_0c2ac80c();
  puVar1 = _FUN_0c2862e4;
  uVar12 = (uint)(0.0 < fVar11) * (int)fVar11;
  *_FUN_0c2862e4 = uVar12;
  FUN_0c06b0e8(6,0x2c6c20d4,0x2c6c1c1d,0x2c6c3e14,uVar12);
  if (*puVar1 == 0) {
    cRam200ce74d = '\0';
    FUN_0c06b0e8(6,0x2c6c2118,0x2c6c1c1d,0x2c6c3e14,uVar12);
    if (iRam200ce754 != 0) {
      dateMonthLow();
      iRam200ce754 = 0;
    }
  }
  else {
    cRam200ce74d = '\x01';
    FUN_0c06b0e8(6,0x2c6c20f1,0x2c6c1c1d,0x2c6c3e14,uVar12);
  }
  if ((cRam200ce74d == '\0') && (cRam200cdfc8 == '\0')) {
    FUN_0c06b0e8(6,0x2c6c213b,0x2c6c1b50,0x2c6c3ed8,uVar12);
    uRam200a9e09 = 0x5b;
    FUN_0c3e39a8(0x220003);
    return;
  }
  if (iRam200ce174 != 0) {
    FUN_0c1c2cf2();
  }
  iVar2 = iRam200ce174;
  uRam200ce6e8 = 0;
  uRam200ce6f8 = 0;
  uRam200ce6f4 = 0;
  uRam200ce6ec = 0;
  uRam200ce6f0 = 0;
  FUN_0c06b0e8(6,0x2c6c2178,0x2c6c1b50,0x2c6c3d53,uVar12);
  FUN_0c28b398(auStack_54);
  uRam200ce6c8 = FUN_0c1debbc(iVar2);
  FUN_0c2ea340(acStack_5c,9);
  uVar7 = uRam200ce6c8;
  if (acStack_5c[0] == '\x01') {
    if (iStack_4c < 0xc) {
      if (iStack_4c == 0) {
        iStack_4c = 0xc;
      }
      if (((cRam200c9008 != '\0') && (cRam200c9008 != '$')) && (cRam200c9008 != '\x1d')) {
        uVar4 = 0x2c6a35cd;
        goto LAB_0c286362;
      }
      uVar4 = 0x2c6a35cd;
LAB_0c2862a0:
      iVar5 = FUN_0c0645e0(uVar4);
      uVar4 = 0x2c6c1b8a;
      iVar9 = iStack_4c;
      iVar6 = iStack_50;
    }
    else {
      if (iStack_4c != 0xc) {
        iStack_4c = iStack_4c + -0xc;
      }
      if (((cRam200c9008 == '\0') || (cRam200c9008 == '$')) || (cRam200c9008 == '\x1d')) {
        uVar4 = 0x2c6a35c2;
        goto LAB_0c2862a0;
      }
      uVar4 = 0x2c6a35c2;
LAB_0c286362:
      iVar5 = iStack_4c;
      iVar6 = FUN_0c0645e0(uVar4);
      uVar4 = 0x2c6c1b95;
      iVar9 = iStack_50;
    }
    check_support_language(uVar7,uVar4,iVar5,iVar9,iVar6);
  }
  else {
    check_support_language(uRam200ce6c8,0x2c6bc2c8,iStack_4c,iStack_50);
  }
  uVar7 = async_cb();
  FUN_0c1c303a(uRam200ce6c8,uVar7,0);
  FUN_0c2eee14(uRam200ce6c8,0x200ce694,0xff,0);
  FUN_0c1bc880(uRam200ce6c8);
  FUN_0c284b38(uRam200ce6c8);
  FUN_0c1bafe2(uRam200ce6c8,2,0,0x18);
  uVar12 = *puVar1;
  if (cRam200ce74d == '\0') {
    if (cRam200cdfc8 == '\0') goto LAB_0c286444;
    FUN_0c1bafe2(uRam200ce6c8,2,0,0x53);
    uVar7 = 0xc2;
  }
  else {
    uVar10 = uVar12 / 0xe10;
    uVar12 = (uVar12 % 0xe10) / 0x3c;
    if (cRam200cdfc8 == '\0') {
      FUN_0c1bafe2(uRam200ce6c8,2,0,0x53);
      FUN_0c2823bc(iVar2,0xc2,uVar10,uVar12);
      goto LAB_0c286444;
    }
    FUN_0c2823bc(iVar2,0x87,uVar10,uVar12);
    uVar7 = 0x105;
  }
  FUN_0c2849e0(iVar2,uVar7,iRam200ce678,iRam200ce800,uRam200ce688,uRam200ce680);
LAB_0c286444:
  uVar7 = lv_led(iVar2);
  uRam200ce6bc = uVar7;
  uVar4 = FUN_0c0645e0(0x2c6bd2b7);
  FUN_0c240174(uVar7,0xffffffff,0xfffffffc,uVar4,&UNK_0c3064e9);
  uRam200a9e09 = 0x5c;
  uRam200a9e00 = FUN_0c28b810(&UNK_0c304935,0x3c,0x2c6c33ba);
  return;
}


