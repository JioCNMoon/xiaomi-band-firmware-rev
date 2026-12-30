// FUN_0c414104 @ 0xc414104  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c414104(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [17];
  
  if (iRam2010ddc8 == 0) {
    return;
  }
  if ((cRam200cf0c1 != '\0') && (iRam2010ddc0 != 0)) {
    FUN_0c9aea98();
  }
  uStack_b8 = uRam2cd1c128;
  uStack_b4 = uRam2cd1c12c;
  uStack_b0 = uRam2cd1c130;
  uStack_ac = uRam2cd1c134;
  uStack_a8 = uRam2cd1c138;
  uStack_a4 = uRam2cd1c13c;
  uStack_a0 = uRam2cd1c140;
  uStack_9c = uRam2cd1c144;
  uStack_98 = uRam2cd1c148;
  uStack_94 = uRam2cd1c14c;
  uStack_90 = uRam2cd1c150;
  uStack_8c = uRam2cd1c154;
  uStack_88 = uRam2cd1c158;
  uStack_84 = uRam2cd1c15c;
  uStack_80 = uRam2cd1c160;
  uStack_7c = uRam2cd1c164;
  uStack_78 = uRam2cd1c168;
  uStack_74 = uRam2cd1c16c;
  uStack_e4 = 0xaf42f9ac;
  uStack_e0 = 1;
  uStack_d8 = 0x97e9f9ac;
  uStack_70 = uRam2cd1c170;
  uStack_6c = uRam2cd1c174;
  uStack_d4 = 9;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_e8 = 0x1be34a14;
  uStack_dc = 0x1be34a14;
  uStack_c8 = 0;
  uVar1 = FUN_0c410a2c(iRam2010ddc8);
  if (cRam200cf0c1 == '\0') {
    uRam2010dd4c = uVar1;
  }
  if (cRam200cee75 == '\0') {
    FUN_0c410a48(uVar1,&uStack_90,&uStack_d0,10);
    FUN_0c410ce0(uVar1,&uStack_dc,3);
  }
  else {
    FUN_0c410a48(uVar1,&uStack_b8,&uStack_d0,10);
    FUN_0c410ce0(uVar1,&uStack_e8,3);
  }
  FUN_0c1315c8(aiStack_68,0);
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  if (((cRam200cf0c1 == '\0') && (param_1 != 0)) &&
     (iRam2010dd8c + 0x7080U < (aiStack_68[0] + 0x7080U) - (aiStack_68[0] + 0x7080U) % 0x15180)) {
    uRam2010df38 = 100;
    uRam2010df3c = 100;
    uRam2010df40 = 100;
    FUN_0c130d20(6,0x2cb8e2a4,0x2cb8dd08,0x2cd1c078,param_1);
    uVar2 = FUN_0c125c38(0x2cb8e18c);
    uVar3 = func_0x0c4c85b0(param_1);
    iVar5 = FUN_0c130c48(param_1,uVar2,uVar3);
    if (iVar5 != 0) {
      uVar2 = FUN_0c125c38(0x2cb8e18c);
      uVar3 = func_0x0c4c85b0(param_1);
      iVar5 = FUN_0c130c48(param_1,uVar2,uVar3);
      if (iVar5 != 0) {
        uVar2 = FUN_0c125c38(0x2cb8e184);
        uVar3 = func_0x0c4c85b0(param_1);
        iVar5 = FUN_0c130c48(param_1,uVar2,uVar3);
        if (iVar5 == 0) {
          FUN_0c130d20(6,0x2cb8e2ec,0x2cb8dd08,0x2cd1c078);
          uStack_c4 = 100;
        }
        else {
          uVar2 = FUN_0c125c38(0x2cb8e15c);
          uVar3 = func_0x0c4c85b0(param_1);
          iVar5 = FUN_0c130c48(param_1,uVar2,uVar3);
          if (iVar5 == 0) {
            FUN_0c130d20(6,0x2cb8e308,0x2cb8dd08,0x2cd1c078);
            uStack_c0 = 100;
          }
          else {
            FUN_0c130d20(6,0x2cb8e320,0x2cb8dd08,0x2cd1c078);
            uStack_bc = 100;
          }
        }
        goto LAB_0c41424e;
      }
    }
    FUN_0c130d20(6,0x2cb8e2c8,0x2cb8dd08,0x2cd1c078);
    uStack_c4 = 100;
    uStack_c0 = 100;
    uStack_bc = 100;
  }
  else {
    uRam2010df38 = MAX_VALUE();
    uRam2010df3c = MIN_VALUE();
    if (cRam200cee75 == '\0') {
      uRam2010df40 = POSITIVE_INFINITY();
    }
    else {
      uRam2010df40 = EPSILON();
    }
    uStack_c0 = uRam200cee10;
    uStack_c4 = uRam200ceda8;
    if (cRam200cee75 == '\0') {
      uStack_bc = uRam200ceee0;
    }
    else {
      uStack_bc = uRam200cee78;
    }
  }
LAB_0c41424e:
  FUN_0c130d20(6,0x2cb8e35c,0x2cb8e344,0x2cd1c078,uRam2010df3c,uRam2010df38,uRam2010df40);
  FUN_0c410c9c(uVar1,0x2010df38,3);
  FUN_0c130d20(6,0x2cb8e35c,_FUN_0c4143f8,0x2cd1c078,uStack_c0,uStack_c4,uStack_bc);
  FUN_0c410cbc(uVar1,&uStack_c4,3);
  iVar5 = iRam2010ddc8;
  uVar2 = func_0x0c4c8f30(iRam2010ddc8);
  func_0x0c4c8420(uVar2,0x150);
  func_0x0c4c8830(uVar2,2,0);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  func_0x0c4c8a70(uVar2,0x999999,0);
  if (cRam200cf0c1 == '\0') {
    FUN_0c465344(iRam2010dd8c,0,aiStack_68,0x40);
    func_0x0c4c9490(uVar2,aiStack_68);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cb8e3a0);
    func_0x0c4c9490(uVar2,uVar3);
  }
  func_0x0c4c8090(uVar2);
  uVar3 = func_0x0c4c8f30(iVar5);
  func_0x0c4c8420(uVar3,300);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
  uVar4 = func_0x0c4c8f30(iVar5);
  func_0x0c4c8420(uVar4,300);
  iVar5 = FUN_0c3fb834();
  if (iVar5 == 0) {
    func_0x0c4c8830(uVar4,1,0);
  }
  else {
    func_0x0c4c8830(uVar4,3,0);
  }
  FUN_0c3ff898(uVar4,0x2010ce2c,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    uRam2010dd58 = FUN_0c125c38(0x2cb8e140);
    uVar6 = FUN_0c125c38(0x2cb8e18c);
    func_0x0c4c9490(uVar3,uVar6);
    if ((cRam200cf0c1 == '\0') || (uRam2010dd54 = FUN_0c125c38(0x2cb8e18c), cRam200cf0c1 == '\0')) {
      func_0x0c4c9490(uVar3,uRam2010dd54);
    }
    uVar6 = FUN_0c125c38(0x2cc124d0);
    func_0x0c4c9490(uVar4,uVar6);
    func_0x0c4c80e8(uVar4,0);
    iVar5 = FUN_0c3fb834();
    if (iVar5 == 0) {
      func_0x0c4c8830(uVar3,1,0);
    }
    else {
      func_0x0c4c8830(uVar3,3,0);
    }
    goto LAB_0c414484;
  }
  if ((int)(uRam2010de28 << 0x1f) < 0) {
    uVar6 = FUN_0c125c38(0x2cb8e14c);
    func_0x0c4c9490(uVar3,uVar6);
    if ((cRam200cf0c1 == '\0') || (uRam2010dd58 = FUN_0c125c38(0x2cb8e14c), cRam200cf0c1 == '\0')) {
      func_0x0c4c9490(uVar3,uRam2010dd58);
    }
    uVar6 = FUN_0c125c38(0x2cb8e15c);
    func_0x0c4c9490(uVar4,uVar6);
    if (cRam200cf0c1 != '\0') {
      uVar6 = 0x2cb8e15c;
LAB_0c4146fc:
      uRam2010dd54 = FUN_0c125c38(uVar6);
      if (cRam200cf0c1 != '\0') goto LAB_0c414484;
    }
  }
  else {
    if ((uRam2010de28 & 2) == 0) {
      if ((int)(uRam2010de28 << 0x1d) < 0) {
        iVar5 = FUN_0c3fb834();
        if (iVar5 == 0) {
          func_0x0c4c8830(uVar3,1,0);
        }
        else {
          func_0x0c4c8830(uVar3,3,0);
        }
        uVar6 = FUN_0c125c38(0x2cb8e3a8);
        func_0x0c4c9490(uVar3,uVar6);
        if ((cRam200cf0c1 == '\0') ||
           (uRam2010dd58 = FUN_0c125c38(0x2cb8e3a8), cRam200cf0c1 == '\0')) {
          func_0x0c4c9490(uVar3,uRam2010dd58);
        }
        uVar6 = FUN_0c125c38(0x2cb8e1ac);
        func_0x0c4c9490(uVar4,uVar6);
        uVar6 = 0x2cb8e1ac;
      }
      else {
        if (-1 < (int)(uRam2010de28 << 0x1c)) goto LAB_0c414484;
        uVar6 = FUN_0c125c38(0x2cb8e1c0);
        func_0x0c4c9490(uVar3,uVar6);
        if ((cRam200cf0c1 == '\0') ||
           (uRam2010dd58 = FUN_0c125c38(0x2cb8e1c0), cRam200cf0c1 == '\0')) {
          func_0x0c4c9490(uVar3,uRam2010dd58);
        }
        uVar6 = FUN_0c125c38(0x2cb8e1d0);
        func_0x0c4c9490(uVar4,uVar6);
        uVar6 = 0x2cb8e1d0;
      }
      uRam2010dd54 = FUN_0c125c38(uVar6);
      if (cRam200cf0c1 == '\0') {
        func_0x0c4c9490(uVar4,uRam2010dd54);
      }
      goto LAB_0c414484;
    }
    uVar6 = FUN_0c125c38(0x2cb8e170);
    func_0x0c4c9490(uVar3,uVar6);
    if ((cRam200cf0c1 == '\0') || (uRam2010dd58 = FUN_0c125c38(0x2cb8e170), cRam200cf0c1 == '\0')) {
      func_0x0c4c9490(uVar3,uRam2010dd58);
    }
    uVar6 = FUN_0c125c38(0x2cb8e184);
    func_0x0c4c9490(uVar4,uVar6);
    if (cRam200cf0c1 != '\0') {
      uVar6 = 0x2cb8e184;
      goto LAB_0c4146fc;
    }
  }
  func_0x0c4c9490(uVar4,uRam2010dd54);
LAB_0c414484:
  uVar6 = FUN_0c988474(iRam2010ddc8);
  func_0x0c4c8628(uVar6,0x144,0x58);
  aiStack_68[0] = CONCAT13(aiStack_68[0]._3_1_,0x222222);
  func_0x0c4c8cb8(uVar6,aiStack_68[0],0);
  func_0x0c4c83f8(uVar6,0xff,0);
  uVar7 = func_0x0c4c8f30(uVar6);
  FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar7,9,0);
  func_0x0c4c8830(uVar7,2,0);
  uVar8 = FUN_0c125c38(uRam2cd1a700);
  func_0x0c4c9490(uVar7,uVar8);
  func_0x0c4c83f0(uVar6,&UNK_0c4d5021,7,0);
  func_0x0c4c8090(uVar3);
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    func_0x0c4c79b0(uVar3);
  }
  else {
    func_0x0c4c79b0(uVar3);
    func_0x0c4c79b0(uVar4);
  }
  func_0x0c4c9188(uVar1,2,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0,0x18);
  if ((uRam2010de28 == 7) || (uRam2010de28 == 0xb)) {
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0xf);
  }
  else {
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
    func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0xf);
  }
  func_0x0c4c8ef0(uVar6,uVar2,0xe,0,0x18);
  return;
}


