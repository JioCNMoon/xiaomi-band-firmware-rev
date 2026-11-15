//  @ 0xc2d3e58  (thumb)

void FUN_0c2d3e58(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  uint unaff_r6;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar10 = ~unaff_r6;
  func_0x0c06b0e8(6,0x2c6e0436,0x2c68b3f7,0x2c6e11fd);
  sVar1 = func_0x0c1d7f7a(0x200a28ac);
  sVar2 = FUN_0c2cca2c();
  if ((short)(sVar2 + sVar1) == *(short *)(unaff_r4 + 0x10)) {
    piVar11 = piRam200a28b4;
    for (iVar8 = 0; (piVar11 != (int *)0x0 && (iVar8 != 0x14)); iVar8 = iVar8 + 1) {
      if (*(int *)(*(int *)(unaff_r4 + 0x14) + iVar8 * 0x38) != *piVar11) goto LAB_0c2d3f52;
      iVar12 = FUN_0c2cee58(*(int *)(unaff_r4 + 0x14) + iVar8 * 0x38 + 8,piVar11 + 2);
      if (iVar12 != 0) goto LAB_0c2d3f70;
      piVar11 = *(int **)((int)piVar11 + iRam200a28ac);
    }
    iVar12 = iVar8 + 0x14;
    piVar11 = piRam200a1e8c;
    while( true ) {
      if ((piVar11 == (int *)0x0) || (iVar12 == iVar8)) {
        func_0x0c06b0e8(6,0x2c69624c,0x2c68b3f7,0x2c6e11fd);
        return;
      }
      iVar13 = *(int *)(unaff_r4 + 0x14);
      if (*(int *)(iVar13 + iVar8 * 0x38) != *piVar11) break;
      *(int *)(uVar10 + 0xc) = iVar8;
      iVar13 = FUN_0c2cee58(iVar13 + iVar8 * 0x38 + 8,piVar11 + 2);
      iVar8 = iVar8 + 1;
      if (iVar13 != 0) goto LAB_0c2d3f70;
      piVar11 = *(int **)((int)piVar11 + iRam200a1e84);
    }
LAB_0c2d3f52:
    func_0x0c06b0e8(3,0x2c6e04ae,0x2c68b3f7,0x2c6e1128);
  }
  else {
    func_0x0c06b0e8(3,0x2c6e0469,0x2c68b3f7,0x2c6e1128);
  }
LAB_0c2d3ea8:
  sVar1 = func_0x0c1d7f7a(0x200a28ac);
  piVar11 = piRam200a28b4;
  if (sVar1 != 0) {
    for (; piVar11 != (int *)0x0; piVar11 = *(int **)((int)piVar11 + iRam200a28ac)) {
      if (((char)piVar11[5] != '\x0f') && (*(char *)((int)piVar11 + 0x1f) != '\x03')) {
        FUN_0c2cd0b4(piVar11);
      }
    }
  }
  FUN_0c2ce914();
  iVar8 = iRam200a1e88;
  while (iVar12 = iVar8, iVar8 = iRam200a28b0, iVar12 != 0) {
    iVar8 = *(int *)(iRam200a1e84 + iVar12 + 4);
    if (*(char *)(iVar12 + 0x1f) != '\x03') {
      func_0x0c1d7ece(0x200a1e84,iVar12);
      FUN_0c2ccbee(iVar12);
    }
  }
  while (iVar12 = iVar8, iVar12 != 0) {
    iVar8 = *(int *)(iRam200a28ac + iVar12 + 4);
    if (*(char *)(iVar12 + 0x1f) != '\x03') {
      func_0x0c1d7ece(0x200a28ac,iVar12);
      FUN_0c2ccbee(iVar12);
    }
  }
  iRam200d0220 = iVar12;
  if (*(short *)(unaff_r4 + 0x10) == 0) {
    func_0x0c06b0e8(6,0x2c6e0518,0x2c68b3f7,0x2c6e10b0);
    FUN_0c2cf930();
    if (iRam200d0298 != 0) {
      FUN_0c2ccf8c();
    }
    FUN_0c2d3ac4();
    FUN_0c2d38f8();
  }
  else {
    func_0x0c06b0e8(6,0x2c6e0536,0x2c68b3f7,0x2c6e10b0);
    iVar8 = 0;
    iVar12 = 0;
    iVar13 = 0;
    while (iVar8 < (int)(uint)*(ushort *)(unaff_r4 + 0x10)) {
      iVar9 = iVar8 * 0x38;
      iVar14 = *(int *)(unaff_r4 + 0x14) + iVar9;
      uVar3 = *(undefined4 *)(iVar14 + 0xc);
      uVar4 = *(undefined4 *)(iVar14 + 0x10);
      uVar5 = *(undefined4 *)(iVar14 + 0x14);
      *(undefined4 *)(uVar10 + 0x10) = *(undefined4 *)(iVar14 + 8);
      *(undefined4 *)(uVar10 + 0x14) = uVar3;
      *(undefined4 *)(uVar10 + 0x18) = uVar4;
      *(undefined4 *)(uVar10 + 0x1c) = uVar5;
      uVar3 = *(undefined4 *)(iVar14 + 0x1c);
      uVar4 = *(undefined4 *)(iVar14 + 0x20);
      uVar5 = *(undefined4 *)(iVar14 + 0x24);
      *(undefined4 *)(uVar10 + 0x20) = *(undefined4 *)(iVar14 + 0x18);
      *(undefined4 *)(uVar10 + 0x24) = uVar3;
      *(undefined4 *)(uVar10 + 0x28) = uVar4;
      *(undefined4 *)(uVar10 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(iVar14 + 0x2c);
      uVar4 = *(undefined4 *)(iVar14 + 0x30);
      uVar5 = *(undefined4 *)(iVar14 + 0x34);
      *(undefined4 *)(uVar10 + 0x30) = *(undefined4 *)(iVar14 + 0x28);
      *(undefined4 *)(uVar10 + 0x34) = uVar3;
      *(undefined4 *)(uVar10 + 0x38) = uVar4;
      *(undefined4 *)(uVar10 + 0x3c) = uVar5;
      func_0x0c06b0e8(6,0x2c6e055b,0x2c68b3f7,0x2c6e10b0);
      if ((*(char *)(uVar10 + 0x28) != '\0') && (*(char *)(uVar10 + 0x27) != '\x03')) {
        uVar15 = FUN_0c2cf33c(uVar10 + 0x10);
        *(int *)(uVar10 + 8) = (int)((ulonglong)uVar15 >> 0x20);
        *(int *)(uVar10 + 0xc) = (int)uVar15;
        if (*(char *)(uVar10 + 0x29) == '\x01') {
          if (iVar12 < 0x14) {
            iVar14 = func_0x0c1d7e00(0x200a28ac);
            *(int *)(uVar10 + 4) = iVar14;
            FUN_0c2cef50(iVar14 + 8,uVar10 + 0x10);
            iVar14 = *(int *)(uVar10 + 4);
            *(undefined4 *)(iVar14 + 0x40) = *(undefined4 *)(uVar10 + 0xc);
            *(undefined4 *)(iVar14 + 0x44) = *(undefined4 *)(uVar10 + 8);
            *(int *)(uVar10 + 0xc) = iVar14;
            FUN_0c2cf414(iVar14,1);
            puVar6 = *(undefined4 **)(uVar10 + 0xc);
            *puVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar9);
            *(undefined1 *)(puVar6 + 0x12) = 1;
            func_0x0c46e9f0(puVar6);
            iVar12 = iVar12 + 1;
          }
        }
        else if ((*(char *)(uVar10 + 0x29) == '\x02') && (iVar13 < 0x14)) {
          puVar6 = (undefined4 *)func_0x0c1d7e00(0x200a1e84);
          FUN_0c2cef50(puVar6 + 2,uVar10 + 0x10);
          puVar6[0x10] = *(undefined4 *)(uVar10 + 0xc);
          puVar6[0x11] = *(undefined4 *)(uVar10 + 8);
          FUN_0c2cf414(puVar6,1);
          puVar6[0xe] = 5;
          puVar6[0xf] = 0;
          *(undefined1 *)(puVar6 + 0x12) = 1;
          iVar13 = iVar13 + 1;
          *puVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar9);
        }
      }
      uVar7 = *(uint *)(*(int *)(unaff_r4 + 0x14) + iVar9);
      iVar8 = iVar8 + 1;
      if (uRam200ab940 < uVar7) {
        uRam200ab940 = uVar7;
      }
    }
    uRam200ab940 = uRam200ab940 + 1;
    FUN_0c2d3b58(1);
  }
  return;
LAB_0c2d3f70:
  func_0x0c06b0e8(3,0x2c6e04f0,0x2c68b3f7,0x2c6e1128);
  goto LAB_0c2d3ea8;
}


