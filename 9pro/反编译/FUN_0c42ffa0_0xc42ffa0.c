//  @ 0xc42ffa0  (thumb)

void FUN_0c42ffa0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  
  func_0x0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c76d689);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c6cd026,0x2c76d689);
    return;
  }
  iVar1 = func_0x0c1c075e(param_1);
  if (iVar1 != 0) {
    if (iVar1 == 7) goto LAB_0c430012;
    func_0x0c06b0e8(6,0x2c6d6947,0x2c6ccdd8,0x2c76d689);
    func_0x0c1c2cf2(param_1);
    iVar1 = func_0x0c1c075e(param_1);
    if (iVar1 != 0) goto LAB_0c430012;
  }
  uVar13 = 0;
  do {
    if (uVar13 == 2) {
      func_0x0c1deba0(param_1);
    }
    else if ((uVar13 & 0xff) < 3) {
      if ((uVar13 & 0xff) == 1) {
        func_0x0c1debbc(param_1);
      }
      else {
        func_0x0c1f0224(param_1);
      }
    }
    else {
      func_0x0c46af20(param_1);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 != 7);
LAB_0c430012:
  iVar1 = func_0x0c1c073c(param_1,0);
  iVar2 = func_0x0c1c073c(param_1,1);
  iVar3 = func_0x0c1c073c(param_1,2);
  func_0x0c29c518();
  if (iVar1 != 0) {
    iVar4 = func_0x0c1f020a(iVar1);
    if (iVar4 != 2) {
      func_0x0c1f029c(iVar1);
      uVar5 = func_0x0c2f3b20(0x200cef18);
      uVar6 = func_0x0c1c13ec();
      func_0x0c1f1e9c(iVar1,uVar5,uVar6,0x2c62996e);
      uVar5 = func_0x0c2f3b20(0x200ceb60);
      uVar6 = func_0x0c1c13ec();
      func_0x0c1f1e9c(iVar1,uVar5,uVar6,0x2c62996e);
      func_0x0c1f0240(iVar1,4);
    }
    iVar4 = func_0x0c29b60c();
    if (((iVar4 == 0) && (iVar10 = func_0x0c29c19c(), iVar10 != 0)) &&
       (iVar10 = func_0x0c29c25c(), iVar10 != 0)) {
      uVar5 = func_0x0c29b76c(*(undefined2 *)(iRam200cefe8 + 200));
      func_0x0c1f1f04(iVar1,0,uVar5);
      iStack_54 = iVar4;
      iStack_50 = iVar4;
      iStack_4c = iVar4;
      iStack_48 = iVar4;
      uVar5 = func_0x0c29b746(iRam200cefe8);
      uVar6 = func_0x0c29b720(iRam200cefe8);
      func_0x0c068350(&iStack_54,0x10,0x2c6c1e50,uVar5,uVar6);
      piVar11 = &iStack_54;
    }
    else {
      func_0x0c1f1f04(iVar1,0,0x2c65575d);
      piVar11 = (int *)0x2c76caff;
    }
    func_0x0c1f1f04(iVar1,1,piVar11);
    func_0x0c1bafe2(iVar1,0,0xc);
  }
  if (iVar2 != 0) {
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    if (iRam200cefe8 != 0) {
      func_0x0c4349f0(&iStack_54,iRam200cefe8 + 0xda,6);
    }
    iVar1 = func_0x0c29b60c();
    if (((iVar1 == 0) && (iVar1 = func_0x0c29c19c(), iVar1 != 0)) &&
       (iVar1 = func_0x0c29c25c(), iVar1 != 0)) {
      func_0x0c1e4450(iVar2,0x2c7af0ac,(int)*(short *)(iRam200cefe8 + 0xd4));
    }
    else {
      func_0x0c1e3e08(iVar2,0x2c65575d);
    }
    uVar5 = func_0x0c2f3b20(0x200ceb60);
    func_0x0c1c305a(iVar2,uVar5,0);
    func_0x0c1bafe2(iVar2,3,0xfffffff4,0x1b);
    if (iVar3 != 0) {
      func_0x0c1e17d8(iVar3,0x2c6cd0a1);
      func_0x0c1bc8b8(iVar3,iVar2,0x11,0,0);
    }
  }
  uVar13 = 0;
  do {
    iVar2 = func_0x0c1c073c(param_1,uVar13 + 3);
    uVar15 = func_0x0c06b470(0);
    uStack_60 = uVar15;
    func_0x0c0712d4(&uStack_60,&iStack_54);
    iVar1 = iStack_4c;
    uVar16 = uVar13;
    func_0x0c06b0e8(6,0x2c6ccfed,0x2c6ccdd8,0x2c76d5c1,iStack_4c,uVar13);
    iStack_64 = iRam200cefe8;
    uVar14 = iStack_4c + (uVar13 & 0xffff) & 0xffff;
    if (0x17 < uVar14) {
      uVar14 = uVar14 - 0x18 & 0xffff;
    }
    if (iRam200cefe8 == 0) {
      func_0x0c06b0e8(3,0x2c6cd00a,0x2c6ccdd8,0x2c76d5c1,iVar1,uVar16);
      uVar12 = 0;
    }
    else if (uVar13 == 0) {
      iStack_64 = (int)*(short *)(iRam200cefe8 + 0xca);
      uVar12 = *(undefined2 *)(iRam200cefe8 + 200);
    }
    else {
      iVar1 = (uVar13 - 1) * 0x30 + iRam200cefe8;
      iStack_64 = (int)*(short *)(iVar1 + 0x3f2);
      uVar12 = *(undefined2 *)(iVar1 + 0x3ee);
    }
    func_0x0c1bafe2(iVar2,1,(int)(short)((short)uVar13 * 0x54),0x44);
    if (iVar2 != 0) {
      iVar1 = func_0x0c1c075e(iVar2);
      if (iVar1 == 0) {
LAB_0c4301b4:
        func_0x0c1debbc(iVar2);
        func_0x0c1debbc(iVar2);
        func_0x0c1deba0(iVar2);
      }
      else if (iVar1 != 3) {
        func_0x0c1c2cf2(iVar2);
        iVar1 = func_0x0c1c075e(iVar2);
        if (iVar1 == 0) goto LAB_0c4301b4;
      }
      uVar5 = func_0x0c1c073c(iVar2,0);
      uVar6 = func_0x0c1c073c(iVar2,1);
      uVar7 = func_0x0c1c073c(iVar2,2);
      func_0x0c1baf58(uVar5,0x54,0x1b);
      func_0x0c2eee14(uVar5,0x200ceb60,0xcc,0);
      func_0x0c1c308a(uVar5,2,0);
      uStack_60._0_4_ = 0;
      uStack_60._4_4_ = 0;
      if (uVar13 == 0) {
        puVar8 = (undefined8 *)func_0x0c0645e0(0x2c76cb07);
      }
      else {
        iVar1 = func_0x0c29b60c();
        if (((iVar1 == 0) && (iVar1 = func_0x0c29c19c(), iVar1 != 0)) &&
           (iVar1 = func_0x0c29c25c(), iVar1 != 0)) {
          func_0x0c068350(&uStack_60,7,0x2c6c7b4a,uVar14);
          puVar8 = &uStack_60;
        }
        else {
          puVar8 = (undefined8 *)0x2c65575d;
        }
      }
      func_0x0c1e3e08(uVar5,puVar8);
      uVar9 = func_0x0c2a2c74(uVar12);
      func_0x0c1e17d8(uVar7,uVar9);
      func_0x0c1bc8b8(uVar7,uVar5,0xe,0,3);
      func_0x0c2eee14(uVar6,0x200ceb60,0xcc,0);
      iVar1 = func_0x0c29b60c();
      if (((iVar1 == 0) && (iVar2 = func_0x0c29c19c(), iVar2 != 0)) &&
         (iVar2 = func_0x0c29c25c(), iVar2 != 0)) {
        iStack_54 = iVar1;
        iStack_50 = iVar1;
        iStack_4c = iVar1;
        iStack_48 = iVar1;
        uVar5 = func_0x0c29b6d0(iStack_64);
        func_0x0c068350(&iStack_54,0xf,0x2c6c1e55,uVar5);
        piVar11 = &iStack_54;
      }
      else {
        piVar11 = (int *)0x2c6cd0d4;
      }
      func_0x0c1e3e08(uVar6,piVar11);
      func_0x0c1c308a(uVar6,2,0);
      func_0x0c1bc8b8(uVar6,uVar7,0xe,0,2);
    }
    uVar13 = uVar13 + 1;
    if (uVar13 == 4) {
      return;
    }
  } while( true );
}


