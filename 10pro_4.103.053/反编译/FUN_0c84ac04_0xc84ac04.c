// FUN_0c84ac04 @ 0xc84ac04  (thumb)

void FUN_0c84ac04(undefined4 param_1,int param_2)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar11;
  undefined4 extraout_r1_03;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  char cVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iStack_1ac;
  int iStack_1a4;
  undefined1 auStack_1a0 [24];
  float fStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  char cStack_137;
  undefined8 uStack_130;
  
  if (param_2 != 0x12) {
    return;
  }
  alipay_union_code_parse_2();
  alipay_url_get_param_value_2();
  alipay_union_code_init_payment_2();
  if (((iRam20116258 == 0) || (iRam20116254 == 0)) || (cRam20116250 == '\0')) {
    return;
  }
  uRam200ea2a8 = 0;
  iVar15 = *(int *)(iRam20116254 + 8);
  if (iVar15 != 0) {
    uVar6 = FUN_0ca41974(0x2ccbb900);
    FUN_0c5f97ec(iVar15,uVar6);
  }
  if (*(int *)(iRam20116258 + 0x34) == 0) {
    func_0x0c596e18(auStack_1a0,0,0x70);
    func_0x0c596e18(0x20116224,0,0x24);
    iVar15 = FUN_0ca41974(0x2ccb277c);
    if (iRam20116254 == 0) {
LAB_0c84943c:
      iVar15 = 0;
    }
    else {
      if ((iVar15 != 0) && (iVar22 = *(int *)(iRam20116254 + 0xc), iVar22 != 0)) {
        cVar19 = '\0';
        goto LAB_0c84835c;
      }
LAB_0c848eb6:
      iVar15 = iRam20116254;
      iVar22 = *(int *)(iRam20116254 + 0x20);
      if (iVar22 != 0) {
        iVar7 = iRam20116254 + 0x638;
        iVar21 = func_0x0c597140(iVar7,0x2cbd9654);
        if (iVar21 != 0) {
          func_0x0c595c20(iVar22,0x2cbd9654);
        }
        FUN_0ca4ee20(iVar7,0x2cbd9654,0x3f);
        *(undefined1 *)(iVar15 + 0x677) = 0;
        iVar15 = iRam20116254;
      }
    }
    func_0x0c5973b8(*(undefined4 *)(iVar15 + 0xa2c),0x2cbe8de4,0x2cbd9654);
    if (*(int *)(iRam20116254 + 0xa28) != 0) {
      func_0x0c596cf0(*(int *)(iRam20116254 + 0xa28),1);
    }
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa2c),9,0);
    iVar15 = FUN_0ca41974(0x2ccbb970);
    if ((iRam20116254 != 0) && (iVar15 != 0)) {
      bVar2 = false;
      goto LAB_0c848506;
    }
LAB_0c84853c:
    func_0x0c5971e8(*(undefined4 *)(iRam20116254 + 0x38),0);
    iVar15 = iRam20116254;
    if ((iRam20116254 != 0) && (iVar22 = *(int *)(iRam20116254 + 0x24), iVar22 != 0)) {
      iVar7 = iRam20116254 + 0x678;
      iVar21 = func_0x0c597140(iVar7,0x2cbd9654);
      if (iVar21 != 0) {
        func_0x0c595c20(iVar22,0x2cbd9654);
      }
      FUN_0ca4ee20(iVar7,0x2cbd9654,0x3f);
      *(undefined1 *)(iVar15 + 0x6b7) = 0;
    }
    func_0x0c595c20(*(undefined4 *)(iRam20116254 + 0xa3c),0x2cbd9654);
    bVar2 = false;
  }
  else {
    func_0x0c595e30();
    fRam20116224 = fStack_188;
    uRam20116228 = uStack_184;
    uRam2011622c = uStack_180;
    _uRam20116230 = uStack_17c;
    uRam20116234 = uStack_178;
    uRam20116238 = uStack_174;
    uRam2011623c = uStack_170;
    uRam20116240 = uStack_16c;
    uRam20116244 = uStack_168;
    iVar15 = FUN_0ca41974(0x2ccb277c);
    if (iRam20116254 == 0) {
      if (cStack_137 == '\0') goto LAB_0c84943c;
    }
    else if ((iVar15 == 0) ||
            (iVar22 = *(int *)(iRam20116254 + 0xc), cVar19 = cStack_137, iVar22 == 0)) {
      if (cStack_137 == '\0') goto LAB_0c848eb6;
    }
    else {
LAB_0c84835c:
      iVar21 = iRam20116254;
      iVar16 = iRam20116254 + 0x4f8;
      iVar7 = func_0x0c597140(iVar16,iVar15);
      if (iVar7 != 0) {
        func_0x0c595c20(iVar22,iVar15);
      }
      FUN_0ca4ee20(iVar16,iVar15,0x3f);
      *(undefined1 *)(iVar21 + 0x537) = 0;
      if (cVar19 == '\0') {
        if (iRam20116254 != 0) goto LAB_0c848eb6;
        goto LAB_0c84943c;
      }
    }
    iVar15 = (int)uRam2011622c._2_2_;
    lVar1 = (longlong)iVar15;
    if (10 < iVar15) {
      iVar15 = 0xb;
    }
    uVar25 = FUN_0ca9d35c((float)lVar1);
    uVar3 = (ulonglong)uVar25 >> 0x20;
    uVar6 = (undefined4)uVar25;
    FUN_0c847348(0,2,0x2cd11b18);
    func_0x0c5973b8(*(undefined4 *)(iRam20116254 + 0xa2c),0x2cd11a4c,uVar6,(int)uVar3,uVar25);
    iVar22 = *(int *)(iRam20116254 + 0xa28);
    uVar6 = extraout_r1;
    if (iVar22 != 0) {
      func_0x0c5964b8(iVar22,1);
      iVar22 = *(int *)(iRam20116254 + 0xa28);
      uVar6 = extraout_r1_00;
    }
    uVar25 = FUN_0ca9d338(((iVar15 * 0x10e) / 0xb) * 2,uVar6,iVar15 * 0x1745d1be);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x400921fb);
    uVar25 = norflash_calib_magic_word_valid_4
                       ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40768000);
    FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x7f3321d2,0x4002d97c);
    FUN_0ca9d9fc();
    uVar25 = FUN_0ca9d35c();
    uVar25 = FUN_0ca9d09c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x7f3321d2,0x4002d97c);
    FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x7f3321d2,0x4002d97c);
    fVar8 = (float)FUN_0ca9d9fc();
    if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
      uVar25 = FUN_0ca9d35c();
      FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x401921fb);
      fVar8 = (float)FUN_0ca9d9fc();
    }
    uVar26 = FUN_0ca9d35c(fVar8);
    uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar25 = FUN_0caa1728((int)uVar26,uVar6);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40450000);
    uVar25 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x406e8000);
    FUN_0ca9d09c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40200000);
    iVar15 = FUN_0ca9d96c();
    uVar25 = FUN_0caa69c0((int)uVar26,uVar6);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40450000);
    uVar25 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x4050c000);
    FUN_0ca9d09c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40200000);
    uVar6 = FUN_0ca9d96c();
    func_0x0c597290(iVar22,1,iVar15,uVar6);
    iVar22 = FUN_0c90820c();
    if (iVar22 != 0) {
      func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa28),3,-iVar15,uVar6);
    }
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa2c),9,0);
    iVar15 = FUN_0ca41974(0x2ccbb970);
    if ((iRam20116254 != 0) && (iVar15 != 0)) {
      bVar2 = true;
LAB_0c848506:
      iVar22 = iRam20116254;
      iVar21 = *(int *)(iRam20116254 + 0x10);
      if (iVar21 != 0) {
        iVar16 = iRam20116254 + 0x538;
        iVar7 = func_0x0c597140(iVar16,iVar15);
        if (iVar7 != 0) {
          func_0x0c595c20(iVar21,iVar15);
        }
        FUN_0ca4ee20(iVar16,iVar15,0x3f);
        *(undefined1 *)(iVar22 + 0x577) = 0;
      }
      if (!bVar2) goto LAB_0c84853c;
    }
    iVar15 = (short)uRam20116228 * 0x10e;
    uVar6 = *(undefined4 *)(iRam20116254 + 0x38);
    if (iVar15 + 99 < 0 == SCARRY4(iVar15,99)) {
      func_0x0c5971e8(uVar6);
    }
    else {
      uVar25 = FUN_0ca9d338(iVar15 / 100);
      FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x401921fb);
      uVar11 = FUN_0ca9d96c();
      func_0x0c5971e8(uVar6,uVar11);
    }
    iVar22 = (int)(short)uRam20116228;
    FUN_0c9081b0(&uStack_130);
    iVar15 = func_0x0c597140(&uStack_130,0x2cc5ceb0);
    if (iVar15 == 0) {
      FUN_0c847348(1,2,0x2ccbbb4c,iVar22);
    }
    else {
      FUN_0c847348(1,2,0x2ccc37b8,iVar22);
    }
    FUN_0c9081b0(&uStack_130);
    iVar15 = func_0x0c597140(&uStack_130,0x2cc5cea8);
    if (iVar15 == 0) {
      func_0x0c597700(*(undefined4 *)(iRam20116254 + 0x24),0,0);
    }
    uVar6 = *(undefined4 *)(iRam20116254 + 0xa3c);
    if (iVar22 < 0x28) {
      uVar11 = FUN_0ca41974(0x2ccbbb54);
      func_0x0c595c20(uVar6,uVar11);
    }
    else {
      if (iVar22 < 0x47) {
        uVar11 = 0x2ccbbb60;
      }
      else {
        uVar11 = 0x2ccbbb70;
      }
      uVar11 = FUN_0ca41974(uVar11);
      func_0x0c595c20(uVar6,uVar11);
    }
    bVar2 = true;
  }
  iVar22 = *(int *)(iRam20116254 + 0xa3c);
  iVar15 = func_0x0c597140(0x20116124,0x2cc1869c);
  if (iVar22 != 0) {
    if (iVar15 == 0) {
      func_0x0c5964b8(iVar22);
    }
    else {
      func_0x0c596cf0(iVar22,1);
    }
  }
  func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa3c),5,0);
  if (*(int *)(iRam20116254 + 0xa40) == 0) {
    if (bVar2) goto LAB_0c8485cc;
LAB_0c8487b8:
    iVar15 = iRam20116254;
    iVar22 = *(int *)(iRam20116254 + 0x2c);
    if (iVar22 != 0) {
      iVar7 = iRam20116254 + 0x6f8;
      iVar21 = func_0x0c597140(iVar7,0x2cbd9654);
      if (iVar21 != 0) {
        func_0x0c595c20(iVar22,0x2cbd9654);
      }
      FUN_0ca4ee20(iVar7,0x2cbd9654,0x3f);
      *(undefined1 *)(iVar15 + 0x737) = 0;
      if (iRam20116254 == 0) goto LAB_0c848816;
    }
    iVar15 = iRam20116254;
    iVar22 = *(int *)(iRam20116254 + 0x18);
    if (iVar22 != 0) {
      iVar7 = iRam20116254 + 0x5b8;
      iVar21 = func_0x0c597140(iVar7,0x2cbd9654);
      if (iVar21 != 0) {
        func_0x0c595c20(iVar22,0x2cbd9654);
      }
      FUN_0ca4ee20(iVar7,0x2cbd9654,0x3f);
      *(undefined1 *)(iVar15 + 0x5f7) = 0;
    }
  }
  else if (bVar2) {
    func_0x0c5964b8();
LAB_0c8485cc:
    func_0x0c596e18(&uStack_130,0,0x20);
    iVar15 = func_0x0c597140(0x20116124,0x2cc1869c);
    if (((iVar15 == 0) || (iVar15 = func_0x0c597140(0x20116124,0x2cc4411c), iVar15 == 0)) ||
       (iVar15 = func_0x0c597140(0x20116124,0x2cc44124), iVar15 == 0)) {
      iVar15 = (int)uRam20116228._2_2_;
      uVar6 = FUN_0ca41974(0x2ccbbb80);
      FUN_0ca46938(&uStack_130,0x20,0x2cc44188,iVar15,uVar6);
    }
    else {
      FUN_0ca46938(&uStack_130,0x20,0x2cc8e008,(int)uRam20116228._2_2_);
    }
    iVar15 = iRam20116254;
    if ((iRam20116254 != 0) && (iVar22 = *(int *)(iRam20116254 + 0x2c), iVar22 != 0)) {
      iVar7 = iRam20116254 + 0x6f8;
      iVar21 = func_0x0c597140(iVar7,&uStack_130);
      if (iVar21 != 0) {
        func_0x0c595c20(iVar22,&uStack_130);
      }
      FUN_0ca4ee20(iVar7,&uStack_130,0x3f);
      *(undefined1 *)(iVar15 + 0x737) = 0;
    }
    uVar13 = uRam2011622c & 0xffff;
    if (uVar13 - 0x17 < 0x2d) {
      uVar6 = 0x2ccbba9c;
    }
    else if (uVar13 - 0x44 < 0x2d) {
      uVar6 = 0x2ccbbab4;
    }
    else if (uVar13 - 0x71 < 0x2d) {
      uVar6 = 0x2ccbbac8;
    }
    else if (uVar13 - 0x9e < 0x2d) {
      uVar6 = 0x2ccbbae0;
    }
    else if (uVar13 - 0xcb < 0x2d) {
      uVar6 = 0x2ccbbaf4;
    }
    else if (uVar13 - 0xf8 < 0x2d) {
      uVar6 = 0x2ccbbb0c;
    }
    else {
      uVar6 = 0x2ccbbb38;
      if (uVar13 - 0x125 < 0x2d) {
        uVar6 = 0x2ccbbb20;
      }
    }
    iVar22 = FUN_0ca41974(uVar6);
    iVar15 = iRam20116254;
    if (((iRam20116254 != 0) && (iVar22 != 0)) &&
       (iVar21 = *(int *)(iRam20116254 + 0x18), iVar21 != 0)) {
      iVar16 = iRam20116254 + 0x5b8;
      iVar7 = func_0x0c597140(iVar16,iVar22);
      if (iVar7 != 0) {
        func_0x0c595c20(iVar21,iVar22);
      }
      FUN_0ca4ee20(iVar16,iVar22,0x3f);
      *(undefined1 *)(iVar15 + 0x5f7) = 0;
    }
    uVar13 = uRam2011622c & 0xffff;
    if (uVar13 - 1 < 0x16) {
      iVar15 = 0;
    }
    else if (uVar13 - 0x17 < 0x2d) {
      iVar15 = 1;
    }
    else if (uVar13 - 0x44 < 0x2d) {
      iVar15 = 2;
    }
    else if (uVar13 - 0x71 < 0x2d) {
      iVar15 = 3;
    }
    else if (uVar13 - 0x9e < 0x2d) {
      iVar15 = 4;
    }
    else if (uVar13 - 0xcb < 0x2d) {
      iVar15 = 5;
    }
    else if (uVar13 - 0xf8 < 0x2d) {
      iVar15 = 6;
    }
    else if (uVar13 - 0x125 < 0x2d) {
      iVar15 = 7;
    }
    else {
      if (0x16 < uVar13 - 0x152) goto LAB_0c848816;
      iVar15 = 8;
    }
    func_0x0c596838(*(undefined4 *)(iRam20116254 + 0xa40),
                    (*(ushort *)(iVar15 * 0xc + 0x2cdefa0c) + 0xb4) * 10,0);
  }
  else {
    func_0x0c596cf0(*(int *)(iRam20116254 + 0xa40),1);
    if (iRam20116254 != 0) goto LAB_0c8487b8;
  }
LAB_0c848816:
  iVar22 = FUN_0ca41974(0x2ccbba28);
  iVar15 = iRam20116254;
  if (((iRam20116254 != 0) && (iVar22 != 0)) &&
     (iVar21 = *(int *)(iRam20116254 + 0x14), iVar21 != 0)) {
    iVar16 = iRam20116254 + 0x578;
    iVar7 = func_0x0c597140(iVar16,iVar22);
    if (iVar7 != 0) {
      func_0x0c595c20(iVar21,iVar22);
    }
    FUN_0ca4ee20(iVar16,iVar22,0x3f);
    *(undefined1 *)(iVar15 + 0x5b7) = 0;
  }
  iVar15 = *(int *)(iRam20116254 + 0xa4c);
  uVar25 = func_0x0c597140(0x20116124,0x2cc1869c);
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if (iVar15 == 0) {
LAB_0c848872:
    iVar15 = *(int *)(iRam20116254 + 0xa48);
    if (iVar15 != 0) goto LAB_0c848880;
LAB_0c848ea2:
    if (!bVar2) goto LAB_0c848d1c;
  }
  else {
    if ((int)uVar25 == 0) {
      func_0x0c5964b8(iVar15);
      uVar6 = extraout_r1_01;
      goto LAB_0c848872;
    }
    func_0x0c596cf0(iVar15,1);
    iVar15 = *(int *)(iRam20116254 + 0xa48);
    uVar6 = extraout_r1_03;
    if (iVar15 == 0) goto LAB_0c848ea2;
LAB_0c848880:
    if (!bVar2) {
      func_0x0c596cf0(iVar15,1);
LAB_0c848d1c:
      FUN_0c846c30(0x4096cbe4);
      iVar15 = iRam20116254;
      if ((iRam20116254 != 0) && (iVar22 = *(int *)(iRam20116254 + 0x28), iVar22 != 0)) {
        iVar7 = iRam20116254 + 0x6b8;
        iVar21 = func_0x0c597140(iVar7,0x2cbd9654);
        if (iVar21 != 0) {
          func_0x0c595c20(iVar22,0x2cbd9654);
        }
        FUN_0ca4ee20(iVar7,0x2cbd9654,0x3f);
        *(undefined1 *)(iVar15 + 0x6f7) = 0;
      }
      func_0x0c5963e8(*(undefined4 *)(iRam20116254 + 0xa48),0x2ccbbbc4);
      iVar22 = FUN_0ca41974(0x2ccbc6c8);
      iVar15 = iRam20116254;
      if (iRam20116254 == 0) {
LAB_0c84961e:
        iVar15 = 0;
      }
      else {
        if ((iVar22 != 0) && (iVar21 = *(int *)(iRam20116254 + 0x1c), iVar21 != 0)) {
          iVar16 = iRam20116254 + 0x5f8;
          iVar7 = func_0x0c597140(iVar16,iVar22);
          if (iVar7 != 0) {
            func_0x0c595c20(iVar21,iVar22);
          }
          FUN_0ca4ee20(iVar16,iVar22,0x3f);
          *(undefined1 *)(iVar15 + 0x637) = 0;
          if (iRam20116254 == 0) goto LAB_0c84961e;
        }
        iVar15 = iRam20116254;
        iVar22 = *(int *)(iRam20116254 + 0x30);
        if (iVar22 != 0) {
          iVar7 = iRam20116254 + 0x738;
          iVar21 = func_0x0c597140(iVar7,0x2ccbb6a0);
          if (iVar21 != 0) {
            func_0x0c595c20(iVar22,0x2ccbb6a0);
          }
          FUN_0ca4ee20(iVar7,0x2ccbb6a0,0x3f);
          *(undefined1 *)(iVar15 + 0x777) = 0;
          iVar15 = iRam20116254;
        }
      }
      func_0x0c5973b8(*(undefined4 *)(iVar15 + 0xa58),0x2cbe8de4,0x2ccbb6a0);
      func_0x0c5973b8(*(undefined4 *)(iRam20116254 + 0xa5c),0x2cbe8de4,0x2ccbb6a0);
      func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa58),1,0xba,0x56);
      func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa5c),1,0x104,0x56);
      func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa54),1,0x2f,8);
      iVar15 = FUN_0c90820c();
      goto joined_r0x0c848b20;
    }
    func_0x0c5964b8();
    uVar6 = extraout_r1_02;
  }
  iVar22 = (int)(short)(int)(fRam20116224 / 100.0);
  iVar15 = 0x42a;
  if (iVar22 < 0x42b) {
    iVar15 = iVar22;
  }
  if (iVar15 < 0x3c0) {
    iVar15 = 0x3c0;
  }
  iVar21 = (int)(short)((short)iVar15 + -0x3c0);
  uVar13 = iVar21 * 0x87 & 0x7fffffff;
  uVar25 = FUN_0ca9d338(uVar13 / 0x35 << 1,uVar6,iVar21 * 9,uVar13 * 0x4d4873ed);
  uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x400921fb);
  uVar25 = norflash_calib_magic_word_valid_4
                     ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40768000);
  FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x7f3321d2,0x4002d97c);
  uVar6 = FUN_0ca9d9fc();
  FUN_0c846c30(uVar6);
  FUN_0c847348(2,2,0x2cc8e008,iVar15);
  if (iVar22 < 0x3f5) {
    uVar11 = 0x2ccbbb94;
    uVar6 = *(undefined4 *)(iRam20116254 + 0xa48);
  }
  else {
    uVar6 = *(undefined4 *)(iRam20116254 + 0xa48);
    if (iVar22 == 0x3f5) {
      uVar11 = 0x2ccbbbc4;
    }
    else {
      uVar11 = 0x2ccbbbf8;
    }
  }
  func_0x0c5963e8(uVar6,uVar11);
  bVar4 = (byte)uRam20116230;
  uVar17 = _uRam20116230 & 0xff;
  uVar18 = _uRam20116230 >> 8 & 0xff;
  bVar5 = uRam20116230._2_1_;
  uVar20 = (uint)uRam20116230._2_1_;
  uVar13 = _uRam20116230 >> 0x18;
  uStack_130 = FUN_0ca4fa14(0);
  iVar15 = FUN_0ca52f6c(&uStack_130);
  iVar22 = (short)(ushort)bVar4 * 0x3c + uVar18;
  iVar21 = (short)(ushort)bVar5 * 0x3c + uVar13;
  uVar23 = *(int *)(iVar15 + 4) + *(int *)(iVar15 + 8) * 0x3c;
  if (((int)uVar23 < iVar22) || (iVar21 <= (int)uVar23)) {
    iVar16 = FUN_0ca41974(0x2ccb8a58);
    iVar7 = iRam20116254;
    if ((iRam20116254 != 0) &&
       ((iVar16 != 0 && (iVar12 = *(int *)(iRam20116254 + 0x1c), iVar12 != 0)))) {
      iVar9 = iRam20116254 + 0x5f8;
      iVar10 = func_0x0c597140();
      if (iVar10 != 0) {
        func_0x0c595c20(iVar12);
      }
      FUN_0ca4ee20(iVar9,iVar16,0x3f);
      *(undefined1 *)(iVar7 + 0x637) = 0;
    }
    FUN_0c847348(4,2,0x2cc651a8,uVar17,uVar18);
  }
  else {
    iVar16 = FUN_0ca41974(0x2ccbc6c8);
    iVar7 = iRam20116254;
    if (((iRam20116254 != 0) && (iVar16 != 0)) &&
       (iVar12 = *(int *)(iRam20116254 + 0x1c), iVar12 != 0)) {
      iVar9 = iRam20116254 + 0x5f8;
      iVar10 = func_0x0c597140();
      if (iVar10 != 0) {
        func_0x0c595c20(iVar12);
      }
      FUN_0ca4ee20(iVar9,iVar16,0x3f);
      *(undefined1 *)(iVar7 + 0x637) = 0;
    }
    FUN_0c847348(4,2,0x2cc651a8,uVar20,uVar13);
  }
  func_0x0c597700(*(undefined4 *)(iRam20116254 + 0x30),0);
  func_0x0c5973b8(*(undefined4 *)(iRam20116254 + 0xa58),0x2cc651a8,uVar17,uVar18);
  func_0x0c5973b8(*(undefined4 *)(iRam20116254 + 0xa5c),0x2cc651a8,uVar20,uVar13);
  func_0x0c597700(*(undefined4 *)(iRam20116254 + 0xa58),0);
  func_0x0c597700(*(undefined4 *)(iRam20116254 + 0xa5c),0);
  func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa58),1,0xaf,0x56);
  func_0x0c596ac8(*(undefined4 *)(iRam20116254 + 0xa5c),*(undefined4 *)(iRam20116254 + 0xa58),0x14,
                  0x19,0);
  uVar14 = *(uint *)(iVar15 + 8);
  if ((int)uVar14 < (int)uVar17) {
LAB_0c848b08:
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa54),1,7,0x3b);
  }
  else {
    if (uVar17 == uVar14) {
      if ((((int)uVar18 <= *(int *)(iVar15 + 4)) && (uVar17 <= uVar20)) &&
         ((uVar20 != uVar17 || (*(int *)(iVar15 + 4) <= (int)uVar13)))) goto LAB_0c848f9c;
      goto LAB_0c848b08;
    }
    if (((int)uVar20 < (int)uVar14) || ((uVar20 == uVar14 && ((int)uVar13 < *(int *)(iVar15 + 4)))))
    {
      func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa54),1,0x5a,0x3b);
    }
    else {
LAB_0c848f9c:
      if (iVar22 == iVar21) {
        FUN_0ca4ef40(3,0,0x2ccbbc2c,0x2cc870b4,0x2cdef954,iVar21,iVar22);
        iVar22 = -8;
        iVar15 = iVar22;
      }
      else {
        iVar22 = (int)(((float)(longlong)(int)((uVar23 & 0xffff) - iVar22) * 70.0) /
                       (float)(longlong)(iVar21 - iVar22) + 21.0);
        if (iVar22 == 0x15) {
          iVar22 = 0xd;
          iVar15 = 0x32;
        }
        else if (iVar22 == 0x5b) {
          iVar22 = 0x53;
          iVar15 = 0x32;
        }
        else if (iVar22 == 0x16) {
          iVar22 = 0xf;
          iVar15 = 0x2c;
        }
        else {
          fVar8 = (float)(longlong)iVar22;
          if (fVar8 < 23.0 == NAN(fVar8)) {
            if ((int)((uint)(fVar8 < 25.0) << 0x1f) < 0) {
              fVar24 = 23.0;
              iVar15 = 1;
            }
            else if ((int)((uint)(fVar8 < 27.0) << 0x1f) < 0) {
              fVar24 = 25.0;
              iVar15 = 2;
            }
            else if ((int)((uint)(fVar8 < 31.0) << 0x1f) < 0) {
              fVar24 = 27.0;
              iVar15 = 3;
            }
            else if ((int)((uint)(fVar8 < 33.0) << 0x1f) < 0) {
              fVar24 = 31.0;
              iVar15 = 4;
            }
            else if ((int)((uint)(fVar8 < 38.0) << 0x1f) < 0) {
              fVar24 = 33.0;
              iVar15 = 5;
            }
            else {
              fVar24 = 41.0;
              if ((int)((uint)(fVar8 < 41.0) << 0x1f) < 0) {
                fVar24 = 38.0;
                iVar15 = 6;
              }
              else if ((int)((uint)(fVar8 < 46.0) << 0x1f) < 0) {
                iVar15 = 7;
              }
              else if ((int)((uint)(fVar8 < 55.0) << 0x1f) < 0) {
                iVar15 = 8;
                fVar24 = 46.0;
              }
              else if ((int)((uint)(fVar8 < 63.0) << 0x1f) < 0) {
                iVar15 = 9;
                fVar24 = 55.0;
              }
              else if ((int)((uint)(fVar8 < 66.0) << 0x1f) < 0) {
                iVar15 = 10;
                fVar24 = 63.0;
              }
              else if ((int)((uint)(fVar8 < 74.0) << 0x1f) < 0) {
                iVar15 = 0xb;
                fVar24 = 66.0;
              }
              else if ((int)((uint)(fVar8 < 78.0) << 0x1f) < 0) {
                iVar15 = 0xc;
                fVar24 = 74.0;
              }
              else if ((int)((uint)(fVar8 < 81.0) << 0x1f) < 0) {
                iVar15 = 0xd;
                fVar24 = 78.0;
              }
              else if ((int)((uint)(fVar8 < 85.0) << 0x1f) < 0) {
                iVar15 = 0xe;
                fVar24 = 81.0;
              }
              else if ((int)((uint)(fVar8 < 86.0) << 0x1f) < 0) {
                iVar15 = 0xf;
                fVar24 = 85.0;
              }
              else if ((int)((uint)(fVar8 < 88.0) << 0x1f) < 0) {
                iVar15 = 0x10;
                fVar24 = 86.0;
              }
              else {
                if (-1 < (int)((uint)(fVar8 < 91.0) << 0x1f)) goto LAB_0c849114;
                iVar15 = 0x11;
                fVar24 = 88.0;
              }
            }
            iVar22 = (int)fVar24 + -8;
            iVar15 = (int)*(float *)(iVar15 * 8 + 0x2cdef970) + -8;
          }
          else {
LAB_0c849114:
            iVar22 = iVar22 + -8;
            iVar15 = -8;
          }
        }
      }
      func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa54),1,iVar22,iVar15);
    }
  }
  iVar15 = FUN_0c90820c();
joined_r0x0c848b20:
  if (iVar15 != 0) {
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0x1c),3,0xffffffe8,0x12);
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0x30),3,0xffffffdc,0x4b);
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0x44),3,0xffffff44,0xb);
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa58),3,0xfffffefc,0x56);
    func_0x0c597290(*(undefined4 *)(iRam20116254 + 0xa5c),3,0xffffff46,0x56);
  }
  if (iRam20116254 != 0) {
    iVar15 = 0;
    iStack_1a4 = 0x2a0;
    do {
      iVar22 = iRam20116254;
      iVar21 = *(int *)(iRam20116254 + iVar15 * 4 + 0xc);
      if (iVar21 != 0) {
        iVar7 = iVar15 * 0x40 + 0x4f8;
        iVar16 = iRam20116254 + iVar7;
        if (*(char *)(iRam20116254 + iVar7) != '\0') {
          iVar12 = func_0x0c596100(iVar21,0,0x5a);
          uStack_130._0_4_ = iVar12;
          uVar6 = func_0x0c596100(iVar21,0,0x5b);
          uStack_130._0_4_ = uVar6;
          if (*(char *)(iVar22 + iVar7) == '\0') {
            iStack_1ac = 0;
          }
          else if (iVar12 == 0) {
            iStack_1ac = 0;
          }
          else {
            uVar11 = func_0x0c5975d8(iVar16);
            iStack_1ac = func_0x0c596ea0(iVar16,uVar11,iVar12,uVar6);
          }
          iVar9 = iVar15 * 0x40 + 0x778;
          iVar12 = iVar22 + iVar9;
          iVar7 = func_0x0c596de8(iVar21);
          iVar10 = iVar22 + iVar15;
          *(bool *)(iVar10 + 0xa02) = iVar7 < iStack_1ac;
          if (iVar7 < iStack_1ac) {
            uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
            if ((*(char *)(iVar10 + 0x9f8) == '\0') &&
               (uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130),
               *(char *)(iRam20116254 + 0xa0c) == '\0')) {
              iVar9 = func_0x0c597140(iVar12,iVar16);
              if (iVar9 != 0) {
                iVar9 = iVar22 + iStack_1a4 + -600;
                FUN_0ca4ee20(iVar12,iVar16,0x3f);
                *(undefined1 *)(iVar12 + 0x3f) = 0;
                func_0x0c595d30(iVar9);
                iVar22 = iVar22 + iVar15 * 0x78;
                *(undefined4 *)(iVar22 + 0x58) = 0xc846d69;
                *(undefined2 *)(iVar22 + 0x90) = 1;
                func_0x0c597090(iVar21,iVar9,0);
                func_0x0c596ca0(iVar21,3);
                func_0x0c595c20(iVar21,iVar16);
                *(undefined1 *)(iVar10 + 0x9f8) = 1;
                FUN_0ca4ef40(6,0,0x2ccbbc5c,0x2ccbb310,0x2cdef944,iVar15,1,iVar16,iStack_1ac,iVar7);
              }
            }
          }
          else {
            *(undefined1 *)(iVar22 + iVar9) = 0;
            if (*(char *)(iVar10 + 0x9f8) != '\0') {
              func_0x0c5966b0(iVar21,0);
              *(undefined1 *)(iVar10 + 0x9f8) = 0;
              func_0x0c595c20(iVar21,iVar16);
            }
            func_0x0c596ca0(iVar21,1);
            uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
          }
        }
      }
      iVar22 = iRam20116254;
      iVar21 = *(int *)(iRam20116254 + (iVar15 + 8) * 4);
      if (iVar21 != 0) {
        iVar7 = iVar15 * 0x40 + 0x638;
        iVar16 = iRam20116254 + iVar7;
        if (*(char *)(iRam20116254 + iVar7) != '\0') {
          iVar12 = func_0x0c596100(iVar21,0,0x5a);
          uStack_130._0_4_ = iVar12;
          uVar6 = func_0x0c596100(iVar21,0,0x5b);
          uStack_130._0_4_ = uVar6;
          if (*(char *)(iVar22 + iVar7) == '\0') {
            iStack_1ac = 0;
          }
          else if (iVar12 == 0) {
            iStack_1ac = 0;
          }
          else {
            uVar11 = func_0x0c5975d8(iVar16);
            iStack_1ac = func_0x0c596ea0(iVar16,uVar11,iVar12,uVar6);
          }
          iVar9 = iVar15 * 0x40 + 0x8b8;
          iVar12 = iVar22 + iVar9;
          iVar7 = func_0x0c596de8(iVar21);
          iVar10 = iVar22 + iVar15;
          *(bool *)(iVar10 + 0xa07) = iVar7 < iStack_1ac;
          if (iVar7 < iStack_1ac) {
            uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
            if ((*(char *)(iVar10 + 0x9fd) == '\0') &&
               (uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130),
               *(char *)(iRam20116254 + 0xa0c) == '\0')) {
              iVar9 = func_0x0c597140(iVar12,iVar16);
              if (iVar9 != 0) {
                FUN_0ca4ee20(iVar12,iVar16,0x3f);
                *(undefined1 *)(iVar12 + 0x3f) = 0;
                func_0x0c595d30(iVar22 + iStack_1a4);
                iVar12 = iVar22 + iVar15 * 0x78;
                *(undefined4 *)(iVar12 + 0x2b0) = 0xc846d69;
                *(undefined2 *)(iVar12 + 0x2e8) = 1;
                func_0x0c597090(iVar21,iVar22 + iStack_1a4,0);
                func_0x0c596ca0(iVar21,3);
                func_0x0c595c20(iVar21,iVar16);
                *(undefined1 *)(iVar10 + 0x9fd) = 1;
                FUN_0ca4ef40(6,0,0x2ccbbc5c,0x2ccbb310,0x2cdef944,iVar15,2,iVar16,iStack_1ac,iVar7);
              }
            }
          }
          else {
            *(undefined1 *)(iVar22 + iVar9) = 0;
            if (*(char *)(iVar10 + 0x9fd) != '\0') {
              func_0x0c5966b0(iVar21,0);
              *(undefined1 *)(iVar10 + 0x9fd) = 0;
              func_0x0c595c20(iVar21,iVar16);
            }
            func_0x0c596ca0(iVar21,1);
          }
        }
      }
      iVar15 = iVar15 + 1;
      iStack_1a4 = iStack_1a4 + 0x78;
    } while (iVar15 != 5);
  }
  return;
}


