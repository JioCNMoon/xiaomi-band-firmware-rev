// deleteIntervalHandler @ 0xc30386c  (thumb)

undefined4 deleteIntervalHandler(undefined4 param_1,int param_2)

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
  int iVar10;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint uVar11;
  int *unaff_r11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  longlong lVar12;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 100) {
      *(undefined2 *)(*(int *)(unaff_r7 + 0x24) + 2) = 0;
      FUN_0c2ff1ae(0xffffffe9);
      goto LAB_0c3038fa;
    }
    unaff_r8 = (uint *)(param_2 + unaff_r4 * 0x10);
    iVar4 = (int)((uint)*(ushort *)((int)unaff_r8 + 2) << 0x14) >> 0x16;
    in_NG = iVar4 < 0;
    in_OV = '\0';
    in_ZR = iVar4 == 0;
  }
  func_0x0c4349c0(unaff_r8,0,0x10);
  *unaff_r8 = *unaff_r8 & 0xf000003f | 0x7ffc0;
  **(undefined2 **)(unaff_r7 + 0x24) = (short)unaff_r4;
  uVar3 = func_0x0c30771c();
  iVar10 = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  uVar3 = func_0x0c30ae50();
  iVar4 = func_0x0c30aeb8(uVar3,0,unaff_r7 + 0x20);
  if ((iVar4 == 0) || ((*(uint *)(iVar4 + 0x78) & 0xfffffffd) != 1)) {
    iVar4 = func_0x0c30af20();
    if ((iVar4 == 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) {
      uVar3 = 0xffffffec;
    }
    else {
      if (*(int *)(unaff_r7 + 0x20) == 0) {
        if ((iVar4 == 0) || (-1 < (int)(unaff_r5 << 0x1d))) {
          uVar3 = 0xfffffffe;
          goto LAB_0c30398e;
        }
        iVar10 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar10 + 0xe8) != 0) goto LAB_0c30395e;
        if ((*(int *)(iVar10 + 0x48) != 0) &&
           (*(int *)(iVar10 + 0x48) < *(int *)(iVar10 + 0x160) - *(int *)(iVar10 + 0xdd0))) {
          uVar3 = 0xffffffe9;
          goto LAB_0c30398e;
        }
        iVar4 = func_0x0c42ef2c(1,iVar4,*(undefined4 *)(unaff_r7 + 0x24));
        uVar11 = 0;
        if (iVar4 == 0) {
          uVar3 = 0xffffffe4;
          goto LAB_0c30398e;
        }
        goto LAB_0c303aa6;
      }
      uVar3 = 0xffffffd8;
    }
LAB_0c30398e:
    FUN_0c2ff1ae(uVar3);
  }
  else {
    if (*(uint *)(iVar4 + 0x78) == 3) {
      uVar11 = 1;
      FUN_0c2ff1ae(0xffffffeb);
      iVar10 = 0x380;
      iVar5 = 0x382;
    }
    else {
      uVar11 = 0;
      iVar5 = iVar10;
      if ((unaff_r5 & 0xc) == 0xc) {
        FUN_0c2ff1ae(0xffffffef);
        iVar10 = 0x38a;
        iVar5 = 0x38c;
      }
    }
    if ((*(int *)(unaff_r7 + 4) == 0) || (*(int *)(iVar4 + 0x34) << 0x17 < 0)) {
      if (*(uint *)(unaff_r7 + 8) < 2) goto LAB_0c30393c;
      if (iVar10 != 0) goto LAB_0c303988;
LAB_0c303b5e:
      bVar7 = 1;
      bVar2 = true;
      do {
        if (((0 < (int)((uint)*(ushort *)(iVar10 * 0x10 + 0x200d4352) << 0x14) >> 0x16) &&
            (iVar5 = (*(int *)(iVar10 * 0x10 + 0x200d4350) << 0xe) >> 0x14, -1 < iVar5)) &&
           (iVar4 == *(int *)(iVar5 * 8 + 0x200d4b28))) {
          bVar1 = *(byte *)(iVar10 * 0x10 + 0x200d4350);
          if ((bVar1 & 0x10) == 0) {
            bVar2 = false;
          }
          if ((bVar1 & 0x20) == 0) {
            bVar7 = bVar1 & 0x20;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 100);
      if (((bVar2) || (*(int *)(unaff_r7 + 4) == 0)) &&
         ((bVar7 != 0 || (1 < *(uint *)(unaff_r7 + 8))))) {
LAB_0c303aa6:
        iVar5 = func_0x0c30ad68(iVar4);
        iVar10 = iVar5;
        if (iVar5 != 0) {
          iVar10 = func_0x0c30ad68();
        }
        uVar8 = 0;
        do {
          uVar9 = uVar8;
          if (*(int *)(uVar8 * 8 + 0x200d4b28) != iVar10) {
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
      goto LAB_0c30398e;
    }
    if (*(uint *)(unaff_r7 + 8) < 2) {
      iVar10 = 0x391;
LAB_0c30393c:
      if ((*(uint *)(iVar4 + 0x34) & 0x80) == 0) {
        iVar10 = 0x394;
      }
      if (iVar5 == 0) {
        if (*(int *)(*(int *)(iVar4 + 8) + 0xe8) != 0) {
LAB_0c30395e:
          uVar3 = 0xffffffe2;
          goto LAB_0c30398e;
        }
        if (iVar10 != 0) goto LAB_0c30398a;
      }
      else if (iVar10 != 0) goto LAB_0c303992;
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
LAB_0c3038fa:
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
    *(int *)(uVar9 * 8 + 0x200d4b28) = iVar5;
    *(int *)(uVar9 * 8 + 0x200d4b24) = *(int *)(uVar9 * 8 + 0x200d4b24) + 1;
  }
  puVar6 = *(uint **)(unaff_r7 + 0xc);
  *puVar6 = (*(uint *)(unaff_r7 + 0x14) & 1) << 1 | uVar11 | 0x30 |
            (uint)(*(uint *)(unaff_r7 + 8) < 2) << 2 | unaff_r5 >> 1 & 8 | (uVar9 & 0xfff) << 6 |
            *puVar6 & 0xfffc0000;
  if (uVar11 == 0) {
    *(undefined8 *)(*(int *)(unaff_r7 + 0xc) + 8) = 0;
  }
  else {
    puVar6[2] = 0;
  }
  *(uint *)(iVar4 + 0x74) = uVar9 * 8 + 0x200d4b24;
  if (((uVar11 == 0) && ((int)(unaff_r5 << 0x1a) < 0)) &&
     (iVar10 = (uint)**(byte **)(unaff_r7 + 0xc) << 0x1d, iVar10 < 0)) {
    func_0x0c30bfe8(iVar4,iVar10,0,0);
  }
  FUN_0c302580();
  func_0x0c0669c8(*(undefined4 *)(unaff_r7 + 0x10));
  if (-1 < *unaff_r11 << 0x1b) {
LAB_0c303a88:
    iVar4 = *(int *)(unaff_r7 + 0x10);
    *(undefined4 *)(iVar4 + 0x104) = unaff_r6;
    unaff_r11[5] = iVar4;
    return 0;
  }
  lVar12 = func_0x0c30adb8();
  if (-1 < lVar12) {
    *(longlong *)(unaff_r11 + 2) = lVar12;
    goto LAB_0c303a88;
  }
  func_0x0c3078fc();
  goto LAB_0c303814;
}


