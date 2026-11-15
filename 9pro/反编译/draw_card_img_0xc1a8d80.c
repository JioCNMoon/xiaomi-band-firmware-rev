// draw_card_img @ 0xc1a8d80  (thumb)

void draw_card_img(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined1 uVar16;
  undefined2 uVar17;
  undefined1 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_98;
  undefined4 uStack_88;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  iVar15 = *(int *)(param_1 + 0x28);
  func_0x0c4349c0(&fStack_78,0,0x34);
  if (iVar15 == 0) {
    uVar17 = (undefined2)uStack_64;
    uVar16 = (undefined1)uStack_54;
    uVar18 = uStack_64._2_1_;
  }
  else {
    fVar19 = (float)func_0x0c401fe8(*(undefined4 *)(iVar15 + 0xe0));
    fVar19 = fVar19 - *(float *)(iVar15 + 0xf8);
    bVar1 = fVar19 < 80.0 == NAN(fVar19);
    fVar19 = (float)((uint)(fVar19 != 80.0 && bVar1) * 0x42a00000 +
                    (uint)(fVar19 == 80.0 || !bVar1) * (int)fVar19);
    fVar21 = fVar19 + *(float *)(iVar15 + 0xf0);
    *(float *)(iVar15 + 0xf4) = fVar21;
    if ((fVar19 <= 80.0) || ((int)((uint)(*(float *)(iVar15 + 0xfc) < 80.0) << 0x1f) < 0)) {
      uStack_50 = *(undefined4 *)(iVar15 + 0x18);
      uStack_4c = *(undefined4 *)(iVar15 + 0x34);
      uStack_48 = *(undefined4 *)(iVar15 + 0x50);
      *(undefined1 *)(iVar15 + 0x76) = 1;
      *(undefined4 *)(iVar15 + 0x90) = uStack_50;
      *(undefined4 *)(iVar15 + 0xac) = uStack_4c;
      *(undefined4 *)(iVar15 + 200) = uStack_48;
      uStack_54._0_2_ = CONCAT11(1,(undefined1)uStack_54);
    }
    fVar20 = (*(float *)(iVar15 + 0x18) - *(float *)(iVar15 + 0x118)) / 12.0;
    fVar26 = (*(float *)(iVar15 + 0x34) - *(float *)(iVar15 + 0x11c)) * 0.5;
    fVar23 = *(float *)(iVar15 + 0x50) - *(float *)(iVar15 + 0x120);
    if ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0) {
      fVar20 = 0.0;
    }
    if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
      fVar26 = 0.0;
    }
    if ((int)((uint)(fVar23 < 0.0) << 0x1f) < 0) {
      fVar23 = 0.0;
    }
    fVar22 = fVar20 + fVar26 + fVar23;
    *(float *)(iVar15 + 0xfc) = fVar19;
    if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
      uVar10 = 0;
      uVar14 = uVar10;
      uVar12 = uVar10;
    }
    else {
      fVar19 = fVar19 - *(float *)(iVar15 + 0x110);
      fVar23 = (fVar19 * fVar23) / fVar22;
      uVar24 = (uint)(0.0 < fVar23) * (int)fVar23;
      fVar23 = (fVar19 * fVar26) / fVar22;
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      fVar22 = (fVar19 * fVar20) / fVar22;
      uVar11 = (uint)(0.0 < fVar22) * (int)fVar22 & 0xff;
      uVar12 = uVar25 & 0xff;
      uVar13 = (uint)(0.0 < fVar19) * (int)fVar19 & 0xff;
      uVar10 = uVar24 & 0xff;
      uVar14 = uVar11;
      if ((uVar11 + (uVar25 & 0xff) + (uVar24 & 0xff) != uVar13) &&
         (uVar14 = uVar13 - (uVar10 + uVar12) & 0xff, fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)))
      {
        uVar14 = uVar14 - uVar11 & 0xff;
        if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
          uVar10 = uVar14 + uVar10 & 0xff;
          uVar14 = uVar11;
        }
        else {
          uVar14 = uVar11;
          uVar12 = uVar14 + uVar12 & 0xff;
        }
      }
    }
    fStack_78 = *(float *)(iVar15 + 0x100) + (float)(longlong)(int)uVar14;
    fStack_74 = *(float *)(iVar15 + 0x104) + (float)(longlong)(int)uVar12;
    fStack_70 = *(float *)(iVar15 + 0x108) + (float)(longlong)(int)uVar10;
    fStack_6c = (float)(longlong)(int)(uVar12 + uVar10 + uVar14);
    fStack_68 = *(float *)(iVar15 + 0x110) + fStack_6c;
    fVar19 = *(float *)(iVar15 + 0x10c);
    if (fVar19 != 0.0) {
      fStack_6c = fStack_6c + fVar19;
    }
    if (fVar19 == 0.0) {
      *(float *)(iVar15 + 0x10c) = fVar21;
      fStack_6c = fVar21;
    }
    if ((int)((uint)(fStack_6c < 30.0) << 0x1f) < 0) {
      fVar19 = (float)func_0x0c402050(30.0 - fStack_6c);
      uVar18 = 1;
      uVar17 = (undefined2)(int)(fVar19 + 0.5);
    }
    else if ((int)((uint)(fStack_6c < 60.0) << 0x1f) < 0) {
      fVar19 = (float)func_0x0c402050(60.0 - fStack_6c);
      uVar18 = 2;
      uVar17 = (undefined2)(int)(fVar19 + 0.5);
    }
    else if ((int)((uint)(fStack_6c < 100.0) << 0x1f) < 0) {
      fVar19 = (float)func_0x0c402050(100.0 - fStack_6c);
      uVar18 = 3;
      uVar17 = (undefined2)(int)(fVar19 + 0.5);
    }
    else {
      uVar17 = 0;
      uVar18 = 0;
    }
    uStack_64._0_3_ = CONCAT12(uVar18,uVar17);
    fStack_60 = *(float *)(iVar15 + 0x18);
    uStack_5c = *(undefined4 *)(iVar15 + 0x34);
    uStack_58 = *(float *)(iVar15 + 0x50);
    uStack_54 = CONCAT31(uStack_54._1_3_,1);
    *(float *)(iVar15 + 0x100) = fStack_78;
    *(float *)(iVar15 + 0x104) = fStack_74;
    *(float *)(iVar15 + 0x108) = fStack_70;
    *(float *)(iVar15 + 0x10c) = fStack_6c;
    *(float *)(iVar15 + 0x110) = fStack_68;
    *(float *)(iVar15 + 0x114) = uStack_64;
    *(float *)(iVar15 + 0x118) = fStack_60;
    *(undefined4 *)(iVar15 + 0x11c) = uStack_5c;
    *(float *)(iVar15 + 0x120) = uStack_58;
    *(undefined4 *)(iVar15 + 0x124) = uStack_54;
    *(undefined4 *)(iVar15 + 0x128) = uStack_50;
    *(undefined4 *)(iVar15 + 300) = uStack_4c;
    *(undefined4 *)(iVar15 + 0x130) = uStack_48;
    uVar16 = 1;
  }
  uVar9 = uStack_48;
  uVar7 = uStack_4c;
  uVar6 = uStack_50;
  uVar5 = uStack_54;
  uVar4 = uStack_58;
  uVar3 = uStack_5c;
  fVar22 = fStack_60;
  uVar2 = uStack_64;
  fVar26 = fStack_68;
  fVar23 = fStack_6c;
  fVar20 = fStack_70;
  fVar21 = fStack_74;
  fVar19 = fStack_78;
  func_0x0c4349c0(&fStack_78,0,0x30);
  uVar8 = uStack_4c;
  fStack_70 = fVar19;
  fStack_6c = fVar21;
  fStack_68 = fVar20;
  uStack_64 = fVar23;
  fStack_60 = fVar26;
  uStack_5c._0_3_ = CONCAT12(uVar18,uVar17);
  uStack_4c = CONCAT31(uStack_4c._1_3_,uVar16);
  if (*(char *)(param_1 + 0xa0) != '\0') {
    uStack_4c._2_2_ = SUB42(uVar8,2);
    uStack_4c._0_2_ = CONCAT11(1,uVar16);
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  uStack_58 = fVar22;
  uStack_54 = uVar3;
  uStack_50 = uVar4;
  uVar27 = func_0x0c486028(*(undefined4 *)(param_1 + 0x298));
  iVar15 = func_0x0c4865bc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0x47ae147b,0x3f747ae1);
  if (iVar15 != 0) {
    *(float *)(param_1 + 0x298) = fVar26;
  }
  *(float *)(param_1 + 0x29c) = fVar26;
  func_0x0c187aaa(0x2c63c568,*(undefined4 *)(param_1 + 0x1d4),&fStack_78);
  func_0x0c486028(uStack_50);
  func_0x0c486028(uStack_54);
  func_0x0c486028(uStack_58);
  func_0x0c486028(fStack_60);
  uVar27 = func_0x0c486028(uStack_64);
  uVar28 = func_0x0c486028(fStack_68);
  uVar29 = func_0x0c486028(fStack_6c);
  uVar30 = func_0x0c486028(fStack_70);
  func_0x0c06b0e8(6,0x2c678e93,0x2c676d30);
  uStack_88 = CONCAT31((int3)((uint)uVar5 >> 8),uVar16);
  *(float *)(param_1 + 0x17c) = fVar19;
  *(float *)(param_1 + 0x180) = fVar21;
  *(float *)(param_1 + 0x184) = fVar20;
  *(float *)(param_1 + 0x188) = fVar23;
  uStack_98._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uStack_98._0_3_ = CONCAT12(uVar18,uVar17);
  *(float *)(param_1 + 0x18c) = fVar26;
  *(undefined4 *)(param_1 + 400) = uStack_98;
  *(float *)(param_1 + 0x194) = fVar22;
  *(undefined4 *)(param_1 + 0x198) = uVar3;
  *(undefined4 *)(param_1 + 0x19c) = uVar4;
  *(undefined4 *)(param_1 + 0x1a0) = uStack_88;
  *(undefined4 *)(param_1 + 0x1a4) = uVar6;
  *(undefined4 *)(param_1 + 0x1a8) = uVar7;
  *(undefined4 *)(param_1 + 0x1ac) = uVar9;
  func_0x0c466126(*(undefined4 *)(param_1 + 0x28),param_1 + 0xb0,uVar6,uVar9,uVar30,uVar29,uVar28,
                  uVar27);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


