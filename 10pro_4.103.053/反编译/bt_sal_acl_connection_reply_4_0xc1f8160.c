// bt_sal_acl_connection_reply_4 @ 0xc1f8160  (thumb)

undefined4 bt_sal_acl_connection_reply_4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float afStack_178 [8];
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  float *pfVar9;
  
  pfVar5 = afStack_178 + 6;
  func_0x0c596e18(pfVar5,0,0x2c);
  uStack_134 = 0x401e8a48;
  uStack_130 = 0x402378dd;
  uStack_12c = 0x4025b40b;
  if (uRam201008a2._1_1_ == '\0') {
    iVar1 = FUN_0c54c588(0x2cbd61d0,&fStack_128,0x2ccef414);
    if (iVar1 < 1) {
      afStack_178[6] = 1000.0;
    }
    else {
      FUN_0ca46c20(&fStack_128,0x2cc37c98,pfVar5);
    }
    func_0x0c596e18(&fStack_128,0,0x28);
    iVar1 = FUN_0c54cb34(0x2cbd61ec,&fStack_128,0x28);
    if (0 < iVar1) {
      afStack_178[7] = fStack_128;
      fStack_158 = fStack_124;
      fStack_154 = fStack_120;
      fStack_150 = fStack_11c;
      fStack_14c = fStack_118;
      fStack_148 = fStack_114;
      fStack_144 = fStack_110;
      fStack_140 = fStack_10c;
      fStack_13c = fStack_108;
      uStack_138 = uStack_104;
    }
    func_0x0c596e18(0x200ff904,0,0xfa4);
    iVar1 = (uint)(0.0 < afStack_178[6]) * (int)afStack_178[6];
    uRam2010085c = uRam2cd7bd3c;
    uRam20100860 = uRam2cd7bd40;
    uRam20100864 = uRam2cd7bd44;
    uRam20100868 = uRam2cd7bd48;
    uRam2010086c = uRam2cd7bd4c;
    uRam20100870 = uRam2cd7bd50;
    uRam20100874 = uRam2cd7bd54;
    uRam20100878 = uRam2cd7bd58;
    uRam2010087c = uRam2cd7bd5c;
    uRam20100880 = uRam2cd7bd60;
    uRam20100884 = uRam2cd7bd64;
    uRam20100888 = uRam2cd7bd68;
    uRam2010088c = uRam2cd7bd6c;
    uRam20100890 = uRam2cd7bd70;
    uRam20100894 = uRam2cd7bd74;
    if (iVar1 == 0) {
      uVar3 = 1;
      uVar4 = 1000000;
    }
    else {
      uVar4 = iVar1 * 1000;
      uVar3 = uVar4;
      if (uVar4 != 0) {
        uVar3 = 1;
      }
    }
    fStack_128 = (float)((uint)(0.0 < afStack_178[7]) * (int)afStack_178[7]);
    fStack_124 = (float)((uint)(0.0 < fStack_158) * (int)fStack_158);
    fStack_120 = (float)((uint)(0.0 < fStack_154) * (int)fStack_154);
    fStack_11c = (float)((uint)(0.0 < fStack_150) * (int)fStack_150);
    fStack_118 = (float)((uint)(0.0 < fStack_14c) * (int)fStack_14c);
    fStack_114 = (float)((uint)(0.0 < fStack_148) * (int)fStack_148);
    fStack_110 = (float)((uint)(0.0 < fStack_144) * (int)fStack_144);
    fStack_10c = (float)((uint)(0.0 < fStack_140) * (int)fStack_140);
    fStack_108 = (float)((uint)(0.0 < fStack_13c) * (int)fStack_13c);
    if (fStack_128 == 0.0) {
      uVar3 = 0;
    }
    if (fStack_124 == 0.0) {
      uVar3 = 0;
    }
    if (fStack_120 == 0.0) {
      uVar3 = 0;
    }
    if (fStack_11c == 0.0) {
      uVar3 = 0;
    }
    if (fStack_118 == 0.0) {
      uVar3 = 0;
    }
    if (fStack_114 == 0.0) {
      uVar3 = 0;
    }
    if (fStack_110 == 0.0) {
      uVar3 = 0;
    }
    if (fStack_10c == 0.0) {
      uVar3 = 0;
    }
    if (fStack_108 == 0.0) {
      func_0x0c595e30(0x200ff904,0x2cd7c524,0x7ac);
      func_0x0c595e30(0x201000b0,0x2cd7bd78,0x7ac);
    }
    else {
      func_0x0c595e30(0x200ff904,0x2cd7c524,0x7ac);
      func_0x0c595e30(0x201000b0,0x2cd7bd78,0x7ac);
      if (uVar3 != 0) {
        pfVar6 = &fStack_128;
        afStack_178[0] = 1.2194964e-19;
        afStack_178[1] = 1.2194969e-19;
        uRam200ff910 = CONCAT22(uRam200ff910._2_2_,0x40);
        afStack_178[2] = 1.2194974e-19;
        afStack_178[3] = 1.2194984e-19;
        afStack_178[4] = 1.219499e-19;
        afStack_178[5] = 1.2194995e-19;
        pfVar7 = pfVar6;
        pfVar8 = afStack_178;
        do {
          pfVar9 = pfVar8 + 1;
          FUN_0cb5eaae(0x40,pfVar7 + 3,0xff,pfVar7,*pfVar8);
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar9;
        } while (afStack_178 + 3 != pfVar9);
        uRam200ff920 = CONCAT22(uRam200ff920._2_2_,100);
        pfVar7 = afStack_178 + 3;
        do {
          pfVar8 = pfVar7;
          FUN_0cb5eb8c(100,pfVar6 + 6,0xff,pfVar6,*pfVar8);
          pfVar6 = pfVar6 + 1;
          pfVar7 = pfVar8 + 1;
        } while (pfVar8 + 1 != pfVar5);
        fRam200ffd18 = fStack_128;
        iRam201004c8 = (uint)(0.0 < (float)(uint)fStack_124 * pfVar8[0xd]) *
                       (int)((float)(uint)fStack_124 * pfVar8[0xd]);
        uRam200ffd20 = (uint)fStack_120;
        iRam201004c4 = (uint)(0.0 < (float)(uint)fStack_128 * pfVar8[0xc]) *
                       (int)((float)(uint)fStack_128 * pfVar8[0xc]);
        uRam200ffd24 = 0xff;
        uRam201004d0 = 0xff;
        iRam201004cc = (uint)(0.0 < (float)(uint)fStack_120 * pfVar8[0xe]) *
                       (int)((float)(uint)fStack_120 * pfVar8[0xe]);
        uRam200ffd1c = (uint)fStack_124;
        uRam201000b0 = uRam200ff904;
        uRam201000b4 = uRam200ff908;
        uRam201000b8 = uRam200ff90c;
        uRam201000bc = uRam200ff910;
        uRam201000c0 = uRam200ff914;
        uRam201000c4 = uRam200ff918;
        uRam201000c8 = uRam200ff91c;
        uRam201000cc = uRam200ff920;
      }
    }
    fRam20100898 = ((float)uVar4 / 1200.0) / 1000.0;
    uVar2 = 0;
    uRam201008a2 = 0x101;
  }
  else {
    uVar2 = 0xffffff8e;
  }
  return uVar2;
}


