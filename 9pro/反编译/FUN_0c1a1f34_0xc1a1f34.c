//  @ 0xc1a1f34  (thumb)

void FUN_0c1a1f34(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;
  float fVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [12];
  
  uVar2 = func_0x0c441070(0x2c6784a8);
  *(undefined4 *)(param_1 + 0x1c8) = uVar2;
  uVar2 = func_0x0c441070(0x2c676430);
  *(undefined4 *)(param_1 + 0x1c4) = uVar2;
  uVar2 = func_0x0c441070(0x2c676438);
  *(undefined4 *)(param_1 + 0x1cc) = uVar2;
  uVar2 = func_0x0c441070(0x2c674cb0);
  *(undefined4 *)(param_1 + 0x1d0) = uVar2;
  uVar2 = func_0x0c441070(0x2c674c98);
  *(undefined4 *)(param_1 + 0x1e8) = uVar2;
  iVar3 = func_0x0c084b84(0x2c63c568,0,0,2);
  *(int *)(param_1 + 0x1d4) = iVar3;
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c676d38,0x2c676d30);
  }
  uVar2 = func_0x0c1879d0(param_1,0x2c6763f0,0,3);
  *(undefined4 *)(param_1 + 0x1e0) = uVar2;
  uVar2 = func_0x0c1879d0(param_1,0x2c6763f0,2,3);
  *(undefined4 *)(param_1 + 0x1e4) = uVar2;
  puRam200be704 = (undefined4 *)func_0x0c17fd9c(0xc);
  if (puRam200be704 != (undefined4 *)0x0) {
    puRam200be704[1] = 0x2c676d46;
    *puRam200be704 = 0x2c678340;
    puRam200be704[2] = param_1 + 0x2d8;
  }
  puStack_2c = puRam200be704;
  func_0x0c44108c(auStack_28,&puStack_2c);
  (**(code **)*puRam200be704)();
  puVar6 = (ushort *)(param_1 + 0x30a);
  do {
    puVar6 = puVar6 + 1;
    if (0x7080 < *puVar6) {
      *puVar6 = 0;
    }
  } while ((ushort *)(param_1 + 0x312) != puVar6);
  lVar9 = func_0x0c187bc0();
  uVar4 = func_0x0c486a24(*(undefined4 *)(param_1 + 0x2d8),*(undefined4 *)(param_1 + 0x2dc),1000000,
                          0);
  if ((-(int)((ulonglong)lVar9 >> 0x20) < (int)(uint)(uVar4 < (uint)lVar9)) ||
     ((int)((ulonglong)(lVar9 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar9 + 0x1517f) < uVar4))) {
    func_0x0c1a6cd0(param_1);
  }
  uStack_160 = func_0x0c486028(*(undefined4 *)(param_1 + 0x31c));
  uStack_168 = func_0x0c486028(*(undefined4 *)(param_1 + 0x318));
  uStack_170._4_4_ = (uint)*(byte *)(param_1 + 0x316);
  uStack_170._0_4_ = (uint)*(byte *)(param_1 + 0x315);
  uStack_178._4_4_ = (uint)*(ushort *)(param_1 + 0x312);
  uStack_178._0_4_ = (uint)*(ushort *)(param_1 + 0x310);
  uStack_180._4_4_ = (uint)*(ushort *)(param_1 + 0x30e);
  uStack_180._0_4_ = (uint)*(ushort *)(param_1 + 0x30c);
  uStack_188._4_4_ = *(undefined4 *)(param_1 + 0x308);
  uStack_188._0_4_ = (uint)*(byte *)(param_1 + 0x305);
  uStack_190._4_4_ = (uint)*(byte *)(param_1 + 0x304);
  uStack_190._0_4_ = *(int *)(param_1 + 0x300);
  uStack_198 = func_0x0c486028(*(undefined4 *)(param_1 + 0x2fc));
  uStack_1a0._4_4_ = (uint)*(byte *)(param_1 + 0x2fa);
  uStack_1a0._0_4_ = (uint)*(ushort *)(param_1 + 0x2f8);
  uStack_1a8._4_4_ = (uint)*(ushort *)(param_1 + 0x2f6);
  uStack_1a8._0_4_ = (uint)*(ushort *)(param_1 + 0x2f4);
  uStack_1b0._4_4_ = (uint)*(ushort *)(param_1 + 0x2f2);
  uStack_1b0._0_4_ = (uint)*(ushort *)(param_1 + 0x2f0);
  uStack_1b8._4_4_ = (uint)*(ushort *)(param_1 + 0x2ee);
  uStack_1b8._0_4_ = (uint)*(ushort *)(param_1 + 0x2ec);
  uStack_1c0._4_4_ = (uint)*(ushort *)(param_1 + 0x2ea);
  uStack_1c0._0_4_ = (uint)*(byte *)(param_1 + 0x2e8);
  uStack_1c8 = func_0x0c486028(*(undefined4 *)(param_1 + 0x2e4));
  uStack_1d0 = func_0x0c486028(*(undefined4 *)(param_1 + 0x2e0));
  uStack_1d8._0_4_ = *(undefined4 *)(param_1 + 0x2d8);
  uStack_1d8._4_4_ = *(undefined4 *)(param_1 + 0x2dc);
  func_0x0c06b0e8(6,0x2c676d6f,0x2c676d30);
  uVar2 = func_0x0c1879d0(param_1,0x2c63c588,0,3);
  *(undefined4 *)(param_1 + 0x1d8) = uVar2;
  uVar2 = func_0x0c1879d0(param_1,0x2c63c588,1,3);
  *(undefined4 *)(param_1 + 0x1dc) = uVar2;
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c6763d8,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c673014,0,0);
  uStack_1d8._0_4_ = 1;
  func_0x0c18795c(param_1,0x2c646fbc,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c673054,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c6418a8,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c673044,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c67305c,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c6763f0,0,0);
  uStack_1d8._0_4_ = 0;
  func_0x0c18795c(param_1,0x2c63c568,0,0);
  func_0x0c1a67c4(param_1);
  iVar3 = func_0x0c18b3d0(0x134);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    func_0x0c46628c();
    *(undefined4 *)(iVar3 + 0x100) = 0;
    *(undefined4 *)(iVar3 + 0x104) = 0;
    *(undefined4 *)(iVar3 + 0x108) = 0;
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    *(undefined4 *)(iVar3 + 0x118) = 0;
    *(undefined4 *)(iVar3 + 0x11c) = 0;
    *(undefined4 *)(iVar3 + 0x120) = 0;
    *(undefined2 *)(iVar3 + 0x114) = 0;
    *(undefined2 *)(iVar3 + 0xdc) = 0xb400;
    *(undefined1 *)(iVar3 + 0x116) = 0;
    *(int *)(param_1 + 0x28) = iVar3;
    uVar2 = func_0x0c181344();
    bVar1 = func_0x0c18135c(uVar2,4);
    func_0x0c181344();
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 != 0) {
      if (bVar1 < 0xc) {
        bVar1 = 0xc;
      }
      if (0x45 < bVar1) {
        bVar1 = 0x46;
      }
      fVar8 = -(float)bVar1 * 0.7 + 208.0;
      *(undefined1 *)(iVar3 + 0xdc) = 1;
      *(char *)(iVar3 + 0xdd) = (0.0 < fVar8) * (char)(int)fVar8;
    }
    puRam200be708 = (undefined4 *)func_0x0c17fd9c(0xc);
    if (puRam200be708 != (undefined4 *)0x0) {
      puRam200be708[2] = (undefined4 *)(param_1 + 0xb0);
      puRam200be708[1] = 0x2c676dd1;
      *puRam200be708 = 0x2c678350;
    }
    puStack_2c = puRam200be708;
    func_0x0c44108c(auStack_28,&puStack_2c);
    (**(code **)*puRam200be708)();
    uVar10 = func_0x0c486a24(uRam200be6c8,uRam200be6cc,1000000,0);
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar11 = func_0x0c187bc0();
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    bVar7 = (uint)uVar11 <= (uint)uVar10;
    if (uVar4 <= uVar5 && (uint)bVar7 <= uVar4 - uVar5) {
      func_0x0c1a92dc(param_1,(uVar4 - uVar5) - (uint)!bVar7);
    }
    *(undefined1 *)(param_1 + 0xa0) = 1;
    func_0x0c4349f0(&uStack_1d8,param_1 + 0xbc,0xf4);
    func_0x0c4662dc(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0xb0),
                    *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8));
    if (*(short *)(param_1 + 0x9a) == 0) {
      *(undefined2 *)(param_1 + 0x9a) = 1;
    }
    func_0x0c46618c(*(undefined4 *)(param_1 + 0x28),
                    *(uint *)(param_1 + 0x9c) / (uint)*(ushort *)(param_1 + 0x9a) & 0xff,
                    *(undefined2 *)(param_1 + 0x98));
    uStack_1d8._4_4_ = (uint)*(ushort *)(param_1 + 0x98);
    uStack_1d8._0_4_ = (uint)*(ushort *)(param_1 + 0x9a);
    func_0x0c06b0e8(6,0x2c676dfa,0x2c676d30,*(undefined4 *)(param_1 + 0x9c));
    func_0x0c1a8d80(param_1);
    uStack_38 = func_0x0c486028(*(undefined4 *)(param_1 + 0x178));
    uStack_40 = func_0x0c486028(*(undefined4 *)(param_1 + 0x174));
    uStack_48 = func_0x0c486028(*(undefined4 *)(param_1 + 0x170));
    uStack_50 = func_0x0c486028(*(undefined4 *)(param_1 + 0x16c));
    uStack_58 = func_0x0c486028(*(undefined4 *)(param_1 + 0x168));
    uStack_60 = func_0x0c486028(*(undefined4 *)(param_1 + 0x164));
    uStack_68 = func_0x0c486028(*(undefined4 *)(param_1 + 0x160));
    uStack_70 = func_0x0c486028(*(undefined4 *)(param_1 + 0x15c));
    uStack_78 = func_0x0c486028(*(undefined4 *)(param_1 + 0x158));
    uStack_80 = func_0x0c486028(*(undefined4 *)(param_1 + 0x154));
    uStack_88 = func_0x0c486028(*(undefined4 *)(param_1 + 0x150));
    uStack_90 = func_0x0c486028(*(undefined4 *)(param_1 + 0x14c));
    uStack_98 = func_0x0c486028(*(undefined4 *)(param_1 + 0x148));
    uStack_a0 = func_0x0c486028(*(undefined4 *)(param_1 + 0x144));
    uStack_a8 = func_0x0c486028(*(undefined4 *)(param_1 + 0x140));
    uStack_b0 = func_0x0c486028(*(undefined4 *)(param_1 + 0x13c));
    uStack_b8 = func_0x0c486028(*(undefined4 *)(param_1 + 0x138));
    uStack_c0 = func_0x0c486028(*(undefined4 *)(param_1 + 0x134));
    uStack_c8 = func_0x0c486028(*(undefined4 *)(param_1 + 0x130));
    uStack_d0 = func_0x0c486028(*(undefined4 *)(param_1 + 300));
    uStack_d8 = func_0x0c486028(*(undefined4 *)(param_1 + 0x128));
    uStack_e0 = (uint)*(byte *)(param_1 + 0x126);
    uStack_e4 = (uint)*(byte *)(param_1 + 0x125);
    uStack_e8 = (uint)*(byte *)(param_1 + 0x124);
    uStack_ec = (uint)*(byte *)(param_1 + 0x123);
    uStack_f0 = (uint)*(byte *)(param_1 + 0x122);
    uStack_f4 = (uint)*(byte *)(param_1 + 0x121);
    uStack_f8 = (uint)*(byte *)(param_1 + 0x120);
    uStack_100 = func_0x0c486028(*(undefined4 *)(param_1 + 0x11c));
    uStack_108 = func_0x0c486028(*(undefined4 *)(param_1 + 0x118));
    uStack_110 = func_0x0c486028(*(undefined4 *)(param_1 + 0x114));
    uStack_118 = func_0x0c486028(*(undefined4 *)(param_1 + 0x110));
    uStack_120 = func_0x0c486028(*(undefined4 *)(param_1 + 0x10c));
    uStack_128 = func_0x0c486028(*(undefined4 *)(param_1 + 0x108));
    uStack_130 = func_0x0c486028(*(undefined4 *)(param_1 + 0x104));
    uStack_138 = func_0x0c486028(*(undefined4 *)(param_1 + 0x100));
    uStack_140 = func_0x0c486028(*(undefined4 *)(param_1 + 0xfc));
    uStack_148 = func_0x0c486028(*(undefined4 *)(param_1 + 0xf8));
    uStack_150 = func_0x0c486028(*(undefined4 *)(param_1 + 0xf4));
    uStack_158 = func_0x0c486028(*(undefined4 *)(param_1 + 0xf0));
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0xec));
    uStack_160 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0xe8));
    uStack_168 = uVar10;
    uStack_170 = func_0x0c486028(*(undefined4 *)(param_1 + 0xe4));
    uStack_178 = func_0x0c486028(*(undefined4 *)(param_1 + 0xe0));
    uStack_180 = func_0x0c486028(*(undefined4 *)(param_1 + 0xdc));
    uStack_188 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd8));
    uStack_190 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd4));
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0xd0));
    uStack_198 = uVar10;
    uStack_1a0 = func_0x0c486028(*(undefined4 *)(param_1 + 0xcc));
    uStack_1a8 = func_0x0c486028(*(undefined4 *)(param_1 + 200));
    uStack_1b0 = func_0x0c486028(*(undefined4 *)(param_1 + 0xc4));
    uStack_1b8 = func_0x0c486028(*(undefined4 *)(param_1 + 0xc0));
    uStack_1c0 = func_0x0c486028(*(undefined4 *)(param_1 + 0xbc));
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0xb8));
    uStack_1c8 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0xb4));
    uStack_1d0 = uVar10;
    uStack_1d8 = func_0x0c486028(*(undefined4 *)(param_1 + 0xb0));
    func_0x0c06b0e8(7,0x2c676e23,0x2c676d30);
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x1ac));
    uStack_178 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x1a8));
    uStack_180 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x1a4));
    uStack_190._4_4_ = (uint)*(byte *)(param_1 + 0x1a1);
    uStack_190._0_4_ = (int)*(char *)(param_1 + 0x1a0);
    uStack_188 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x19c));
    uStack_198 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x198));
    uStack_1a0 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x194));
    uStack_1b0._4_4_ = (uint)*(byte *)(param_1 + 0x192);
    uStack_1b0._0_4_ = (uint)*(ushort *)(param_1 + 400);
    uStack_1a8 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x18c));
    uStack_1b8 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x188));
    uStack_1c0 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x184));
    uStack_1c8 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x180));
    uStack_1d0 = uVar10;
    uVar10 = func_0x0c486028(*(undefined4 *)(param_1 + 0x17c));
    uStack_1d8 = uVar10;
    func_0x0c06b0e8(7,0x2c676f56,0x2c676d30);
  }
  uVar10 = func_0x0c486a24(uRam200be6c8,uRam200be6cc,1000000,0);
  uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar11 = func_0x0c187bc0();
  uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
  bVar7 = (uint)uVar11 <= (uint)uVar10;
  uVar10 = CONCAT44((uVar4 - uVar5) - (uint)!bVar7,uRam200be6c8);
  if (uVar4 <= uVar5 && (uint)bVar7 <= uVar4 - uVar5) {
    func_0x0c4349c0(0x200be6c8,0,0x38);
    uVar10 = func_0x0c18c804();
    uRam200be6cc = (undefined4)((ulonglong)uVar10 >> 0x20);
  }
  uRam200be6c8 = (undefined4)uVar10;
  func_0x0c1a6b88(param_1,(int)((ulonglong)uVar10 >> 0x20));
  uStack_1d8._0_4_ = 3;
  uStack_1d8._4_4_ = 0x9a;
  func_0x0c06b0e8(6,0x2c67707c,0x2c676d30,1);
  return;
}


