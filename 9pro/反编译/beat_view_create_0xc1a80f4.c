// beat_view_create @ 0xc1a80f4  (thumb)

void beat_view_create(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  
  if ((iRam200a1ab4 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    if ((*(int *)(param_1 + 0x18) == 0) &&
       ((iRam200a1ab4 == 0 && ((ushort)(sRam200a1ab8 - 9U) < 2)))) {
      FUN_0c1a6a58(param_1,3,5);
    }
  }
  else {
    uVar12 = draw_today_report_point();
    uVar2 = *(uint *)(param_1 + 0x200);
    uVar8 = *(int *)(param_1 + 0x204) + (uint)(0xfc6c78ff < uVar2);
    uVar13 = func_0x0c18c804();
    uVar15 = (uint)((ulonglong)uVar13 >> 0x20);
    bVar9 = (uint)uVar13 <= uVar2 + 60000000;
    if (uVar15 < uVar8 || uVar8 - uVar15 < (uint)bVar9) {
      uVar7 = *(undefined1 *)(param_1 + 0x208);
    }
    else {
      uVar7 = 0;
    }
    iVar1 = func_0x0c3ffaf0(*(undefined4 *)(param_1 + 0x24),(uVar8 - uVar15) - (uint)!bVar9,
                            (int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                            *(undefined4 *)(param_1 + 0x1f0),uVar7,(int)*(char *)(param_1 + 0x1be));
    if ((iVar1 != 0) && (1 < (iVar1 - 2U & 0xff))) {
      func_0x0c06b0e8(3,0x2c6788ed,0x2c676d30,iVar1);
    }
    func_0x0c06b0e8(7,0x2c678900,0x2c676d30,*(undefined4 *)(param_1 + 0x1f0),uVar12,
                    *(undefined4 *)(param_1 + 0x1f0),uVar7,(int)*(char *)(param_1 + 0x1be),iVar1);
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      iVar1 = -1;
      uVar6 = 0xbf800000;
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 + 0x14);
      iVar1 = (int)*(char *)(iVar1 + 0x34);
    }
    uVar12 = func_0x0c18c7c4();
    uVar13 = func_0x0c486028(uVar6);
    func_0x0c19a874(param_1,0,0x2c678946,*(undefined4 *)(param_1 + 0x1f0),uVar12,
                    *(undefined4 *)(param_1 + 0x1f0),uVar7,uVar13,iVar1);
    if (*(int *)(param_1 + 0x24) == 0) {
      fVar5 = -1.0;
    }
    else {
      fVar5 = *(float *)(*(int *)(param_1 + 0x24) + 0x14);
    }
    fVar10 = fVar5 - *(float *)(param_1 + 0x1fc);
    if (fVar10 < 0.0 == NAN(fVar10)) {
      fRam200be6d8 = fRam200be6d8 + fVar10;
    }
    else {
      func_0x0c486028(*(float *)(param_1 + 0x1fc));
      func_0x0c486028(fVar5);
      func_0x0c06b0e8(3,0x2c678975,0x2c676d30);
    }
    *(float *)(param_1 + 0x1fc) = fVar5;
    uVar12 = draw_today_report_point();
    func_0x0c4349c0(&uStack_70,0,0x10);
    iVar1 = func_0x0c406ba8(*(undefined4 *)(param_1 + 0x30),&uStack_70);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x24) == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = (int)*(char *)(*(int *)(param_1 + 0x24) + 0x34);
      }
      FUN_0c1a6a58(param_1,iVar1,5);
      fVar10 = (float)uStack_70;
      fVar11 = (float)uStack_70 - *(float *)(param_1 + 500);
      if ((fVar11 < 100.0 == NAN(fVar11)) || (fVar11 <= -100.0)) {
        func_0x0c486028();
        func_0x0c486028((float)uStack_70);
        uVar6 = 0x2c6789a8;
      }
      else {
        if (fVar11 < 0.0 == NAN(fVar11)) {
          fRam200be6dc = fRam200be6dc + fVar11;
        }
        else {
          func_0x0c486028();
          func_0x0c486028(fVar10);
          func_0x0c06b0e8(3,0x2c6789c5,0x2c676d30);
        }
        fVar10 = *(float *)(param_1 + 0x1f8);
        fVar11 = uStack_70._4_4_ - fVar10;
        *(float *)(param_1 + 500) = (float)uStack_70;
        func_0x0c486028(uStack_70._4_4_);
        if ((fVar11 < 100.0 != NAN(fVar11)) && (-100.0 < fVar11)) {
          if (fVar11 < 0.0 == NAN(fVar11)) {
            fRam200be6e0 = fRam200be6e0 + fVar11;
          }
          else {
            func_0x0c486028(fVar10);
            func_0x0c06b0e8(3,0x2c6789fc,0x2c676d30);
          }
          *(float *)(param_1 + 0x1f8) = uStack_70._4_4_;
          func_0x0c486028((float)uStack_70);
          func_0x0c486028(uStack_70._4_4_);
          func_0x0c486028(fVar5);
          func_0x0c06b0e8(7,0x2c678a17,0x2c676d30);
          goto LAB_0c1a822a;
        }
        func_0x0c486028(fVar10);
        uVar6 = 0x2c6789df;
      }
      func_0x0c06b0e8(3,uVar6,0x2c676d30);
      func_0x0c46b998(*(undefined4 *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 500) = 0;
      *(undefined4 *)(param_1 + 0x1f8) = 0;
    }
    else {
      func_0x0c06b0e8(3,0x2c67898b,0x2c676d30,iVar1,uVar12);
    }
  }
LAB_0c1a822a:
  uVar2 = uRam200be6e8 >> 0x10 & 0xff;
  uVar8 = uRam200be6e8 >> 8 & 0xff;
  uVar3 = uRam200be6e8 & 0xff;
  uVar15 = uRam200be6e4 >> 0x10;
  uVar4 = uRam200be6e4 & 0xffff;
  uVar12 = func_0x0c486028(fRam200be6e0);
  uVar13 = func_0x0c486028(fRam200be6dc);
  uVar14 = func_0x0c486028(fRam200be6d8);
  func_0x0c06b0e8(7,0x2c678a4e,0x2c676d30,iRam200be6d0,uVar14,uVar13,uVar12,uVar4,uVar15,uVar3,uVar8
                  ,uVar2);
  fRam200be6f0 = fRam200be6d8 - fRam200be6f0;
  fRam200be6f4 = fRam200be6dc - fRam200be6f4;
  fRam200be6f8 = fRam200be6e0 - fRam200be6f8;
  iRam200be6ec = iRam200be6d0 - iRam200be6ec;
  uStack_70._0_4_ = (float)uRam200be6c8;
  uStack_70._4_4_ = (float)uRam200be6cc;
  iStack_68 = iRam200be6d0;
  uStack_64 = uRam200be6d4;
  fStack_60 = fRam200be6d8;
  fStack_5c = fRam200be6dc;
  fStack_58 = fRam200be6e0;
  uStack_54 = uRam200be6e4;
  uStack_50 = uRam200be6e8;
  uStack_3c = uRam200be6fc;
  iStack_4c = iRam200be6ec;
  fStack_48 = fRam200be6f0;
  fStack_44 = fRam200be6f4;
  fStack_40 = fRam200be6f8;
  uStack_70 = func_0x0c18c804();
  func_0x0c187aaa(0x2c6784a8,*(undefined4 *)(param_1 + 0x1c8),&uStack_70);
  iRam200be6ec = iRam200be6d0;
  fRam200be6f0 = fRam200be6d8;
  fRam200be6f4 = fRam200be6dc;
  fRam200be6f8 = fRam200be6e0;
  return;
}


