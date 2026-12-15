// FUN_0c6f1518 @ 0xc6f1518  (thumb)

void FUN_0c6f1518(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int3 iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  byte *pbVar18;
  char *pcVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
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
  undefined4 uStack_30;
  
  if (piRam20109ac8 != (int *)0x0) {
    return;
  }
  uStack_30 = 0x2cdd4924;
  FUN_0ca4ef40(6,0,0x2cc7696c,0x2cc0608c);
  piVar7 = (int *)func_0x0c596910(0x14);
  if (piVar7 == (int *)0x0) {
    piRam20109ac8 = piVar7;
    return;
  }
  piRam20109ac8 = piVar7;
  if (param_3 == (undefined4 *)0x0) {
    uStack_30 = 0x2cdd4924;
    FUN_0ca4ef40(3,0,0x2cc595a0,0x2cc0608c);
joined_r0x0c6f15dc:
    if (piRam20109ac8 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20109ac8 = (int *)0x0;
    return;
  }
  puVar23 = (undefined4 *)*param_3;
  if (puVar23 == (undefined4 *)0x0) {
    uStack_30 = 0x2cdd4924;
    FUN_0ca4ef40(3,0,0x2cc7698c,0x2cc0608c);
    goto joined_r0x0c6f15dc;
  }
  *(undefined1 *)(piVar7 + 4) = *(undefined1 *)(param_3 + 1);
  iVar8 = func_0x0c596660(0x70);
  piVar20 = piRam20109ac8;
  piVar7[3] = iVar8;
  if (piVar20[3] == 0) {
    uStack_30 = 0x2cdd4924;
    FUN_0ca4ef40(3,0,0x2cc769ac,0x2cc0608c);
    goto joined_r0x0c6f15dc;
  }
  func_0x0c595e00(piVar20[3],0,0x70);
  FUN_0c8a2228(piRam20109ac8[3],puVar23);
  piRam20109ac8[1] = param_2;
  FUN_0c89e70c(param_2,2);
  piVar7 = piRam20109ac8;
  iVar8 = FUN_0c6ef190(*puVar23,puVar23[1],puVar23[2],(char)piRam20109ac8[4]);
  piVar20 = piRam20109ac8;
  *piVar7 = iVar8;
  iVar8 = *piVar20;
  if (iVar8 != 0) {
    (**(code **)(iVar8 + 0xc))(iVar8,&UNK_0c6f1665,piVar20[1],0);
  }
  if (piRam20109ac8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc76924,0x2cc0608c);
    return;
  }
  iVar8 = piRam20109ac8[3];
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    return;
  }
  iVar6 = piRam20109ac8[1];
  if (*(code **)(iVar8 + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6f140c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar8 + 0x50))(iVar8,iVar6,*(undefined4 *)(iVar8 + 0x68));
    return;
  }
  if ((char)piRam20109ac8[4] != '\0') {
    FUN_0c6f9ad8(iVar6,iVar8,0xc6f12fd,0xc6f1325);
    return;
  }
  if (*(char *)(iVar8 + 0x67) == '\0') {
    FUN_0c6f9ad8(iVar6,iVar8,0xc6f134d,0xc6f1375);
    return;
  }
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd51c4);
    return;
  }
  if (*(int *)(iVar8 + 0x68) == 0) {
    FUN_0ca4ef40(3,0,0x2cc77d08,0x2cc0608c,0x2cdd51c4);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc77d38,0x2cc0608c,0x2cdd51c4);
  func_0x0c595d88(iVar6,4,0);
  func_0x0c595b40(iVar6,0);
  iVar22 = *(int *)(iVar8 + 0x68);
  if (iVar22 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77d5c,0x2cc0608c,0x2cdd51c4);
    return;
  }
  iVar9 = func_0x0c5965a8(iVar6);
  uVar21 = *(undefined4 *)(iVar8 + 0x20);
  if (iVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77ce4,0x2cc0608c,0x2cdd50e4);
  }
  else {
    func_0x0c5963e8(iVar9,uVar21);
    func_0x0c596000(uVar21,&iStack_68);
    if (uStack_64 == 0) {
      uVar14 = 0x100;
    }
    else {
      uVar14 = 0x5000 / uStack_64;
    }
    func_0x0c597708(iVar9,uVar14);
    func_0x0c596248(iVar9,0x50);
  }
  func_0x0c597290(iVar9,2,0,0x18);
  iVar6 = func_0x0c595bb0(iVar6);
  func_0x0c596248(iVar6,0x14a,0x200007d1);
  func_0x0c597288(iVar6,0);
  func_0x0c5975c0(iVar6,0);
  func_0x0c595bc8(iVar6,0);
  func_0x0c596568(iVar6,0);
  func_0x0c595d88(iVar6,0);
  func_0x0c596568(iVar6,0);
  func_0x0c595d88(iVar6,0xc,0);
  uStack_a0 = uStack_a0 & 0xff000000;
  func_0x0c5964d0(iVar6,uStack_a0,0);
  func_0x0c597238(iVar6,0x20,0);
  func_0x0c5964b8(iVar6,0x10);
  func_0x0c596ac8(iVar6,iVar9,0xe,0,0x18);
  if (*(char *)(iVar22 + 0x15) != '\x01') {
    if (*(char *)(iVar22 + 0x15) != '\x02') goto LAB_0c6f83c4;
    pcVar19 = *(char **)(*(int *)(iVar8 + 0x68) + 8);
    if (pcVar19 == (char *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc77e1c,0x2cc0608c,0x2cdd5194);
      goto LAB_0c6f83c4;
    }
    cVar1 = *pcVar19;
    if (cVar1 == '\x02') {
      FUN_0c6f79e4(iVar6,pcVar19);
      goto LAB_0c6f83c4;
    }
    if (cVar1 == '\x03') {
      uStack_6c = CONCAT13(uStack_6c._3_1_,0xffffff);
      uVar21 = func_0x0c597170(iVar6);
      func_0x0c5975b8(uVar21,0x138,0);
      if ((*(int *)(pcVar19 + 8) != 0) && (func_0x0c595c20(uVar21), pcVar19[0xc] != '\0')) {
        uStack_6c = CONCAT13(uStack_6c._3_1_,
                             (uint3)(byte)pcVar19[0xf] * 0x100 + (uint3)(byte)pcVar19[0xe] * 0x10000
                             + (uint3)(byte)pcVar19[0x10]);
      }
      func_0x0c5966a0(uVar21,uStack_6c,0);
      FUN_0c909364(uVar21,0x20119f8c,0xff,0);
      func_0x0c595b38(uVar21,2,0);
      func_0x0c596248(uVar21,0x138,0x30);
      func_0x0c596ca0(uVar21,1);
      func_0x0c597290(uVar21,2,0);
      uVar10 = uVar21;
      if (*(int *)(pcVar19 + 0x48) != 0) {
        uStack_6c = CONCAT13(uStack_6c._3_1_,0x3d2e20);
        uVar11 = func_0x0c595bb0(iVar6);
        if (pcVar19[0x54] != '\0') {
          uStack_6c = CONCAT13(uStack_6c._3_1_,
                               (uint3)(byte)pcVar19[0x57] * 0x100 +
                               (uint3)(byte)pcVar19[0x56] * 0x10000 + (uint3)(byte)pcVar19[0x58]);
        }
        func_0x0c596248(uVar11,0x200007d1,0x28);
        func_0x0c597288(uVar11,0);
        func_0x0c5964d0(uVar11,uStack_6c,0);
        func_0x0c5975c0(uVar11,0);
        func_0x0c595bc8(uVar11,0);
        func_0x0c596568(uVar11,0);
        func_0x0c595d88(uVar11,0);
        func_0x0c5975c0(uVar11,0xc,0);
        func_0x0c595bc8(uVar11,0xc,0);
        func_0x0c597238(uVar11,0xc,0);
        uStack_6c = CONCAT13(uStack_6c._3_1_,0xff8514);
        uVar10 = func_0x0c597170(iVar6);
        func_0x0c5975b8(uVar10,0x120,0);
        func_0x0c595c20(uVar10,*(undefined4 *)(pcVar19 + 0x48));
        if (pcVar19[0x4c] != '\0') {
          uStack_6c = CONCAT13(uStack_6c._3_1_,
                               (uint3)(byte)pcVar19[0x4f] * 0x100 +
                               (uint3)(byte)pcVar19[0x4e] * 0x10000 + (uint3)(byte)pcVar19[0x50]);
        }
        func_0x0c5966a0(uVar10,uStack_6c,0);
        FUN_0c909364(uVar10,0x20119f44,0xff,0);
        uVar17 = *(undefined4 *)(pcVar19 + 0x48);
        uVar12 = func_0x0c596100(uVar10,0,0x5a);
        _iStack_68 = uVar12;
        uVar16 = func_0x0c596100(uVar10,0,0x5b);
        _iStack_68 = uVar16;
        uVar13 = func_0x0c5975d8(uVar17);
        iVar22 = func_0x0c596ea0(uVar17,uVar13,uVar12,uVar16);
        if (iVar22 < 0x121) {
          piStack_a4 = (int *)(iVar22 + 0x18);
        }
        else {
          func_0x0c596ca0(uVar10,3);
          iVar22 = 0x120;
          piStack_a4 = (int *)0x138;
        }
        func_0x0c5975b8(uVar10,iVar22,0);
        func_0x0c596248(uVar11,piStack_a4,0x28);
        func_0x0c596ac8(uVar11,uVar21,0xe,0,8);
        func_0x0c596ac8(uVar10,uVar11,9,0,0);
      }
      if (*(int *)(pcVar19 + 0x28) != 0) {
        uVar21 = func_0x0c597170(iVar6);
        func_0x0c595c20(uVar21,*(undefined4 *)(pcVar19 + 0x28));
        _iStack_70 = CONCAT13(uStack_6d,0xffffff);
        func_0x0c5966a0(uVar21,_iStack_70,0);
        FUN_0c909364(uVar21,0x20119e6c,0xff,0);
        func_0x0c595b38(uVar21,2,0);
        uVar13 = *(undefined4 *)(pcVar19 + 0x28);
        uVar11 = func_0x0c596100(uVar21,0,0x5a);
        _iStack_68 = uVar11;
        uVar12 = func_0x0c596100(uVar21,0,0x5b);
        _iStack_68 = uVar12;
        uVar16 = func_0x0c5975d8(uVar13);
        iVar22 = func_0x0c596ea0(uVar13,uVar16,uVar11,uVar12);
        if (0x138 < iVar22) {
          func_0x0c596ca0(uVar21,0);
          func_0x0c595b38(uVar21,1,0);
        }
        func_0x0c5975b8(uVar21,0x138,0);
        func_0x0c596ac8(uVar21,uVar10,0xe,0,0xc);
      }
      goto LAB_0c6f83c4;
    }
    if (cVar1 != '\x01') {
      uVar21 = func_0x0c597170(iVar6);
      _iStack_70 = CONCAT13(uStack_6d,0xffffff);
      func_0x0c596248(uVar21,0x138,0x200007d1);
      func_0x0c595c20(uVar21,*(undefined4 *)(pcVar19 + 8));
      if (pcVar19[0xc] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)(byte)pcVar19[0xf] * 0x100 +
                              (uint3)(byte)pcVar19[0xe] * 0x10000 + (uint3)(byte)pcVar19[0x10]);
      }
      func_0x0c5966a0(uVar21,_iStack_70,0);
      FUN_0c909364(uVar21,0x20119f74,0xff,0);
      func_0x0c595b38(uVar21,2,0);
      func_0x0c596ca0(uVar21,0);
      func_0x0c5974f0(uVar21);
      uVar5 = func_0x0c596fa0(uVar21);
      if (0x2a < uVar5) {
        func_0x0c595b38(uVar21,1,0);
      }
      func_0x0c597290(uVar21,2,0);
      _iStack_70 = CONCAT13(uStack_6d,0xffffff);
      uVar10 = func_0x0c597170(iVar6);
      func_0x0c596ca0(uVar10,0);
      func_0x0c596248(uVar10,0x138,0x200007d1);
      func_0x0c595b38(uVar10,2,0);
      FUN_0c909364(uVar10,0x20119ec0,0xff,0);
      func_0x0c595c20(uVar10,*(undefined4 *)(pcVar19 + 0x60));
      if (pcVar19[100] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)(byte)pcVar19[0x67] * 0x100 +
                              (uint3)(byte)pcVar19[0x66] * 0x10000 + (uint3)(byte)pcVar19[0x68]);
      }
      func_0x0c5966a0(uVar21,_iStack_70,0);
      func_0x0c5974f0(uVar10);
      iVar22 = func_0x0c596fa0(uVar10);
      if (0x2a < iVar22) {
        func_0x0c595b38(uVar10,1,0);
      }
      func_0x0c597290(uVar10,0xe,0,uVar5 + 4);
      uVar21 = func_0x0c597170(iVar6);
      FUN_0c5f3980(*(undefined4 *)(iVar8 + 0x30),0,&iStack_68,0x40);
      func_0x0c595c20(uVar21,&iStack_68);
      FUN_0c909364(uVar21,0x20119f5c,0xff,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0x999999);
      func_0x0c5966a0(uVar21,uStack_6c,0);
      func_0x0c596ac8(uVar21,uVar10,0xe,0,0x18);
      goto LAB_0c6f83c4;
    }
    FUN_0ca4ef40(6,0,0x2cc77e54,0x2cc0608c,0x2cdd5170);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc77c88,0x2cc0608c,0x2cdd5170);
      goto LAB_0c6f83c4;
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    uVar21 = func_0x0c597170(iVar6);
    func_0x0c596248(uVar21,0x138,0x35);
    FUN_0c909364(uVar21,0x20119fa4,0xff,0);
    func_0x0c596ca0(uVar21,1);
    func_0x0c595c20(uVar21,*(undefined4 *)(pcVar19 + 8));
    if (pcVar19[0xc] != '\0') {
      _iStack_68 = CONCAT13(uStack_65,
                            (uint3)(byte)pcVar19[0xf] * 0x100 + (uint3)(byte)pcVar19[0xe] * 0x10000
                            + (uint3)(byte)pcVar19[0x10]);
    }
    func_0x0c5966a0(uVar21,_iStack_68,0);
    func_0x0c595b38(uVar21,2,0);
    func_0x0c597290(uVar21,2,0);
    func_0x0c5974f0(uVar21);
    sVar3 = func_0x0c596fa0(uVar21);
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    iVar22 = (int)sVar3;
    if (*(int *)(pcVar19 + 0x18) != 0) {
      uVar21 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar21,0x138,0x35);
      FUN_0c909364(uVar21,0x20119fa4,0xff,0);
      func_0x0c596ca0(uVar21,1);
      func_0x0c595c20(uVar21,*(undefined4 *)(pcVar19 + 0x18));
      if (pcVar19[0x1c] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar19[0x1f] * 0x100 +
                              (uint3)(byte)pcVar19[0x1e] * 0x10000 + (uint3)(byte)pcVar19[0x20]);
      }
      func_0x0c5966a0(uVar21,_iStack_68,0);
      func_0x0c595b38(uVar21,2,0);
      func_0x0c597290(uVar21,2,0,iVar22);
      func_0x0c5974f0(uVar21);
      sVar4 = func_0x0c596fa0(uVar21);
      sVar3 = sVar3 + 0x18 + sVar4;
      iVar22 = (int)sVar3;
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    if (*(int *)(pcVar19 + 0x28) != 0) {
      if (pcVar19[0x2c] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar19[0x2f] * 0x100 +
                              (uint3)(byte)pcVar19[0x2e] * 0x10000 + (uint3)(byte)pcVar19[0x30]);
      }
      uVar21 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar21,0x138,0x2a);
      FUN_0c909364(uVar21,0x20119f74,0xff,0);
      func_0x0c596ca0(uVar21,1);
      func_0x0c595c20(uVar21,*(undefined4 *)(pcVar19 + 0x28));
      func_0x0c5966a0(uVar21,_iStack_68,0);
      func_0x0c595b38(uVar21,2,0);
      func_0x0c597290(uVar21,2,0,iVar22);
      func_0x0c5974f0(uVar21);
      sVar4 = func_0x0c596fa0(uVar21);
      iVar22 = (int)(short)(sVar3 + 4 + sVar4);
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    if (*(int *)(pcVar19 + 0x38) != 0) {
      uVar21 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar21,0x138,0x2a);
      FUN_0c909364(uVar21,0x20119f74,0xff,0);
      func_0x0c596ca0(uVar21,1);
      func_0x0c595c20(uVar21,*(undefined4 *)(pcVar19 + 0x38));
      if (pcVar19[0x3c] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar19[0x3f] * 0x100 +
                              (uint3)(byte)pcVar19[0x3e] * 0x10000 + (uint3)(byte)pcVar19[0x40]);
      }
      func_0x0c5966a0(uVar21,_iStack_68,0);
      func_0x0c595b38(uVar21,2,0);
      func_0x0c597290(uVar21,2,0,iVar22);
      func_0x0c5974f0(uVar21);
      func_0x0c596fa0(uVar21);
    }
    _iStack_68 = CONCAT13(uStack_65,0xffffff);
    uVar10 = uVar21;
    if (*(int *)(pcVar19 + 0x60) != 0) {
      uVar10 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar10,0x138,0x200007d1);
      FUN_0c909364(uVar10,0x20119f74,0xff,0);
      func_0x0c596ca0(uVar10,0);
      func_0x0c595c20(uVar10,*(undefined4 *)(pcVar19 + 0x60));
      if (pcVar19[100] != '\0') {
        _iStack_68 = CONCAT13(uStack_65,
                              (uint3)(byte)pcVar19[0x67] * 0x100 +
                              (uint3)(byte)pcVar19[0x66] * 0x10000 + (uint3)(byte)pcVar19[0x68]);
      }
      func_0x0c5966a0(uVar10,_iStack_68,0);
      func_0x0c595b38(uVar10,2,0);
      func_0x0c596ac8(uVar10,uVar21,0xe,0,8);
      func_0x0c5974f0(uVar10);
      iVar22 = func_0x0c596fa0(uVar10);
      if (0x2a < iVar22) {
        func_0x0c595b38(uVar10,1,0);
      }
    }
    if (pcVar19[0xb4] == '\0') goto LAB_0c6f83c4;
    uVar21 = func_0x0c5965a8(iVar6);
    func_0x0c5963e8(uVar21,0x2cc77e84);
    func_0x0c596ac8(uVar21,uVar10,0xe,0,0x36);
    uVar11 = func_0x0c5970c0(uVar21);
    func_0x0c596248(uVar11,0x138,0x14);
    func_0x0c597478(uVar11,0,100);
    func_0x0c596680(uVar11,0);
    func_0x0c597238(uVar11,0x14,0);
    func_0x0c597238(uVar11,0x14,0x20000);
    func_0x0c5964d0(uVar11,0xff6600,0x20000);
    func_0x0c595b50(uVar11,0x3482ff,0x20000);
    func_0x0c596f60(uVar11,0);
    func_0x0c597290(uVar11,9,0);
    bVar2 = pcVar19[0xb6];
    uVar12 = func_0x0c5965a8(iVar6);
    if (bVar2 < 0x33) {
      func_0x0c5963e8(uVar12,0x2cc77efc);
      func_0x0c596ac8(uVar12,uVar10,0xe,0,0x17);
      uVar21 = func_0x0c5965a8(iVar6);
      func_0x0c5963e8(uVar21,0x2cc77f24);
      func_0x0c596ac8(uVar21,uVar10,0xd,0x118,0x1e);
      uVar21 = func_0x0c5965a8(iVar6);
      func_0x0c5963e8(uVar21,0x2cc77f54);
      func_0x0c596ac8(uVar21,uVar10,0xd,0,0x23);
      if (bVar2 != 0x32) {
        uVar24 = FUN_0ca9d338(bVar2);
        uVar12 = 0x70a3d70a;
        uVar16 = 0x3ff70a3d;
        goto LAB_0c6f953e;
      }
      uVar16 = 0;
      uVar12 = 0xe;
    }
    else {
      func_0x0c5963e8(uVar12,0x2cc77eac);
      func_0x0c596ac8(uVar12,uVar11,0xb,0,0);
      uVar12 = func_0x0c5965a8(iVar6);
      func_0x0c5963e8(uVar12,0x2cc77ed4);
      func_0x0c596ac8(uVar12,uVar21,9,0,0);
      uVar21 = func_0x0c5965a8(iVar6);
      if (bVar2 != 100) {
        func_0x0c5963e8(uVar21,0x2cc77f24);
        func_0x0c596ac8(uVar21,uVar10,0xd,0x118,0x1e);
        uVar21 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar21,0x2cc77f54);
        func_0x0c596ac8(uVar21,uVar10,0xd,0,0x23);
        if (99 < bVar2) goto LAB_0c6f83c4;
        uVar24 = FUN_0ca9d338(bVar2);
        uVar12 = 0xd70a3d71;
        uVar16 = 0x400170a3;
LAB_0c6f953e:
        FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar12,uVar16);
        uVar12 = FUN_0ca9d96c();
        func_0x0c596ac8(uVar21,uVar10,0xd,uVar12,0x23);
        func_0x0c596680(uVar11,bVar2,0);
        goto LAB_0c6f83c4;
      }
      func_0x0c5963e8(uVar21,0x2cc77f78);
      func_0x0c596ac8(uVar21,uVar10,0xd,0x118,0x1e);
      uVar21 = func_0x0c5965a8(iVar6);
      func_0x0c5963e8(uVar21,0x2cc77f54);
      func_0x0c596ac8(uVar21,uVar10,0xd,0,0x23);
      uVar16 = 0xda;
      uVar12 = 0xd;
    }
    func_0x0c596ac8(uVar21,uVar10,uVar12,uVar16,0x23);
    func_0x0c596680(uVar11,bVar2,0);
    goto LAB_0c6f83c4;
  }
  pbVar18 = *(byte **)(iVar22 + 4);
  if (pbVar18 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7780c,0x2cc0608c,0x2cdd51c4);
    return;
  }
  uVar10 = *(undefined4 *)(iVar8 + 0x30);
  FUN_0ca4ef40(6,0,0x2cc77d84,0x2cc0608c,0x2cdd51ac);
  uVar21 = func_0x0c597170(iVar6);
  FUN_0c5f3980(uVar10,0,&iStack_68,0x40);
  func_0x0c595c20(uVar21,&iStack_68);
  FUN_0c909364(uVar21,0x20119f5c,0xff,0);
  func_0x0c5966a0(uVar21,0x999999,0);
  FUN_0c6f7978(uVar21,&iStack_68);
  func_0x0c5975b8(uVar21,0x120,0);
  uVar10 = func_0x0c597170(iVar6);
  iVar15 = -1;
  if ((int)((uint)*pbVar18 << 0x1f) < 0) {
    piVar20 = *(int **)(pbVar18 + 4);
    piVar7 = piVar20;
    if (piVar20 != (int *)0x0) {
LAB_0c6f84ce:
      piVar20 = (int *)*piVar7;
      if (piVar20 != (int *)0x0) {
        if ((char)piVar7[1] != '\0') {
          iVar15 = (uint3)*(byte *)((int)piVar7 + 7) * 0x100 +
                   (uint3)*(byte *)((int)piVar7 + 6) * 0x10000 + (uint3)*(byte *)(piVar7 + 2);
        }
        func_0x0c595c20(uVar10,piVar20);
      }
    }
  }
  else {
    piVar7 = *(int **)(pbVar18 + 8);
    if (piVar7 != (int *)0x0) goto LAB_0c6f84ce;
    piVar20 = (int *)0x0;
  }
  func_0x0c5966a0(uVar10,iVar15,0);
  FUN_0c909364(uVar10,0x2011a0e8,0xff,0);
  FUN_0c6f7978(uVar10,piVar20);
  func_0x0c5975b8(uVar10,0x120,0);
  func_0x0c597290(uVar10,2,0);
  uVar11 = func_0x0c597170(iVar6);
  _iStack_70 = CONCAT13(uStack_6d,0xffffff);
  if ((int)((uint)*pbVar18 << 0x1f) < 0) {
    piVar7 = *(int **)(pbVar18 + 8);
    if ((piVar7 == (int *)0x0) || (piStack_a4 = (int *)*piVar7, piStack_a4 == (int *)0x0)) {
      piVar7 = *(int **)(pbVar18 + 0xc);
      if (piVar7 != (int *)0x0) goto LAB_0c6f86a6;
      piStack_a4 = (int *)0x0;
    }
    else {
      if ((char)piVar7[1] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)*(byte *)(piVar7 + 2) +
                              (uint3)*(byte *)((int)piVar7 + 7) * 0x100 +
                              (uint3)*(byte *)((int)piVar7 + 6) * 0x10000);
      }
LAB_0c6f8592:
      func_0x0c595c20(uVar11,piStack_a4);
    }
  }
  else {
    piVar7 = *(int **)(pbVar18 + 4);
    piStack_a4 = piVar7;
    if (piVar7 != (int *)0x0) {
LAB_0c6f86a6:
      piStack_a4 = (int *)*piVar7;
      if (piStack_a4 != (int *)0x0) {
        if ((char)piVar7[1] != '\0') {
          _iStack_70 = CONCAT13(uStack_6d,
                                (uint3)*(byte *)((int)piVar7 + 7) * 0x100 +
                                (uint3)*(byte *)((int)piVar7 + 6) * 0x10000 +
                                (uint3)*(byte *)(piVar7 + 2));
        }
        goto LAB_0c6f8592;
      }
    }
  }
  func_0x0c5966a0(uVar11,_iStack_70,0);
  FUN_0c909364(uVar11,0x20119f80,0xff,0);
  FUN_0c6f7978(uVar11,piStack_a4);
  func_0x0c5975b8(uVar11,0x120,0);
  func_0x0c596ac8(uVar11,uVar10,0xe,0,8);
  if (*pbVar18 - 3 < 2) {
    uVar10 = uVar11;
    if (((*(undefined4 **)(pbVar18 + 0xc) != (undefined4 *)0x0) &&
        (pcVar19 = (char *)**(undefined4 **)(pbVar18 + 0xc), pcVar19 != (char *)0x0)) &&
       (*pcVar19 != '\0')) {
      uVar10 = func_0x0c597170(iVar6);
      func_0x0c595c20(uVar10,**(undefined4 **)(pbVar18 + 0xc));
      FUN_0c909364(uVar10,0x20119f74,0xff,0);
      iVar22 = *(int *)(pbVar18 + 0xc);
      iVar22 = (uint)*(byte *)(iVar22 + 7) * 0x100 + (uint)*(byte *)(iVar22 + 6) * 0x10000 +
               (uint)*(byte *)(iVar22 + 8);
      uStack_6c = CONCAT22(CONCAT11(uStack_6c._3_1_,(char)((uint)iVar22 >> 0x10)),(short)iVar22);
      func_0x0c5966a0(uVar10,uStack_6c,0);
      FUN_0c6f7978(uVar10,**(undefined4 **)(pbVar18 + 0xc));
      func_0x0c5975b8(uVar10,0x120,0);
      func_0x0c596ac8(uVar10,uVar11,0xe,0,0x18);
    }
    if (pbVar18[0x10] != 0) {
      uVar11 = func_0x0c595bb0(iVar6);
      func_0x0c5975c0(uVar11,0);
      func_0x0c595bc8(uVar11,0);
      func_0x0c596568(uVar11,0);
      func_0x0c595d88(uVar11,0);
      func_0x0c597288(uVar11,0);
      func_0x0c596248(uVar11,0x138,0x18);
      func_0x0c5964b8(uVar11,0x10);
      uStack_98 = uStack_98 & 0xff000000;
      func_0x0c5964d0(uVar11,uStack_98);
      func_0x0c596ac8(uVar11,uVar10,0xe,0,0x10);
      iVar15 = -1;
      if (pbVar18[0x13] == 0) {
        iVar22 = *(int *)(pbVar18 + 0xc);
        if ((iVar22 != 0) && (*(char *)(iVar22 + 4) != '\0')) {
          bVar2 = *(byte *)(iVar22 + 8);
          iVar15 = (uint3)*(byte *)(iVar22 + 7) * 0x100 + (uint3)*(byte *)(iVar22 + 6) * 0x10000;
          goto LAB_0c6f8cc6;
        }
      }
      else {
        iVar15 = (uint3)pbVar18[0x16] * 0x100 + (uint3)pbVar18[0x15] * 0x10000;
        bVar2 = pbVar18[0x17];
LAB_0c6f8cc6:
        iVar15 = iVar15 + (uint3)bVar2;
      }
      uVar14 = (uint)pbVar18[0x12];
      if (pbVar18[0x11] == 2) {
        uVar12 = func_0x0c5970c0(uVar11);
        func_0x0c596248(uVar12,0x86,0x14);
        func_0x0c597478(uVar12,0,100);
        func_0x0c596680(uVar12,0);
        func_0x0c5964d0(uVar12,0x222222,0);
        func_0x0c596f60(uVar12,0xff,0);
        func_0x0c5964d0(uVar12,iVar15,0x20000);
        func_0x0c597238(uVar12,10,0);
        func_0x0c597238(uVar12,10,0x20000);
        func_0x0c597290(uVar12,7,0);
        uVar16 = func_0x0c5965a8(uVar11);
        func_0x0c5963e8(uVar16,0x2cc77da4);
        func_0x0c596d80(uVar16,0xff,0);
        uStack_80 = CONCAT13(uStack_80._3_1_,0x220000);
        uStack_80 = CONCAT22(uStack_80._2_2_,0x2222);
        func_0x0c597000(uVar16,uStack_80,0);
        func_0x0c596ac8(uVar16,uVar12,0x14,6,0);
        uVar13 = func_0x0c5970c0(uVar11);
        func_0x0c596248(uVar13,100,0x14);
        func_0x0c597478(uVar13,0,100);
        func_0x0c596680(uVar13,0,0);
        uStack_84 = CONCAT13(uStack_84._3_1_,0x220000);
        uStack_84 = CONCAT22(uStack_84._2_2_,0x2222);
        func_0x0c5964d0(uVar13,uStack_84,0);
        func_0x0c596f60(uVar13,0xff,0);
        func_0x0c5964d0(uVar13,iVar15,0x20000);
        func_0x0c597238(uVar13,10,0);
        func_0x0c597238(uVar13,10,0x20000);
        func_0x0c596ac8(uVar13,uVar16,0x14,6,0);
        uVar10 = func_0x0c5965a8(uVar11);
        func_0x0c5963e8(uVar10,0x2cc77dcc);
        func_0x0c596d80(uVar10,0xff,0);
        func_0x0c597000(uVar10,0x222222,0);
        func_0x0c596ac8(uVar10,uVar13,0x14,6,0);
        if (uVar14 < 0x32) {
          func_0x0c596680(uVar12,uVar14 << 1,0);
          func_0x0c5963e8(uVar16,0x2cc77dcc);
          func_0x0c5963e8(uVar10,0x2cc77dcc);
        }
        else {
          if (uVar14 == 0x32) {
            func_0x0c596680(uVar12,100,0);
            uVar11 = 0x2cc77df4;
          }
          else {
            if (99 < uVar14) {
              if (uVar14 == 100) {
                func_0x0c596680(uVar12,100,0);
                func_0x0c596680(uVar13,100,0);
                func_0x0c5963e8(uVar16,0x2cc77da4);
                func_0x0c597000(uVar16,iVar15,0);
                goto LAB_0c6f8da2;
              }
              goto LAB_0c6f85ee;
            }
            func_0x0c596680(uVar12,100,0);
            func_0x0c596680(uVar13,(uVar14 - 0x32) * 2,0);
            uVar11 = 0x2cc77da4;
          }
          func_0x0c5963e8(uVar16,uVar11);
          func_0x0c597000(uVar16,iVar15,0);
          func_0x0c5963e8(uVar10,0x2cc77dcc);
        }
      }
      else if (pbVar18[0x11] == 1) {
        uVar12 = func_0x0c5970c0(uVar11);
        func_0x0c596248(uVar12,0x17a,0x14);
        func_0x0c597478(uVar12,0,100);
        func_0x0c596680(uVar12,0);
        func_0x0c5964d0(uVar12,0x222222,0);
        func_0x0c596f60(uVar12,0xff,0);
        func_0x0c5964d0(uVar12,iVar15,0x20000);
        func_0x0c597290(uVar12,7,0);
        uVar10 = func_0x0c5965a8(uVar11);
        func_0x0c5963e8(uVar10,0x2cc77dcc);
        func_0x0c596d80(uVar10,0xff,0);
        func_0x0c597000(uVar10,0x222222,0);
        func_0x0c596ac8(uVar10,uVar12,0x14,7,0);
        if (uVar14 < 100) {
          func_0x0c596680(uVar12,uVar14,0);
          func_0x0c5963e8(uVar10,0x2cc77dcc);
          func_0x0c597000(uVar10,0x222222,0);
        }
        else if (uVar14 == 100) {
          func_0x0c596680(uVar12,100,0);
LAB_0c6f8da2:
          func_0x0c5963e8(uVar10,0x2cc77df4);
          func_0x0c597000(uVar10,iVar15,0);
        }
      }
    }
  }
  else {
    func_0x0c596ac8(uVar21,uVar11,0xd,0,0x18);
  }
LAB_0c6f85ee:
  if (*pbVar18 - 1 < 2) {
    func_0x0c5964b8(uVar21,1);
  }
  else {
    func_0x0c596cf0();
  }
LAB_0c6f83c4:
  uVar21 = FUN_0ca41974(0x2cc77fa8);
  uVar10 = FUN_0c8753e0(iVar6);
  FUN_0c8755f8(uVar10,0x2cbe8de4,uVar21);
  func_0x0c596248(uVar10,0x148,0x58);
  uVar21 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar10,uVar21);
  _iStack_68 = CONCAT13(uStack_65,0x222222);
  FUN_0c87552c(uVar10,_iStack_68);
  func_0x0c595e50(uVar10,0xc6f134d,7,iVar8);
  func_0x0c596ac8(uVar10,iVar6,0xe,0,8);
  return;
}


