//  @ 0xc2065cc  (thumb)

void FUN_0c2065cc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 auStack_1a0 [2];
  undefined1 auStack_198 [4];
  undefined4 uStack_194;
  int aiStack_190 [2];
  undefined1 auStack_188 [4];
  int iStack_184;
  undefined1 auStack_180 [4];
  int iStack_17c;
  int aiStack_178 [2];
  int aiStack_170 [2];
  undefined8 uStack_168;
  undefined1 auStack_160 [4];
  int iStack_15c;
  int aiStack_158 [2];
  undefined1 auStack_150 [4];
  int iStack_14c;
  int aiStack_148 [2];
  int aiStack_140 [2];
  undefined1 auStack_138 [4];
  int iStack_134;
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [4];
  int iStack_124;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined8 uStack_118;
  undefined4 auStack_110 [3];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  undefined4 uStack_d8;
  int iStack_d0;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [8];
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  
  func_0x0c06b0e8(6,0x2c693dcf,0x2c695608,0x2c694e23,param_4);
  iVar2 = FUN_0c1debbc(param_1);
  func_0x0c2eee14(iVar2,0x200c90b0,0xff,0);
  func_0x0c1baf58(iVar2,0x3c,0x35);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c303a(iVar2,uVar3,0);
  func_0x0c1c308a(iVar2,3,0);
  uVar3 = FUN_0c1debbc(param_1);
  func_0x0c2eee14(uVar3,0x200ca510,0x99,0);
  func_0x0c1baf58(uVar3,0x14,0x1b);
  uVar4 = func_0x0c1c13a8();
  func_0x0c1c303a(uVar3,uVar4,0);
  vibrate_custom_timer_cb(uVar3,0x2c6e474a);
  if (param_4 == 0) {
    if ((param_2 == 0) || (iVar2 == 0)) {
      uVar4 = 0x2c694d71;
LAB_0c206674:
      func_0x0c06b0e8(3,0x2c693df6,0x2c695608,uVar4);
    }
    else {
      uStack_118 = func_0x0c06b470(0);
      puVar6 = (undefined4 *)func_0x0c0712b4(&uStack_118);
      iVar7 = puVar6[5];
      iVar11 = puVar6[4];
      iVar8 = puVar6[3];
      iVar10 = iVar7 + 0x76c;
      iVar12 = iVar11 + 1;
      func_0x0c06b0e8(6,0x2c693e12,0x2c695608,0x2c694d71,iVar10,iVar12,iVar8);
      iVar5 = func_0x0c20d384(iVar10,iVar12,iVar8);
      iVar9 = param_4;
      func_0x0c06b0e8(6,0x2c693e3e,0x2c695608,0x2c694d71,iVar10,0,0);
      if (iVar5 == 1) {
        func_0x0c207bd4(auStack_180);
        func_0x0c207bd4(aiStack_178);
        if ((iVar12 == iStack_17c) || (iVar8 == aiStack_178[0])) {
          iVar5 = func_0x0c1d2558(iVar10,iVar12);
          if (iVar8 == iVar5) {
            if (iVar12 == 0xc) {
              iVar12 = 1;
              iVar10 = iVar7 + 0x76d;
            }
            else {
              iVar12 = iVar11 + 2;
            }
            iVar8 = 1;
          }
          else {
            iVar8 = iVar8 + 1;
          }
          iVar5 = func_0x0c20d384(iVar10,iVar12,iVar8);
          if (iVar5 != 1) goto LAB_0c2067a0;
        }
        FUN_0c1ff77c(param_2);
      }
LAB_0c2067a0:
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      lVar13 = func_0x0c0712f4(puVar6);
      func_0x0c06b0e8(6,0x2c693e6d,0x2c695608,0x2c694d71,lVar13,iVar9);
      func_0x0c207bd4(aiStack_170);
      if (aiStack_170[0] == 1) {
        func_0x0c207bd4(&uStack_168);
        if (((uStack_168._4_4_ != 1) || (iVar12 == 1)) || (iVar8 == 1)) goto LAB_0c2067d0;
        iStack_e0 = 0xc;
        uStack_ac = 0x1f;
        iVar8 = 1;
      }
      else {
LAB_0c2067d0:
        iVar8 = 0;
        func_0x0c207bd4(auStack_110);
        func_0x0c207bd4(auStack_e4);
        uStack_ac = auStack_110[0];
      }
      func_0x0c4349c0(&uStack_b8,0,0x2c);
      iStack_a4 = puVar6[5];
      iStack_a8 = iStack_e0 + -1;
      func_0x0c06b0e8(6,0x2c693e86,0x2c695608,0x2c694d71,iStack_a4,iStack_a8,uStack_ac,iVar8);
      lVar14 = func_0x0c0712f4(&uStack_b8);
      uVar4 = (undefined4)((ulonglong)lVar14 >> 0x20);
      func_0x0c06b0e8(6,0x2c693ebd,0x2c695608,0x2c694d71,lVar14);
      if (((iVar8 == 0) || (puVar6[4] == 1)) || (puVar6[3] == 1)) {
        iVar8 = func_0x0c486984((int)(lVar14 - lVar13),(int)((ulonglong)(lVar14 - lVar13) >> 0x20),
                                0x15180,0);
      }
      else {
        iVar8 = func_0x0c486984((int)(lVar14 - lVar13),(int)((ulonglong)(lVar14 - lVar13) >> 0x20),
                                0x15180,0);
        iVar8 = iVar8 + 1;
      }
      func_0x0c06b0e8(6,0x2c693ed4,0x2c695608,0x2c694d71,iVar8,uVar4);
      if (iVar8 != 0) goto LAB_0c2068c8;
LAB_0c20686a:
      vibrate_custom_timer_cb(iVar2,0x2c693ef0);
    }
  }
  else {
    if ((param_2 == 0) || (iVar2 == 0)) {
      uVar4 = 0x2c694cd7;
      goto LAB_0c206674;
    }
    uStack_168 = func_0x0c06b470(0);
    puVar6 = (undefined4 *)func_0x0c0712b4(&uStack_168);
    iVar12 = puVar6[5];
    iVar8 = iVar12 + 0x76c;
    func_0x0c06b0e8(6,0x2c693e12,0x2c695608,0x2c694cd7,iVar8,puVar6[4] + 1,puVar6[3]);
    func_0x0c207bd4(auStack_160);
    func_0x0c207bd4(aiStack_158);
    if ((iStack_15c == 1) && (aiStack_158[0] == 1)) {
      iVar8 = iVar12 + 0x76d;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar5 = func_0x0c20d384(iVar8,iStack_15c,aiStack_158[0]);
    uVar4 = 0;
    func_0x0c06b0e8(6,0x2c693e3e,0x2c695608,0x2c694cd7,iVar8,0,0);
    iVar12 = aiStack_158[0];
    iVar9 = iStack_15c;
    if (iVar5 == 1) {
      func_0x0c207bd4(auStack_150);
      func_0x0c207bd4(aiStack_148);
      if ((iStack_15c == iStack_14c) || (aiStack_158[0] == aiStack_148[0])) {
        iVar12 = func_0x0c1d2558(iVar8,iStack_15c);
        if (aiStack_158[0] == iVar12) {
          if (iStack_15c == 0xc) {
            iVar9 = 1;
            iVar8 = iVar8 + 1;
          }
          else {
            iVar9 = iStack_15c + 1;
          }
          iVar12 = 1;
        }
        else {
          iVar12 = aiStack_158[0] + 1;
        }
        iVar8 = func_0x0c20d384(iVar8,iVar9,iVar12);
        if (iVar8 != 1) goto LAB_0c2069f8;
      }
      FUN_0c1ff77c(param_2);
    }
LAB_0c2069f8:
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    lVar13 = func_0x0c0712f4(puVar6);
    func_0x0c06b0e8(6,0x2c693e6d,0x2c695608,0x2c694cd7,lVar13,uVar4);
    func_0x0c207bd4(aiStack_140);
    if (aiStack_140[0] == 1) {
      func_0x0c207bd4(auStack_138);
      if (((iStack_134 != 1) || (iVar9 == 1)) || (iVar12 == 1)) goto LAB_0c206a28;
      iStack_124 = 0xc;
      auStack_130[0] = 0x1f;
      iVar8 = 1;
    }
    else {
LAB_0c206a28:
      iVar8 = 0;
      func_0x0c207bd4(auStack_130);
      func_0x0c207bd4(auStack_128);
    }
    uVar4 = auStack_130[0];
    iVar12 = iStack_124;
    if (bVar1) {
      iVar12 = 0xc;
      uVar4 = 0x1f;
    }
    func_0x0c4349c0(auStack_110,0,0x2c);
    uStack_fc = puVar6[5];
    iStack_100 = iVar12 + -1;
    uStack_104 = uVar4;
    func_0x0c06b0e8(6,0x2c693e86,0x2c695608,0x2c694cd7,uStack_fc,iStack_100,uVar4,iVar8);
    lVar14 = func_0x0c0712f4(auStack_110);
    uVar4 = (undefined4)((ulonglong)lVar14 >> 0x20);
    func_0x0c06b0e8(6,0x2c693ebd,0x2c695608,0x2c694cd7,lVar14);
    if ((((iVar8 != 0) && (puVar6[4] != 1)) && (puVar6[3] != 1)) || (bVar1)) {
      iVar8 = func_0x0c486984((int)(lVar14 - lVar13),(int)((ulonglong)(lVar14 - lVar13) >> 0x20),
                              0x15180,0);
      iVar8 = iVar8 + 1;
      if (bVar1) {
        func_0x0c4349c0(auStack_e4,0,0x2c);
        iStack_d0 = puVar6[5] + 1;
        uStack_d8 = 1;
        lVar13 = func_0x0c0712f4(auStack_e4);
        func_0x0c4349c0(&uStack_b8,0,0x2c);
        iStack_a4 = puVar6[5] + 1;
        func_0x0c207bd4(auStack_120);
        iStack_a8 = iStack_11c + -1;
        func_0x0c207bd4(&uStack_118);
        uStack_ac = (undefined4)uStack_118;
        lVar14 = func_0x0c0712f4(&uStack_b8);
        iVar12 = func_0x0c486984((int)(lVar14 - lVar13),(int)((ulonglong)(lVar14 - lVar13) >> 0x20),
                                 0x15180,0);
        iVar8 = iVar8 + iVar12;
      }
    }
    else {
      iVar8 = func_0x0c486984((int)(lVar14 - lVar13),(int)((ulonglong)(lVar14 - lVar13) >> 0x20),
                              0x15180,0);
    }
    func_0x0c06b0e8(6,0x2c693ed4,0x2c695608,0x2c694cd7,iVar8,uVar4);
    if (iVar8 == 0) goto LAB_0c20686a;
LAB_0c2068c8:
    check_support_language(iVar2,0x2c7af0ac,iVar8);
  }
  func_0x0c207bd4(auStack_188);
  if (iStack_184 == 0) {
    func_0x0c207bd4(aiStack_190);
    if (aiStack_190[0] == 0) {
      puVar6 = (undefined4 *)0x2c6ba5dc;
      goto LAB_0c2066a0;
    }
  }
  uStack_b8 = 0;
  func_0x0c4349c0(auStack_b4,0,0x7c);
  uVar4 = func_0x0c0645e0(0x2c693ef4);
  func_0x0c207bd4(auStack_198);
  func_0x0c207bd4(auStack_1a0);
  func_0x0c068350(&uStack_b8,0x80,uVar4,uStack_194,auStack_1a0[0]);
  puVar6 = &uStack_b8;
LAB_0c2066a0:
  vibrate_custom_timer_cb(param_3,puVar6);
  if (param_4 == 0) {
    func_0x0c1bafe2(param_2,1,0x14,0x17);
    func_0x0c1bafe2(iVar2,1,0xe0,0x1e);
    uVar4 = 0x32;
  }
  else {
    func_0x0c1bafe2(param_2,1,0x14,0x78);
    func_0x0c1bafe2(iVar2,1,0xe0,0x7f);
    uVar4 = 0x93;
  }
  func_0x0c1bafe2(uVar3,1,0x11e,uVar4);
  func_0x0c1bc8b8(param_3,param_2,0xd,0,0);
  return;
}


