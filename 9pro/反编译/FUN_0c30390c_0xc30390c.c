//  @ 0xc30390c  (thumb)

undefined4 FUN_0c30390c(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar10;
  int *unaff_r11;
  char in_ZR;
  longlong lVar11;
  
  if (in_ZR == '\0') {
    uVar10 = 0;
    iVar5 = unaff_r4;
    if ((unaff_r5 & 0xc) == 0xc) {
      FUN_0c2ff1ae(0xffffffef);
      unaff_r4 = 0x38a;
      iVar5 = 0x38c;
    }
  }
  else {
    uVar10 = 1;
    FUN_0c2ff1ae(0xffffffeb);
    unaff_r4 = 0x380;
    iVar5 = 0x382;
  }
  if ((*(int *)(unaff_r7 + 4) == 0) || (*(int *)(unaff_r8 + 0x34) << 0x17 < 0)) {
    if (*(uint *)(unaff_r7 + 8) < 2) goto LAB_0c30393c;
    if (unaff_r4 != 0) goto LAB_0c303988;
LAB_0c303b5e:
    bVar7 = 1;
    bVar2 = true;
    do {
      if (((0 < (int)((uint)*(ushort *)(unaff_r4 * 0x10 + 0x200d4352) << 0x14) >> 0x16) &&
          (iVar5 = (*(int *)(unaff_r4 * 0x10 + 0x200d4350) << 0xe) >> 0x14, -1 < iVar5)) &&
         (unaff_r8 == *(int *)(iVar5 * 8 + 0x200d4b28))) {
        bVar1 = *(byte *)(unaff_r4 * 0x10 + 0x200d4350);
        if ((bVar1 & 0x10) == 0) {
          bVar2 = false;
        }
        if ((bVar1 & 0x20) == 0) {
          bVar7 = bVar1 & 0x20;
        }
      }
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 != 100);
    if (((bVar2) || (*(int *)(unaff_r7 + 4) == 0)) &&
       ((bVar7 != 0 || (1 < *(uint *)(unaff_r7 + 8))))) {
      iVar4 = func_0x0c30ad68();
      iVar5 = iVar4;
      if (iVar4 != 0) {
        iVar5 = func_0x0c30ad68();
      }
      uVar8 = 0;
      do {
        uVar9 = uVar8;
        if (*(int *)(uVar8 * 8 + 0x200d4b28) != iVar5) {
          uVar9 = 0xffffffff;
        }
        uVar8 = uVar8 + 1;
        if (uVar8 == 100) {
          uVar8 = 0;
          goto LAB_0c3039ba;
        }
      } while (uVar9 == 0xffffffff);
      goto LAB_0c303ad8;
    }
    uVar3 = 0xfffffff0;
LAB_0c30398e:
    FUN_0c2ff1ae(uVar3);
  }
  else {
    if (*(uint *)(unaff_r7 + 8) < 2) {
      unaff_r4 = 0x391;
LAB_0c30393c:
      if ((*(uint *)(unaff_r8 + 0x34) & 0x80) == 0) {
        unaff_r4 = 0x394;
      }
      if (iVar5 == 0) {
        if (*(int *)(*(int *)(unaff_r8 + 8) + 0xe8) != 0) {
          uVar3 = 0xffffffe2;
          goto LAB_0c30398e;
        }
        if (unaff_r4 != 0) goto LAB_0c30398a;
      }
      else if (unaff_r4 != 0) goto LAB_0c303992;
      goto LAB_0c303b5e;
    }
LAB_0c303988:
    if (iVar5 == 0) {
LAB_0c30398a:
      uVar3 = 0xfffffff3;
      goto LAB_0c30398e;
    }
  }
LAB_0c303992:
  func_0x0c46a73c();
  FUN_0c302580();
LAB_0c303814:
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x10));
  uVar3 = FUN_0c2ff1be();
  return uVar3;
  while( true ) {
    if (*(int *)(uVar8 * 8 + 0x200d4b28) == 0) {
      uVar9 = uVar8;
    }
    uVar8 = uVar8 + 1;
    if (uVar8 == 100) break;
LAB_0c3039ba:
    if (uVar9 != 0xffffffff) goto LAB_0c303ad8;
  }
  if (uVar9 != 0xffffffff) {
LAB_0c303ad8:
    if (*(int *)(uVar9 * 8 + 0x200d4b28) == 0) {
      *(undefined4 *)(uVar9 * 8 + 0x200d4b24) = 0;
    }
    *(int *)(uVar9 * 8 + 0x200d4b28) = iVar4;
    *(int *)(uVar9 * 8 + 0x200d4b24) = *(int *)(uVar9 * 8 + 0x200d4b24) + 1;
  }
  puVar6 = *(uint **)(unaff_r7 + 0xc);
  *puVar6 = (*(uint *)(unaff_r7 + 0x14) & 1) << 1 | uVar10 | 0x30 |
            (uint)(*(uint *)(unaff_r7 + 8) < 2) << 2 | unaff_r5 >> 1 & 8 | (uVar9 & 0xfff) << 6 |
            *puVar6 & 0xfffc0000;
  if (uVar10 == 0) {
    *(undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8) = 0;
  }
  else {
    puVar6[2] = 0;
  }
  *(uint *)(unaff_r8 + 0x74) = uVar9 * 8 + 0x200d4b24;
  if (((uVar10 == 0) && ((int)(unaff_r5 << 0x1a) < 0)) &&
     ((int)((uint)**(byte **)(unaff_r7 + 0xc) << 0x1d) < 0)) {
    func_0x0c30bfe8();
  }
  FUN_0c302580();
  func_0x0c0669c8(*(undefined4 *)(unaff_r7 + 0x10));
  if (*unaff_r11 << 0x1b < 0) {
    lVar11 = func_0x0c30adb8();
    if (lVar11 < 0) {
      func_0x0c3078fc();
      goto LAB_0c303814;
    }
    *(longlong *)(unaff_r11 + 2) = lVar11;
  }
  iVar5 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(iVar5 + 0x104) = unaff_r6;
  unaff_r11[5] = iVar5;
  return 0;
}


