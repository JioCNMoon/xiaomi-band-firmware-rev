// checkImageType @ 0xc3682d4  (thumb)

void checkImageType(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined1 **ppuVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  byte bStack_1c8;
  undefined1 auStack_1c7 [3];
  uint uStack_1c4;
  undefined1 *puStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *puStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined1 **ppuStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [20];
  undefined1 auStack_4c [40];
  
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  FUN_0c35d0f0(&uStack_1b8);
  FUN_0c35d0ce(&uStack_1b8,0x2c6aad0e);
  FUN_0c35d0ce(&uStack_1b8,0x2c712655);
  func_0x0c433618(&uStack_1b8);
  func_0x0c470234(auStack_188,3);
  uStack_15c = 0x400;
  uStack_178 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  FUN_0c3548c0(auStack_188);
  func_0x0c470234(auStack_1e8,4);
  piStack_1f4 = (int *)0x0;
  piStack_1f0 = (int *)0x0;
  piStack_1ec = (int *)0x0;
  FUN_0c35e5e0(1,0x2c7134b0,0x2c71349b,0xc2,0x2c71349b,
               *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2);
  piVar12 = *(int **)(param_1 + 0x58);
  piVar11 = *(int **)(param_1 + 0x54);
  while (piVar12 != piVar11) {
    iVar4 = *piVar11;
    func_0x0c470234(&bStack_1c8,3);
    puStack_1a0 = (undefined1 *)0x2c64c854;
    uStack_19c = 7;
    FUN_0c34d6dc(&ppuStack_150,iVar4);
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c46fff0(&bStack_1c8,&puStack_1a0,&ppuStack_150,uVar2);
    func_0x0c470234(auStack_1d8,4);
    for (iVar8 = 0; iVar8 < *(int *)(iVar4 + 0x128); iVar8 = iVar8 + 1) {
      iVar5 = *(int *)(iVar4 + 300);
      func_0x0c470234(&ppuStack_150,3);
      iVar5 = iVar8 * 0x50 + iVar5;
      uStack_1fc = 0x2c6a2ad1;
      uStack_1f8 = 4;
      FUN_0c34d6dc(&puStack_1a0,iVar5);
      uVar2 = func_0x0c47021c(uStack_178);
      func_0x0c46fff0(&ppuStack_150,&uStack_1fc,&puStack_1a0,uVar2);
      uStack_1f8 = 5;
      uStack_1fc = 0x2c6549c4;
      FUN_0c34d6dc(&puStack_1a0,iVar5 + 0x10);
      uVar2 = func_0x0c47021c(uStack_178);
      func_0x0c46fff0(&ppuStack_150,&uStack_1fc,&puStack_1a0,uVar2);
      uVar2 = func_0x0c47021c(uStack_178);
      func_0x0c4700b4(auStack_1d8,&ppuStack_150,uVar2);
    }
    ppuStack_150 = (undefined1 **)0x2c712709;
    uStack_14c = 5;
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c46ffbc(&bStack_1c8,&ppuStack_150,auStack_1d8,uVar2);
    puStack_1a0 = (undefined1 *)0x2c70db9e;
    uStack_19c = 0xb;
    FUN_0c34d6dc(&ppuStack_150,iVar4 + 0xc0);
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c46fff0(&bStack_1c8,&puStack_1a0,&ppuStack_150,uVar2);
    uVar2 = func_0x0c47021c(uStack_178);
    ppuVar9 = *(undefined1 ***)(iVar4 + 0x104);
    ppuStack_150 = (undefined1 **)0x2c712759;
    uStack_14c = 0xb;
    func_0x0c469cae(&puStack_1a0,&ppuStack_150);
    uStack_14c = 0;
    piStack_148 = (int *)0x0;
    if ((int)ppuVar9 < 0) {
      uVar6 = 0x1d6;
    }
    else {
      uVar6 = 0x1f6;
    }
    iStack_144 = (uint)uVar6 << 0x10;
    ppuStack_150 = ppuVar9;
    func_0x0c46ff28(&bStack_1c8,&puStack_1a0,&ppuStack_150,uVar2);
    ppuStack_150 = (undefined1 **)0x2c6aa8c2;
    uStack_14c = 0xb;
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c470074(&bStack_1c8,&ppuStack_150,*(undefined4 *)(iVar4 + 0x100),uVar2);
    ppuStack_150 = (undefined1 **)0x2c712765;
    uStack_14c = 0x12;
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c470074(&bStack_1c8,&ppuStack_150,*(undefined4 *)(iVar4 + 0x108),uVar2);
    puStack_1a0 = (undefined1 *)0x2c6bd6fe;
    uStack_19c = 4;
    FUN_0c34d6dc(&ppuStack_150,iVar4 + 0x80);
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c46fff0(&bStack_1c8,&puStack_1a0,&ppuStack_150,uVar2);
    if (*(int *)(iVar4 + 0x120) == 0x14) {
      iVar5 = func_0x0c071170(0x29);
      puVar10 = (undefined1 *)(iVar4 + 0x10b);
      iVar8 = iVar5;
      do {
        puVar10 = puVar10 + 1;
        func_0x0c068300(iVar8,0x2c6e736b,*puVar10);
        iVar8 = iVar8 + 2;
      } while (puVar10 != (undefined1 *)(iVar4 + 0x11f));
      *(undefined1 *)(iVar5 + 0x28) = 0;
      if (piStack_1ec == piStack_1f0) {
        uVar7 = (int)piStack_1ec - (int)piStack_1f4;
        iVar8 = (int)uVar7 >> 2;
        uVar13 = iVar8 + 1;
        if (0x3fffffff < uVar13) {
          uVar13 = func_0x0c064b80();
        }
        if (uVar7 < 0x7ffffff9) {
          uVar7 = iVar8 << 1;
          if ((uint)(iVar8 << 1) < uVar13) {
            uVar7 = uVar13;
          }
        }
        else {
          uVar7 = 0x3fffffff;
        }
        func_0x0c187df8(&ppuStack_150,uVar7);
        if (piStack_148 != (int *)0x0) {
          *piStack_148 = iVar5;
        }
        piStack_148 = piStack_148 + 1;
        func_0x0c187582(&piStack_1f4,&ppuStack_150);
        func_0x0c18755e(&ppuStack_150);
        piVar1 = piStack_1f0;
      }
      else {
        piVar1 = piStack_1f0 + 1;
        if (piStack_1f0 != (int *)0x0) {
          *piStack_1f0 = iVar5;
        }
      }
      piStack_1f0 = piVar1;
      puStack_1a0 = (undefined1 *)0x2c71270f;
      uStack_19c = 0xb;
      FUN_0c34d6dc(&ppuStack_150,iVar5);
      uVar2 = func_0x0c47021c(uStack_178);
      func_0x0c46fff0(&bStack_1c8,&puStack_1a0,&ppuStack_150,uVar2);
    }
    ppuStack_150 = (undefined1 **)0x2c712778;
    uStack_14c = 10;
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c47002e(&bStack_1c8,&ppuStack_150,*(undefined1 *)(iVar4 + 0x124),uVar2);
    ppuStack_150 = (undefined1 **)0x2c712783;
    uStack_14c = 0xb;
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c47002e(&bStack_1c8,&ppuStack_150,*(undefined1 *)(iVar4 + 0x125),uVar2);
    ppuStack_150 = (undefined1 **)0x2c6ab5bb;
    uStack_14c = 10;
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c47002e(&bStack_1c8,&ppuStack_150,*(undefined1 *)(iVar4 + 0x126),uVar2);
    uVar2 = func_0x0c47021c(uStack_178);
    func_0x0c4700b4(auStack_1e8,&bStack_1c8,uVar2);
    piVar11 = piVar11 + 1;
  }
  ppuStack_150 = (undefined1 **)0x2c7126fb;
  uStack_14c = 0xd;
  uVar2 = func_0x0c47021c(uStack_178);
  func_0x0c46ffbc(auStack_188,&ppuStack_150,auStack_1e8,uVar2);
  uStack_18c = 0x100;
  uStack_138 = 0x100;
  uStack_134 = 0x144;
  uStack_130 = 0x2000;
  puStack_1a0 = (undefined1 *)0x0;
  uStack_19c = 0;
  uStack_198 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_14c = 0;
  piStack_148 = (int *)0x0;
  iStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_128 = uStack_128 & 0xffffff00;
  uStack_12c = 4;
  ppuStack_150 = &puStack_1a0;
  FUN_0c35e1ec(auStack_188,&ppuStack_150);
  uVar2 = FUN_0c35d254(&puStack_1a0);
  uVar3 = func_0x0c434888();
  func_0x0c0781a8(&bStack_1c8,uVar2,uVar3);
  FUN_0c34d6fa(&uStack_14c);
  FUN_0c34d6fa(&puStack_1a0);
  piVar11 = piStack_1f0;
  for (piVar12 = piStack_1f4; uVar2 = uStack_1b8, piVar12 != piVar11; piVar12 = piVar12 + 1) {
    func_0x0c070790(*piVar12);
  }
  piStack_1f0 = piStack_1f4;
  iVar4 = func_0x0c09d664(0,&ppuStack_150,uStack_1b8,0x26,0x1a4,0);
  func_0x0c09986c(&ppuStack_150);
  if (-1 < iVar4) {
    puStack_1a0 = puStack_1c0;
    uStack_19c = uStack_1c4;
    if (-1 < (int)((uint)bStack_1c8 << 0x1f)) {
      puStack_1a0 = auStack_1c7;
      uStack_19c = (uint)(bStack_1c8 >> 1);
    }
    uVar13 = 0;
    do {
      uStack_88 = 1;
      puStack_84 = auStack_4c;
      uStack_130 = CONCAT11(uStack_130._1_1_,4);
      iStack_124 = 0;
      uStack_120 = 0;
      uStack_14c = CONCAT31(uStack_14c._1_3_,6);
      uStack_12c = 0;
      uStack_11c = 0;
      uStack_98 = 0;
      uStack_128 = 0;
      iStack_94 = iVar4;
      func_0x0c4349f0(puStack_84,&puStack_1a0,8);
      uStack_7c = 0;
      uStack_80 = uVar13;
      func_0x0c09cea0(auStack_60);
      iVar8 = iStack_124;
      func_0x0c09986c(&ppuStack_150);
      if (iVar8 < 1) break;
      uVar13 = uVar13 + iVar8;
      uVar7 = uStack_1c4;
      if ((bStack_1c8 & 1) == 0) {
        uVar7 = (uint)(bStack_1c8 >> 1);
      }
    } while (uVar13 < uVar7);
    func_0x0c09d600(0,&ppuStack_150,iVar4);
    func_0x0c09986c(&ppuStack_150);
    iVar4 = iVar8;
    if (-1 < iVar8) goto LAB_0c3684fc;
  }
  FUN_0c35e5e0(3,0x2c7134e1,0x2c71349b,0x103,iVar4);
LAB_0c3684fc:
  if (-1 < (int)((uint)bStack_1c8 << 0x1f)) {
    puStack_1c0 = auStack_1c7;
  }
  FUN_0c35e5e0(1,0x2c71350e,0x2c71349b,0x105,0x2c71349b,uVar2,puStack_1c0);
  func_0x0c0761d8(&bStack_1c8);
  func_0x0c187518(&piStack_1f4);
  func_0x0c469c70(auStack_188);
  FUN_0c35d024(&uStack_1b8);
  return;
}


