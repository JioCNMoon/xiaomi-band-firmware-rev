// FUN_0cae8678 @ 0xcae8678  (thumb)

undefined4 FUN_0cae8678(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  if (param_1 == 0) {
    fVar11 = 3.0;
  }
  else {
    fVar11 = (float)((uint)(param_1 == 3) * 0x40400000 + (uint)(param_1 != 3) * 0x40600000);
  }
  uRam2013e9ec = 0x678;
  uRam2013f04c = 0;
  iVar7 = 0;
  uRam2013ea5e = 0x300;
  uRam2013ea70 = 0;
  uRam2013ea74 = 0;
  iRam2013f1e4 = 0x2013ea5c;
  uRam2013f0b0 = 0;
  uRam2013ea6c = 0;
  uRam2013ea67 = 0;
  uRam2013f020 = 0;
  uRam2013f01c = 0;
  uRam2013ea60 = 3;
  uRam2013ea5c = (undefined1)param_1;
  uRam2013ea68 = 0;
  uRam2013ea5d = uRam2013ea5c;
  do {
    iVar1 = iRam2013f1e4;
    iVar8 = iVar7 * 0x14 + iRam2013f1e4;
    iVar4 = iRam2013f1e4 + iVar7 * 4;
    *(undefined4 *)(iVar4 + 300) = 0x42c80000;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined2 *)(iVar1 + (iVar7 + 0xc) * 2 + 4) = 0;
    *(undefined1 *)(iVar1 + iVar7 + 6) = 0;
    *(undefined4 *)(iVar8 + 0x180) = 0;
    *(undefined4 *)(iVar8 + 0x184) = 0;
    *(undefined4 *)(iVar8 + 0x188) = 0;
    *(undefined4 *)(iVar8 + 0x18c) = 0;
    *(undefined2 *)(iVar8 + 400) = 0;
    *(undefined1 *)(iVar8 + 0x192) = 0;
    *(undefined4 *)(iVar8 + 0x1bc) = *(undefined4 *)(iVar8 + 0x180);
    *(undefined4 *)(iVar8 + 0x1c0) = *(undefined4 *)(iVar8 + 0x184);
    *(undefined4 *)(iVar8 + 0x1c4) = *(undefined4 *)(iVar8 + 0x188);
    *(undefined4 *)(iVar8 + 0x1c8) = *(undefined4 *)(iVar8 + 0x18c);
    iVar10 = iVar7 * 0x18;
    *(undefined4 *)(iVar8 + 0x1cc) = *(undefined4 *)(iVar8 + 400);
    iVar4 = iVar1 + iVar10;
    *(undefined4 *)(iVar4 + 0x364) = 0;
    *(undefined4 *)(iVar4 + 0x368) = 0;
    *(undefined4 *)(iVar4 + 0x35c) = 0;
    *(undefined4 *)(iVar4 + 0x360) = 0;
    *(undefined4 *)(iVar4 + 0x36c) = 0xc7c35000;
    *(undefined4 *)(iVar4 + 0x370) = 0x47c35000;
    *(undefined4 *)(iVar4 + 0x3a4) = *(undefined4 *)(iVar4 + 0x35c);
    *(undefined4 *)(iVar4 + 0x3a8) = *(undefined4 *)(iVar4 + 0x360);
    *(undefined4 *)(iVar4 + 0x3ac) = *(undefined4 *)(iVar4 + 0x364);
    *(undefined4 *)(iVar4 + 0x3b0) = *(undefined4 *)(iVar4 + 0x368);
    *(undefined4 *)(iVar4 + 0x3b4) = *(undefined4 *)(iVar4 + 0x36c);
    *(undefined4 *)(iVar4 + 0x3b8) = *(undefined4 *)(iVar4 + 0x370);
    iVar9 = iVar7 * 0x88 + iVar1;
    *(undefined4 *)(iVar9 + 0x428) = 0;
    *(undefined4 *)(iVar9 + 0x3ec) = 0;
    *(undefined4 *)(iVar9 + 0x458) = 0;
    *(undefined1 *)(iVar9 + 0x3fa) = 0;
    uVar2 = *(undefined4 *)(iVar4 + 0x360);
    uVar3 = *(undefined4 *)(iVar4 + 0x364);
    uVar5 = *(undefined4 *)(iVar4 + 0x368);
    *(undefined4 *)(iVar9 + 0x45c) = *(undefined4 *)(iVar4 + 0x35c);
    *(undefined4 *)(iVar9 + 0x460) = uVar2;
    *(undefined4 *)(iVar9 + 0x464) = uVar3;
    *(undefined4 *)(iVar9 + 0x468) = uVar5;
    uVar2 = *(undefined4 *)(iVar4 + 0x370);
    *(undefined4 *)(iVar9 + 0x46c) = *(undefined4 *)(iVar4 + 0x36c);
    *(undefined4 *)(iVar9 + 0x470) = uVar2;
    *(undefined4 *)(iVar8 + 0x584) = 0;
    *(undefined4 *)(iVar8 + 0x590) = 0x4b189680;
    *(undefined4 *)(iVar8 + 0x594) = 0;
    *(undefined4 *)(iVar8 + 0x588) = 0;
    *(undefined4 *)(iVar8 + 0x58c) = 0;
    iVar7 = iVar7 + 1;
    FUN_0cae143c(fVar11 * 6.2831855,0x2013ea5c,iVar10 + 0x138 + iVar1,4);
  } while (iVar7 != 3);
  if (iRam2013f1e4 == 0) {
    FUN_0caed17c(1,0xffffffff,0x608);
    goto LAB_0cae87fe;
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
LAB_0cae8894:
      uVar2 = 0x4be60364;
    }
    else {
      uVar2 = 0x3ce60396;
    }
  }
  else {
    if (param_1 != 3) goto LAB_0cae8894;
    uVar2 = 0x55eb0364;
  }
  *(undefined4 *)(iRam2013f1e4 + 0x5f4) = uVar2;
LAB_0cae87fe:
  iVar7 = iRam2013f1e4;
  uVar2 = 0;
  puVar6 = (undefined4 *)(iRam2013f1e4 + 0x614);
  *(undefined4 *)(iRam2013f1e4 + 0x628) = 0;
  *(undefined1 *)(iVar7 + 0x644) = 0;
  *(undefined4 *)(iVar7 + 0x62c) = 0;
  *puVar6 = 0;
  *(undefined4 *)(iVar7 + 0x618) = 0;
  *(undefined4 *)(iVar7 + 0x61c) = 0;
  *(undefined4 *)(iVar7 + 0x620) = 0;
  *(undefined2 *)(iVar7 + 0x624) = 0;
  *(undefined1 *)(iVar7 + 0x626) = 0;
  FUN_0cae143c(0x41c90fdb,0x2013ea5c,iVar7 + 0x5fc,4);
  func_0x0cbbb510(iRam2013f1e4 + 0x630,0,0x14);
  if (uRam2013e9ec < 0x781) {
    uRam2013e9ec = 0;
  }
  else {
    FUN_0caed17c(1,0xfffffffb,0x68b);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}


