// FUN_0c46c2b0 @ 0xc46c2b0  (thumb)

undefined4 FUN_0c46c2b0(int param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  undefined8 uVar20;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_bc;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int3 iStack_6c;
  undefined1 uStack_69;
  undefined4 uStack_68;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  uVar8 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7e08(0);
  func_0x0c4c83f8(uVar8,0xff,0);
  func_0x0c4c8770(uVar8,0);
  func_0x0c4c89c0(uVar8,0);
  func_0x0c4c7c60(uVar8,0);
  func_0x0c4c80a0(uVar8,0);
  func_0x0c4c93c0(uVar8,0);
  func_0x0c4c93c0(uVar8,0x16,0);
  func_0x0c4c80a0(uVar8,2,0);
  if (*(char *)((int)param_2 + 0x52) == '\0') {
    func_0x0c4c8cb8(uVar8,0x222222);
  }
  else {
    func_0x0c4c8cb8(uVar8,0xffffff,0);
  }
  func_0x0c4c8628(uVar8,0x140,0x200007d1);
  func_0x0c4c8500(uVar8,0x24,0);
  func_0x0c4c8960(uVar8,2);
  func_0x0c4c7e08(1);
  uVar9 = FUN_0c988bb4(uVar8);
  func_0x0c4c7e08(0);
  func_0x0c4c8260(uVar9,1);
  FUN_0c462f94(uVar9,param_2[8]);
  if (*(char *)((int)param_2 + 0x52) == '\0') {
    func_0x0c4c9188(uVar9,1,0x10);
  }
  else {
    func_0x0c4c9188(uVar9,3,0xffffffec,0x10);
  }
  func_0x0c4c7e08(1);
  uVar10 = func_0x0c4c8f30(uVar8);
  func_0x0c4c7e08(0);
  if (param_2[3] != 0) {
    func_0x0c4c9490(uVar10);
  }
  func_0x0c4c9188(uVar10,1,0x48,0x13);
  func_0x0c4c8628(uVar10,0xe8,0x2a);
  func_0x0c4c8bf8(uVar10,1);
  func_0x0c4c8a70(uVar10,0x999999,0);
  FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
  if (*(char *)((int)param_2 + 0x52) != '\0') {
    func_0x0c4c8960(uVar10,1);
  }
  func_0x0c4c7e08(1);
  uVar7 = uStack_69;
  if (*(char *)((int)param_2 + 0x52) == '\0') {
    uVar9 = func_0x0c4c8f30(uVar8);
    if (param_2[4] == 0) {
      func_0x0c4c8960(uVar9,1);
    }
    else {
      func_0x0c4c7e08(0);
      func_0x0c4c9188(uVar9,1,0x10,0x49);
      func_0x0c4c8628(uVar9,0x120,0x2a);
      func_0x0c4c8bf8(uVar9,1);
      uVar11 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar9,uVar11,0);
      func_0x0c4c9490(uVar9,param_2[4]);
      _iStack_6c = CONCAT13(uStack_69,0xffffff);
      if (-1 < *(char *)((int)param_2 + 7)) {
        uVar14 = param_2[1] << 1 | (uint)(*(byte *)((int)param_2 + 3) >> 7);
        if (uVar14 == 3) {
          _iStack_6c = CONCAT13(uVar7,(int3)param_2[0xd]);
        }
        else if ((uVar14 == 0xe) || (uVar14 == 5)) {
          _iStack_6c = CONCAT22(stack0xffffff96,0x2750);
        }
        else if (uVar14 == 0x36) {
          _iStack_6c = CONCAT13(uVar7,0x30d9c4);
        }
        else if (uVar14 == 0x1b) {
          _iStack_6c = CONCAT13(uVar7,0x277af7);
        }
        else if (uVar14 == 0x1f) {
          _iStack_6c = CONCAT22(stack0xffffff96,0x5c87);
        }
      }
      func_0x0c4c8a70(uVar9,_iStack_6c,0);
      if ((-1 < *(char *)((int)param_2 + 7)) &&
         ((param_2[1] << 1 | (uint)(*(byte *)((int)param_2 + 3) >> 7)) == 0x22)) {
        uVar11 = func_0x0c4c8f30(uVar8);
        uVar12 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar11,uVar12,0);
        uStack_68 = 0;
        xcE(param_2[4],0x2cb9f1d8,&uStack_68);
        uVar12 = FUN_0c125c38(0x2cb9f1e4);
        func_0x0c4c9490(uVar9,uVar12);
        func_0x0c4c8420(uVar9,0x200007d1);
        func_0x0c4c8420(uVar11,0x200007d1);
        if (uStack_68 - 0xbU < 10) {
          uVar12 = FUN_0c125c38(0x2cb9f200);
          func_0x0c4c9490(uVar11,uVar12);
          func_0x0c4c8a70(uVar11,0xeca200,0);
        }
        else if (uStack_68 - 6U < 5) {
          uVar12 = FUN_0c125c38(0x2cb9f214);
          func_0x0c4c9490(uVar11,uVar12);
          func_0x0c4c8a70(uVar11,0xe52c20,0);
        }
        else if (uStack_68 < 6) {
          uVar12 = FUN_0c125c38(0x2cb9f228);
          func_0x0c4c9490(uVar11,uVar12);
          func_0x0c4c8a70(uVar11,0xe52c20,0);
        }
        func_0x0c4c8ef0(uVar11,uVar9,0x13,10,0);
      }
      func_0x0c4c7e08(1);
    }
    uVar11 = func_0x0c4c8f30(uVar8);
    func_0x0c4c7e08(0);
    func_0x0c4c8420(uVar11,0x120);
    if (param_2[4] == 0) {
      func_0x0c4c9188(uVar11,1,0x10,0x4b);
    }
    else {
      func_0x0c4c8ef0(uVar11,uVar9,0xd,0,6);
    }
    func_0x0c4c8bf8(uVar11,1);
    uVar9 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar11,uVar9,0);
    iVar13 = param_2[0xc];
    if (iVar13 == 0) {
      iVar13 = FUN_0c46c214(0x120,0x2010ce74,param_2[5]);
      param_2[0xc] = iVar13;
    }
    if (iVar13 < 0x33) {
      uVar9 = 0x2d;
    }
    else {
      uVar9 = 0x5a;
    }
    func_0x0c4c80e8(uVar11,uVar9);
    func_0x0c4c9490(uVar11,param_2[5]);
    func_0x0c4c7e08(1);
    uVar9 = func_0x0c4c8f30(uVar8);
    func_0x0c4c8980(&uStack_68,0,0x40);
    FUN_0c465344(param_2[0xb],0,&uStack_68,0x40);
    func_0x0c4c9490(uVar9,&uStack_68);
    func_0x0c4c8ef0(uVar9,uVar11,0xd,0,8);
    FUN_0c3ff898(uVar9,0x2010cef8,0xff,0);
    func_0x0c4c8a70(uVar9,0x999999,0);
    uVar9 = func_0x0c4c8d58(uVar8,0);
    func_0x0c4c7e08(0);
    func_0x0c4c7fa0(uVar9,0x2cb9f23c);
    func_0x0c4c9188(uVar9,3,0xfffffff9,0x18);
    uVar11 = func_0x0c4c8f30(uVar8);
    func_0x0c4c8628(uVar11,0x200007d1);
    func_0x0c4c89c0(uVar11,0,0);
    func_0x0c4c7c60(uVar11,0,0);
    func_0x0c4c80a0(uVar11,0,0);
    func_0x0c4c93c0(uVar11,0,0);
    func_0x0c4c8a70(uVar11,0x999999,0);
    FUN_0c3ff898(uVar11,0x2010cee0,0xff,0);
    func_0x0c4c8830(uVar11,2,0);
    func_0x0c4c8d60(uVar11,0x2cb9dcf8,param_3 + -1);
    func_0x0c4c8ef0(uVar11,uVar9,9,0,0);
    if (param_3 < 2) {
      func_0x0c4c8628(uVar10,0xe8,0x2a);
      func_0x0c4c8960(uVar9,1);
      func_0x0c4c8960(uVar11,1);
    }
    else {
      func_0x0c4c8628(uVar10,0xa0,0x2a);
      func_0x0c4c91b0(uVar9,1);
      func_0x0c4c91b0(uVar11,1);
    }
    func_0x0c4c7e08(1);
    return uVar8;
  }
  FUN_0c130d20(6,0x2cb9ed6c,0x2cb9d7e0,0x2cd22134);
  iVar13 = param_2[0x15];
  if (iVar13 == 0) {
    uVar9 = 0x2cb47da8;
LAB_0c46d37e:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd22134,uVar9);
    return uVar8;
  }
  if (*(char *)(iVar13 + 0xd) == '\x02') {
    uRam20110f1c = param_2[2];
    uRam20110f20 = *param_2;
    uRam20110f24 = param_2[1];
    pcVar18 = *(char **)(iVar13 + 8);
    cVar4 = *pcVar18;
    if (cVar4 == '\x02') {
      FUN_0c130d20(6,0x2cb9ed98,0x2cb9d7e0,0x2cd22110);
      uVar10 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar10,0x118,0x2a);
      FUN_0c3ff898(uVar10,0x2010d054,0xff,0);
      func_0x0c4c8830(uVar10,1,0);
      func_0x0c4c8bf8(uVar10,1);
      func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 8));
      uStack_d4 = CONCAT13(uStack_d4._3_1_,0x210000);
      uStack_d4 = CONCAT22(uStack_d4._2_2_,0x2121);
      func_0x0c4c8a70(uVar10,uStack_d4,0);
      func_0x0c4c9188(uVar10,1,0x10,0x13);
      uVar9 = uVar10;
      if (*(int *)(pcVar18 + 0x28) != 0) {
        uVar9 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8628(uVar9,0x120,0x2a);
        FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar9,1);
        func_0x0c4c8830(uVar9,1,0);
        func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x28));
        uStack_d0 = CONCAT13(uStack_d0._3_1_,0x400000);
        uStack_d0 = CONCAT22(uStack_d0._2_2_,0x4040);
        func_0x0c4c8a70(uVar9,uStack_d0,0);
        func_0x0c4c8ef0(uVar9,uVar10,0xd,0,4);
      }
      uVar10 = uVar9;
      if (*(int *)(pcVar18 + 0x38) != 0) {
        uVar10 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8628(uVar10,0x120,0x2a);
        FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar10,1);
        func_0x0c4c8830(uVar10,1,0);
        func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 0x38));
        uStack_cc = CONCAT13(uStack_cc._3_1_,0x400000);
        uStack_cc = CONCAT22(uStack_cc._2_2_,0x4040);
        func_0x0c4c8a70(uVar10,uStack_cc,0);
        func_0x0c4c8ef0(uVar10,uVar9,0xd,0,4);
      }
      if (*(int *)(pcVar18 + 0x80) == 0) {
        return uVar8;
      }
      if (*(int *)(pcVar18 + 0x60) == 0) {
        return uVar8;
      }
      if (*(int *)(pcVar18 + 0x90) == 0) {
        return uVar8;
      }
      if (*(int *)(pcVar18 + 0x70) == 0) {
        return uVar8;
      }
      uVar9 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar9,0x90,0x20);
      FUN_0c3ff898(uVar9,0x2010cee0,0xff,0);
      func_0x0c4c8a70(uVar9,0xe5342a,0);
      func_0x0c4c8830(uVar9,1,0);
      func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x80));
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0x10);
      uVar11 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar11,0x90,0x20);
      FUN_0c3ff898(uVar11,0x2010cee0,0xff,0);
      func_0x0c4c8a70(uVar11,0x212121,0);
      func_0x0c4c8830(uVar11,1,0);
      func_0x0c4c9490(uVar11,*(undefined4 *)(pcVar18 + 0x60));
      func_0x0c4c8ef0(uVar11,uVar9,0xd,0,0);
      uVar9 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar9,0x90,0x20);
      FUN_0c3ff898(uVar9,0x2010cee0,0xff,0);
      func_0x0c4c8a70(uVar9,0xe5342a,0);
      func_0x0c4c8830(uVar9,1,0);
      func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x90));
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0x90,0x10);
      uVar10 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar10,0x90,0x20);
      FUN_0c3ff898(uVar10,0x2010cee0,0xff,0);
      uStack_bc = CONCAT13(uStack_bc._3_1_,0x210000);
      uStack_bc = CONCAT22(uStack_bc._2_2_,0x2121);
      func_0x0c4c8a70(uVar10,uStack_bc,0);
      func_0x0c4c8830(uVar10,1,0);
      func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 0x70));
      func_0x0c4c8ef0(uVar10,uVar9,0xd,0,0);
      return uVar8;
    }
    if (cVar4 != '\x01') {
      if (cVar4 != '\x03') {
        FUN_0c130d20(6,0x2cb9ef9c,0x2cb9d7e0,0x2cd220a0);
        _iStack_6c = CONCAT13(uStack_69,0x212121);
        uVar9 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8530(uVar9,0x120,0);
        if ((*(int *)(pcVar18 + 8) != 0) && (func_0x0c4c9490(uVar9), pcVar18[0xc] != '\0')) {
          _iStack_6c = CONCAT13(uStack_69,
                                (uint3)(byte)pcVar18[0xf] * 0x100 +
                                (uint3)(byte)pcVar18[0xe] * 0x10000 + (uint3)(byte)pcVar18[0x10]);
        }
        func_0x0c4c8a70(uVar9,_iStack_6c,0);
        FUN_0c3ff898(uVar9,0x2010d054,0xff,0);
        func_0x0c4c8628(uVar9,0xed,0x2a);
        func_0x0c4c8bf8(uVar9,1);
        func_0x0c4c9188(uVar9,1,0x10,0x13);
        uVar10 = uVar9;
        if (*(int *)(pcVar18 + 0x28) != 0) {
          uVar10 = func_0x0c4c8f30(uVar8);
          func_0x0c4c8530(uVar10,0x120,0);
          func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 0x28));
          uStack_8c = CONCAT13(uStack_8c._3_1_,0x400000);
          uStack_8c = CONCAT22(uStack_8c._2_2_,0x4040);
          func_0x0c4c8a70(uVar10,uStack_8c,0);
          FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
          func_0x0c4c8bf8(uVar10,0);
          func_0x0c4c8ef0(uVar10,uVar9,0xd,0,0xb);
        }
        if (*(int *)(pcVar18 + 0x60) == 0) {
          return uVar8;
        }
        uVar9 = func_0x0c4c81e0(uVar8,0);
        func_0x0c4c8628(uVar9,0x120,1);
        uStack_88 = uStack_88 & 0xff000000;
        func_0x0c4c8cb8(uVar9,uStack_88,0);
        func_0x0c4c8e30(uVar9,0x19,0);
        func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0xc);
        uVar10 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8530(uVar10,0x120,0);
        _iStack_6c = CONCAT13(uStack_69,0x212121);
        if ((*(int *)(pcVar18 + 0x80) != 0) && (func_0x0c4c9490(uVar10), pcVar18[0x84] != '\0')) {
          _iStack_6c = CONCAT13(uStack_69,
                                (uint3)(byte)pcVar18[0x87] * 0x100 +
                                (uint3)(byte)pcVar18[0x86] * 0x10000 + (uint3)(byte)pcVar18[0x88]);
        }
        func_0x0c4c8a70(uVar10,_iStack_6c,0);
        FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar10,0);
        func_0x0c4c8ef0(uVar10,uVar9,0xd,0,0x10);
        uVar9 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8530(uVar9,0x120,0);
        func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x60));
        uStack_68 = CONCAT13(uStack_68._3_1_,0x210000);
        uStack_68 = CONCAT22(uStack_68._2_2_,0x2121);
        func_0x0c4c8a70(uVar9,uStack_68,0);
        FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar9,0);
        func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0);
        return uVar8;
      }
      FUN_0c130d20(6,0x2cb9ef70,0x2cb9d7e0,0x2cd220c4);
      _iStack_6c = CONCAT13(uStack_69,0x212121);
      uVar9 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8530(uVar9,0x120,0);
      if ((*(int *)(pcVar18 + 8) != 0) && (func_0x0c4c9490(uVar9), pcVar18[0xc] != '\0')) {
        _iStack_6c = CONCAT13(uStack_69,
                              (uint3)(byte)pcVar18[0xf] * 0x100 +
                              (uint3)(byte)pcVar18[0xe] * 0x10000 + (uint3)(byte)pcVar18[0x10]);
      }
      func_0x0c4c8a70(uVar9,_iStack_6c,0);
      FUN_0c3ff898(uVar9,0x2010d054,0xff,0);
      func_0x0c4c8628(uVar9,0xed,0x2a);
      func_0x0c4c8bf8(uVar9,1);
      func_0x0c4c9188(uVar9,1,0x10,0x13);
      uVar10 = uVar9;
      if (*(int *)(pcVar18 + 0x48) != 0) {
        uVar7 = uStack_69;
        _iStack_6c = CONCAT13(uStack_69,0x3d0000);
        _iStack_6c = CONCAT22(stack0xffffff96,0x2e20);
        uVar10 = func_0x0c4c81e0(uVar8,0);
        if (pcVar18[0x54] != '\0') {
          _iStack_6c = CONCAT13(uVar7,(uint3)(byte)pcVar18[0x57] * 0x100 +
                                      (uint3)(byte)pcVar18[0x56] * 0x10000 +
                                      (uint3)(byte)pcVar18[0x58]);
        }
        func_0x0c4c8628(uVar10,0x200007d1,0x28);
        func_0x0c4c8770(uVar10,0);
        func_0x0c4c8cb8(uVar10,_iStack_6c,0);
        func_0x0c4c89c0(uVar10,0);
        func_0x0c4c7c60(uVar10,0);
        func_0x0c4c80a0(uVar10,0);
        func_0x0c4c93c0(uVar10,0);
        func_0x0c4c89c0(uVar10,8,0);
        func_0x0c4c7c60(uVar10,8,0);
        func_0x0c4c8500(uVar10,0xc,0);
        uVar7 = uStack_69;
        _iStack_6c = CONCAT13(uStack_69,0xff0000);
        _iStack_6c = CONCAT22(stack0xffffff96,0x8514);
        uVar11 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8530(uVar11,0x120,0);
        func_0x0c4c9490(uVar11,*(undefined4 *)(pcVar18 + 0x48));
        if (pcVar18[0x4c] != '\0') {
          _iStack_6c = CONCAT13(uVar7,(uint3)(byte)pcVar18[0x4f] * 0x100 +
                                      (uint3)(byte)pcVar18[0x4e] * 0x10000 +
                                      (uint3)(byte)pcVar18[0x50]);
        }
        func_0x0c4c8a70(uVar11,_iStack_6c,0);
        FUN_0c3ff898(uVar11,0x2010cec8,0xff,0);
        uVar15 = *(undefined4 *)(pcVar18 + 0x48);
        uVar12 = func_0x0c4c9448(uVar11,0,0x5a);
        uStack_68 = uVar12;
        iVar13 = func_0x0c4c9448(uVar11,0,0x5b);
        uStack_68 = iVar13;
        uVar16 = func_0x0c4c85b0(uVar15);
        iVar13 = func_0x0c4c8c18(uVar15,uVar16,uVar12,iVar13);
        if (iVar13 < 0x111) {
          iVar19 = iVar13 + 0x10;
        }
        else {
          func_0x0c4c8bf8(uVar11,1);
          iVar19 = 0x120;
          iVar13 = 0x110;
        }
        func_0x0c4c8530(uVar11,iVar13,0);
        func_0x0c4c8628(uVar10,iVar19,0x28);
        func_0x0c4c8ef0(uVar10,uVar9,0xd,0,7);
        func_0x0c4c8ef0(uVar11,uVar10,9,0,0);
      }
      uVar9 = uVar10;
      if (*(int *)(pcVar18 + 0x28) != 0) {
        uVar9 = func_0x0c4c8f30(uVar8);
        func_0x0c4c8530(uVar9,0x120,0);
        func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x28));
        uStack_98 = CONCAT13(uStack_98._3_1_,0x400000);
        uStack_98 = CONCAT22(uStack_98._2_2_,0x4040);
        func_0x0c4c8a70(uVar9,uStack_98,0);
        FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar9,0);
        func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0xb);
      }
      if (*(int *)(pcVar18 + 0x60) == 0) {
        return uVar8;
      }
      uVar10 = func_0x0c4c81e0(uVar8,0);
      func_0x0c4c8628(uVar10,0x120,1);
      uStack_94 = uStack_94 & 0xff000000;
      func_0x0c4c8cb8(uVar10,uStack_94,0);
      func_0x0c4c8e30(uVar10,0x19,0);
      func_0x0c4c8ef0(uVar10,uVar9,0xd,0,0xc);
      uVar9 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8530(uVar9,0x120,0);
      func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x60));
      func_0x0c4c8a70(uVar9,0x212121,0);
      FUN_0c3ff898(uVar9,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar9,0);
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0x10);
      return uVar8;
    }
    FUN_0c130d20(6,0x2cb9edc4,0x2cb9d7e0,0x2cd220e8);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x222222);
    uVar10 = func_0x0c4c8f30(uVar8);
    func_0x0c4c8628(uVar10,0xec,0x200007d1);
    FUN_0c3ff898(uVar10,0x2010d054,0xff,0);
    func_0x0c4c8bf8(uVar10,0);
    func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 8));
    func_0x0c4c8a70(uVar10,0x222222,0);
    func_0x0c4c9188(uVar10,1,0x10);
    uVar9 = uVar10;
    if (*(int *)(pcVar18 + 0x18) != 0) {
      uVar9 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar9,0x120,0x200007d1);
      FUN_0c3ff898(uVar9,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar9,1);
      func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar18 + 0x18));
      func_0x0c4c8a70(uVar9,0x222222,0);
      func_0x0c4c8090(uVar8);
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0,4);
    }
    uVar7 = uStack_68._3_1_;
    uStack_68 = CONCAT13(uStack_68._3_1_,0x400000);
    uStack_68 = CONCAT22(uStack_68._2_2_,0x4040);
    if (*(int *)(pcVar18 + 0x28) != 0) {
      if (pcVar18[0xb4] != '\0') {
        uStack_68 = CONCAT13(uVar7,0xff6400);
      }
      uVar10 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar10,0x120,0x200007d1);
      FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar10,1);
      func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 0x28));
      func_0x0c4c8a70(uVar10,uStack_68,0);
      func_0x0c4c8ef0(uVar10,uVar9,0xd,0,8);
      uVar9 = uVar10;
    }
    uVar10 = uVar9;
    if (*(int *)(pcVar18 + 0x38) != 0) {
      uVar10 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar10,0x120,0x200007d1);
      FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar10,0);
      func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 0x38));
      uStack_b0 = CONCAT13(uStack_b0._3_1_,0x400000);
      uStack_b0 = CONCAT22(uStack_b0._2_2_,0x4040);
      func_0x0c4c8a70(uVar10,uStack_b0,0);
      func_0x0c4c8ef0(uVar10,uVar9,0xd,0,4);
    }
    if (*(int *)(pcVar18 + 0x60) != 0) {
      uVar9 = func_0x0c4c81e0(uVar8,0);
      func_0x0c4c8628(uVar9,0x120,1);
      uStack_ac = uStack_ac & 0xff000000;
      func_0x0c4c8cb8(uVar9,uStack_ac,0);
      func_0x0c4c8e30(uVar9,0x19,0);
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0xc);
      uVar10 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8628(uVar10,0x120,0x200007d1);
      FUN_0c3ff898(uVar10,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar10,0);
      func_0x0c4c9490(uVar10,*(undefined4 *)(pcVar18 + 0x60));
      func_0x0c4c8a70(uVar10,0x666666,0);
      func_0x0c4c8830(uVar10,1,0);
      func_0x0c4c8ef0(uVar10,uVar9,0xe,0,8);
      func_0x0c4c8090(uVar10);
    }
    if (pcVar18[0xb4] == '\0') {
      return uVar8;
    }
    uVar9 = func_0x0c4c8d58(uVar8,0);
    func_0x0c4c7fa0(uVar9,0x2cb9edf4);
    func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0x33);
    uVar9 = func_0x0c4c80d0(uVar9);
    func_0x0c4c8628(uVar9,0x120,0x14);
    func_0x0c4c83d8(uVar9,0,100);
    func_0x0c4c90a8(uVar9,0);
    func_0x0c4c8500(uVar9,0x21,0);
    func_0x0c4c8500(uVar9,0x21,0x20000);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0xff0000);
    uStack_a4 = CONCAT22(uStack_a4._2_2_,0x3900);
    func_0x0c4c8cb8(uVar9,uStack_a4,0x20000);
    uStack_a0 = CONCAT13(uStack_a0._3_1_,0xff0000);
    uStack_a0 = CONCAT22(uStack_a0._2_2_,0x6600);
    func_0x0c4c8a50(uVar9,uStack_a0,0x20000);
    func_0x0c4c9430(uVar9,2,0x20000);
    func_0x0c4c83f8(uVar9,0);
    func_0x0c4c9188(uVar9,9,0);
    bVar5 = pcVar18[0xb6];
    uVar11 = func_0x0c4c8d58(uVar8,0);
    if (0x31 < bVar5) {
      uVar12 = 0;
      func_0x0c4c7fa0(uVar11,0x2cb9ee20);
      func_0x0c4c8ef0(uVar11,uVar9,0xb,0,0);
      uVar11 = func_0x0c4c81e0(uVar9,0);
      func_0x0c4c8628(uVar11,6);
      func_0x0c4c8500(uVar11,0x7fff,0);
      uStack_9c = CONCAT13(uStack_9c._3_1_,0xff0000);
      uStack_9c = CONCAT22(uStack_9c._2_2_,0xffff);
      func_0x0c4c8cb8(uVar11,uStack_9c,0);
      func_0x0c4c83f8(uVar11,0x66,0);
      func_0x0c4c8770(uVar11,0,0);
      func_0x0c4c9188(uVar11,9,0,0);
      uVar11 = func_0x0c4c8d58(uVar8,0);
      if (bVar5 == 100) {
        func_0x0c4c7fa0(uVar11,0x2cb9ef3c);
        func_0x0c4c8ef0(uVar11,uVar10,0xd,0xfa,0x11);
        uVar11 = func_0x0c4c8d58(uVar8,0);
        func_0x0c4c7fa0(uVar11,0x2cb9ef18);
        func_0x0c4c8ef0(uVar11,uVar10,0xd,0,0x20);
        uVar12 = 0xc4;
        uVar16 = 0xd;
      }
      else {
        func_0x0c4c7fa0(uVar11,0x2cb9eeb0);
        uVar16 = func_0x0c4c8d58(uVar9,0);
        func_0x0c4c7fa0(uVar16,0x2cb9eee4);
        func_0x0c4c9188(uVar16,9,0x79,0);
        func_0x0c4c8ef0(uVar11,uVar10,0xd,0xfa,0x1e);
        uVar11 = func_0x0c4c8d58(uVar8,0);
        func_0x0c4c7fa0(uVar11,0x2cb9ef18);
        func_0x0c4c8ef0(uVar11,uVar10,0xd,0,0x20);
        if (bVar5 != 0x32) {
          if (99 < bVar5) {
            return uVar8;
          }
          uVar20 = FUN_0c67ddd8(bVar5);
          _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0xf5c28f5c,0x3fff5c28);
          uVar12 = FUN_0c67e40c();
          goto LAB_0c46dd82;
        }
        uVar16 = 0xe;
      }
      func_0x0c4c8ef0(uVar11,uVar10,uVar16,uVar12,0x20);
      func_0x0c4c90a8(uVar9,bVar5,0);
      return uVar8;
    }
    func_0x0c4c7fa0(uVar11,0x2cb9ee50);
    func_0x0c4c8ef0(uVar11,uVar9,2,0,0xffffffe1);
    uVar11 = func_0x0c4c8d58(uVar9,0);
    func_0x0c4c7fa0(uVar11,0x2cb9ee80);
    func_0x0c4c9188(uVar11,9,0);
    uVar11 = func_0x0c4c8d58(uVar8,0);
    func_0x0c4c7fa0(uVar11,0x2cb9eeb0);
    uVar12 = func_0x0c4c8d58(uVar9,0);
    func_0x0c4c7fa0(uVar12,0x2cb9eee4);
    func_0x0c4c9188(uVar12,9,0x79,0);
    func_0x0c4c8ef0(uVar11,uVar10,0xd,0xfa,0x1e);
    uVar11 = func_0x0c4c8d58(uVar8,0);
    func_0x0c4c7fa0(uVar11,0x2cb9ef18);
    func_0x0c4c8ef0(uVar11,uVar10,0xd,0,0x20);
    uVar20 = FUN_0c67ddd8(bVar5);
    _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x1eb851ec,0x3ff1eb85);
    uVar12 = FUN_0c67e40c();
LAB_0c46dd82:
    func_0x0c4c8ef0(uVar11,uVar10,0xd,uVar12,0x20);
    func_0x0c4c90a8(uVar9,bVar5,0);
    return uVar8;
  }
  pbVar17 = *(byte **)(iVar13 + 4);
  if (pbVar17 == (byte *)0x0) {
    uVar9 = 0x2cb9d934;
    goto LAB_0c46d37e;
  }
  if ((*pbVar17 - 1 < 2) && (func_0x0c4c9188(uVar9,1,0x10), *pbVar17 == 2)) {
    func_0x0c4c8cb8(uVar8,0x222222,0);
  }
  FUN_0c130d20(6,0x2cb9efc8,0x2cb9d7e0,0x2cd22084);
  uVar9 = func_0x0c4c8f30(uVar8);
  uStack_88 = CONCAT13(uStack_88._3_1_,0x212121);
  FUN_0c3ff898(uVar9,0x2010d054,0xff,0);
  uVar14 = (uint)*pbVar17;
  if (uVar14 == 2) {
    uStack_88 = CONCAT13(uStack_88._3_1_,0xffffff);
    FUN_0c3ff898(uVar9,0x2010ce74,0xff,0);
    uVar14 = (uint)*pbVar17;
  }
  if (uVar14 - 1 < 2) {
    func_0x0c4c8530(uVar9,0x120,0);
    func_0x0c4c9188(uVar9,1,0x10,0x50);
  }
  else {
    func_0x0c4c8530(uVar9,0xec,0);
    func_0x0c4c9188(uVar9,1,0x10);
  }
  if (**(int **)(pbVar17 + 4) != 0) {
    func_0x0c4c9490(uVar9);
    iVar13 = *(int *)(pbVar17 + 4);
    if (*(char *)(iVar13 + 4) != '\0') {
      uStack_88 = CONCAT13(uStack_88._3_1_,
                           (uint3)*(byte *)(iVar13 + 7) * 0x100 +
                           (uint3)*(byte *)(iVar13 + 6) * 0x10000 + (uint3)*(byte *)(iVar13 + 8));
    }
  }
  func_0x0c4c8a70(uVar9,uStack_88,0);
  func_0x0c4c8bf8(uVar9,0);
  uVar10 = uVar9;
  if (**(int **)(pbVar17 + 8) == 0) {
LAB_0c46c906:
    if (1 < *pbVar17 - 3) {
      return uVar8;
    }
    if (*(char *)**(undefined4 **)(pbVar17 + 0xc) != '\0') goto LAB_0c46c500;
  }
  else {
    if (((char *)**(undefined4 **)(pbVar17 + 0xc) == (char *)0x0) ||
       (*(char *)**(undefined4 **)(pbVar17 + 0xc) == '\0')) {
      uVar10 = func_0x0c4c8f30(uVar8);
      func_0x0c4c8530(uVar10,0x120,0);
      func_0x0c4c9490(uVar10,**(undefined4 **)(pbVar17 + 8));
      uVar7 = uStack_88._3_1_;
      uStack_88 = CONCAT13(uStack_88._3_1_,0x660000);
      uStack_88 = CONCAT22(uStack_88._2_2_,0x6666);
      if (*pbVar17 == 2) {
        uStack_88 = CONCAT13(uVar7,0x999999);
      }
      func_0x0c4c8a70(uVar10,uStack_88,0);
      FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar10,1);
      func_0x0c4c8090(uVar8);
      func_0x0c4c8ef0(uVar10,uVar9,0xd,0,4);
      goto LAB_0c46c906;
    }
    if (1 < *pbVar17 - 3) {
      return uVar8;
    }
LAB_0c46c500:
    uVar9 = func_0x0c4c8f30(uVar8);
    func_0x0c4c9490(uVar9,**(undefined4 **)(pbVar17 + 0xc));
    FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
    iVar13 = *(int *)(pbVar17 + 0xc);
    iVar13 = (uint)*(byte *)(iVar13 + 7) * 0x100 + (uint)*(byte *)(iVar13 + 6) * 0x10000 +
             (uint)*(byte *)(iVar13 + 8);
    uStack_68 = CONCAT22(CONCAT11(uStack_68._3_1_,(char)((uint)iVar13 >> 0x10)),(short)iVar13);
    func_0x0c4c8a70(uVar9,uStack_68,0);
    uStack_84 = CONCAT13(uStack_84._3_1_,0x220000);
    uStack_84 = CONCAT22(uStack_84._2_2_,0x2222);
    func_0x0c4c8a70(uVar9,uStack_84,0);
    func_0x0c4c8530(uVar9,0x120,0);
    func_0x0c4c8ef0(uVar9,uVar10,0xd,0,6);
    uVar10 = uVar9;
  }
  bVar5 = pbVar17[0x10];
  if (bVar5 == 0) {
    return uVar8;
  }
  uVar9 = func_0x0c4c8d58(uVar8,0);
  func_0x0c4c7fa0(uVar9,0x2cb9edf4);
  func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0x40);
  if (pbVar17[0x13] == 0) {
    iVar13 = *(int *)(pbVar17 + 0xc);
    if (*(char *)(iVar13 + 4) != '\0') {
      bVar1 = *(byte *)(iVar13 + 6);
      bVar2 = *(byte *)(iVar13 + 7);
      bVar3 = *(byte *)(iVar13 + 8);
      goto LAB_0c46c954;
    }
    FUN_0c12a8bc(&uStack_68,0x20,0x2cb9efec,0xffffff);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084,&uStack_68);
    bVar6 = false;
LAB_0c46daa4:
    if (*pbVar17 == 3) goto LAB_0c46c98a;
    uVar11 = func_0x0c4c80d0(uVar9);
    func_0x0c4c8628(uVar11,0x120,0x14);
    func_0x0c4c83d8(uVar11,0,100);
    func_0x0c4c90a8(uVar11,0);
    func_0x0c4c8500(uVar11,0x21,0);
    func_0x0c4c8500(uVar11,0x21,0x20000);
    if (bVar6) goto LAB_0c46c9c6;
    func_0x0c4c8cb8(uVar11,0xf9c200,0x20000);
    func_0x0c4c8a50(uVar11,0xf47d0e,0x20000);
    func_0x0c4c9430(uVar11,2,0x20000);
    bVar5 = 0;
  }
  else {
    bVar1 = pbVar17[0x15];
    bVar2 = pbVar17[0x16];
    bVar3 = pbVar17[0x17];
LAB_0c46c954:
    iVar13 = (uint)bVar3 + (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000;
    FUN_0c12a8bc(&uStack_68,0x20,0x2cb9efec,iVar13);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084,&uStack_68);
    if ((iVar13 != 0x1677ff) && (iVar13 != 0xd84ff)) {
      bVar6 = iVar13 == 0x48d0ff;
      goto LAB_0c46daa4;
    }
LAB_0c46c98a:
    uVar11 = func_0x0c4c80d0(uVar9);
    func_0x0c4c8628(uVar11,0x120,0x14);
    func_0x0c4c83d8(uVar11,0,100);
    func_0x0c4c90a8(uVar11,0);
    func_0x0c4c8500(uVar11,0x21,0);
    func_0x0c4c8500(uVar11,0x21,0x20000);
LAB_0c46c9c6:
    func_0x0c4c8cb8(uVar11,0x4ab3ff,0x20000);
    func_0x0c4c8a50(uVar11,0x3482ff,0x20000);
    func_0x0c4c9430(uVar11,2,0x20000);
  }
  func_0x0c4c83f8(uVar11,0);
  func_0x0c4c9188(uVar11,9,0);
  bVar1 = pbVar17[0x12];
  uVar12 = func_0x0c4c8d58(uVar8,0);
  if (bVar1 < 0x32) {
    if (*pbVar17 == 3) {
      func_0x0c4c7fa0(uVar12,0x2cb9ee50);
      uVar16 = func_0x0c4c8d58(uVar8,0);
      func_0x0c4c7fa0(uVar16,0x2cb9ee80);
      func_0x0c4c8ef0(uVar16,uVar9,9,0,0);
    }
    else if (bVar5 == 0) {
      func_0x0c4c7fa0(uVar12,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar12,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar12,uVar11,2,0,0xffffffe1);
    uVar9 = func_0x0c4c8d58(uVar8,0);
    if (*pbVar17 == 3) {
LAB_0c46db84:
      uVar12 = 0x2cb9eeb0;
    }
    else {
LAB_0c46d3f4:
      uVar12 = 0x2cb9f148;
    }
    func_0x0c4c7fa0(uVar9,uVar12);
    func_0x0c4c8ef0(uVar9,uVar10,0xd,0xfa,0x2b);
    uVar9 = func_0x0c4c8d58(uVar11,0);
    func_0x0c4c7fa0(uVar9,0x2cb9eee4);
    func_0x0c4c9188(uVar9,9,0x79,0);
  }
  else {
    if (*pbVar17 == 3) {
      func_0x0c4c7fa0(uVar12,0x2cb9f01c);
    }
    else if (bVar5 == 0) {
      func_0x0c4c7fa0(uVar12,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar12,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar12,uVar11,0xb,0,0);
    uVar9 = func_0x0c4c81e0(uVar11,0);
    func_0x0c4c8628(uVar9,6);
    func_0x0c4c8500(uVar9,0x7fff,0);
    func_0x0c4c8cb8(uVar9,0xffffff,0);
    func_0x0c4c83f8(uVar9,0x66,0);
    func_0x0c4c8770(uVar9,0,0);
    func_0x0c4c9188(uVar9,9,0,0);
    uVar9 = func_0x0c4c8d58(uVar8,0);
    if (*pbVar17 == 3) {
      if (bVar1 != 100) goto LAB_0c46db84;
      func_0x0c4c7fa0(uVar9,0x2cb9f0ac);
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0xfa,0x1e);
    }
    else {
      if (bVar1 != 100) goto LAB_0c46d3f4;
      if (bVar5 == 0) {
        func_0x0c4c7fa0(uVar9,0x2cb9f114);
      }
      else {
        func_0x0c4c7fa0(uVar9,0x2cb9f0e0);
      }
      func_0x0c4c8ef0(uVar9,uVar10,0xd,0xfa,0x1e);
      uVar9 = func_0x0c4c81e0(uVar11,0);
      func_0x0c4c8628(uVar9,6);
      func_0x0c4c8500(uVar9,0x7fff,0);
      _iStack_6c = CONCAT13(uStack_69,0xffffff);
      func_0x0c4c8cb8(uVar9,_iStack_6c,0);
      func_0x0c4c83f8(uVar9,0x66,0);
      func_0x0c4c8770(uVar9,0);
      func_0x0c4c9188(uVar9,9,0x7a,0);
    }
  }
  uVar9 = func_0x0c4c8d58(uVar8,0);
  if (*pbVar17 == 3) {
    func_0x0c4c7fa0(uVar9,0x2cb9ef18);
  }
  else if (bVar5 == 0) {
    func_0x0c4c7fa0(uVar9,0x2cb9f1a8);
  }
  else {
    func_0x0c4c7fa0(uVar9,0x2cb9f17c);
  }
  func_0x0c4c8ef0(uVar9,uVar10,0xd,0,0x2f);
  if (*pbVar17 == 3) {
    if (bVar1 < 0x32) {
      uVar20 = FUN_0c67ddd8(bVar1);
      uVar12 = 0x1eb851ec;
      uVar16 = 0x3ff1eb85;
    }
    else {
      if (bVar1 == 0x32) {
        func_0x0c4c8ef0(uVar9,uVar10,0xe,0,0x2f);
        goto LAB_0c46cba8;
      }
      if (99 < bVar1) {
        if (bVar1 == 100) {
          func_0x0c4c8ef0(uVar9,uVar10,0xd,0xc4,0x2f);
        }
        goto LAB_0c46cba8;
      }
      uVar20 = FUN_0c67ddd8(bVar1);
      uVar12 = 0xf5c28f5c;
      uVar16 = 0x3fff5c28;
    }
    _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar12,uVar16);
    uVar12 = FUN_0c67e40c();
    func_0x0c4c8ef0(uVar9,uVar10,0xd,uVar12,0x2f);
    goto LAB_0c46cba8;
  }
  if (bVar1 < 0x32) {
    uVar20 = FUN_0c67ddd8(bVar1);
    uVar12 = 0x7ae147ae;
    uVar16 = 0x3fefae14;
  }
  else {
    if (bVar1 == 0x32) {
      func_0x0c4c8ef0(uVar9,uVar10,0xe,0,0x15);
      goto LAB_0c46cba8;
    }
    if (99 < bVar1) {
      if (bVar1 == 100) {
        func_0x0c4c8ef0(uVar9,uVar10,0xd,0xce,0x15);
      }
      goto LAB_0c46cba8;
    }
    uVar20 = FUN_0c67ddd8(bVar1);
    uVar12 = 0xae147ae1;
    uVar16 = 0x4002e147;
  }
  _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar12,uVar16);
  uVar12 = FUN_0c67e40c();
  func_0x0c4c8ef0(uVar9,uVar10,0xd,uVar12,0x15);
LAB_0c46cba8:
  func_0x0c4c90a8(uVar11,bVar1,0);
  return uVar8;
}


