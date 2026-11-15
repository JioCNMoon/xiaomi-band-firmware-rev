//  @ 0xc1f2638  (thumb)

void FUN_0c1f2638(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int unaff_r7;
  int *unaff_r8;
  uint *puVar16;
  int unaff_r9;
  uint uVar17;
  int iVar18;
  int unaff_r11;
  
  func_0x0c1bafe2();
  if (*(char *)(unaff_r9 + 0x140) == '\0') {
    func_0x0c433e06(param_1,unaff_r7 + 0x78);
    iVar7 = unaff_r7 + 0x20;
  }
  else {
    func_0x0c433e06(param_1,unaff_r7 + 0x50);
    iVar7 = unaff_r7 + 0x14;
  }
  func_0x0c433f70(param_1,iVar7,3);
  if (unaff_r11 != 0) {
    func_0x0c3c86a4();
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10) = param_1;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  FUN_0c1f1f64();
  uVar15 = (uint)uRam200ba45a;
  *(uint *)(unaff_r7 + 0x38) = uVar15;
  FUN_0c1f1f64();
  cVar1 = cRam200a03b4;
  uVar17 = (uint)uRam200ba45c;
  *(uint *)(unaff_r7 + 0x3c) = uVar17;
  if (cVar1 == '\0') {
    FUN_0c1f1f64();
    uVar11 = (uint)uRam200ba464;
  }
  else {
    FUN_0c1f1f64();
    uVar11 = (uint)bRam200ba466;
  }
  cVar1 = *(char *)(unaff_r9 + 0x140);
  uVar4 = *(uint *)(unaff_r9 + 4);
  uVar8 = *(uint *)(unaff_r9 + 0x70);
  *(uint *)(unaff_r7 + 0x40) = uVar11;
  if (cVar1 == '\0') {
    uVar9 = *(uint *)(unaff_r9 + 0x148);
  }
  else {
    uVar9 = *(uint *)(unaff_r9 + 0xdc);
  }
  uVar17 = uVar17 * 3;
  if (uVar17 <= uVar8) {
    *(uint *)(unaff_r7 + 0x48) = uVar17;
  }
  if (uVar8 < uVar17) {
    *(uint *)(unaff_r7 + 0x48) = uVar8;
  }
  iVar18 = 0;
  iVar7 = 0;
  uVar11 = uVar11 * 3;
  if (uVar11 <= uVar9) {
    *(uint *)(unaff_r7 + 0x4c) = uVar11;
  }
  if (uVar9 < uVar11) {
    *(uint *)(unaff_r7 + 0x4c) = uVar9;
  }
  iVar12 = *unaff_r8;
  uVar15 = uVar15 * 3;
  if (uVar15 <= uVar4) {
    *(uint *)(unaff_r7 + 0x44) = uVar15;
  }
  if (uVar4 < uVar15) {
    *(uint *)(unaff_r7 + 0x44) = uVar4;
  }
  func_0x0c433fae(*(undefined4 *)(iVar12 + 0x10),unaff_r7 + 0x38,3);
  func_0x0c433fc4(*(undefined4 *)(*unaff_r8 + 0x10),unaff_r7 + 0x44,3);
  FUN_0c1f1f64();
  iVar12 = 0x200a0274;
  *(uint *)(unaff_r7 + 0x78) = (uint)uRam200ba45a;
  FUN_0c1f1f64();
  puVar16 = (uint *)(unaff_r7 + 0x78);
  *(uint *)(unaff_r7 + 0x7c) = (uint)uRam200ba45c;
  FUN_0c1f1f64();
  *(uint *)(unaff_r7 + 0x80) = (uint)bRam200ba466;
  FUN_0c1f1f64();
  *(uint *)(unaff_r7 + 0x84) = (uint)uRam200ba464;
  while( true ) {
    if (*(char *)(iVar12 + 0x68) != '\0') {
      uVar5 = FUN_0c1deba0();
      ingore_call_or_msg(uVar5,iVar18 + 0x2c68d580);
      sVar2 = *(short *)(iVar7 * 0x12 + 0x2c68d532);
      *(int *)(unaff_r7 + 4) = (int)*(short *)(iVar7 * 0x12 + 0x2c68d534);
      func_0x0c1baf42(uVar5,(int)sVar2);
      uVar10 = *(undefined4 *)(unaff_r7 + 4);
      iVar13 = *(int *)(unaff_r7 + 8) + iVar7 * 4;
      *(int *)(unaff_r7 + 0xc) = iVar13;
      *(undefined4 *)(iVar13 + 0x14) = uVar5;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        *(undefined4 *)(unaff_r7 + 4) = uVar10;
        sVar3 = func_0x0c1bb09c(uVar5);
        func_0x0c1baf42(uVar5,(int)(short)(((0xa8 - sVar2) * 2 - sVar3) + 8),
                        *(undefined4 *)(unaff_r7 + 4));
      }
      uVar10 = FUN_0c1debbc();
      func_0x0c2eee14(uVar10,0x200c9088,0xff,0);
      func_0x0c1c308a(uVar10,1,0);
      func_0x0c1baf42(uVar10,(int)*(short *)(iVar7 * 0x12 + 0x2c68d536),
                      (int)*(short *)(iVar7 * 0x12 + 0x2c68d538));
      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x2c) = uVar10;
      uVar17 = *(uint *)(iVar12 + 4);
      if (0x1869e < uVar17) {
        uVar17 = 99999;
      }
      check_support_language(uVar10,0x2c69c717,uVar17);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        func_0x0c1bc8b8(uVar10,uVar5,0x11,0xfffffffb);
      }
      uVar5 = FUN_0c1debbc();
      uVar6 = func_0x0c2f3b20(0x200c9080);
      func_0x0c1c305a(uVar5,uVar6,0);
      func_0x0c1c308a(uVar5,1,0);
      func_0x0c1c303a(uVar5,0xff666666,0);
      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x20) = uVar5;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar17 = *puVar16;
        if (0x1869e < uVar17) {
          uVar17 = 99999;
        }
        check_support_language(uVar5,0x2c68a5af,uVar17);
        uVar6 = 0x11;
        uVar14 = 0xfffffffe;
      }
      else {
        uVar17 = *puVar16;
        if (0x1869e < uVar17) {
          uVar17 = 99999;
        }
        check_support_language(uVar5,0x2c68a5af,uVar17);
        uVar6 = 0x15;
        uVar14 = 0;
      }
      func_0x0c1bc8b8(uVar5,uVar10,uVar6,uVar14);
      iVar7 = iVar7 + 1;
    }
    if (iVar18 == 0x330) break;
    iVar12 = iVar12 + 0x6c;
    puVar16 = puVar16 + 1;
    iVar18 = iVar18 + 0x110;
    if (iVar7 == 3) {
      return;
    }
  }
  return;
}


