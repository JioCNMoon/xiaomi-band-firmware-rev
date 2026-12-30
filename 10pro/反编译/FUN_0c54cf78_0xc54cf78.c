// FUN_0c54cf78 @ 0xc54cf78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54cf78(int param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ushort uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined1 uStack_284;
  undefined4 auStack_280 [16];
  undefined4 auStack_240 [136];
  
  if (iRam2011a338 != 0) {
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c9188(iRam2011a338,8,0xfffffffc,0);
    }
    else {
      func_0x0c4c9188(iRam2011a338,7,4,0);
    }
  }
  FUN_0c549d38();
  iVar4 = iRam2011a334;
  if (iRam2011a334 != 0) {
    iVar5 = FUN_0c548d44();
    if (iVar5 == 0) {
      uVar7 = 0xff;
    }
    else {
      uVar7 = 0x66;
    }
    func_0x0c4c8e30(iVar4,uVar7);
  }
  func_0x0c4c8980(auStack_240,0,0x220);
  iVar4 = FUN_0c130b48(iRam2011ab1c + param_1 * 0x220,auStack_240,0x220);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c548d44();
  FUN_0c543d5c();
  iVar10 = param_1 * 0x220 + iRam2011ab1c;
  iVar4 = FUN_0c543c90();
  iVar5 = FUN_0c548d44();
  if (iVar5 == 0) {
    iVar5 = FUN_0c549228();
    *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(iVar5 + 0xe);
    iVar5 = FUN_0c549228();
    *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar5 + 4);
  }
  iVar4 = FUN_0c543448();
  if (*(short *)(iVar4 + 0x198c) == 0) {
    uVar11 = 1;
  }
  else {
    iVar4 = FUN_0c543448();
    uVar11 = *(ushort *)(iVar4 + 0x198c);
  }
  iVar4 = FUN_0c545044();
  if ((iVar4 == 0) || (iRam2011ad40 == 0)) {
    cRam2011a31c = '\0';
    iVar4 = FUN_0c548d44();
    if ((iVar4 != 0) && (iRam2011ad40 != 0)) goto LAB_0c54d054;
    func_0x0c4c8d60(*(undefined4 *)(iVar10 + 4),0x2cb417c4,0x2cb2de68);
  }
  else {
    cRam2011a31c = '\x01';
LAB_0c54d054:
    uVar12 = *(undefined4 *)(iVar10 + 4);
    uVar7 = FUN_0c548374();
    func_0x0c4c8d60(uVar12,0x2cb417c4,uVar7);
  }
  func_0x0c4c8830(*(undefined4 *)(iVar10 + 4),1,0);
  if (uVar11 == 1) {
    func_0x0c4c9188(*(undefined4 *)(iVar10 + 4),2,0,0x18);
    iVar4 = *(int *)(iVar10 + 0x60);
    if (iVar4 == 0) goto LAB_0c54d48c;
LAB_0c54d342:
    func_0x0c4c8960(iVar4,1);
    uVar7 = *(undefined4 *)(iVar10 + 0x60);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(iVar10 + 4),2,0xfffffff0,0x18);
    iVar4 = *(int *)(iVar10 + 0x60);
    if (iVar4 == 0) {
LAB_0c54d48c:
      uVar7 = 0;
    }
    else {
      if (uVar11 < 2) goto LAB_0c54d342;
      func_0x0c4c91b0(iVar4,1);
      uVar7 = *(undefined4 *)(iVar10 + 0x60);
    }
  }
  func_0x0c4c8ef0(uVar7,*(undefined4 *)(iVar10 + 4),0x14,0,0);
  if ((cRam2011a31c == '\0') || (iVar4 = FUN_0c549228(), *(char *)(iVar4 + 2) == '\0')) {
    func_0x0c4c8d60(*(undefined4 *)(iVar10 + 0x68),0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar12 = *(undefined4 *)(iVar10 + 0x68);
    iVar4 = FUN_0c549228();
    uVar7 = FUN_0c544aa0((int)*(short *)(iVar4 + 4));
    func_0x0c4c8d60(uVar12,0x2cbbd668,uVar7);
  }
  func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x68),0x14,4,0xffffffee);
  iVar4 = FUN_0c3fb858();
  if (iVar4 == 9) {
    func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x68),0x11,0xfffffffc,
                    0xffffffee);
  }
  if (*(int *)(iVar10 + 0x6c) != 0) {
    if (cRam2011a31c == '\0') {
      func_0x0c4c8960(*(int *)(iVar10 + 0x6c),1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  if ((cRam2011a31c == '\0') || (iVar4 = FUN_0c549228(), *(char *)(iVar4 + 2) == '\0')) {
    func_0x0c4c8d60(*(undefined4 *)(iVar10 + 0x78),0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar12 = *(undefined4 *)(iVar10 + 0x78);
    iVar4 = FUN_0c549228();
    uVar7 = FUN_0c543fd0(*(undefined2 *)(iVar4 + 0xe));
    func_0x0c4c8d60(uVar12,0x2cb417c4,uVar7);
    iVar4 = func_0x0c4c7ff0(*(undefined4 *)(iVar10 + 0x78));
    if (0x13a < iVar4) {
      FUN_0c988290(*(undefined4 *)(iVar10 + 100));
      FUN_0c548edc(*(undefined4 *)(iVar10 + 0x78),0x13b,iVar10 + 0x7c,0);
      *(undefined4 *)(iVar10 + 0x98) = *(undefined4 *)(iVar10 + 100);
    }
  }
  func_0x0c4c9188(*(undefined4 *)(iVar10 + 0x78),2,0,0xb1);
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(iVar10 + 0x70),0x2cb417c4,0x2cbd226c);
  }
  else {
    uVar8 = *(undefined4 *)(iVar10 + 0x70);
    uVar7 = FUN_0c5484e0(iRam2011ad40);
    uVar12 = FUN_0c548580(iRam2011ad40);
    FUN_0c543ccc(uVar8,uVar7,uVar12);
  }
  func_0x0c4c9188(*(undefined4 *)(iVar10 + 0x70),2,0,0xdd);
  FUN_0c988258(*(undefined4 *)(iVar10 + 100));
  func_0x0c4c8980(auStack_280,0,0x40);
  FUN_0c988290(*(undefined4 *)(iVar10 + 0xd8));
  if (cRam2011a31c == '\0') {
    func_0x0c4c8d60(*(undefined4 *)(iVar10 + 0x178),0x2cb417c4,0x2cb2de68);
  }
  else {
    uStack_294 = 0;
    uStack_290 = 0;
    uStack_28c = 0;
    uStack_288 = 0;
    uStack_284 = 0;
    FUN_0c548630(iRam2011ad40,&uStack_294,0x11);
    if ((bRam2011a322 < 0x18) && ((int)((0xa00030U >> (uint)bRam2011a322) << 0x1f) < 0)) {
      uVar7 = FUN_0c125c38(0x2cbd2274);
      uVar12 = FUN_0c548620(iRam2011ad40);
      FUN_0c12a8bc(auStack_280,0x40,uVar7,uVar12,&uStack_294);
    }
    else {
      uVar7 = FUN_0c125c38(0x2cbd228c);
      uVar12 = FUN_0c548620(iRam2011ad40);
      FUN_0c12a8bc(auStack_280,0x40,uVar7,&uStack_294,uVar12);
    }
    iVar4 = func_0x0c4c9518(auStack_280,iVar10 + 0x134);
    if (iVar4 == 0) goto LAB_0c54d1f4;
    func_0x0c4c8d60(*(undefined4 *)(iVar10 + 0x178),0x2cb417c4,auStack_280);
  }
  func_0x0c4c8090(*(undefined4 *)(iVar10 + 0x178));
  sVar2 = func_0x0c4c8100(*(undefined4 *)(iVar10 + 0x174));
  sVar3 = func_0x0c4c8100(*(undefined4 *)(iVar10 + 0x178));
  uVar7 = func_0x0c4c7ff0(*(undefined4 *)(iVar10 + 0x178));
  FUN_0c130d20(6,0x2cbd22a4,0x2cbd229c,0x2cd35d3c,uVar7);
  iVar4 = func_0x0c4c7ff0(*(undefined4 *)(iVar10 + 0x178));
  if (iVar4 < 0xe6) {
    bVar1 = false;
    sVar2 = sVar2 + sVar3 + 0x30;
  }
  else {
    puVar14 = auStack_280;
    puVar13 = (undefined4 *)(iVar10 + 0x134);
    do {
      uVar7 = *puVar14;
      uVar12 = puVar14[1];
      uVar8 = puVar14[2];
      uVar9 = puVar14[3];
      puVar15 = puVar14 + 4;
      puVar14 = puVar14 + 4;
      *puVar13 = uVar7;
      puVar13[1] = uVar12;
      puVar13[2] = uVar8;
      puVar13[3] = uVar9;
      puVar13 = puVar13 + 4;
    } while (puVar15 != auStack_240);
    FUN_0c548edc(*(undefined4 *)(iVar10 + 0x178),0xe6,iVar10 + 0xdc,1);
    bVar1 = true;
    sVar2 = 0x12e;
  }
  func_0x0c4c8420(*(undefined4 *)(iVar10 + 0xd8),sVar2);
  func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x178),*(undefined4 *)(iVar10 + 0x174),0x14,8,0);
  if ((bRam2011a322 == 0x12) || (bRam2011a322 == 9)) {
    func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x178),*(undefined4 *)(iVar10 + 0x174),0x11,0xfffffff8,
                    0);
  }
  func_0x0c4c7c48(*(undefined4 *)(iVar10 + 0xd8),0x1a0);
  if (!bVar1) {
    FUN_0c988270(*(undefined4 *)(iVar10 + 0xd8));
  }
LAB_0c54d1f4:
  iVar4 = *(int *)(iVar10 + 0x17c);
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
      func_0x0c4c9188(*(undefined4 *)(iVar10 + 0xd8),2,0,0x163);
      func_0x0c4c8980(auStack_280,0,0x40);
      uVar7 = FUN_0c125c38(0x2cbd1a34);
      iVar4 = FUN_0c543c7c();
      iVar5 = FUN_0c543c7c();
      FUN_0c12a8bc(auStack_280,0x40,uVar7,iVar4 + 0x202,iVar5 + 0x222);
      iVar4 = func_0x0c4c9518(auStack_280,(undefined4 *)(iVar10 + 0x188));
      if (iVar4 == 0) {
        FUN_0c130d20(6,_FUN_0c54d550,0x2cbd229c,0x2cd35d50);
      }
      else {
        puVar14 = auStack_280;
        puVar13 = (undefined4 *)(iVar10 + 0x188);
        do {
          uVar7 = *puVar14;
          uVar12 = puVar14[1];
          uVar8 = puVar14[2];
          uVar9 = puVar14[3];
          puVar15 = puVar14 + 4;
          puVar14 = puVar14 + 4;
          *puVar13 = uVar7;
          puVar13[1] = uVar12;
          puVar13[2] = uVar8;
          puVar13[3] = uVar9;
          puVar13 = puVar13 + 4;
        } while (puVar15 != auStack_240);
        func_0x0c4c9490(*(undefined4 *)(iVar10 + 0x184),auStack_280);
        func_0x0c4c8ef0(*(undefined4 *)(iVar10 + 0x184),*(undefined4 *)(iVar10 + 0x180),0x14,6,0);
        sVar2 = func_0x0c4c8100(*(undefined4 *)(iVar10 + 0x180));
        sVar3 = func_0x0c4c8100(*(undefined4 *)(iVar10 + 0x184));
        iVar4 = func_0x0c4c8100(*(undefined4 *)(iVar10 + 0x184));
        if (iVar4 < 0xe6) {
          sVar2 = sVar2 + sVar3 + 0x30;
        }
        else {
          FUN_0c548edc(*(undefined4 *)(iVar10 + 0x184),0xe6,iVar10 + 0x1c8,1);
          sVar2 = 0x12e;
        }
        func_0x0c4c8420(*(undefined4 *)(iVar10 + 0x17c),sVar2);
      }
    }
  }
  return;
}


