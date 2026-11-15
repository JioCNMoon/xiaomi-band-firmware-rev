//  @ 0xc303830  (thumb)

undefined4 FUN_0c303830(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int iVar9;
  int iVar10;
  uint unaff_r5;
  int unaff_r7;
  uint *puVar11;
  uint uVar12;
  int *unaff_r11;
  longlong lVar13;
  
  if ((unaff_r5 & 0xc) == 0xc) {
    unaff_r5 = unaff_r5 & 0xffffffdf;
  }
  *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 0x14) & 1;
  iVar9 = 0;
  *(int *)(unaff_r7 + 8) = unaff_r4 + -2;
  FUN_0c3029d4();
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar3 = func_0x0c428980(unaff_r7 + 0x24);
  if (-1 < iVar3) {
LAB_0c30385e:
    puVar11 = (uint *)(iVar9 * 0x10 + 0x200d4350);
    if (0 < (int)((uint)*(ushort *)(iVar9 * 0x10 + 0x200d4352) << 0x14) >> 0x16) goto LAB_0c3038e6;
    func_0x0c4349c0(puVar11,0,0x10);
    *puVar11 = *puVar11 & 0xf000003f | 0x7ffc0;
    **(undefined2 **)(unaff_r7 + 0x24) = (short)iVar9;
    uVar4 = func_0x0c30771c(iVar3);
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    uVar4 = func_0x0c30ae50();
    iVar9 = func_0x0c30aeb8(uVar4,0,unaff_r7 + 0x20);
    if ((iVar9 == 0) || ((*(uint *)(iVar9 + 0x78) & 0xfffffffd) != 1)) {
      iVar9 = func_0x0c30af20();
      if ((iVar9 == 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) {
        uVar4 = 0xffffffec;
        goto LAB_0c30398e;
      }
      if (*(int *)(unaff_r7 + 0x20) != 0) {
        uVar4 = 0xffffffd8;
        goto LAB_0c30398e;
      }
      if ((iVar9 == 0) || (-1 < (int)(unaff_r5 << 0x1d))) {
        uVar4 = 0xfffffffe;
        goto LAB_0c30398e;
      }
      iVar10 = *(int *)(iVar9 + 8);
      if (*(int *)(iVar10 + 0xe8) == 0) {
        if ((*(int *)(iVar10 + 0x48) == 0) ||
           (*(int *)(iVar10 + 0x160) - *(int *)(iVar10 + 0xdd0) <= *(int *)(iVar10 + 0x48))) {
          iVar9 = func_0x0c42ef2c(1,iVar9,*(undefined4 *)(unaff_r7 + 0x24));
          uVar12 = 0;
          if (iVar9 != 0) goto LAB_0c303aa6;
          uVar4 = 0xffffffe4;
        }
        else {
          uVar4 = 0xffffffe9;
        }
      }
      else {
LAB_0c30395e:
        uVar4 = 0xffffffe2;
      }
      goto LAB_0c30398e;
    }
    if (*(uint *)(iVar9 + 0x78) == 3) {
      uVar12 = 1;
      FUN_0c2ff1ae(0xffffffeb);
      iVar10 = 0x380;
      iVar5 = 0x382;
    }
    else {
      uVar12 = 0;
      iVar5 = iVar10;
      if ((unaff_r5 & 0xc) == 0xc) {
        FUN_0c2ff1ae(0xffffffef);
        iVar10 = 0x38a;
        iVar5 = 0x38c;
      }
    }
    if ((*(int *)(unaff_r7 + 4) != 0) && (-1 < *(int *)(iVar9 + 0x34) << 0x17)) {
      if (*(uint *)(unaff_r7 + 8) < 2) {
        iVar10 = 0x391;
        goto LAB_0c30393c;
      }
LAB_0c303988:
      if (iVar5 != 0) goto LAB_0c303992;
LAB_0c30398a:
      uVar4 = 0xfffffff3;
      goto LAB_0c30398e;
    }
    if (*(uint *)(unaff_r7 + 8) < 2) {
LAB_0c30393c:
      if ((*(uint *)(iVar9 + 0x34) & 0x80) == 0) {
        iVar10 = 0x394;
      }
      if (iVar5 == 0) {
        if (*(int *)(*(int *)(iVar9 + 8) + 0xe8) != 0) goto LAB_0c30395e;
        if (iVar10 != 0) goto LAB_0c30398a;
      }
      else if (iVar10 != 0) goto LAB_0c303992;
    }
    else if (iVar10 != 0) goto LAB_0c303988;
    bVar6 = 1;
    bVar2 = true;
    do {
      if (((0 < (int)((uint)*(ushort *)(iVar10 * 0x10 + 0x200d4352) << 0x14) >> 0x16) &&
          (iVar5 = (*(int *)(iVar10 * 0x10 + 0x200d4350) << 0xe) >> 0x14, -1 < iVar5)) &&
         (iVar9 == *(int *)(iVar5 * 8 + 0x200d4b28))) {
        bVar1 = *(byte *)(iVar10 * 0x10 + 0x200d4350);
        if ((bVar1 & 0x10) == 0) {
          bVar2 = false;
        }
        if ((bVar1 & 0x20) == 0) {
          bVar6 = bVar1 & 0x20;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 100);
    if (((!bVar2) && (*(int *)(unaff_r7 + 4) != 0)) ||
       ((bVar6 == 0 && (*(uint *)(unaff_r7 + 8) < 2)))) {
      uVar4 = 0xfffffff0;
LAB_0c30398e:
      FUN_0c2ff1ae(uVar4);
LAB_0c303992:
      func_0x0c46a73c(iVar3);
      goto LAB_0c3038fa;
    }
LAB_0c303aa6:
    iVar5 = func_0x0c30ad68(iVar9);
    iVar10 = iVar5;
    if (iVar5 != 0) {
      iVar10 = func_0x0c30ad68();
    }
    uVar7 = 0;
    while( true ) {
      uVar8 = uVar7;
      if (*(int *)(uVar7 * 8 + 0x200d4b28) != iVar10) {
        uVar8 = 0xffffffff;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == 100) break;
      if (uVar8 != 0xffffffff) {
LAB_0c303ad8:
        if (*(int *)(uVar8 * 8 + 0x200d4b28) == 0) {
          *(undefined4 *)(uVar8 * 8 + 0x200d4b24) = 0;
        }
        *(int *)(uVar8 * 8 + 0x200d4b28) = iVar5;
        *(int *)(uVar8 * 8 + 0x200d4b24) = *(int *)(uVar8 * 8 + 0x200d4b24) + 1;
LAB_0c3039d8:
        puVar11 = *(uint **)(unaff_r7 + 0xc);
        *puVar11 = (*(uint *)(unaff_r7 + 0x14) & 1) << 1 | uVar12 | 0x30 |
                   (uint)(*(uint *)(unaff_r7 + 8) < 2) << 2 | unaff_r5 >> 1 & 8 |
                   (uVar8 & 0xfff) << 6 | *puVar11 & 0xfffc0000;
        if (uVar12 == 0) {
          *(undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8) = 0;
        }
        else {
          puVar11[2] = 0;
        }
        *(uint *)(iVar9 + 0x74) = uVar8 * 8 + 0x200d4b24;
        if (((uVar12 == 0) && ((int)(unaff_r5 << 0x1a) < 0)) &&
           (iVar10 = (uint)**(byte **)(unaff_r7 + 0xc) << 0x1d, iVar10 < 0)) {
          func_0x0c30bfe8(iVar9,iVar10,0,0);
        }
        FUN_0c302580();
        func_0x0c0669c8(*(undefined4 *)(unaff_r7 + 0x10));
        if (-1 < *unaff_r11 << 0x1b) {
LAB_0c303a88:
          iVar9 = *(int *)(unaff_r7 + 0x10);
          *(int *)(iVar9 + 0x104) = iVar3;
          unaff_r11[5] = iVar9;
          return 0;
        }
        lVar13 = func_0x0c30adb8(iVar3,extraout_r1,0,0);
        if (-1 < lVar13) {
          *(longlong *)(unaff_r11 + 2) = lVar13;
          goto LAB_0c303a88;
        }
        func_0x0c3078fc(iVar3);
        goto LAB_0c303814;
      }
    }
    uVar7 = 0;
    do {
      if (uVar8 != 0xffffffff) goto LAB_0c303ad8;
      if (*(int *)(uVar7 * 8 + 0x200d4b28) == 0) {
        uVar8 = uVar7;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 100);
    if (uVar8 != 0xffffffff) goto LAB_0c303ad8;
    goto LAB_0c3039d8;
  }
LAB_0c3038f2:
  FUN_0c2ff1ae(0xffffffe9);
LAB_0c3038fa:
  FUN_0c302580();
LAB_0c303814:
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x10));
  uVar4 = FUN_0c2ff1be();
  return uVar4;
LAB_0c3038e6:
  iVar9 = iVar9 + 1;
  if (iVar9 == 100) goto code_r0x0c3038ec;
  goto LAB_0c30385e;
code_r0x0c3038ec:
  *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 2) = 0;
  goto LAB_0c3038f2;
}


