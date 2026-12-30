// FUN_0c327aa8 @ 0xc327aa8  (thumb)

void FUN_0c327aa8(char *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *apuStack_d8 [2];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  
  if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
    FUN_0c130d20(1,0x2cb61690,0x2cb7af00);
    return;
  }
  uVar1 = AlgoOffBody(0);
  iVar9 = iRam200cb2a4;
  if (iRam200cb2a4 != 0) {
    iRam200cb2a4 = 0;
    CAPTURE_EVENT_FILE_SEND();
    return;
  }
  if (iRam20105724 == 0) goto LAB_0c327adc;
  iRam20105724 = iRam200cb2a4;
  iRam20105714 = iRam200cb2a4;
  uRam20105718 = uVar1;
  Algoactigraphy(0x2cb612e0);
  FUN_0c130d20(1,0x2cb616b8,0x2cb7af00);
  iRam20105710 = iVar9;
  FUN_0c131664(&puStack_b0);
  piVar2 = (int *)FUN_0c1349c4(&puStack_b0);
  puVar11 = (undefined4 *)*piVar2;
  Algoactigraphy(0x2cb616d8,piVar2[5] + 0x76c,piVar2[4] + 1,piVar2[3],piVar2[2],piVar2[1],puVar11,0)
  ;
  func_0x0c4c8980(&puStack_b0,0,0x80);
  iVar9 = FUN_0c31adb0(0x2cb616f8,&puStack_b0,0x2cc171b4);
  FUN_0c130d20(1,0x2cb6170c,0x2cb7af00,&puStack_b0);
  iVar3 = func_0x0c4c9518(0x2cc171b4,&puStack_b0);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb61728,0x2cb7af00);
LAB_0c327e76:
    FUN_0c130d20(3,0x2cb61874,0x2cb7af00);
  }
  else {
    if (iVar9 < 1) {
      FUN_0c130d20(3,0x2cb617a4,0x2cb7af00);
      goto LAB_0c327e76;
    }
    func_0x0c4c8980(apuStack_d8,0,0x28);
    puVar11 = &uStack_b8;
    puVar15 = auStack_c0;
    xcE(&puStack_b0,0x2cb61748,apuStack_d8,&uStack_d0,&uStack_c8,puVar15,puVar11);
    iVar9 = iStack_cc;
    uVar10 = uStack_d0;
    iVar3 = FUN_0c67e37c(uStack_d0,iStack_cc,0,0);
    if (iVar3 == 0) {
      uVar12 = fusion_center_subscribe_all(uVar10,iVar9,0,0x40590000);
      iVar9 = FUN_0c67e390((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xe0000000,0x3f50624d);
      if (iVar9 != 0) {
        uVar12 = fusion_center_subscribe_all(uStack_c8,iStack_c4,0,0x40590000);
        iVar9 = FUN_0c67e390((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xe0000000,0x3f50624d);
        if (iVar9 != 0) {
          FUN_0c130d20(3,0x2cb6177c,0x2cb7af00);
          goto LAB_0c327e76;
        }
      }
    }
    else {
      iVar9 = FUN_0c67e37c(uStack_c8,iStack_c4,0,0);
      if ((iVar9 != 0) && (iVar9 = FUN_0c67e37c(uStack_b8,uStack_b4,0,0), iVar9 != 0)) {
        FUN_0c130d20(3,0x2cb6175c,0x2cb7af00);
        goto LAB_0c327e76;
      }
    }
    FUN_0c141fe0(0,&puStack_b0);
    iVar3 = iStack_c4;
    uVar6 = uStack_c8;
    iVar9 = iStack_cc;
    uVar10 = uStack_d0;
    if (-iStack_ac < (int)(uint)(apuStack_d8[0] + 0xa8c0 < puStack_b0)) {
      FUN_0c130d20(6,0x2cb617d0,0x2cb7af00,apuStack_d8[0] + 0xa8c0,puStack_b0,iStack_ac,
                   apuStack_d8[0]);
      puVar11 = apuStack_d8[0];
    }
    else {
      iVar4 = FUN_0c67e3cc(uStack_c8,iStack_c4,0,0x40568000);
      if ((((iVar4 == 0) && (iVar4 = FUN_0c67e390(uVar6,iVar3,0,0xc0568000), iVar4 == 0)) &&
          (iVar4 = FUN_0c67e3cc(uVar10,iVar9,0,0x40668000), iVar4 == 0)) &&
         (iVar4 = FUN_0c67e390(uVar10,iVar9,0,0xc0668000), iVar4 == 0)) {
        iVar4 = FUN_0c67e3cc(uVar6,iVar3,0,0);
        if (iVar4 == 0) {
          iVar4 = FUN_0c67e3cc(uVar10,iVar9,0,0);
          if (iVar4 == 0) {
            iVar4 = FUN_0c67e390(uVar6,iVar3,0,0);
            uStack_e4 = 0x53;
            if (iVar4 != 0) {
              iVar3 = iVar3 + -0x80000000;
            }
            goto LAB_0c327f22;
          }
          iVar4 = FUN_0c67e390(uVar6,iVar3,0,0);
          uStack_e4 = 0x53;
          uStack_e0 = 0x45;
          if (iVar4 != 0) {
            iVar3 = iVar3 + -0x80000000;
          }
        }
        else {
          iVar4 = FUN_0c67e3cc(uVar10,iVar9,0,0);
          if (iVar4 == 0) {
            uStack_e4 = 0x4e;
LAB_0c327f22:
            iVar4 = FUN_0c67e390(uVar10,iVar9,0,0);
            uStack_e0 = 0x57;
            if (iVar4 != 0) {
              iVar9 = iVar9 + -0x80000000;
            }
          }
          else {
            uStack_e4 = 0x4e;
            uStack_e0 = 0x45;
          }
        }
        iVar4 = FUN_0c67e40c(uVar6,iVar3);
        iVar5 = FUN_0c67e40c(uVar10,iVar9);
        uVar12 = FUN_0c67ddd8(iVar4);
        uVar12 = FUN_0c67db3c(uVar6,iVar3,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x404e0000);
        uVar13 = FUN_0c67ddd8(iVar5);
        uVar13 = FUN_0c67db3c(uVar10,iVar9,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x404e0000);
        uVar14 = FUN_0c67ddd8(iVar4 * 100);
        uVar12 = fusion_center_subscribe_all
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
        uVar14 = FUN_0c67ddd8(iVar5 * 100);
        uVar13 = fusion_center_subscribe_all
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
        puVar11 = (undefined4 *)uVar13;
        Algoactigraphy(0x2cb6185c,uStack_e4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_e4,
                       puVar15,uVar13,uStack_e0);
        uVar10 = FUN_0c324028();
        uVar6 = FUN_0c67e49c(uStack_d0,iStack_cc);
        uVar7 = FUN_0c67e49c(uStack_c8,iStack_c4);
        FUN_0c326f24(uVar7,uVar6,uVar10);
      }
      else {
        FUN_0c130d20(3,0x2cb61838,0x2cb7af00);
      }
    }
  }
  iVar9 = FUN_0c327914();
  FUN_0c130d20(6,0x2cb618b8,0x2cb7af00,iVar9,uRam20105718,uVar1,puVar11);
  uVar10 = FUN_0c324028();
  if (iVar9 != 0) {
    iVar9 = 1;
  }
  FUN_0c326f3c(uVar10,iVar9);
  Algoactigraphy(0x2cb618e8);
LAB_0c327adc:
  if (((iRam20105710 == 0) && (uVar1 % 0xe10 < 5)) &&
     (uVar8 = AlgoOffBody(0,uVar1 * -0x6e5d4c3b), iRam20105714 + 100U < uVar8)) {
    iRam20105714 = AlgoOffBody(0);
    uRam20105718 = uVar1;
    iVar9 = FUN_0c327914();
    FUN_0c130d20(1,0x2cb618f4,0x2cb7af00,iVar9,uVar1);
    uVar10 = FUN_0c324028();
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    FUN_0c326f3c(uVar10,iVar9);
  }
  if (iRam2010571c != 0) {
    iRam2010571c = 0;
    Algoactigraphy(0x2cb61918);
    FUN_0c130d20(1,0x2cb61924,0x2cb7af00);
    return;
  }
  return;
}


