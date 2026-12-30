// FUN_0c54d024 @ 0xc54d024  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54d024(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  ushort uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  iVar4 = FUN_0c543448();
  if (*(short *)(iVar4 + 0x198c) == 0) {
    uVar9 = 1;
  }
  else {
    iVar4 = FUN_0c543448();
    uVar9 = *(ushort *)(iVar4 + 0x198c);
  }
  iVar4 = FUN_0c545044();
  if ((iVar4 == 0) || (iRam2011ad40 == 0)) {
    cRam2011a31c = '\0';
    iVar4 = FUN_0c548d44();
    if (iVar4 != 0) {
      if (iRam2011ad40 != 0) goto LAB_0c54d054;
    }
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 4),0x2cb417c4,0x2cb2de68);
  }
  else {
    cRam2011a31c = '\x01';
LAB_0c54d054:
    uVar10 = *(undefined4 *)(unaff_r4 + 4);
    uVar5 = FUN_0c548374();
    func_0x0c4c8d60(uVar10,0x2cb417c4,uVar5);
  }
  func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 4),1,0);
  if (uVar9 == 1) {
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 4),2,0,0x18);
    iVar4 = *(int *)(unaff_r4 + 0x60);
    if (iVar4 == 0) goto LAB_0c54d48c;
LAB_0c54d342:
    func_0x0c4c8960(iVar4,1);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x60);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0x18);
    iVar4 = *(int *)(unaff_r4 + 0x60);
    if (iVar4 == 0) {
LAB_0c54d48c:
      uVar5 = 0;
    }
    else {
      if (uVar9 < 2) goto LAB_0c54d342;
      func_0x0c4c91b0(iVar4,1);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x60);
    }
  }
  func_0x0c4c8ef0(uVar5,*(undefined4 *)(unaff_r4 + 4),0x14);
  if (cRam2011a31c == '\0') {
LAB_0c54d0bc:
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x68),0x2cb417c4,0x2cb2de68);
  }
  else {
    iVar4 = FUN_0c549228();
    if (*(char *)(iVar4 + 2) == '\0') goto LAB_0c54d0bc;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x68);
    iVar4 = FUN_0c549228();
    uVar5 = FUN_0c544aa0((int)*(short *)(iVar4 + 4));
    func_0x0c4c8d60(uVar10,0x2cbbd668,uVar5);
  }
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x6c),*(undefined4 *)(unaff_r4 + 0x68),0x14,4);
  iVar4 = FUN_0c3fb858();
  if (iVar4 == 9) {
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x6c),*(undefined4 *)(unaff_r4 + 0x68),0x11,
                    0xfffffffc);
  }
  if (*(int *)(unaff_r4 + 0x6c) != 0) {
    if (cRam2011a31c == '\0') {
      func_0x0c4c8960(*(int *)(unaff_r4 + 0x6c),1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  if (cRam2011a31c == '\0') {
LAB_0c54d106:
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x78),0x2cb417c4,0x2cb2de68);
  }
  else {
    iVar4 = FUN_0c549228();
    if (*(char *)(iVar4 + 2) == '\0') goto LAB_0c54d106;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x78);
    iVar4 = FUN_0c549228();
    uVar5 = FUN_0c543fd0(*(undefined2 *)(iVar4 + 0xe));
    func_0x0c4c8d60(uVar10,0x2cb417c4,uVar5);
    iVar4 = func_0x0c4c7ff0(*(undefined4 *)(unaff_r4 + 0x78));
    if (0x13a < iVar4) {
      FUN_0c988290(*(undefined4 *)(unaff_r4 + 100));
      FUN_0c548edc(*(undefined4 *)(unaff_r4 + 0x78),0x13b,unaff_r4 + 0x7c,0);
      *(undefined4 *)(unaff_r4 + 0x98) = *(undefined4 *)(unaff_r4 + 100);
    }
  }
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x78),2,0,0xb1);
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x70),0x2cb417c4,0x2cbd226c);
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r4 + 0x70);
    uVar5 = FUN_0c5484e0(iRam2011ad40);
    uVar10 = FUN_0c548580(iRam2011ad40);
    FUN_0c543ccc(uVar7,uVar5,uVar10);
  }
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x70),2,0,0xdd);
  FUN_0c988258(*(undefined4 *)(unaff_r4 + 100));
  func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
  FUN_0c988290(*(undefined4 *)(unaff_r4 + 0xd8));
  iVar4 = iRam2011ad40;
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x178),0x2cb417c4,0x2cb2de68);
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined1 *)(unaff_r7 + 0x14) = 0;
    FUN_0c548630(iVar4,unaff_r7 + 4,0x11);
    if ((bRam2011a322 < 0x18) && ((int)((0xa00030U >> (uint)bRam2011a322) << 0x1f) < 0)) {
      uVar5 = FUN_0c125c38(0x2cbd2274);
      uVar10 = FUN_0c548620(iRam2011ad40);
      FUN_0c12a8bc(unaff_r7 + 0x18,0x40,uVar5,uVar10);
    }
    else {
      uVar5 = FUN_0c125c38(0x2cbd228c);
      FUN_0c548620(iRam2011ad40);
      FUN_0c12a8bc(unaff_r7 + 0x18,0x40,uVar5,unaff_r7 + 4);
    }
    iVar4 = func_0x0c4c9518(unaff_r7 + 0x18,unaff_r4 + 0x134);
    if (iVar4 == 0) goto LAB_0c54d1f4;
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x178),0x2cb417c4,unaff_r7 + 0x18);
  }
  func_0x0c4c8090(*(undefined4 *)(unaff_r4 + 0x178));
  sVar2 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x174));
  sVar3 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x178));
  func_0x0c4c7ff0(*(undefined4 *)(unaff_r4 + 0x178));
  FUN_0c130d20(6,0x2cbd22a4,0x2cbd229c,0x2cd35d3c);
  iVar4 = func_0x0c4c7ff0(*(undefined4 *)(unaff_r4 + 0x178));
  if (iVar4 < 0xe6) {
    bVar1 = false;
    sVar2 = sVar2 + sVar3 + 0x30;
  }
  else {
    puVar12 = (undefined4 *)(unaff_r7 + 0x18);
    puVar11 = (undefined4 *)(unaff_r4 + 0x134);
    do {
      uVar5 = *puVar12;
      uVar10 = puVar12[1];
      uVar7 = puVar12[2];
      uVar8 = puVar12[3];
      puVar13 = puVar12 + 4;
      puVar12 = puVar12 + 4;
      *puVar11 = uVar5;
      puVar11[1] = uVar10;
      puVar11[2] = uVar7;
      puVar11[3] = uVar8;
      puVar11 = puVar11 + 4;
    } while (puVar13 != unaff_r5);
    FUN_0c548edc(*(undefined4 *)(unaff_r4 + 0x178),0xe6,unaff_r4 + 0xdc,1);
    bVar1 = true;
    sVar2 = 0x12e;
  }
  func_0x0c4c8420(*(undefined4 *)(unaff_r4 + 0xd8),sVar2);
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x178),*(undefined4 *)(unaff_r4 + 0x174),0x14,8);
  if ((bRam2011a322 == 0x12) || (bRam2011a322 == 9)) {
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x178),*(undefined4 *)(unaff_r4 + 0x174),0x11,
                    0xfffffff8);
  }
  func_0x0c4c7c48(*(undefined4 *)(unaff_r4 + 0xd8),0x1a0);
  if (!bVar1) {
    FUN_0c988270(*(undefined4 *)(unaff_r4 + 0xd8));
  }
LAB_0c54d1f4:
  iVar4 = *(int *)(unaff_r4 + 0x17c);
  if (iVar4 != 0) {
    psVar6 = (short *)FUN_0c543c7c();
    if (*psVar6 == 0) {
      func_0x0c4c8960(iVar4,1);
    }
    else {
      func_0x0c4c91b0();
    }
    psVar6 = (short *)FUN_0c543c7c();
    if (*psVar6 != 0) {
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0xd8),2,0,0x163);
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
      uVar5 = FUN_0c125c38(0x2cbd1a34);
      iVar4 = FUN_0c543c7c();
      FUN_0c543c7c();
      FUN_0c12a8bc(unaff_r7 + 0x18,0x40,uVar5,iVar4 + 0x202);
      iVar4 = func_0x0c4c9518(unaff_r7 + 0x18,(undefined4 *)(unaff_r4 + 0x188));
      if (iVar4 == 0) {
        FUN_0c130d20(6,_FUN_0c54d550,0x2cbd229c,0x2cd35d50);
      }
      else {
        puVar12 = (undefined4 *)(unaff_r7 + 0x18);
        puVar11 = (undefined4 *)(unaff_r4 + 0x188);
        do {
          uVar5 = *puVar12;
          uVar10 = puVar12[1];
          uVar7 = puVar12[2];
          uVar8 = puVar12[3];
          puVar13 = puVar12 + 4;
          puVar12 = puVar12 + 4;
          *puVar11 = uVar5;
          puVar11[1] = uVar10;
          puVar11[2] = uVar7;
          puVar11[3] = uVar8;
          puVar11 = puVar11 + 4;
        } while (puVar13 != unaff_r5);
        func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x184),unaff_r7 + 0x18);
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x184),*(undefined4 *)(unaff_r4 + 0x180),0x14,6);
        sVar2 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x180));
        sVar3 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x184));
        iVar4 = func_0x0c4c8100(*(undefined4 *)(unaff_r4 + 0x184));
        if (iVar4 < 0xe6) {
          sVar2 = sVar2 + sVar3 + 0x30;
        }
        else {
          FUN_0c548edc(*(undefined4 *)(unaff_r4 + 0x184),0xe6,unaff_r4 + 0x1c8,1);
          sVar2 = 0x12e;
        }
        func_0x0c4c8420(*(undefined4 *)(unaff_r4 + 0x17c),sVar2);
      }
    }
  }
  return;
}


