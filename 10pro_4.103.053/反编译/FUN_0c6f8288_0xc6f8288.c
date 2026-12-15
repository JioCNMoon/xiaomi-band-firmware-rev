// FUN_0c6f8288 @ 0xc6f8288  (thumb)

void FUN_0c6f8288(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int3 iVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  char *pcVar18;
  int *piVar19;
  undefined4 uVar20;
  int iVar21;
  undefined8 uVar22;
  int *piStack_a4;
  uint uStack_a0;
  uint uStack_98;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int3 iStack_70;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  int3 iStack_68;
  undefined1 uStack_65;
  ushort uStack_64;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd51c4);
    return;
  }
  if (*(int *)(param_2 + 0x68) == 0) {
    FUN_0ca4ef40(3,0,0x2cc77d08,0x2cc0608c,0x2cdd51c4);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc77d38,0x2cc0608c,0x2cdd51c4);
  func_0x0c595d88(param_1,4,0);
  func_0x0c595b40(param_1,0);
  iVar21 = *(int *)(param_2 + 0x68);
  if (iVar21 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77d5c,0x2cc0608c,0x2cdd51c4);
    return;
  }
  iVar6 = func_0x0c5965a8(param_1);
  uVar20 = *(undefined4 *)(param_2 + 0x20);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77ce4,0x2cc0608c,0x2cdd50e4);
  }
  else {
    func_0x0c5963e8(iVar6,uVar20);
    func_0x0c596000(uVar20,&iStack_68);
    if (uStack_64 == 0) {
      uVar12 = 0x100;
    }
    else {
      uVar12 = 0x5000 / uStack_64;
    }
    func_0x0c597708(iVar6,uVar12);
    func_0x0c596248(iVar6,0x50);
  }
  func_0x0c597290(iVar6,2,0,0x18);
  iVar7 = func_0x0c595bb0(param_1);
  func_0x0c596248(iVar7,0x14a,0x200007d1);
  func_0x0c597288(iVar7,0);
  func_0x0c5975c0(iVar7,0);
  func_0x0c595bc8(iVar7,0);
  func_0x0c596568(iVar7,0);
  func_0x0c595d88(iVar7,0);
  func_0x0c596568(iVar7,0);
  func_0x0c595d88(iVar7,0xc,0);
  uStack_a0 = uStack_a0 & 0xff000000;
  func_0x0c5964d0(iVar7,uStack_a0,0);
  func_0x0c597238(iVar7,0x20,0);
  func_0x0c5964b8(iVar7,0x10);
  func_0x0c596ac8(iVar7,iVar6,0xe,0,0x18);
  if (*(char *)(iVar21 + 0x15) != '\x01') {
    if (*(char *)(iVar21 + 0x15) != '\x02') goto LAB_0c6f83c4;
    pcVar18 = *(char **)(*(int *)(param_2 + 0x68) + 8);
    if (pcVar18 == (char *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc77e1c,0x2cc0608c,0x2cdd5194);
      goto LAB_0c6f83c4;
    }
    cVar1 = *pcVar18;
    if (cVar1 == '\x02') {
      FUN_0c6f79e4(iVar7,pcVar18);
      goto LAB_0c6f83c4;
    }
    if (cVar1 == '\x03') {
      uStack_6c = CONCAT13(uStack_6c._3_1_,0xffffff);
      uVar20 = func_0x0c597170(iVar7);
      func_0x0c5975b8(uVar20,0x138,0);
      if ((*(int *)(pcVar18 + 8) != 0) && (func_0x0c595c20(uVar20), pcVar18[0xc] != '\0')) {
        uStack_6c = CONCAT13(uStack_6c._3_1_,
                             (uint3)(byte)pcVar18[0xf] * 0x100 + (uint3)(byte)pcVar18[0xe] * 0x10000
                             + (uint3)(byte)pcVar18[0x10]);
      }
      func_0x0c5966a0(uVar20,uStack_6c,0);
      FUN_0c909364(uVar20,0x20119f8c,0xff,0);
      func_0x0c595b38(uVar20,2,0);
      func_0x0c596248(uVar20,0x138,0x30);
      func_0x0c596ca0(uVar20,1);
      func_0x0c597290(uVar20,2,0);
      uVar8 = uVar20;
      if (*(int *)(pcVar18 + 0x48) != 0) {
        uStack_6c = CONCAT13(uStack_6c._3_1_,0x3d2e20);
        uVar9 = func_0x0c595bb0(iVar7);
        if (pcVar18[0x54] != '\0') {
          uStack_6c = CONCAT13(uStack_6c._3_1_,
                               (uint3)(byte)pcVar18[0x57] * 0x100 +
                               (uint3)(byte)pcVar18[0x56] * 0x10000 + (uint3)(byte)pcVar18[0x58]);
        }
        func_0x0c596248(uVar9,0x200007d1,0x28);
        func_0x0c597288(uVar9,0);
        func_0x0c5964d0(uVar9,uStack_6c,0);
        func_0x0c5975c0(uVar9,0);
        func_0x0c595bc8(uVar9,0);
        func_0x0c596568(uVar9,0);
        func_0x0c595d88(uVar9,0);
        func_0x0c5975c0(uVar9,0xc,0);
        func_0x0c595bc8(uVar9,0xc,0);
        func_0x0c597238(uVar9,0xc,0);
        uStack_6c = CONCAT13(uStack_6c._3_1_,0xff8514);
        uVar8 = func_0x0c597170(iVar7);
        func_0x0c5975b8(uVar8,0x120,0);
        func_0x0c595c20(uVar8,*(undefined4 *)(pcVar18 + 0x48));
        if (pcVar18[0x4c] != '\0') {
          uStack_6c = CONCAT13(uStack_6c._3_1_,
                               (uint3)(byte)pcVar18[0x4f] * 0x100 +
                               (uint3)(byte)pcVar18[0x4e] * 0x10000 + (uint3)(byte)pcVar18[0x50]);
        }
        func_0x0c5966a0(uVar8,uStack_6c,0);
        FUN_0c909364(uVar8,0x20119f44,0xff,0);
        uVar16 = *(undefined4 *)(pcVar18 + 0x48);
        uVar10 = func_0x0c596100(uVar8,0,0x5a);
        _iStack_68 = uVar10;
        uVar15 = func_0x0c596100(uVar8,0,0x5b);
        _iStack_68 = uVar15;
        uVar11 = func_0x0c5975d8(uVar16);
        iVar21 = func_0x0c596ea0(uVar16,uVar11,uVar10,uVar15);
        if (iVar21 < 0x121) {
          piStack_a4 = (int *)(iVar21 + 0x18);
        }
        else {
          func_0x0c596ca0(uVar8,3);
          iVar21 = 0x120;
          piStack_a4 = (int *)0x138;
        }
        func_0x0c5975b8(uVar8,iVar21,0);
        func_0x0c596248(uVar9,piStack_a4,0x28);
        func_0x0c596ac8(uVar9,uVar20,0xe,0,8);
        func_0x0c596ac8(uVar8,uVar9,9,0,0);
      }
      if (*(int *)(pcVar18 + 0x28) != 0) {
        uVar20 = func_0x0c597170(iVar7);
        func_0x0c595c20(uVar20,*(undefined4 *)(pcVar18 + 0x28));
        _iStack_70 = CONCAT13(uStack_6d,0xffffff);
        func_0x0c5966a0(uVar20,_iStack_70,0);
        FUN_0c909364(uVar20,0x20119e6c,0xff,0);
        func_0x0c595b38(uVar20,2,0);
        uVar11 = *(undefined4 *)(pcVar18 + 0x28);
        uVar9 = func_0x0c596100(uVar20,0,0x5a);
        _iStack_68 = uVar9;
        uVar10 = func_0x0c596100(uVar20,0,0x5b);
        _iStack_68 = uVar10;
        uVar15 = func_0x0c5975d8(uVar11);
        iVar21 = func_0x0c596ea0(uVar11,uVar15,uVar9,uVar10);
        if (0x138 < iVar21) {
          func_0x0c596ca0(uVar20,0);
          func_0x0c595b38(uVar20,1,0);
        }
        func_0x0c5975b8(uVar20,0x138,0);
        func_0x0c596ac8(uVar20,uVar8,0xe,0,0xc);
      }
      goto LAB_0c6f83c4;
    }
    if (cVar1 != '\x01') {
      uVar20 = func_0x0c597170(iVar7);
      _iStack_70 = CONCAT13(uStack_6d,0xffffff);
      func_0x0c596248(uVar20,0x138,0x200007d1);
      func_0x0c595c20(uVar20,*(undefined4 *)(pcVar18 + 8));
      if (pcVar18[0xc] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)(byte)pcVar18[0xf] * 0x100 +
                              (uint3)(byte)pcVar18[0xe] * 0x10000 + (uint3)(byte)pcVar18[0x10]);
      }
      func_0x0c5966a0(uVar20,_iStack_70,0);
      FUN_0c909364(uVar20,0x20119f74,0xff,0);
      func_0x0c595b38(uVar20,2,0);
      func_0x0c596ca0(uVar20,0);
      func_0x0c5974f0(uVar20);
      uVar5 = func_0x0c596fa0(uVar20);
      if (0x2a < uVar5) {
        func_0x0c595b38(uVar20,1,0);
      }
      func_0x0c597290(uVar20,2,0);
      _iStack_70 = CONCAT13(uStack_6d,0xffffff);
      uVar8 = func_0x0c597170(iVar7);
      func_0x0c596ca0(uVar8,0);
      func_0x0c596248(uVar8,0x138,0x200007d1);
      func_0x0c595b38(uVar8,2,0);
      FUN_0c909364(uVar8,0x20119ec0,0xff,0);
      func_0x0c595c20(uVar8,*(undefined4 *)(pcVar18 + 0x60));
      if (pcVar18[100] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)(byte)pcVar18[0x67] * 0x100 +
                              (uint3)(byte)pcVar18[0x66] * 0x10000 + (uint3)(byte)pcVar18[0x68]);
      }
      func_0x0c5966a0(uVar20,_iStack_70,0);
      func_0x0c5974f0(uVar8);
      iVar21 = func_0x0c596fa0(uVar8);
      if (0x2a < iVar21) {
        func_0x0c595b38(uVar8,1,0);
      }
      func_0x0c597290(uVar8,0xe,0,uVar5 + 4);
      uVar20 = func_0x0c597170(iVar7);
      FUN_0c5f3980(*(undefined4 *)(param_2 + 0x30),0,&iStack_68,0x40);
      func_0x0c595c20(uVar20,&iStack_68);
      FUN_0c909364(uVar20,0x20119f5c,0xff,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0x999999);
      func_0x0c5966a0(uVar20,uStack_6c,0);
      func_0x0c596ac8(uVar20,uVar8,0xe,0,0x18);
      goto LAB_0c6f83c4;
    }
    FUN_0ca4ef40(6,0,0x2cc77e54,0x2cc0608c,0x2cdd5170);
    if (iVar7 == 0) {
      FUN_0ca4ef40(3,0,0x2cc77c88,0x2cc0608c,0x2cdd5170);
      goto LAB_0c6f83c4;
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    uVar20 = func_0x0c597170(iVar7);
    func_0x0c596248(uVar20,0x138,0x35);
    FUN_0c909364(uVar20,0x20119fa4,0xff,0);
    func_0x0c596ca0(uVar20,1);
    func_0x0c595c20(uVar20,*(undefined4 *)(pcVar18 + 8));
    if (pcVar18[0xc] != '\0') {
      _iStack_68 = CONCAT13(uStack_65,
                            (uint3)(byte)pcVar18[0xf] * 0x100 + (uint3)(byte)pcVar18[0xe] * 0x10000
                            + (uint3)(byte)pcVar18[0x10]);
    }
    func_0x0c5966a0(uVar20,_iStack_68,0);
    func_0x0c595b38(uVar20,2,0);
    func_0x0c597290(uVar20,2,0);
    func_0x0c5974f0(uVar20);
    sVar3 = func_0x0c596fa0(uVar20);
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    iVar21 = (int)sVar3;
    if (*(int *)(pcVar18 + 0x18) != 0) {
      uVar20 = func_0x0c597170(iVar7);
      func_0x0c596248(uVar20,0x138,0x35);
      FUN_0c909364(uVar20,0x20119fa4,0xff,0);
      func_0x0c596ca0(uVar20,1);
      func_0x0c595c20(uVar20,*(undefined4 *)(pcVar18 + 0x18));
      if (pcVar18[0x1c] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar18[0x1f] * 0x100 +
                              (uint3)(byte)pcVar18[0x1e] * 0x10000 + (uint3)(byte)pcVar18[0x20]);
      }
      func_0x0c5966a0(uVar20,_iStack_68,0);
      func_0x0c595b38(uVar20,2,0);
      func_0x0c597290(uVar20,2,0,iVar21);
      func_0x0c5974f0(uVar20);
      sVar4 = func_0x0c596fa0(uVar20);
      sVar3 = sVar3 + 0x18 + sVar4;
      iVar21 = (int)sVar3;
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    if (*(int *)(pcVar18 + 0x28) != 0) {
      if (pcVar18[0x2c] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar18[0x2f] * 0x100 +
                              (uint3)(byte)pcVar18[0x2e] * 0x10000 + (uint3)(byte)pcVar18[0x30]);
      }
      uVar20 = func_0x0c597170(iVar7);
      func_0x0c596248(uVar20,0x138,0x2a);
      FUN_0c909364(uVar20,0x20119f74,0xff,0);
      func_0x0c596ca0(uVar20,1);
      func_0x0c595c20(uVar20,*(undefined4 *)(pcVar18 + 0x28));
      func_0x0c5966a0(uVar20,_iStack_68,0);
      func_0x0c595b38(uVar20,2,0);
      func_0x0c597290(uVar20,2,0,iVar21);
      func_0x0c5974f0(uVar20);
      sVar4 = func_0x0c596fa0(uVar20);
      iVar21 = (int)(short)(sVar3 + 4 + sVar4);
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    if (*(int *)(pcVar18 + 0x38) != 0) {
      uVar20 = func_0x0c597170(iVar7);
      func_0x0c596248(uVar20,0x138,0x2a);
      FUN_0c909364(uVar20,0x20119f74,0xff,0);
      func_0x0c596ca0(uVar20,1);
      func_0x0c595c20(uVar20,*(undefined4 *)(pcVar18 + 0x38));
      if (pcVar18[0x3c] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar18[0x3f] * 0x100 +
                              (uint3)(byte)pcVar18[0x3e] * 0x10000 + (uint3)(byte)pcVar18[0x40]);
      }
      func_0x0c5966a0(uVar20,_iStack_68,0);
      func_0x0c595b38(uVar20,2,0);
      func_0x0c597290(uVar20,2,0,iVar21);
      func_0x0c5974f0(uVar20);
      func_0x0c596fa0(uVar20);
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    uVar8 = uVar20;
    if (*(int *)(pcVar18 + 0x60) != 0) {
      uVar8 = func_0x0c597170(iVar7);
      func_0x0c596248(uVar8,0x138,0x200007d1);
      FUN_0c909364(uVar8,0x20119f74,0xff,0);
      func_0x0c596ca0(uVar8,0);
      func_0x0c595c20(uVar8,*(undefined4 *)(pcVar18 + 0x60));
      if (pcVar18[100] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar18[0x67] * 0x100 +
                              (uint3)(byte)pcVar18[0x66] * 0x10000 + (uint3)(byte)pcVar18[0x68]);
      }
      func_0x0c5966a0(uVar8,_iStack_68,0);
      func_0x0c595b38(uVar8,2,0);
      func_0x0c596ac8(uVar8,uVar20,0xe,0,8);
      func_0x0c5974f0(uVar8);
      iVar21 = func_0x0c596fa0(uVar8);
      if (0x2a < iVar21) {
        func_0x0c595b38(uVar8,1,0);
      }
    }
    if (pcVar18[0xb4] == '\0') goto LAB_0c6f83c4;
    uVar20 = func_0x0c5965a8(iVar7);
    func_0x0c5963e8(uVar20,0x2cc77e84);
    func_0x0c596ac8(uVar20,uVar8,0xe,0,0x36);
    uVar9 = func_0x0c5970c0(uVar20);
    func_0x0c596248(uVar9,0x138,0x14);
    func_0x0c597478(uVar9,0,100);
    func_0x0c596680(uVar9,0);
    func_0x0c597238(uVar9,0x14,0);
    func_0x0c597238(uVar9,0x14,0x20000);
    func_0x0c5964d0(uVar9,0xff6600,0x20000);
    func_0x0c595b50(uVar9,0x3482ff,0x20000);
    func_0x0c596f60(uVar9,0);
    func_0x0c597290(uVar9,9,0);
    bVar2 = pcVar18[0xb6];
    uVar10 = func_0x0c5965a8(iVar7);
    if (bVar2 < 0x33) {
      func_0x0c5963e8(uVar10,0x2cc77efc);
      func_0x0c596ac8(uVar10,uVar8,0xe,0,0x17);
      uVar20 = func_0x0c5965a8(iVar7);
      func_0x0c5963e8(uVar20,0x2cc77f24);
      func_0x0c596ac8(uVar20,uVar8,0xd,0x118,0x1e);
      uVar20 = func_0x0c5965a8(iVar7);
      func_0x0c5963e8(uVar20,0x2cc77f54);
      func_0x0c596ac8(uVar20,uVar8,0xd,0,0x23);
      if (bVar2 != 0x32) {
        uVar22 = FUN_0ca9d338(bVar2);
        uVar10 = 0x70a3d70a;
        uVar15 = 0x3ff70a3d;
        goto LAB_0c6f953e;
      }
      uVar15 = 0;
      uVar10 = 0xe;
    }
    else {
      func_0x0c5963e8(uVar10,0x2cc77eac);
      func_0x0c596ac8(uVar10,uVar9,0xb,0,0);
      uVar10 = func_0x0c5965a8(iVar7);
      func_0x0c5963e8(uVar10,0x2cc77ed4);
      func_0x0c596ac8(uVar10,uVar20,9,0,0);
      uVar20 = func_0x0c5965a8(iVar7);
      if (bVar2 != 100) {
        func_0x0c5963e8(uVar20,0x2cc77f24);
        func_0x0c596ac8(uVar20,uVar8,0xd,0x118,0x1e);
        uVar20 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar20,0x2cc77f54);
        func_0x0c596ac8(uVar20,uVar8,0xd,0,0x23);
        if (99 < bVar2) goto LAB_0c6f83c4;
        uVar22 = FUN_0ca9d338(bVar2);
        uVar10 = 0xd70a3d71;
        uVar15 = 0x400170a3;
LAB_0c6f953e:
        FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar10,uVar15);
        uVar10 = FUN_0ca9d96c();
        func_0x0c596ac8(uVar20,uVar8,0xd,uVar10,0x23);
        func_0x0c596680(uVar9,bVar2,0);
        goto LAB_0c6f83c4;
      }
      func_0x0c5963e8(uVar20,0x2cc77f78);
      func_0x0c596ac8(uVar20,uVar8,0xd,0x118,0x1e);
      uVar20 = func_0x0c5965a8(iVar7);
      func_0x0c5963e8(uVar20,0x2cc77f54);
      func_0x0c596ac8(uVar20,uVar8,0xd,0,0x23);
      uVar15 = 0xda;
      uVar10 = 0xd;
    }
    func_0x0c596ac8(uVar20,uVar8,uVar10,uVar15,0x23);
    func_0x0c596680(uVar9,bVar2,0);
    goto LAB_0c6f83c4;
  }
  pbVar17 = *(byte **)(iVar21 + 4);
  if (pbVar17 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7780c,0x2cc0608c,0x2cdd51c4);
    return;
  }
  uVar8 = *(undefined4 *)(param_2 + 0x30);
  FUN_0ca4ef40(6,0,0x2cc77d84,0x2cc0608c,0x2cdd51ac);
  uVar20 = func_0x0c597170(iVar7);
  FUN_0c5f3980(uVar8,0,&iStack_68,0x40);
  func_0x0c595c20(uVar20,&iStack_68);
  FUN_0c909364(uVar20,0x20119f5c,0xff,0);
  func_0x0c5966a0(uVar20,0x999999,0);
  FUN_0c6f7978(uVar20,&iStack_68);
  func_0x0c5975b8(uVar20,0x120,0);
  uVar8 = func_0x0c597170(iVar7);
  iVar13 = -1;
  if ((int)((uint)*pbVar17 << 0x1f) < 0) {
    piVar19 = *(int **)(pbVar17 + 4);
    piVar14 = piVar19;
    if (piVar19 != (int *)0x0) {
LAB_0c6f84ce:
      piVar19 = (int *)*piVar14;
      if (piVar19 != (int *)0x0) {
        if ((char)piVar14[1] != '\0') {
          iVar13 = (uint3)*(byte *)((int)piVar14 + 7) * 0x100 +
                   (uint3)*(byte *)((int)piVar14 + 6) * 0x10000 + (uint3)*(byte *)(piVar14 + 2);
        }
        func_0x0c595c20(uVar8,piVar19);
      }
    }
  }
  else {
    piVar14 = *(int **)(pbVar17 + 8);
    if (piVar14 != (int *)0x0) goto LAB_0c6f84ce;
    piVar19 = (int *)0x0;
  }
  func_0x0c5966a0(uVar8,iVar13,0);
  FUN_0c909364(uVar8,0x2011a0e8,0xff,0);
  FUN_0c6f7978(uVar8,piVar19);
  func_0x0c5975b8(uVar8,0x120,0);
  func_0x0c597290(uVar8,2,0);
  uVar9 = func_0x0c597170(iVar7);
  _iStack_70 = CONCAT13(uStack_6d,0xffffff);
  if ((int)((uint)*pbVar17 << 0x1f) < 0) {
    piVar14 = *(int **)(pbVar17 + 8);
    if ((piVar14 == (int *)0x0) || (piStack_a4 = (int *)*piVar14, piStack_a4 == (int *)0x0)) {
      piVar14 = *(int **)(pbVar17 + 0xc);
      if (piVar14 != (int *)0x0) goto LAB_0c6f86a6;
      piStack_a4 = (int *)0x0;
    }
    else {
      if ((char)piVar14[1] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)*(byte *)(piVar14 + 2) +
                              (uint3)*(byte *)((int)piVar14 + 7) * 0x100 +
                              (uint3)*(byte *)((int)piVar14 + 6) * 0x10000);
      }
LAB_0c6f8592:
      func_0x0c595c20(uVar9,piStack_a4);
    }
  }
  else {
    piVar14 = *(int **)(pbVar17 + 4);
    piStack_a4 = piVar14;
    if (piVar14 != (int *)0x0) {
LAB_0c6f86a6:
      piStack_a4 = (int *)*piVar14;
      if (piStack_a4 != (int *)0x0) {
        if ((char)piVar14[1] != '\0') {
          _iStack_70 = CONCAT13(uStack_6d,
                                (uint3)*(byte *)((int)piVar14 + 7) * 0x100 +
                                (uint3)*(byte *)((int)piVar14 + 6) * 0x10000 +
                                (uint3)*(byte *)(piVar14 + 2));
        }
        goto LAB_0c6f8592;
      }
    }
  }
  func_0x0c5966a0(uVar9,_iStack_70,0);
  FUN_0c909364(uVar9,0x20119f80,0xff,0);
  FUN_0c6f7978(uVar9,piStack_a4);
  func_0x0c5975b8(uVar9,0x120,0);
  func_0x0c596ac8(uVar9,uVar8,0xe,0,8);
  if (*pbVar17 - 3 < 2) {
    uVar8 = uVar9;
    if (((*(undefined4 **)(pbVar17 + 0xc) != (undefined4 *)0x0) &&
        (pcVar18 = (char *)**(undefined4 **)(pbVar17 + 0xc), pcVar18 != (char *)0x0)) &&
       (*pcVar18 != '\0')) {
      uVar8 = func_0x0c597170(iVar7);
      func_0x0c595c20(uVar8,**(undefined4 **)(pbVar17 + 0xc));
      FUN_0c909364(uVar8,0x20119f74,0xff,0);
      iVar21 = *(int *)(pbVar17 + 0xc);
      iVar21 = (uint)*(byte *)(iVar21 + 7) * 0x100 + (uint)*(byte *)(iVar21 + 6) * 0x10000 +
               (uint)*(byte *)(iVar21 + 8);
      uStack_6c = CONCAT22(CONCAT11(uStack_6c._3_1_,(char)((uint)iVar21 >> 0x10)),(short)iVar21);
      func_0x0c5966a0(uVar8,uStack_6c,0);
      FUN_0c6f7978(uVar8,**(undefined4 **)(pbVar17 + 0xc));
      func_0x0c5975b8(uVar8,0x120,0);
      func_0x0c596ac8(uVar8,uVar9,0xe,0,0x18);
    }
    if (pbVar17[0x10] != 0) {
      uVar9 = func_0x0c595bb0(iVar7);
      func_0x0c5975c0(uVar9,0);
      func_0x0c595bc8(uVar9,0);
      func_0x0c596568(uVar9,0);
      func_0x0c595d88(uVar9,0);
      func_0x0c597288(uVar9,0);
      func_0x0c596248(uVar9,0x138,0x18);
      func_0x0c5964b8(uVar9,0x10);
      uStack_98 = uStack_98 & 0xff000000;
      func_0x0c5964d0(uVar9,uStack_98);
      func_0x0c596ac8(uVar9,uVar8,0xe,0,0x10);
      iVar13 = -1;
      if (pbVar17[0x13] == 0) {
        iVar21 = *(int *)(pbVar17 + 0xc);
        if ((iVar21 != 0) && (*(char *)(iVar21 + 4) != '\0')) {
          bVar2 = *(byte *)(iVar21 + 8);
          iVar13 = (uint3)*(byte *)(iVar21 + 7) * 0x100 + (uint3)*(byte *)(iVar21 + 6) * 0x10000;
          goto LAB_0c6f8cc6;
        }
      }
      else {
        iVar13 = (uint3)pbVar17[0x16] * 0x100 + (uint3)pbVar17[0x15] * 0x10000;
        bVar2 = pbVar17[0x17];
LAB_0c6f8cc6:
        iVar13 = iVar13 + (uint3)bVar2;
      }
      uVar12 = (uint)pbVar17[0x12];
      if (pbVar17[0x11] == 2) {
        uVar10 = func_0x0c5970c0(uVar9);
        func_0x0c596248(uVar10,0x86,0x14);
        func_0x0c597478(uVar10,0,100);
        func_0x0c596680(uVar10,0);
        func_0x0c5964d0(uVar10,0x222222,0);
        func_0x0c596f60(uVar10,0xff,0);
        func_0x0c5964d0(uVar10,iVar13,0x20000);
        func_0x0c597238(uVar10,10,0);
        func_0x0c597238(uVar10,10,0x20000);
        func_0x0c597290(uVar10,7,0);
        uVar15 = func_0x0c5965a8(uVar9);
        func_0x0c5963e8(uVar15,0x2cc77da4);
        func_0x0c596d80(uVar15,0xff,0);
        uStack_80 = CONCAT13(uStack_80._3_1_,0x220000);
        uStack_80 = CONCAT22(uStack_80._2_2_,0x2222);
        func_0x0c597000(uVar15,uStack_80,0);
        func_0x0c596ac8(uVar15,uVar10,0x14,6,0);
        uVar11 = func_0x0c5970c0(uVar9);
        func_0x0c596248(uVar11,100,0x14);
        func_0x0c597478(uVar11,0,100);
        func_0x0c596680(uVar11,0,0);
        uStack_84 = CONCAT13(uStack_84._3_1_,0x220000);
        uStack_84 = CONCAT22(uStack_84._2_2_,0x2222);
        func_0x0c5964d0(uVar11,uStack_84,0);
        func_0x0c596f60(uVar11,0xff,0);
        func_0x0c5964d0(uVar11,iVar13,0x20000);
        func_0x0c597238(uVar11,10,0);
        func_0x0c597238(uVar11,10,0x20000);
        func_0x0c596ac8(uVar11,uVar15,0x14,6,0);
        uVar8 = func_0x0c5965a8(uVar9);
        func_0x0c5963e8(uVar8,0x2cc77dcc);
        func_0x0c596d80(uVar8,0xff,0);
        func_0x0c597000(uVar8,0x222222,0);
        func_0x0c596ac8(uVar8,uVar11,0x14,6,0);
        if (uVar12 < 0x32) {
          func_0x0c596680(uVar10,uVar12 << 1,0);
          func_0x0c5963e8(uVar15,0x2cc77dcc);
          func_0x0c5963e8(uVar8,0x2cc77dcc);
        }
        else {
          if (uVar12 == 0x32) {
            func_0x0c596680(uVar10,100,0);
            uVar9 = 0x2cc77df4;
          }
          else {
            if (99 < uVar12) {
              if (uVar12 == 100) {
                func_0x0c596680(uVar10,100,0);
                func_0x0c596680(uVar11,100,0);
                func_0x0c5963e8(uVar15,0x2cc77da4);
                func_0x0c597000(uVar15,iVar13,0);
                goto LAB_0c6f8da2;
              }
              goto LAB_0c6f85ee;
            }
            func_0x0c596680(uVar10,100,0);
            func_0x0c596680(uVar11,(uVar12 - 0x32) * 2,0);
            uVar9 = 0x2cc77da4;
          }
          func_0x0c5963e8(uVar15,uVar9);
          func_0x0c597000(uVar15,iVar13,0);
          func_0x0c5963e8(uVar8,0x2cc77dcc);
        }
      }
      else if (pbVar17[0x11] == 1) {
        uVar10 = func_0x0c5970c0(uVar9);
        func_0x0c596248(uVar10,0x17a,0x14);
        func_0x0c597478(uVar10,0,100);
        func_0x0c596680(uVar10,0);
        func_0x0c5964d0(uVar10,0x222222,0);
        func_0x0c596f60(uVar10,0xff,0);
        func_0x0c5964d0(uVar10,iVar13,0x20000);
        func_0x0c597290(uVar10,7,0);
        uVar8 = func_0x0c5965a8(uVar9);
        func_0x0c5963e8(uVar8,0x2cc77dcc);
        func_0x0c596d80(uVar8,0xff,0);
        func_0x0c597000(uVar8,0x222222,0);
        func_0x0c596ac8(uVar8,uVar10,0x14,7,0);
        if (uVar12 < 100) {
          func_0x0c596680(uVar10,uVar12,0);
          func_0x0c5963e8(uVar8,0x2cc77dcc);
          func_0x0c597000(uVar8,0x222222,0);
        }
        else if (uVar12 == 100) {
          func_0x0c596680(uVar10,100,0);
LAB_0c6f8da2:
          func_0x0c5963e8(uVar8,0x2cc77df4);
          func_0x0c597000(uVar8,iVar13,0);
        }
      }
    }
  }
  else {
    func_0x0c596ac8(uVar20,uVar9,0xd,0,0x18);
  }
LAB_0c6f85ee:
  if (*pbVar17 - 1 < 2) {
    func_0x0c5964b8(uVar20,1);
  }
  else {
    func_0x0c596cf0();
  }
LAB_0c6f83c4:
  uVar20 = FUN_0ca41974(0x2cc77fa8);
  uVar8 = FUN_0c8753e0(iVar7);
  FUN_0c8755f8(uVar8,0x2cbe8de4,uVar20);
  func_0x0c596248(uVar8,0x148,0x58);
  uVar20 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar8,uVar20);
  _iStack_68 = CONCAT13(uStack_65,0x222222);
  FUN_0c87552c(uVar8,_iStack_68);
  func_0x0c595e50(uVar8,param_3,7,param_2);
  func_0x0c596ac8(uVar8,iVar7,0xe,0,8);
  return;
}


