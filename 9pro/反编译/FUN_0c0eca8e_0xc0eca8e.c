//  @ 0xc0eca8e  (thumb)

undefined4 FUN_0c0eca8e(void)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint in_r3;
  uint unaff_r4;
  int unaff_r5;
  undefined1 *puVar8;
  int unaff_r6;
  int iVar9;
  int unaff_r7;
  char cVar10;
  uint unaff_r8;
  uint uVar11;
  undefined4 *puVar12;
  int unaff_r10;
  int iStack00000004;
  uint uStack00000008;
  
  iVar9 = unaff_r6 + unaff_r10;
  iStack00000004 = iVar9;
  uStack00000008 = in_r3;
  func_0x0c06b0e8(6,0x2c643429,0x2c7439c5,0x2c64637c);
  *(undefined4 *)(unaff_r7 + 4) = uRam200ba4d8;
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
    FUN_0c0e9aa0(iVar9);
LAB_0c0ed2fe:
    func_0x0c06b0e8(6,0x2c6434b6,0x2c7439c5,0x2c64637c);
    iVar9 = event_track_app_event_start(unaff_r4 & 0xff);
    if (iVar9 != 0) {
      func_0x0c06b0e8(6,0x2c640094,0x2c7439c5,0x2c64637c);
      goto LAB_0c0ed462;
    }
    uVar7 = 2;
  }
  else {
    if (unaff_r8 != 0) goto LAB_0c0ed2fe;
    func_0x0c03b094(4,unaff_r7 + 8);
    uVar1 = uRam200bade0;
    uVar11 = *(uint *)(unaff_r7 + 8);
    uRam200bade4 = uVar11;
    if (uRam200bade0 < uVar11) {
      fVar4 = (float)func_0x0c4868f8(uRam200badd8,iRam200baddc);
      iRam200bade8 = (int)(fVar4 / (float)((uVar11 - uVar1) * 0x400));
    }
    else {
      iRam200bade8 = -1;
    }
    uStack00000008 = uVar1;
    cVar10 = '\0';
    iStack00000004 = iRam200baddc;
    func_0x0c06b0e8(6,0x2c6434f0,0x2c7439c5,0x2c64637c);
    puVar12 = (undefined4 *)(unaff_r7 + 0x18);
    *puVar12 = 0;
    func_0x0c4349c0(unaff_r7 + 0x1c,0,0x3c);
    iVar5 = func_0x0c068300(puVar12,0x2c67ae22,0x2c640d0a);
    puVar8 = (undefined1 *)(unaff_r5 + 0x25d + unaff_r10);
    do {
      puVar8 = puVar8 + 1;
      iVar6 = func_0x0c068300((int)puVar12 + iVar5,0x2c68e3f0,*puVar8);
      cVar10 = cVar10 + '\x01';
      iVar5 = iVar5 + iVar6;
    } while (cVar10 != '\x10');
    func_0x0c4349c0(unaff_r7 + 0x58,0,0x128);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r7 + 0x78) = 0x15;
    *(undefined1 *)(unaff_r7 + 0x5c) = 6;
    *(int *)(unaff_r7 + 0x8c) = iVar9;
    *(undefined4 **)(unaff_r7 + 0x110) = puVar12;
    func_0x0c09cea0(unaff_r7 + 0x148);
    func_0x0c09986c(unaff_r7 + 0x58);
    func_0x0c4349c0(iVar9,0,0x40);
    func_0x0c4349f0(iVar9,puVar12,iVar5);
    func_0x0c06b0e8(6,0x2c643109,0x2c7439c5,0x2c64637c);
    iVar9 = func_0x0c064ea8(iVar9,0x2c65c1cc);
    if (iVar9 == 0) {
      func_0x0c06b0e8(3,0x2c64353b,0x2c7439c5,0x2c64637c);
    }
    else {
      func_0x0c06b6bc(iVar9,0,2);
      func_0x0c06b5f2(iVar9);
      func_0x0c06a1e0(iVar9);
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


