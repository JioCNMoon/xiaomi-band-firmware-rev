//  @ 0xc2862e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2862e4(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r5;
  uint uVar9;
  int *unaff_r6;
  undefined4 *unaff_r7;
  char *unaff_r8;
  uint uVar10;
  bool bVar11;
  float fVar12;
  
  if (param_1 != 0) {
    piVar4 = (int *)*unaff_r6;
    iVar8 = *piVar4;
    if (iVar8 == 0) {
      iVar8 = piVar4[1];
      *piVar4 = iVar8;
      if (iVar8 != 0) goto LAB_0c2861b2;
      uVar5 = 0x2c6c3d88;
LAB_0c2861ac:
      uVar3 = 0x2c6c205d;
LAB_0c2861d0:
      uVar7 = 0x2c6cd062;
      uVar2 = 3;
    }
    else {
LAB_0c2861b2:
      uRam200ce688 = func_0x0c29b720(iVar8);
      uRam200ce680 = func_0x0c29b746(iVar8);
      iVar8 = *unaff_r5;
      if (iVar8 == 0) {
        uVar5 = 0x2c6c3d66;
        uVar3 = 0x2c6c2077;
        goto LAB_0c2861d0;
      }
      piVar4 = (int *)*unaff_r6;
      iVar6 = *piVar4;
      if (iVar6 == 0) {
        iVar6 = piVar4[1];
        *piVar4 = iVar6;
        if (iVar6 == 0) {
          uVar5 = 0x2c6c3d66;
          goto LAB_0c2861ac;
        }
      }
      uVar3 = func_0x0c29b4f8(*(undefined2 *)(iVar6 + 200));
      func_0x0c068300(iVar8,0x2c64bb12,uVar3);
      uVar2 = 6;
      *unaff_r8 = '\x01';
      uVar7 = 0x2c6c1c1d;
      uVar5 = 0x2c6c3e7d;
      uVar3 = 0x2c6c208e;
    }
    func_0x0c06b0e8(uVar2,uVar3,uVar7,uVar5);
  }
  if (*unaff_r8 == '\0') {
    if (iRam200ce678 != 0) {
      func_0x0c070790();
    }
    iRam200ce678 = 0;
    uRam200ce800 = 0;
    uRam200ce688 = 0x7fffffff;
    uRam200ce680 = 0x7fffffff;
  }
  func_0x0c06b0e8(6,0x2c6c20b3,0x2c6c1c1d,0x2c6c3e7d);
  fVar12 = (float)func_0x0c2ac80c();
  puVar1 = _FUN_0c2862e4;
  *_FUN_0c2862e4 = (uint)(0.0 < fVar12) * (int)fVar12;
  func_0x0c06b0e8(6,0x2c6c20d4,0x2c6c1c1d,0x2c6c3e14);
  if (*puVar1 == 0) {
    cRam200ce74d = '\0';
    func_0x0c06b0e8(6,0x2c6c2118,0x2c6c1c1d,0x2c6c3e14);
    if (iRam200ce754 != 0) {
      func_0x0c3b5ca0();
      iRam200ce754 = 0;
    }
  }
  else {
    cRam200ce74d = '\x01';
    func_0x0c06b0e8(6,0x2c6c20f1,0x2c6c1c1d,0x2c6c3e14);
  }
  if ((cRam200ce74d == '\0') && (*unaff_r8 == '\0')) {
    func_0x0c06b0e8(6,0x2c6c213b,0x2c6c1b50,0x2c6c3ed8);
    uRam200a9e09 = 0x5b;
    func_0x0c3e39a8(0x220003);
    return;
  }
  if (iRam200ce174 != 0) {
    func_0x0c1c2cf2();
  }
  iVar8 = iRam200ce174;
  uRam200ce6e8 = 0;
  uRam200ce6f8 = 0;
  uRam200ce6f4 = 0;
  uRam200ce6ec = 0;
  uRam200ce6f0 = 0;
  func_0x0c06b0e8(6,0x2c6c2178,0x2c6c1b50,0x2c6c3d53);
  func_0x0c28b398(unaff_r7 + 5);
  uRam200ce6c8 = func_0x0c1debbc(iVar8);
  func_0x0c2ea340(unaff_r7 + 3,9);
  if (*(char *)(unaff_r7 + 3) == '\x01') {
    iVar6 = unaff_r7[7];
    if (iVar6 < 0xc) {
      if (iVar6 == 0) {
        unaff_r7[7] = 0xc;
      }
      uVar3 = uRam200ce6c8;
      if (((cRam200c9008 == '\0') || (cRam200c9008 == '$')) || (cRam200c9008 == '\x1d')) {
        uVar5 = 0x2c6a35cd;
        goto LAB_0c2862a0;
      }
      uVar5 = 0x2c6a35cd;
      *unaff_r7 = unaff_r7[7];
      unaff_r7[1] = unaff_r7[6];
LAB_0c286362:
      func_0x0c0645e0(uVar5);
      uVar5 = *unaff_r7;
      uVar7 = unaff_r7[1];
      uVar2 = 0x2c6c1b95;
    }
    else {
      bVar11 = iVar6 != 0xc;
      if (bVar11) {
        iVar6 = iVar6 + -0xc;
      }
      if (bVar11) {
        unaff_r7[7] = iVar6;
      }
      uVar3 = uRam200ce6c8;
      if (((cRam200c9008 != '\0') && (cRam200c9008 != '$')) && (cRam200c9008 != '\x1d')) {
        uVar5 = 0x2c6a35c2;
        *unaff_r7 = unaff_r7[7];
        unaff_r7[1] = unaff_r7[6];
        goto LAB_0c286362;
      }
      uVar5 = 0x2c6a35c2;
LAB_0c2862a0:
      uVar3 = uRam200ce6c8;
      uVar5 = func_0x0c0645e0(uVar5);
      uVar2 = 0x2c6c1b8a;
      uVar7 = unaff_r7[7];
    }
    func_0x0c1e4450(uVar3,uVar2,uVar5,uVar7);
  }
  else {
    func_0x0c1e4450(uRam200ce6c8,0x2c6bc2c8,unaff_r7[7],unaff_r7[6]);
  }
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uRam200ce6c8,uVar3,0);
  func_0x0c2eee14(uRam200ce6c8,0x200ce694,0xff,0);
  func_0x0c1bc880(uRam200ce6c8);
  FUN_0c284b38(uRam200ce6c8);
  func_0x0c1bafe2(uRam200ce6c8,2,0,0x18);
  uVar9 = *puVar1;
  if (cRam200ce74d == '\0') {
    if (*unaff_r8 == '\0') goto LAB_0c286444;
    func_0x0c1bafe2(uRam200ce6c8,2,0,0x53);
    uVar3 = 0xc2;
  }
  else {
    uVar10 = uVar9 / 0xe10;
    uVar9 = (uVar9 % 0xe10) / 0x3c;
    if (*unaff_r8 == '\0') {
      func_0x0c1bafe2(uRam200ce6c8,2,0,0x53);
      FUN_0c2823bc(iVar8,0xc2,uVar10,uVar9);
      goto LAB_0c286444;
    }
    FUN_0c2823bc(iVar8,0x87,uVar10,uVar9);
    uVar3 = 0x105;
  }
  FUN_0c2849e0(iVar8,uVar3,iRam200ce678,uRam200ce800);
LAB_0c286444:
  uVar3 = func_0x0c3bda64(iVar8);
  uRam200ce6bc = uVar3;
  uVar5 = func_0x0c0645e0(0x2c6bd2b7);
  func_0x0c240174(uVar3,0xffffffff,0xfffffffc,uVar5);
  uRam200a9e09 = 0x5c;
  uRam200a9e00 = func_0x0c28b810(&UNK_0c304935,0x3c,0x2c6c33ba);
  return;
}


