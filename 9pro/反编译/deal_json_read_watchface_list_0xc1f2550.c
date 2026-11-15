// deal_json_read_watchface_list @ 0xc1f2550  (thumb)

void deal_json_read_watchface_list(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint auStack_50 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    uVar10 = 0x2c68a56a;
  }
  else {
    if (iRam200c8b50 == 0) {
      iRam200c8b50 = func_0x0c071170(0x38);
    }
    if (iRam200c8b50 != 0) {
      func_0x0c066740(iRam200c8b50,0x38);
      iVar3 = iRam200c8b50;
      uStack_78 = uRam2c68ca60;
      uStack_74 = uRam2c68ca64;
      uStack_70 = uRam2c68ca68;
      uStack_6c = uRam2c68ca6c;
      uStack_68 = uRam2c68ca70;
      uStack_64 = uRam2c68ca74;
      uStack_60 = uRam2c68ca78;
      uStack_5c = uRam2c68ca7c;
      uStack_58 = uRam2c68ca80;
      uStack_54 = uRam2c68ca84;
      auStack_50[0] = uRam2c68ca88;
      auStack_50[1] = uRam2c68ca8c;
      auStack_50[2] = uRam2c68ca90;
      auStack_50[3] = uRam2c68ca94;
      uStack_40 = uRam2c68ca98;
      uStack_3c = uRam2c68ca9c;
      uStack_38 = uRam2c68caa0;
      uStack_34 = uRam2c68caa4;
      uStack_30 = uRam2c68caa8;
      uStack_2c = uRam2c68caac;
      uStack_b4 = 0xffe34a14;
      uStack_b0 = 0xfff9ac1b;
      uStack_a4 = 0xfff9ac1b;
      uStack_ac = 0xff01af42;
      uStack_a8 = 0xffe34a14;
      uStack_9c = uRam2c68cab0;
      uStack_98 = uRam2c68cab4;
      uStack_94 = uRam2c68cab8;
      uStack_a0 = 0xff0997e9;
      iVar5 = func_0x0c3c8688(param_1);
      func_0x0c1bafe2(iVar5,2,0,0x18);
      iVar6 = func_0x0c3cf448(iVar5,0x150,0xb2,0,4);
      if (iVar6 == 0) {
        func_0x0c1c2784();
        iVar18 = param_1;
      }
      else {
        uVar10 = func_0x0c3c86d4(iVar5);
        func_0x0c2f3a00();
        iVar18 = func_0x0c1bf09c(uVar10);
        func_0x0c2f3a00();
        func_0x0c1bbaba(iVar18,0x10);
        func_0x0c1baf58(iVar18,0x150,0xa3);
        func_0x0c1bafe2(iVar18,2,0);
        uVar10 = *(undefined4 *)(iVar5 + 0x50);
        iVar13 = func_0x0c1c1348(iVar18);
        if (iVar13 != 0) {
          iVar9 = func_0x0c2ebdf0(uVar10);
          *(int *)(iVar9 + 4) = iVar13;
          func_0x0c1b9c90(uVar10,iVar9);
        }
      }
      uVar10 = func_0x0c1f79a4(iVar18);
      func_0x0c1bafe2(uVar10,1,0x10,0);
      if (cRam200a03b4 == '\0') {
        func_0x0c433e06(uVar10,auStack_50,&uStack_9c,10);
        puVar11 = &uStack_a8;
      }
      else {
        func_0x0c433e06(uVar10,&uStack_78,&uStack_9c,10);
        puVar11 = &uStack_b4;
      }
      func_0x0c433f70(uVar10,puVar11,3);
      if (iVar6 != 0) {
        func_0x0c3c86a4(iVar5);
      }
      *(undefined4 *)(iVar3 + 0x10) = uVar10;
      uStack_88 = 0;
      FUN_0c1f1f64();
      uVar15 = (uint)uRam200ba45a;
      uStack_90 = uVar15;
      FUN_0c1f1f64();
      uVar17 = (uint)uRam200ba45c;
      uStack_8c = uVar17;
      if (cRam200a03b4 == '\0') {
        FUN_0c1f1f64();
        uStack_88 = (uint)uRam200ba464;
      }
      else {
        FUN_0c1f1f64();
        uStack_88 = (uint)bRam200ba466;
      }
      uVar12 = uRam200a03bc;
      if (cRam200a03b4 != '\0') {
        uVar12 = uRam200a0350;
      }
      uStack_80 = uVar17 * 3;
      if (uRam200a02e4 < uStack_80) {
        uStack_80 = uRam200a02e4;
      }
      iVar6 = 0;
      iVar5 = 0;
      uStack_7c = uStack_88 * 3;
      if (uVar12 < uStack_7c) {
        uStack_7c = uVar12;
      }
      uStack_84 = uVar15 * 3;
      if (uRam200a0278 < uStack_84) {
        uStack_84 = uRam200a0278;
      }
      func_0x0c433fae(*(undefined4 *)(iRam200c8b50 + 0x10),&uStack_90,3);
      func_0x0c433fc4(*(undefined4 *)(iRam200c8b50 + 0x10),&uStack_84,3);
      FUN_0c1f1f64();
      auStack_50[0] = (uint)uRam200ba45a;
      iVar18 = 0x200a0274;
      FUN_0c1f1f64();
      auStack_50[1] = (uint)uRam200ba45c;
      puVar16 = auStack_50;
      FUN_0c1f1f64();
      auStack_50[2] = (uint)bRam200ba466;
      FUN_0c1f1f64();
      auStack_50[3] = (uint)uRam200ba464;
      while( true ) {
        if (*(char *)(iVar18 + 0x68) != '\0') {
          uVar10 = FUN_0c1deba0(param_1);
          ingore_call_or_msg(uVar10,iVar6 + 0x2c68d580);
          sVar1 = *(short *)(iVar5 * 0x12 + 0x2c68d532);
          sVar2 = *(short *)(iVar5 * 0x12 + 0x2c68d534);
          func_0x0c1baf42(uVar10,(int)sVar1);
          iVar13 = iVar3 + iVar5 * 4;
          *(undefined4 *)(iVar13 + 0x14) = uVar10;
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            sVar4 = func_0x0c1bb09c(uVar10);
            func_0x0c1baf42(uVar10,(int)(short)(((0xa8 - sVar1) * 2 - sVar4) + 8),(int)sVar2);
          }
          uVar7 = FUN_0c1debbc(param_1);
          func_0x0c2eee14(uVar7,0x200c9088,0xff,0);
          func_0x0c1c308a(uVar7,1,0);
          func_0x0c1baf42(uVar7,(int)*(short *)(iVar5 * 0x12 + 0x2c68d536),
                          (int)*(short *)(iVar5 * 0x12 + 0x2c68d538));
          *(undefined4 *)(iVar13 + 0x2c) = uVar7;
          uVar15 = *(uint *)(iVar18 + 4);
          if (0x1869e < uVar15) {
            uVar15 = 99999;
          }
          check_support_language(uVar7,0x2c69c717,uVar15);
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            func_0x0c1bc8b8(uVar7,uVar10,0x11,0xfffffffb,0);
          }
          uVar10 = FUN_0c1debbc(param_1);
          uVar8 = func_0x0c2f3b20(0x200c9080);
          func_0x0c1c305a(uVar10,uVar8,0);
          func_0x0c1c308a(uVar10,1,0);
          func_0x0c1c303a(uVar10,0xff666666,0);
          *(undefined4 *)(iVar13 + 0x20) = uVar10;
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            uVar15 = *puVar16;
            if (0x1869e < uVar15) {
              uVar15 = 99999;
            }
            check_support_language(uVar10,0x2c68a5af,uVar15);
            uVar8 = 0x11;
            uVar19 = 9;
            uVar14 = 0xfffffffe;
          }
          else {
            uVar15 = *puVar16;
            if (0x1869e < uVar15) {
              uVar15 = 99999;
            }
            check_support_language(uVar10,0x2c68a5af,uVar15);
            uVar8 = 0x15;
            uVar19 = 0xfffffffb;
            uVar14 = 0;
          }
          func_0x0c1bc8b8(uVar10,uVar7,uVar8,uVar14,uVar19);
          iVar5 = iVar5 + 1;
        }
        if (iVar6 == 0x330) break;
        iVar18 = iVar18 + 0x6c;
        puVar16 = puVar16 + 1;
        iVar6 = iVar6 + 0x110;
        if (iVar5 == 3) {
          return;
        }
      }
      return;
    }
    uVar10 = 0x2c68a581;
  }
  func_0x0c06b0e8(3,uVar10,0x2c690538,0x2c68d46e);
  return;
}


