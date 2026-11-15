// on_language_changed_hr @ 0xc1a86bc  (thumb)

void on_language_changed_hr(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined2 auStack_170 [2];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  byte bStack_164;
  ushort uStack_160;
  byte bStack_15e;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  short sStack_13c;
  short sStack_13a;
  uint uStack_138;
  undefined1 uStack_134;
  undefined1 uStack_133;
  undefined1 uStack_132;
  float fStack_130;
  undefined1 auStack_128 [28];
  undefined1 uStack_10c;
  undefined4 uStack_104;
  undefined1 uStack_f8;
  byte bStack_f7;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [32];
  undefined1 uStack_a0;
  int iStack_9c;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ushort uStack_6c;
  ushort uStack_6a;
  byte bStack_68;
  undefined1 uStack_58;
  uint uStack_54;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  byte bStack_4d;
  
  func_0x0c4349c0(&uStack_150,0);
  uVar12 = func_0x0c18c804();
  uStack_150 = uVar12;
  func_0x0c4349c0(auStack_c0,0,0x40);
  uStack_a0 = 1;
  uStack_c8 = uVar12;
  func_0x0c4349c0(&uStack_80,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(param_1 + 0x2c),&uStack_80);
  fVar9 = (float)uStack_80;
  fVar8 = (float)uStack_80 - *(float *)(param_1 + 0x27c);
  if (fVar8 < 0.0 == NAN(fVar8)) {
    fRam200be6dc = fRam200be6dc + fVar8;
    *(float *)(param_1 + 0x228) = *(float *)(param_1 + 0x228) + fVar8;
  }
  else {
    func_0x0c486028(*(float *)(param_1 + 0x27c));
    func_0x0c486028(fVar9);
    func_0x0c06b0e8(3,0x2c678ba3,0x2c676d30);
  }
  fVar8 = uStack_80._4_4_;
  sStack_13c = (ushort)(0.0 < *(float *)(param_1 + 0x228)) * (short)(int)*(float *)(param_1 + 0x228)
  ;
  fVar11 = *(float *)(param_1 + 0x280);
  fVar10 = uStack_80._4_4_ - fVar11;
  *(float *)(param_1 + 0x27c) = fVar9;
  func_0x0c486028(uStack_80._4_4_);
  if (fVar10 < 0.0 == NAN(fVar10)) {
    fRam200be6e0 = fRam200be6e0 + fVar10;
    *(float *)(param_1 + 0x224) = *(float *)(param_1 + 0x224) + fVar10;
  }
  else {
    func_0x0c486028(fVar11);
    func_0x0c06b0e8(3,0x2c678bbd,0x2c676d30);
  }
  sStack_13a = (ushort)(0.0 < *(float *)(param_1 + 0x224)) * (short)(int)*(float *)(param_1 + 0x224)
  ;
  *(float *)(param_1 + 0x280) = fVar8;
  uVar12 = func_0x0c486028(fVar9);
  func_0x0c06b0e8(7,0x2c678bd7,0x2c676d30);
  func_0x0c4349c0(auStack_128,0,0x30);
  func_0x0c4349c0(auStack_170,0,0x10);
  iVar1 = func_0x0c401f7c(*(undefined4 *)(param_1 + 0x18),auStack_128);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c678c09,0x2c676d30,iVar1,uVar12);
  }
  iVar1 = func_0x0c406b64(*(undefined4 *)(param_1 + 0x1c),auStack_170);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c678c29,0x2c676d30,iVar1);
  }
  FUN_0c1a6a58(param_1,uStack_10c,1);
  uStack_148 = uStack_16c;
  uStack_144 = uStack_168;
  if (*(char *)(param_1 + 0x1bc) == '\x04') {
    uVar7 = (uint)bStack_164;
    uVar2 = func_0x0c181344();
    uVar2 = func_0x0c18135c(uVar2,0x1c);
    uVar3 = func_0x0c181344();
    uVar3 = func_0x0c18135c(uVar3,0x1d);
    func_0x0c06b0e8(6,0x2c678c4b,0x2c676d30,uVar2,uVar7,uVar3);
    uVar2 = func_0x0c18b546();
    if (0x5f < uVar7) {
      uVar7 = 0x60;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0) {
      uStack_134 = 0xff;
      uStack_133 = 0;
    }
    else {
      uStack_134 = *(undefined1 *)(iVar1 + 0x40);
      uStack_133 = *(undefined1 *)(iVar1 + 0x41);
    }
    uStack_138 = uVar7;
    iStack_9c = uVar7 * 0xe10;
    uVar3 = func_0x0c181344();
    func_0x0c182bb4(uVar3,0x1a,uStack_134);
    uVar3 = func_0x0c181344();
    func_0x0c182bb4(uVar3,0x1b,uVar2);
    uVar3 = func_0x0c181344();
    func_0x0c182bb4(uVar3,0x1c,uVar2);
    uVar2 = func_0x0c181344();
    func_0x0c182bb4(uVar2,0x1d,uVar7 * 0xe10);
    func_0x0c4349c0(&uStack_f8,0,0x30);
    func_0x0c4349c0(&uStack_160,0,0x10);
    func_0x0c401f7c(*(undefined4 *)(param_1 + 0x18),&uStack_f8);
    func_0x0c406b64(*(undefined4 *)(param_1 + 0x1c),&uStack_160);
    func_0x0c4349c0(&uStack_80,0,0x48);
    uStack_80 = func_0x0c18c804();
    uStack_78 = uStack_15c;
    uStack_74 = uStack_158;
    uStack_4e = uStack_f8;
    uStack_6a = uStack_160;
    uStack_6c = uStack_160;
    bStack_68 = bStack_15e;
    uStack_58 = 0;
    uVar2 = func_0x0c181344();
    uVar7 = func_0x0c18135c(uVar2,0x1d);
    if (uVar7 < 0x10b30) {
      iVar1 = 1;
    }
    else {
      uVar4 = uVar7 / 0xe10;
      if (uVar4 - 0x13 < 0x11) {
        iVar1 = 2;
      }
      else if (uVar4 - 0x24 < 0x12) {
        iVar1 = 3;
      }
      else {
        iVar1 = (uint)(uVar4 - 0x36 < 0x2b) << 2;
      }
    }
    uVar4 = (uint)bStack_f7;
    uStack_4f = (undefined1)iVar1;
    bStack_4d = bStack_f7;
    if (bStack_68 == 0) {
      bStack_68 = 1;
    }
    uVar5 = (uint)bStack_68;
    uVar6 = (uint)uStack_6a;
    uStack_54 = uVar7;
    func_0x0c486028(uStack_74);
    func_0x0c486028(uStack_78);
    func_0x0c06b0e8(7,0x2c678c7d,0x2c676d30);
    func_0x0c187aaa(0x2c6763f0,*(undefined4 *)(param_1 + 0x1e0),&uStack_80);
    func_0x0c06b0e8(7,0x2c678cd0,0x2c676d30,auStack_128[0],(uint)bStack_164 * 0x3c,auStack_170[0],
                    uStack_134,uStack_133,(uint)bStack_164,uVar6,uVar5,uVar7,iVar1,uVar4);
    func_0x0c18c7c4();
    draw_today_report_point();
    func_0x0c486028(uStack_104);
    func_0x0c486028(uStack_168);
    func_0x0c486028(uStack_16c);
    func_0x0c486028(*(undefined4 *)(param_1 + 0x228));
    func_0x0c486028(*(undefined4 *)(param_1 + 0x224));
    func_0x0c19a874(param_1,0,0x2c678d39);
  }
  fVar10 = *(float *)(param_1 + 0x29c);
  fVar8 = *(float *)(param_1 + 0x298);
  fVar9 = (*(float *)(param_1 + 0x2a0) + fVar10) - fVar8;
  fStack_130 = fVar9;
  func_0x0c486028(*(float *)(param_1 + 0x2a0));
  func_0x0c486028(fVar10);
  func_0x0c486028(fVar8);
  func_0x0c486028(fVar9);
  func_0x0c06b0e8(7,0x2c678d89,0x2c676d30);
  uStack_140 = 0;
  uStack_132 = 0;
  func_0x0c486028(*(undefined4 *)(param_1 + 0x224));
  func_0x0c486028(*(undefined4 *)(param_1 + 0x228));
  func_0x0c06b0e8(7,0x2c678db0,0x2c676d30);
  func_0x0c187aaa(0x2c676438,*(undefined4 *)(param_1 + 0x1cc),&uStack_150);
  func_0x0c187aaa(0x2c6763f0,*(undefined4 *)(param_1 + 0x1e4),&uStack_c8);
  return;
}


