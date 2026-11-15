//  @ 0xc0ed28c  (thumb)

undefined4 FUN_0c0ed28c(void)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *in_r3;
  uint unaff_r4;
  int unaff_r5;
  undefined1 *puVar8;
  undefined4 unaff_r6;
  int unaff_r7;
  char cVar9;
  uint unaff_r8;
  uint uVar10;
  undefined4 *puVar11;
  int unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 4) = *in_r3;
  piVar2 = (int *)func_0x0c071170(0x128);
  if (piVar2 != (int *)0x0) goto LAB_0c0ed2a8;
  uVar7 = 0x2fa;
  while( true ) {
    func_0x0c064b8a(0x2c643463,uVar7,0);
LAB_0c0ed2a8:
    puVar3 = (uint *)func_0x0c071170(8);
    if (puVar3 != (uint *)0x0) break;
    uVar7 = 0x2fc;
  }
  *puVar3 = unaff_r4;
  puVar3[1] = unaff_r8;
  *piVar2 = (int)puVar3;
  func_0x0c09d600(*(undefined4 *)(unaff_r7 + 4),piVar2);
  func_0x0c06b0e8(6,0x2c643484,0x2c7439c5,0x2c64637c);
  if (unaff_r8 - 6 < 3) {
    return 0;
  }
  if (unaff_r8 - 1 < 3) {
    FUN_0c0e9aa0();
LAB_0c0ed2fe:
    func_0x0c06b0e8(6,0x2c6434b6,0x2c7439c5,0x2c64637c);
    iVar4 = event_track_app_event_start(unaff_r4 & 0xff);
    if (iVar4 != 0) {
      func_0x0c06b0e8(6,0x2c640094,0x2c7439c5,0x2c64637c);
      goto LAB_0c0ed462;
    }
    uVar7 = 2;
  }
  else {
    if (unaff_r8 != 0) goto LAB_0c0ed2fe;
    func_0x0c03b094(4,unaff_r7 + 8);
    uVar1 = uRam200bade0;
    uVar10 = *(uint *)(unaff_r7 + 8);
    uRam200bade4 = uVar10;
    if (uRam200bade0 < uVar10) {
      fVar5 = (float)func_0x0c4868f8(uRam200badd8,uRam200baddc);
      iRam200bade8 = (int)(fVar5 / (float)((uVar10 - uVar1) * 0x400));
    }
    else {
      iRam200bade8 = -1;
    }
    cVar9 = '\0';
    func_0x0c06b0e8(6,0x2c6434f0,0x2c7439c5,0x2c64637c);
    puVar11 = (undefined4 *)(unaff_r7 + 0x18);
    *puVar11 = 0;
    func_0x0c4349c0(unaff_r7 + 0x1c,0,0x3c);
    iVar4 = func_0x0c068300(puVar11,0x2c67ae22,0x2c640d0a);
    puVar8 = (undefined1 *)(unaff_r5 + 0x25d + unaff_r10);
    do {
      puVar8 = puVar8 + 1;
      iVar6 = func_0x0c068300((int)puVar11 + iVar4,0x2c68e3f0,*puVar8);
      cVar9 = cVar9 + '\x01';
      iVar4 = iVar4 + iVar6;
    } while (cVar9 != '\x10');
    func_0x0c4349c0(unaff_r7 + 0x58,0,0x128);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0x78) = 0x15;
    *(undefined1 *)(unaff_r7 + 0x5c) = 6;
    *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r6;
    *(undefined4 **)(unaff_r7 + 0x110) = puVar11;
    func_0x0c09cea0(unaff_r7 + 0x148);
    func_0x0c09986c(unaff_r7 + 0x58);
    func_0x0c4349c0();
    func_0x0c4349f0();
    func_0x0c06b0e8(6,0x2c643109,0x2c7439c5,0x2c64637c);
    iVar4 = func_0x0c064ea8();
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c64353b,0x2c7439c5,0x2c64637c);
    }
    else {
      func_0x0c06b6bc(iVar4,0,2);
      func_0x0c06b5f2(iVar4);
      func_0x0c06a1e0(iVar4);
      func_0x0c06b0e8(6,0x2c64354e,0x2c7439c5,0x2c64637c);
    }
    uVar7 = 0;
  }
  FUN_0c0e9ba0(unaff_r4 & 0xff,uVar7);
LAB_0c0ed462:
  FUN_0c0e9974();
  FUN_0c0e99b4();
  return 0;
}


