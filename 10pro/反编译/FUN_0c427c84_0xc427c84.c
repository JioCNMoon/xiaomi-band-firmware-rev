// FUN_0c427c84 @ 0xc427c84  (thumb)

void FUN_0c427c84(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puStack_194;
  uint auStack_188 [2];
  undefined4 auStack_180 [3];
  uint auStack_174 [3];
  uint uStack_168;
  int iStack_164;
  undefined4 auStack_154 [5];
  undefined4 auStack_140 [5];
  undefined1 auStack_12c [12];
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 auStack_a8 [132];
  
  func_0x0c4c8980(auStack_a8,0,0x80);
  FUN_0c141fe0(0,&uStack_168);
  uVar3 = param_3 * 0x15180;
  uVar5 = uVar3 + uStack_168;
  iVar6 = iStack_164 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uStack_168);
  const_object_test_onRegister(uVar5,iVar6,auStack_12c);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0xc),0,auStack_100);
  const_object_test_onRegister(*(undefined4 *)(param_2 + 0x10),0,auStack_d4);
  if (((iStack_f4 == iStack_c8) && (iStack_f0 == iStack_c4)) && (iStack_ec == iStack_c0)) {
    readjust_scroll(auStack_174,10);
    if ((auStack_174[0] & 0xff) == 1) {
      iVar2 = iStack_cc;
      if (iStack_f8 < 0xc) {
        iVar4 = iStack_f8;
        if (iStack_f8 == 0) {
          iVar4 = 0xc;
        }
        if (iStack_cc < 0xc) {
          if (iStack_cc == 0) {
            iVar2 = 0xc;
          }
          uVar1 = FUN_0c125c38(0x2cb9366c);
LAB_0c4281d0:
          FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar4,uStack_fc);
          uVar1 = 0x2cb9366c;
          goto LAB_0c4281dc;
        }
        if (iStack_cc == 0xc) {
          iVar2 = 0x18;
        }
        uVar1 = FUN_0c125c38(0x2cb9366c);
        FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar4,uStack_fc);
        uVar1 = FUN_0c125c38(0x2cb93688);
        iVar2 = iVar2 + -0xc;
      }
      else {
        if (iStack_cc < 0xc) {
          iVar4 = iStack_f8;
          if (iStack_f8 == 0xc) {
            iVar4 = 0x18;
          }
          if (iStack_cc == 0) {
            iVar2 = 0xc;
          }
          uVar1 = FUN_0c125c38(0x2cb93688);
          iVar4 = iVar4 + -0xc;
          goto LAB_0c4281d0;
        }
        iVar4 = iStack_f8;
        if (iStack_f8 != 0xc) {
          iVar4 = iStack_f8 + -0xc;
        }
        if (iStack_cc != 0xc) {
          iVar2 = iStack_cc + -0xc;
        }
        uVar1 = FUN_0c125c38(0x2cb93688);
        FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar4,uStack_fc);
        uVar1 = 0x2cb93688;
LAB_0c4281dc:
        uVar1 = FUN_0c125c38(uVar1);
      }
      FUN_0c12a8bc(auStack_140,0x13,uVar1,iVar2,uStack_d0);
      iVar2 = func_0x0c4c85b0(auStack_a8);
      FUN_0c12a8bc(auStack_a8 + iVar2,0x80 - iVar2,0x2cb93680,auStack_154,auStack_140);
    }
    else {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb93658,iStack_f8,uStack_fc,iStack_cc,uStack_d0);
      }
      else {
        FUN_0c12a8bc(auStack_a8,0x80,0x2cb93658,uStack_fc,iStack_f8,uStack_d0,iStack_cc);
      }
      func_0x0c4c9490(*(undefined4 *)(param_1 + 0x38),auStack_a8);
    }
  }
  else {
    readjust_scroll(auStack_188,10);
    if ((auStack_188[0] & 0xff) != 1) {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        FUN_0c12a8bc(auStack_154,0x13,0x2cbe5ea4,iStack_f8,uStack_fc);
        FUN_0c12a8bc(auStack_140,0x13,0x2cbe5ea4,iStack_cc,uStack_d0);
      }
      else {
        FUN_0c12a8bc(auStack_154,0x13,0x2cbe5ea4,uStack_fc,iStack_f8);
        FUN_0c12a8bc(auStack_140,0x13,0x2cbe5ea4,uStack_d0,iStack_cc);
      }
      puStack_194 = auStack_154;
      uVar1 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_180,9,uVar1,iStack_f0 + 1,iStack_f4);
      uVar1 = FUN_0c125c38(0x2cb9348c);
      FUN_0c12a8bc(auStack_174,9,uVar1,iStack_c4 + 1,iStack_c8);
      FUN_0c12a8bc(auStack_a8,0x80,0x2cb9369c,auStack_180,puStack_194,auStack_174,auStack_140);
      goto LAB_0c427e70;
    }
    iVar2 = iStack_cc;
    if (iStack_f8 < 0xc) {
      if (iStack_cc < 0xc) {
        if (iStack_f8 == 0) {
          iStack_f8 = 0xc;
        }
        if (iStack_cc == 0) {
          iStack_cc = 0xc;
        }
        uVar1 = 0x2cb9366c;
        iVar2 = iStack_cc;
        iVar4 = iStack_f8;
        goto LAB_0c427d40;
      }
      if (iStack_f8 == 0) {
        iStack_f8 = 0xc;
      }
      uVar1 = 0x2cb9366c;
      iVar4 = iStack_f8;
      if (iStack_cc != 0xc) {
        iVar2 = iStack_cc + -0xc;
      }
LAB_0c427ffe:
      uVar1 = FUN_0c125c38(uVar1);
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar4,uStack_fc);
      uVar1 = 0x2cb93688;
    }
    else {
      if (0xb < iStack_cc) {
        if (iStack_f8 != 0xc) {
          iStack_f8 = iStack_f8 + -0xc;
        }
        uVar1 = 0x2cb93688;
        iVar4 = iStack_f8;
        if (iStack_cc != 0xc) {
          iVar2 = iStack_cc + -0xc;
        }
        goto LAB_0c427ffe;
      }
      if (iStack_f8 != 0xc) {
        iStack_f8 = iStack_f8 + -0xc;
      }
      if (iStack_cc == 0) {
        iStack_cc = 0xc;
      }
      uVar1 = 0x2cb93688;
      iVar2 = iStack_cc;
      iVar4 = iStack_f8;
LAB_0c427d40:
      uVar1 = FUN_0c125c38(uVar1);
      FUN_0c12a8bc(auStack_154,0x13,uVar1,iVar4,uStack_fc);
      uVar1 = 0x2cb9366c;
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c12a8bc(auStack_140,0x13,uVar1,iVar2,uStack_d0);
    uVar1 = FUN_0c125c38(0x2cb9348c);
    FUN_0c12a8bc(auStack_180,9,uVar1,iStack_f0 + 1,iStack_f4);
    uVar1 = FUN_0c125c38(0x2cb9348c);
    FUN_0c12a8bc(auStack_174,9,uVar1,iStack_c4 + 1,iStack_c8);
    iVar2 = func_0x0c4c85b0(auStack_a8);
    FUN_0c12a8bc(auStack_a8 + iVar2,0x80 - iVar2,0x2cb9369c,auStack_180,auStack_154,auStack_174,auStack_140);
  }
LAB_0c427e70:
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x38),auStack_a8);
  if (((iStack_f4 == iStack_120) && (iStack_f0 == iStack_11c)) && (iStack_ec == iStack_118)) {
    uVar3 = *(uint *)(param_2 + 0xc);
LAB_0c427f02:
    if ((int)(uint)(uVar5 < uVar3) <= iVar6) {
      uVar3 = *(uint *)(param_2 + 0x10);
      goto LAB_0c427eac;
    }
    auStack_154[0] = CONCAT13(auStack_154[0]._3_1_,0x277af7);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_154[0],0);
LAB_0c427f26:
    if (*(char *)(param_2 + 0x14) == '\0') {
      if (param_3 == 0) {
        return;
      }
      goto LAB_0c427ec8;
    }
    if (param_3 == 0) goto LAB_0c427f66;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xc);
    if ((int)(uint)(uVar3 < uVar5) <= -iVar6) goto LAB_0c427f02;
    uVar3 = *(uint *)(param_2 + 0x10);
    if ((((iStack_120 != iStack_c8) || (iStack_c4 != iStack_11c)) || (iStack_c0 != iStack_118)) &&
       (iVar6 < (int)(uint)(uVar5 < uVar3))) {
      auStack_140[0] = CONCAT13(auStack_140[0]._3_1_,0x999999);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_140[0],0);
      goto LAB_0c427f26;
    }
LAB_0c427eac:
    if (-iVar6 < (int)(uint)(uVar3 < uVar5)) {
      if (param_3 == 0) {
        auStack_174[0] = CONCAT13(auStack_174[0]._3_1_,0x4e0000);
        auStack_174[0] = CONCAT22(auStack_174[0]._2_2_,0x4e4e);
        func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_174[0],0);
        if (*(char *)(param_2 + 0x14) == '\0') {
          return;
        }
        goto LAB_0c427f66;
      }
    }
    else if (param_3 == 0) {
      auStack_180[0] = CONCAT13(auStack_180[0]._3_1_,0x270000);
      auStack_180[0] = CONCAT22(auStack_180[0]._2_2_,0x7af7);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_180[0],0);
      if (*(char *)(param_2 + 0x14) == '\0') {
        return;
      }
LAB_0c427f66:
      auStack_188[0] = CONCAT13(auStack_188[0]._3_1_,0x270000);
      auStack_188[0] = CONCAT22(auStack_188[0]._2_2_,0x7af7);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),auStack_188[0],0);
      return;
    }
    FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dca4);
    if (*(char *)(param_2 + 0x14) == '\0') goto LAB_0c427ec8;
  }
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),0x999999,0);
LAB_0c427ec8:
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),0x277af7,0);
  return;
}


