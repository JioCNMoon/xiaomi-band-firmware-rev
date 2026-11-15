// page_bing_on_destroy @ 0xc0ed224  (thumb)

undefined4 page_bing_on_destroy(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  char cVar12;
  uint auStack_1a0 [4];
  undefined4 uStack_190;
  undefined1 auStack_18c [60];
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  int iStack_11c;
  undefined4 *puStack_98;
  undefined1 auStack_60 [60];
  
  func_0x0c06b0e8(6,0x2c6433c7,0x2c7439c5,0x2c64637c);
  uVar1 = subscribe_all_protobuf(param_1);
  if (uVar1 == 0xffffffff) {
    func_0x0c06b0e8(3,0x2c6433ed,0x2c7439c5,0x2c64637c);
    return 0;
  }
  iVar9 = uVar1 * 0x2f8;
  iVar11 = iVar9 + 0x200ba798;
  func_0x0c06b0e8(6,0x2c643429,0x2c7439c5,0x2c64637c,uVar1,iVar11,
                  *(undefined1 *)(iVar9 + 0x200ba77d));
  uVar7 = uRam200ba4d8;
  puVar2 = (undefined4 *)func_0x0c071170(0x128);
  if (puVar2 != (undefined4 *)0x0) goto LAB_0c0ed2a8;
  uVar6 = 0x2fa;
  while( true ) {
    func_0x0c064b8a(0x2c643463,uVar6,0);
LAB_0c0ed2a8:
    puVar3 = (uint *)func_0x0c071170(8);
    if (puVar3 != (uint *)0x0) break;
    uVar6 = 0x2fc;
  }
  *puVar3 = uVar1;
  puVar3[1] = param_2;
  *puVar2 = puVar3;
  func_0x0c09d600(uVar7,puVar2,param_1,&UNK_0c1654a1);
  uVar8 = param_2;
  if (7 < (int)param_2) {
    uVar8 = 8;
  }
  func_0x0c06b0e8(6,0x2c643484,0x2c7439c5,0x2c64637c,*(undefined4 *)(uVar8 * 4 + 0x2c646f98));
  if (param_2 - 6 < 3) {
    return 0;
  }
  if (param_2 - 1 < 3) {
    FUN_0c0e9aa0(iVar11);
LAB_0c0ed2fe:
    func_0x0c06b0e8(6,0x2c6434b6,0x2c7439c5,0x2c64637c,param_2);
    iVar9 = event_track_app_event_start(uVar1 & 0xff);
    if (iVar9 != 0) {
      func_0x0c06b0e8(6,0x2c640094,0x2c7439c5,0x2c64637c,param_2);
      goto LAB_0c0ed462;
    }
    uVar7 = 2;
  }
  else {
    if (param_2 != 0) goto LAB_0c0ed2fe;
    func_0x0c03b094(4,auStack_1a0);
    uVar8 = uRam200bade0;
    uRam200bade4 = auStack_1a0[0];
    if (uRam200bade0 < auStack_1a0[0]) {
      fVar4 = (float)func_0x0c4868f8(uRam200badd8,uRam200baddc);
      iRam200bade8 = (int)(fVar4 / (float)((auStack_1a0[0] - uVar8) * 0x400));
    }
    else {
      iRam200bade8 = -1;
    }
    cVar12 = '\0';
    func_0x0c06b0e8(6,0x2c6434f0,0x2c7439c5,0x2c64637c,uRam200badd8,uRam200baddc,uVar8,
                    auStack_1a0[0],iRam200bade8);
    uStack_190 = 0;
    func_0x0c4349c0(auStack_18c,0,0x3c);
    iVar5 = func_0x0c068300(&uStack_190,0x2c67ae22,0x2c640d0a);
    puVar10 = (undefined1 *)(iVar9 + 0x200ba77d);
    do {
      puVar10 = puVar10 + 1;
      iVar9 = func_0x0c068300((int)&uStack_190 + iVar5,0x2c68e3f0,*puVar10);
      cVar12 = cVar12 + '\x01';
      iVar5 = iVar5 + iVar9;
    } while (cVar12 != '\x10');
    func_0x0c4349c0(auStack_150,0,0x128);
    uStack_12c = uVar7;
    uStack_130 = 0x15;
    uStack_14c = 6;
    iStack_11c = iVar11;
    puStack_98 = &uStack_190;
    func_0x0c09cea0(auStack_60);
    func_0x0c09986c(auStack_150);
    func_0x0c4349c0(iVar11,0,0x40);
    func_0x0c4349f0(iVar11,&uStack_190,iVar5);
    iVar9 = iVar11;
    func_0x0c06b0e8(6,0x2c643109,0x2c7439c5,0x2c64637c,iVar11);
    iVar11 = func_0x0c064ea8(iVar11,0x2c65c1cc);
    if (iVar11 == 0) {
      func_0x0c06b0e8(3,0x2c64353b,0x2c7439c5,0x2c64637c,iVar9);
    }
    else {
      func_0x0c06b6bc(iVar11,0,2);
      uVar7 = func_0x0c06b5f2(iVar11);
      func_0x0c06a1e0(iVar11);
      func_0x0c06b0e8(6,0x2c64354e,0x2c7439c5,0x2c64637c,uVar7);
    }
    uVar7 = 0;
  }
  FUN_0c0e9ba0(uVar1 & 0xff,uVar7);
LAB_0c0ed462:
  FUN_0c0e9974(uVar1);
  FUN_0c0e99b4(uVar1);
  return 0;
}


