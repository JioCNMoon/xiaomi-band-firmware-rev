//  @ 0xc35a5ac  (thumb)

ulonglong FUN_0c35a5ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar7;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iStack_3c;
  uint auStack_34 [4];
  
  uVar5 = uRam200d59c4;
  puVar1 = (undefined4 *)func_0x0c15235c();
  if ((puVar1 == (undefined4 *)0x0) || (puVar1[1] == 3)) {
    return 0x600000000;
  }
  uVar11 = FUN_0c356b58(param_1);
  iVar4 = (int)uVar11;
  uVar11 = func_0x0c35c486(param_1,(int)((ulonglong)uVar11 >> 0x20),param_3,param_4,uVar5);
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    iVar2 = FUN_0c356b58(param_1);
    for (iVar8 = 0; iVar8 != *(int *)(iVar2 + 0x68) - *(int *)(iVar2 + 100) >> 2; iVar8 = iVar8 + 1)
    {
      if (param_5 == *(int *)(*(int *)(iVar2 + 100) + iVar8 * 4)) {
        func_0x0c36d828(iVar4,iVar4 + 0x18);
        *(undefined1 *)(iVar4 + 0x18) = 0;
        uVar12 = func_0x0c35ce40(param_1,extraout_r1_06,*puVar1,puVar1[1],param_5);
        func_0x0c375166(iVar4);
        return uVar12;
      }
    }
    iVar8 = FUN_0c356b58(param_1);
    iVar2 = *(int *)(iVar8 + 0x70);
    for (iVar9 = 0; iVar9 != *(int *)(iVar8 + 0x74) - iVar2 >> 2; iVar9 = iVar9 + 1) {
      if (param_5 == *(int *)(iVar2 + iVar9 * 4)) {
        uVar11 = func_0x0c1520f8(param_1,iVar2,*puVar1,puVar1[1],0x2c658cbd);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar14 = func_0x0c35ca36(param_1,auStack_34,(int)uVar11,uVar7);
        uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if ((((int)uVar14 != 0) && (*(char *)(iVar4 + 0x18) != '\0')) &&
           (0 < *(int *)(iVar4 + 0x3c))) {
          for (uVar10 = 0; uVar10 < auStack_34[0]; uVar10 = uVar10 + 1) {
            uVar5 = func_0x0c14ea9c(param_1,uVar10);
            puVar3 = (undefined4 *)FUN_0c3526ea(iVar4 + 0x28);
            FUN_0c35a454(puVar1,param_1,*puVar3,puVar3[1],uVar5);
            func_0x0c14ae90(param_1,uVar5);
            uVar5 = extraout_r1_03;
          }
        }
        func_0x0c35baf8(param_1,uVar5,(int)uVar11,uVar7);
        uVar12 = func_0x0c35ce40(param_1,extraout_r1_05,*puVar1,puVar1[1],param_5);
        return uVar12;
      }
    }
  }
  uVar12 = func_0x0c35ce40(param_1,iVar2,*puVar1,puVar1[1],param_5);
  iVar8 = (int)(uVar12 >> 0x20);
  uVar5 = (undefined4)uVar12;
  iVar2 = iVar8;
  if ((*(char *)(iVar4 + 0x18) != '\0') && (0 < *(int *)(iVar4 + 0x3c))) {
    puVar3 = (undefined4 *)FUN_0c3526ea(iVar4 + 0x28);
    FUN_0c35a454(puVar1,param_1,*puVar3,puVar3[1],param_5);
    iVar2 = extraout_r1;
  }
  if (iVar8 != -1) {
    return uVar12;
  }
  iVar4 = func_0x0c35c476(param_1,iVar2,uVar5,0xffffffff);
  if (iVar4 != 0) {
    return uVar12;
  }
  uVar11 = func_0x0c152346(uVar5,0xffffffff,uRam200d59c4);
  if ((int)uVar11 != 0) {
    return uVar12;
  }
  uVar11 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar5,0xffffffff,0x2c70b6cc);
  if ((int)uVar11 != 0) {
    return uVar12;
  }
  uVar11 = func_0x0c14d2dc(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar5,0xffffffff);
  if ((int)uVar11 == 0) {
    return uVar12;
  }
  lVar13 = func_0x0c16ae94(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar5,0xffffffff);
  iVar2 = (int)((ulonglong)lVar13 >> 0x20);
  iVar4 = (int)lVar13;
  iStack_3c = 0;
  if (iVar2 != 6) {
    uVar11 = func_0x0c152a68(param_1,iVar2,iVar4,iVar2);
    iVar8 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 < 0) {
      func_0x0c14c0d0(param_1,iVar8,iVar4,iVar2);
      uVar10 = extraout_r1_00;
    }
    else {
      if ((int)uVar11 == 0) {
        uVar11 = func_0x0c152312(param_1,iVar8,iVar4,iVar2);
        iVar8 = (int)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 == 0) {
          uVar10 = (uint)*(ushort *)(iVar4 + 6);
          if ((uVar10 < 0x13) && (iVar8 = (0x40778U >> (uVar10 & 0xff)) << 0x1f, iVar8 < 0)) {
            iVar8 = 0x18;
            uVar7 = *(undefined4 *)(uVar10 * 0x18 + *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 4);
          }
          else {
            uVar7 = 0x91;
          }
        }
        else {
          uVar7 = 0x9c;
        }
      }
      else {
        uVar7 = 0x92;
      }
      uVar11 = func_0x0c14ec14(param_1,iVar8,iVar4,iVar2,0xce);
      iVar8 = (int)((ulonglong)uVar11 >> 0x20);
      func_0x0c14c0d0(param_1,iVar8,iVar4,iVar2);
      if (iVar8 != 6) {
        if (iVar8 == -7) {
          lVar13 = CONCAT44(0xfffffff9,(int)uVar11);
        }
        else {
          func_0x0c14c0d0(param_1,iVar8,(int)uVar11,iVar8);
          lVar13 = func_0x0c14eba8(param_1,uVar7);
          iVar2 = (int)((ulonglong)lVar13 >> 0x20);
          if (iVar2 != -7) goto LAB_0c35a6ec;
        }
        iVar2 = (int)((ulonglong)lVar13 >> 0x20);
        uVar7 = func_0x0c35c2f8(param_1,iVar2,(int)lVar13,0xfffffff9);
        uVar6 = func_0x0c434888();
        func_0x0c0781a8(auStack_34,uVar7,uVar6);
        iStack_3c = FUN_0c354edc(0x200d5994,auStack_34);
        func_0x0c0761d8(auStack_34);
        if (iStack_3c != 0) {
          iStack_3c = 1;
        }
        func_0x0c14c12c(param_1,uVar7);
        lVar13 = CONCAT44(extraout_r1_04,(int)lVar13);
        goto LAB_0c35a6ec;
      }
      uVar10 = 6;
    }
    lVar13 = (ulonglong)uVar10 << 0x20;
    iVar2 = 6;
  }
LAB_0c35a6ec:
  func_0x0c35baf8(param_1,(int)((ulonglong)lVar13 >> 0x20),(int)lVar13,iVar2);
  if (iStack_3c != 0) {
    func_0x0c35baf8(param_1,extraout_r1_01,uVar5,0xffffffff);
    uVar12 = funcScrollTo(param_1,extraout_r1_02,uVar5);
    uVar5 = *puVar1;
    uVar7 = puVar1[1];
    if (0xfffffff4ffffffff < uVar12) {
      *(int *)uVar12 = *(int *)uVar12 + 1;
    }
    func_0x0c155c18(param_1,uVar7,uVar5,uVar7,param_5);
  }
  return uVar12;
}


