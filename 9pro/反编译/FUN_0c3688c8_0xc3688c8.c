//  @ 0xc3688c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3688c8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined1 in_r3;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint uVar11;
  int unaff_r10;
  undefined4 unaff_r11;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    do {
    } while (SBORROW4(unaff_r4,0x71));
    *(undefined1 *)(unaff_r5 + 0xd) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c368808:
  *(undefined4 *)(unaff_r7 + 0x10) = 5;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r11;
  FUN_0c34d6dc(unaff_r7 + 0x68,unaff_r6 + 0x10);
  uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
  func_0x0c46fff0(unaff_r7 + 0xb8,unaff_r7 + 0xc,unaff_r7 + 0x68,uVar3);
  uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
  func_0x0c4700b4(unaff_r7 + 0x30,unaff_r7 + 0xb8,uVar3);
  unaff_r5 = unaff_r5 + 1;
  while( true ) {
    if (unaff_r5 < *(int *)(unaff_r4 + 0x128)) goto LAB_0c3687ca;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c712709;
    *(undefined4 *)(unaff_r7 + 0xbc) = 5;
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c46ffbc(unaff_r7 + 0x40,unaff_r7 + 0xb8,unaff_r7 + 0x30,uVar3);
    *(undefined4 *)(unaff_r7 + 0x68) = _FUN_0c3688c8;
    *(undefined4 *)(unaff_r7 + 0x6c) = 0xb;
    FUN_0c34d6dc(unaff_r7 + 0xb8,unaff_r4 + 0xc0);
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c46fff0(unaff_r7 + 0x40,unaff_r7 + 0x68,unaff_r7 + 0xb8,uVar3);
    uVar1 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    uVar3 = uRam0c3688cc;
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    iVar9 = *(int *)(unaff_r4 + 0x104);
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0xb;
    func_0x0c469cae(unaff_r7 + 0x68,unaff_r7 + 0xb8);
    *(int *)(unaff_r7 + 0xb8) = iVar9;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(undefined2 *)(unaff_r7 + 0xc4) = 0;
    if (iVar9 < 0) {
      uVar4 = 0x1d6;
    }
    else {
      uVar4 = 0x1f6;
    }
    *(undefined2 *)(unaff_r7 + 0xc6) = uVar4;
    func_0x0c46ff28(unaff_r7 + 0x40,unaff_r7 + 0x68,unaff_r7 + 0xb8,*(undefined4 *)(unaff_r7 + 4));
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c6aa8c2;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0xb;
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c470074(unaff_r7 + 0x40,unaff_r7 + 0xb8,*(undefined4 *)(unaff_r4 + 0x100),uVar3);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c712765;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0x12;
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c470074(unaff_r7 + 0x40,unaff_r7 + 0xb8,*(undefined4 *)(unaff_r4 + 0x108),uVar3);
    *(undefined4 *)(unaff_r7 + 0x68) = 0x2c6bd6fe;
    *(undefined4 *)(unaff_r7 + 0x6c) = 4;
    FUN_0c34d6dc(unaff_r7 + 0xb8,unaff_r4 + 0x80);
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c46fff0(unaff_r7 + 0x40,unaff_r7 + 0x68,unaff_r7 + 0xb8,uVar3);
    if (*(int *)(unaff_r4 + 0x120) == 0x14) {
      iVar2 = func_0x0c071170(0x29);
      puVar10 = (undefined1 *)(unaff_r4 + 0x10b);
      iVar9 = iVar2;
      do {
        puVar10 = puVar10 + 1;
        func_0x0c068300(iVar9,0x2c6e736b,*puVar10);
        iVar9 = iVar9 + 2;
      } while (puVar10 != (undefined1 *)(unaff_r4 + 0x11f));
      *(undefined1 *)(iVar2 + 0x28) = 0;
      piVar5 = *(int **)(unaff_r7 + 0x18);
      if (*(int **)(unaff_r7 + 0x1c) == piVar5) {
        uVar11 = (int)*(int **)(unaff_r7 + 0x1c) - *(int *)(unaff_r7 + 0x14);
        iVar9 = (int)uVar11 >> 2;
        uVar6 = iVar9 + 1;
        if (0x3fffffff < uVar6) {
          uVar6 = func_0x0c064b80();
        }
        if (uVar11 < 0x7ffffff9) {
          uVar11 = iVar9 << 1;
          if ((uint)(iVar9 << 1) < uVar6) {
            uVar11 = uVar6;
          }
        }
        else {
          uVar11 = 0x3fffffff;
        }
        func_0x0c187df8(unaff_r7 + 0xb8,uVar11);
        if (*(int **)(unaff_r7 + 0xc0) != (int *)0x0) {
          **(int **)(unaff_r7 + 0xc0) = iVar2;
        }
        *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 4;
        func_0x0c187582(unaff_r7 + 0x14,unaff_r7 + 0xb8);
        func_0x0c18755e(unaff_r7 + 0xb8);
      }
      else {
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar2;
        }
        *(int **)(unaff_r7 + 0x18) = piVar5 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x68) = 0x2c71270f;
      *(undefined4 *)(unaff_r7 + 0x6c) = 0xb;
      FUN_0c34d6dc(unaff_r7 + 0xb8,iVar2);
      uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
      func_0x0c46fff0(unaff_r7 + 0x40,unaff_r7 + 0x68,unaff_r7 + 0xb8,uVar3);
    }
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c712778;
    *(undefined4 *)(unaff_r7 + 0xbc) = 10;
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c47002e(unaff_r7 + 0x40,unaff_r7 + 0xb8,*(undefined1 *)(unaff_r4 + 0x124),uVar3);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c712783;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0xb;
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c47002e(unaff_r7 + 0x40,unaff_r7 + 0xb8,*(undefined1 *)(unaff_r4 + 0x125),uVar3);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c6ab5bb;
    *(undefined4 *)(unaff_r7 + 0xbc) = 10;
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c47002e(unaff_r7 + 0x40,unaff_r7 + 0xb8,*(undefined1 *)(unaff_r4 + 0x126),uVar3);
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c4700b4(unaff_r7 + 0x20,unaff_r7 + 0x40,uVar3);
    piVar5 = (int *)(unaff_r7 + 0x68);
    if (unaff_r9 == unaff_r8) break;
    unaff_r4 = *unaff_r8;
    func_0x0c470234(unaff_r7 + 0x40,3);
    *piVar5 = 0x2c64c854;
    *(undefined4 *)(unaff_r7 + 0x6c) = 7;
    FUN_0c34d6dc(unaff_r7 + 0xb8,unaff_r4);
    uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
    func_0x0c46fff0(unaff_r7 + 0x40,piVar5,unaff_r7 + 0xb8,uVar3);
    func_0x0c470234(unaff_r7 + 0x30,4);
    unaff_r5 = 0;
    unaff_r10 = 0x50;
    unaff_r11 = 0x2c6549c4;
    unaff_r8 = unaff_r8 + 1;
  }
  *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c7126fb;
  *(undefined4 *)(unaff_r7 + 0xbc) = 0xd;
  uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
  func_0x0c46ffbc(unaff_r7 + 0x80,unaff_r7 + 0xb8,unaff_r7 + 0x20,uVar3);
  *(undefined4 *)(unaff_r7 + 0x7c) = 0x100;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0x100;
  *(undefined4 *)(unaff_r7 + 0xd4) = 0x144;
  *(undefined2 *)(unaff_r7 + 0xd8) = 0x2000;
  *piVar5 = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  *(int **)(unaff_r7 + 0xb8) = piVar5;
  *(undefined4 *)(unaff_r7 + 0xbc) = 0;
  *(undefined4 *)(unaff_r7 + 0xc0) = 0;
  *(undefined4 *)(unaff_r7 + 0xc4) = 0;
  *(undefined4 *)(unaff_r7 + 200) = 0;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0;
  *(undefined1 *)(unaff_r7 + 0xe0) = 0;
  *(undefined4 *)(unaff_r7 + 0xdc) = 4;
  FUN_0c35e1ec(unaff_r7 + 0x80,unaff_r7 + 0xb8);
  uVar3 = FUN_0c35d254(piVar5);
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  uVar3 = func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 4),uVar3);
  FUN_0c34d6fa(unaff_r7 + 0xbc);
  FUN_0c34d6fa(piVar5);
  puVar8 = *(undefined4 **)(unaff_r7 + 0x18);
  for (puVar7 = *(undefined4 **)(unaff_r7 + 0x14); puVar7 != puVar8; puVar7 = puVar7 + 1) {
    func_0x0c070790(*puVar7);
  }
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
  iVar9 = func_0x0c09d664(0,unaff_r7 + 0xb8,*(undefined4 *)(unaff_r7 + 0x50),0x26);
  func_0x0c09986c(unaff_r7 + 0xb8);
  if (-1 < iVar9) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      uVar6 = *(uint *)(unaff_r7 + 0x44);
      iVar2 = *(int *)(unaff_r7 + 0x48);
    }
    else {
      uVar6 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      iVar2 = unaff_r7 + 0x41;
    }
    uVar11 = 0;
    *piVar5 = iVar2;
    *(uint *)(unaff_r7 + 0x6c) = uVar6;
    do {
      *(undefined4 *)(unaff_r7 + 0x180) = 1;
      *(undefined1 *)(unaff_r7 + 0xd8) = 4;
      *(undefined4 *)(unaff_r7 + 0xe4) = 0;
      *(undefined4 *)(unaff_r7 + 0xe8) = 0;
      *(undefined1 *)(unaff_r7 + 0xbc) = 6;
      *(undefined4 *)(unaff_r7 + 0xdc) = 0;
      *(undefined4 *)(unaff_r7 + 0xec) = 0;
      *(undefined4 *)(unaff_r7 + 0x170) = 0;
      *(undefined4 *)(unaff_r7 + 0xe0) = 0;
      *(int *)(unaff_r7 + 0x174) = iVar9;
      *(int *)(unaff_r7 + 0x184) = unaff_r7 + 0x1bc;
      func_0x0c4349f0(unaff_r7 + 0x1bc,piVar5,8);
      *(uint *)(unaff_r7 + 0x188) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x18c) = 0;
      func_0x0c09cea0(unaff_r7 + 0x1a8);
      iVar2 = *(int *)(unaff_r7 + 0xe4);
      func_0x0c09986c(unaff_r7 + 0xb8);
      if (iVar2 < 1) break;
      uVar11 = uVar11 + iVar2;
      if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
      }
      else {
        uVar6 = *(uint *)(unaff_r7 + 0x44);
      }
    } while (uVar11 < uVar6);
    func_0x0c09d600(0,unaff_r7 + 0xb8,iVar9);
    func_0x0c09986c(unaff_r7 + 0xb8);
    if (-1 < iVar2) goto LAB_0c3684fc;
  }
  FUN_0c35e5e0(3,0x2c7134e1,0x2c71349b,0x103);
LAB_0c3684fc:
  FUN_0c35e5e0(1,0x2c71350e,0x2c71349b,0x105);
  func_0x0c0761d8(unaff_r7 + 0x40);
  func_0x0c187518(unaff_r7 + 0x14);
  func_0x0c469c70(unaff_r7 + 0x80);
  FUN_0c35d024(unaff_r7 + 0x50);
  return;
LAB_0c3687ca:
  iVar9 = *(int *)(unaff_r4 + 300);
  func_0x0c470234(unaff_r7 + 0xb8,3);
  unaff_r6 = unaff_r10 * unaff_r5 + iVar9;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c6a2ad1;
  *(undefined4 *)(unaff_r7 + 0x10) = 4;
  FUN_0c34d6dc(unaff_r7 + 0x68,unaff_r6);
  uVar3 = func_0x0c47021c(*(undefined4 *)(unaff_r7 + 0x90));
  func_0x0c46fff0(unaff_r7 + 0xb8,unaff_r7 + 0xc,unaff_r7 + 0x68,uVar3);
  goto LAB_0c368808;
}


