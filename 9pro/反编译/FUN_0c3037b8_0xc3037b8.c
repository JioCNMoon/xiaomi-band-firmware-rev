//  @ 0xc3037b8  (thumb)

undefined4 FUN_0c3037b8(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  int iStack_3c;
  int iStack_38;
  undefined2 *apuStack_34 [2];
  
  iVar14 = *(int *)(*(int *)(param_1[4] + 0x1c) + 8);
  iVar3 = func_0x0c07112c(0x108);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  if (iVar14 != 0) {
    if (*(int *)(iVar14 + 0xe4) == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = *(int *)(iVar14 + 0xda4);
    }
  }
  iStack_3c = 0;
  iStack_38 = 0;
  iVar4 = func_0x0c3078d0(param_2);
  if (iVar4 < 0) {
    FUN_0c2ff1ae(0xffffffdc);
    goto LAB_0c303814;
  }
  uVar12 = param_3;
  if (-1 < (int)(param_3 << 0x1d)) {
    uVar12 = param_3 & 0xfffffff7;
  }
  if ((uVar12 & 0xc) == 0xc) {
    uVar12 = uVar12 & 0xffffffdf;
  }
  uVar8 = (param_3 & 3) - 2;
  iVar10 = 0;
  FUN_0c3029d4();
  apuStack_34[0] = (undefined2 *)0x0;
  iVar4 = func_0x0c428980(apuStack_34);
  if (-1 < iVar4) {
LAB_0c30385e:
    puVar13 = (uint *)(iVar10 * 0x10 + 0x200d4350);
    if (0 < (int)((uint)*(ushort *)(iVar10 * 0x10 + 0x200d4352) << 0x14) >> 0x16) goto LAB_0c3038e6;
    func_0x0c4349c0(puVar13,0,0x10);
    *puVar13 = *puVar13 & 0xf000003f | 0x7ffc0;
    *apuStack_34[0] = (short)iVar10;
    puVar13 = (uint *)func_0x0c30771c(iVar4);
    iVar11 = 0;
    uVar5 = func_0x0c30ae50(iVar14,param_2,0,1,0,0,0);
    iVar10 = func_0x0c30aeb8(uVar5,0,&iStack_38);
    if ((iVar10 == 0) || ((*(uint *)(iVar10 + 0x78) & 0xfffffffd) != 1)) {
      iVar14 = func_0x0c30af20(iVar14,param_2,apuStack_34,0,&iStack_3c,&iStack_38);
      if ((iVar14 == 0) && (iStack_3c != 0)) {
        uVar5 = 0xffffffec;
        goto LAB_0c30398e;
      }
      if (iStack_38 != 0) {
        uVar5 = 0xffffffd8;
        goto LAB_0c30398e;
      }
      if ((iVar14 == 0) || (-1 < (int)(uVar12 << 0x1d))) {
        uVar5 = 0xfffffffe;
        goto LAB_0c30398e;
      }
      iVar10 = *(int *)(iVar14 + 8);
      if (*(int *)(iVar10 + 0xe8) == 0) {
        if ((*(int *)(iVar10 + 0x48) == 0) ||
           (*(int *)(iVar10 + 0x160) - *(int *)(iVar10 + 0xdd0) <= *(int *)(iVar10 + 0x48))) {
          iVar10 = func_0x0c42ef2c(1,iVar14,apuStack_34[0],param_4);
          uVar15 = 0;
          if (iVar10 != 0) goto LAB_0c303aa6;
          uVar5 = 0xffffffe4;
        }
        else {
          uVar5 = 0xffffffe9;
        }
      }
      else {
LAB_0c30395e:
        uVar5 = 0xffffffe2;
      }
      goto LAB_0c30398e;
    }
    if (*(uint *)(iVar10 + 0x78) == 3) {
      uVar15 = 1;
      FUN_0c2ff1ae(0xffffffeb);
      iVar11 = 0x380;
      iVar14 = 0x382;
    }
    else {
      uVar15 = 0;
      iVar14 = iVar11;
      if ((uVar12 & 0xc) == 0xc) {
        FUN_0c2ff1ae(0xffffffef);
        iVar11 = 0x38a;
        iVar14 = 0x38c;
      }
    }
    if (((param_3 & 1) != 0) && (-1 < *(int *)(iVar10 + 0x34) << 0x17)) {
      if (uVar8 < 2) {
        iVar11 = 0x391;
        goto LAB_0c30393c;
      }
LAB_0c303988:
      if (iVar14 != 0) goto LAB_0c303992;
LAB_0c30398a:
      uVar5 = 0xfffffff3;
      goto LAB_0c30398e;
    }
    if (uVar8 < 2) {
LAB_0c30393c:
      if ((*(uint *)(iVar10 + 0x34) & 0x80) == 0) {
        iVar11 = 0x394;
      }
      if (iVar14 == 0) {
        if (*(int *)(*(int *)(iVar10 + 8) + 0xe8) != 0) goto LAB_0c30395e;
        if (iVar11 != 0) goto LAB_0c30398a;
      }
      else if (iVar11 != 0) goto LAB_0c303992;
    }
    else if (iVar11 != 0) goto LAB_0c303988;
    bVar6 = 1;
    bVar2 = true;
    do {
      if (((0 < (int)((uint)*(ushort *)(iVar11 * 0x10 + 0x200d4352) << 0x14) >> 0x16) &&
          (iVar14 = (*(int *)(iVar11 * 0x10 + 0x200d4350) << 0xe) >> 0x14, -1 < iVar14)) &&
         (iVar10 == *(int *)(iVar14 * 8 + 0x200d4b28))) {
        bVar1 = *(byte *)(iVar11 * 0x10 + 0x200d4350);
        if ((bVar1 & 0x10) == 0) {
          bVar2 = false;
        }
        if ((bVar1 & 0x20) == 0) {
          bVar6 = bVar1 & 0x20;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 100);
    if (((!bVar2) && ((param_3 & 1) != 0)) || ((bVar6 == 0 && (uVar8 < 2)))) {
      uVar5 = 0xfffffff0;
LAB_0c30398e:
      FUN_0c2ff1ae(uVar5);
LAB_0c303992:
      func_0x0c46a73c(iVar4);
      goto LAB_0c3038fa;
    }
LAB_0c303aa6:
    iVar11 = func_0x0c30ad68(iVar10);
    iVar14 = iVar11;
    if (iVar11 != 0) {
      iVar14 = func_0x0c30ad68();
    }
    uVar7 = 0;
    while( true ) {
      uVar9 = uVar7;
      if (*(int *)(uVar7 * 8 + 0x200d4b28) != iVar14) {
        uVar9 = 0xffffffff;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == 100) break;
      if (uVar9 != 0xffffffff) {
LAB_0c303ad8:
        if (*(int *)(uVar9 * 8 + 0x200d4b28) == 0) {
          *(undefined4 *)(uVar9 * 8 + 0x200d4b24) = 0;
        }
        *(int *)(uVar9 * 8 + 0x200d4b28) = iVar11;
        *(int *)(uVar9 * 8 + 0x200d4b24) = *(int *)(uVar9 * 8 + 0x200d4b24) + 1;
LAB_0c3039d8:
        *puVar13 = (param_3 & 1) << 1 | uVar15 | 0x30 | (uint)(uVar8 < 2) << 2 | uVar12 >> 1 & 8 |
                   (uVar9 & 0xfff) << 6 | *puVar13 & 0xfffc0000;
        if (uVar15 == 0) {
          puVar13[2] = 0;
          puVar13[3] = 0;
        }
        else {
          puVar13[2] = 0;
        }
        *(uint *)(iVar10 + 0x74) = uVar9 * 8 + 0x200d4b24;
        if (((uVar15 == 0) && ((int)(uVar12 << 0x1a) < 0)) &&
           (iVar14 = (uint)(byte)*puVar13 << 0x1d, iVar14 < 0)) {
          func_0x0c30bfe8(iVar10,iVar14,0,0);
        }
        FUN_0c302580();
        func_0x0c0669c8(iVar3,param_2,0x101);
        if (-1 < *param_1 << 0x1b) {
LAB_0c303a88:
          *(int *)(iVar3 + 0x104) = iVar4;
          param_1[5] = iVar3;
          return 0;
        }
        lVar16 = func_0x0c30adb8(iVar4,extraout_r1,0,0,2);
        if (-1 < lVar16) {
          *(longlong *)(param_1 + 2) = lVar16;
          goto LAB_0c303a88;
        }
        func_0x0c3078fc(iVar4);
        goto LAB_0c303814;
      }
    }
    uVar7 = 0;
    do {
      if (uVar9 != 0xffffffff) goto LAB_0c303ad8;
      if (*(int *)(uVar7 * 8 + 0x200d4b28) == 0) {
        uVar9 = uVar7;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 100);
    if (uVar9 != 0xffffffff) goto LAB_0c303ad8;
    goto LAB_0c3039d8;
  }
LAB_0c3038f2:
  FUN_0c2ff1ae(0xffffffe9);
LAB_0c3038fa:
  FUN_0c302580();
LAB_0c303814:
  func_0x0c070790(iVar3);
  uVar5 = FUN_0c2ff1be();
  return uVar5;
LAB_0c3038e6:
  iVar10 = iVar10 + 1;
  if (iVar10 == 100) goto code_r0x0c3038ec;
  goto LAB_0c30385e;
code_r0x0c3038ec:
  apuStack_34[0][1] = 0;
  goto LAB_0c3038f2;
}


