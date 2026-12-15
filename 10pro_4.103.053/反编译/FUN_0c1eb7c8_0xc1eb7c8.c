// FUN_0c1eb7c8 @ 0xc1eb7c8  (thumb)

undefined4 FUN_0c1eb7c8(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined1 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_fc;
  undefined1 uStack_f9;
  undefined2 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined1 uStack_e0;
  undefined4 *puStack_dc;
  undefined *puStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined *puStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  undefined1 auStack_b8 [4];
  undefined1 uStack_b4;
  undefined2 uStack_b0;
  undefined1 uStack_84;
  undefined *puStack_80;
  undefined1 uStack_70;
  undefined1 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_3c;
  undefined *puStack_38;
  
  uStack_178 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  FUN_0ca61a5c(1,&uStack_178);
  if (param_1 == 0x15) {
    uVar1 = 0xfc52;
  }
  else {
    uVar1 = 0xfe95;
  }
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uVar2 = uVar1;
  FUN_0ca4ef40(6,0,0x2cbd1090,0x2cbcb8a4,0x2cbd1080,0x2cd7ad70,param_1,uVar1);
  func_0x0c596e18(auStack_138,0,0x80);
  iStack_e8 = param_2 * 1000;
  uStack_164 = CONCAT22(uStack_164._2_2_,(short)uVar1);
  uStack_f8 = 0x5ff;
  uStack_168 = CONCAT31(uStack_168._1_3_,2);
  uStack_f0 = 0x9c4;
  uStack_ec = 0;
  uStack_128 = uStack_178;
  uStack_124 = uStack_174;
  uStack_154 = uStack_168;
  uStack_150 = uStack_164;
  uStack_14c = uStack_160;
  uStack_148 = uStack_15c;
  uStack_144 = uStack_158;
  uStack_f9 = (undefined1)param_1;
  uStack_140 = 2;
  uStack_fc = 1;
  uStack_e0 = 1;
  func_0x0c596e18(auStack_b8,0,0x90);
  puStack_d8 = &UNK_0c1ec12d;
  uStack_68 = 0x52;
  uStack_d4 = 0xc1eb791;
  puStack_d0 = &UNK_0c1ebde9;
  puStack_c8 = &UNK_0c1ebd6d;
  puStack_c4 = &UNK_0c1ebf31;
  puStack_c0 = &UNK_0c1ec069;
  auStack_b8[0] = 1;
  uStack_b4 = 2;
  uStack_84 = 1;
  uStack_3c = 1;
  uStack_70 = 2;
  uStack_6c = 2;
  puStack_80 = &UNK_0c1ebaa5;
  puStack_38 = &UNK_0c1ebaa5;
  uStack_b0 = 0x51;
  puStack_13c = auStack_b8;
  puStack_dc = &uStack_154;
  if (param_1 < 0x13) {
    if (param_1 < 0x10) {
LAB_0c1eb90e:
      FUN_0ca4ef40(3,0,0x2cbd10bc,0x2cbcb8a4,0x2cbd1080,0x2cd7ad70,param_1,uVar2);
      return 0;
    }
  }
  else if (1 < param_1 - 0x14) goto LAB_0c1eb90e;
  uVar1 = FUN_0c1ea2d8(auStack_138);
  return uVar1;
}


