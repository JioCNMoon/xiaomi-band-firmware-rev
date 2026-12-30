// FUN_0c4f3de0 @ 0xc4f3de0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f3de0(undefined4 param_1,int param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ushort uVar11;
  int extraout_r1;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int iVar16;
  float fVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_144;
  int iStack_140;
  undefined *puStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_100;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  uint uStack_dc;
  undefined4 uStack_d8;
  int iStack_b8;
  int iStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  ushort *puStack_a8;
  undefined4 uStack_a4;
  undefined *puStack_9c;
  undefined4 uStack_98;
  ushort *puStack_94;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_3 + 4) == 0) {
    FUN_0c130d20(6,0x2cbbd954,0x2cb7aa24,0x2cd2b668);
  }
  else {
    iVar1 = FUN_0c4f7e94(*(int *)(param_3 + 4),0x11);
    iVar2 = FUN_0c4d6b8c();
    if ((iVar2 != 0) && (iVar1 != 0)) {
      FUN_0c130d20(6,0x2cbbd970,0x2cb7aa24,0x2cd2b668);
      FUN_0c9b2b6c(iVar2,1);
      FUN_0c4d6ba0();
    }
  }
  uVar3 = FUN_0c9a7244(param_2);
  func_0x0c4c83f0(param_2,&UNK_0c5aeedd,0x24,param_3);
  if (*param_3 == 2) {
    uVar14 = *(uint *)(param_3 + 0xc);
    lVar18 = FUN_0c4ba58c(10);
    if ((lVar18 == 0xd0) && (*(int *)(param_3 + 4) != 0)) {
      FUN_0c4f7738(*(int *)(param_3 + 4),8);
      uVar19 = FUN_0c4f7d2c();
      iVar1 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 == 0) goto LAB_0c4f3ef2;
    }
    else {
LAB_0c4f3ef2:
      iVar1 = uVar14 * 0x10624dd3;
      uVar14 = (uVar14 / 1000) * 1000;
    }
    *(uint *)(param_3 + 0xc) = uVar14;
  }
  else {
    iVar1 = extraout_r1;
    if (*param_3 == 8) {
      iVar1 = 1000;
      *(uint *)(param_3 + 0xc) = (*(uint *)(param_3 + 0xc) / 1000) * 1000;
    }
  }
  FUN_0c4c6eb4(0x78,iVar1);
  FUN_0c4ba58c(1);
  switch(*param_3) {
  case 0:
  case 1:
    FUN_0c4f1e0c(uVar3,param_3);
    break;
  case 2:
    uVar5 = *(undefined4 *)(param_3 + 2);
    iVar1 = *(int *)(param_3 + 6);
    iStack_b8 = FUN_0c4f7af4(0,uVar5,0xc);
    FUN_0c130d20(6,0x2cbbd99c,0x2cb7aa24,0x2cd2b648,uVar5,iStack_b8);
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    uVar5 = FUN_0c4f0d50(uVar3,param_3);
    func_0x0c4c9188(uVar5,2,0,0x2a);
    uStack_134 = CONCAT13(uStack_134._3_1_,0x110000);
    uStack_134 = CONCAT22(uStack_134._2_2_,0xe645);
    func_0x0c4c8a70(uVar5,uStack_134,0);
    uVar5 = func_0x0c4c8f30(uVar3);
    func_0x0c4c9188(uVar5,2,0,0xc9);
    if (*(uint *)(param_3 + 0xc) < 1000) {
      uVar6 = 0x2cbb399c;
    }
    else {
      uVar6 = 0x2cbb8430;
    }
    uVar6 = FUN_0c125c38(uVar6);
    func_0x0c4c9490(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010cf64,0xff,0);
    uStack_138 = CONCAT13(uStack_138._3_1_,0x110000);
    uStack_138 = CONCAT22(uStack_138._2_2_,0xe645);
    func_0x0c4c8a70(uVar5,uStack_138,0);
    uVar5 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8420(uVar5,0x130);
    func_0x0c4c8830(uVar5,2,0);
    FUN_0c3ff898(uVar5,0x2010ce74,0x99,0);
    func_0x0c4c8980(&puStack_b0,0,0x20);
    iVar2 = FUN_0c4cd8e8(*(undefined4 *)(iVar1 + 8));
    if (iVar2 == 0) {
      param_3[2] = 9;
      param_3[3] = 0;
      uVar3 = FUN_0c4f0d50(uVar3,param_3);
      if ((*(int *)(iVar1 + 8) == 0xd0) && (*(int *)(param_3 + 4) != 0)) {
        FUN_0c4f7738(*(int *)(param_3 + 4),8);
        iVar1 = FUN_0c4f7d2c();
        if (iVar1 != 0) {
          uVar6 = FUN_0c125c38(0x2cbbd9e8);
          func_0x0c4c9490(uVar5,uVar6);
          goto code_r0x0c4f525a;
        }
      }
      uVar6 = FUN_0c125c38(0x2cbbda04);
      func_0x0c4c9490(uVar5,uVar6);
    }
    else {
      uVar6 = *(undefined4 *)(param_3 + 0x10);
      uVar3 = FUN_0c99fd64(uVar3);
      uVar20 = FUN_0c67ddfc(uVar6);
      uVar19 = uVar20;
      FUN_0c12a8bc(&puStack_b0,0x1f,0x2cc20494);
      uVar6 = Keyboard(0x2010cd78);
      FUN_0c99fdf8(uVar3,uVar6,0x2cb417c4,&puStack_b0,uVar19);
      uVar6 = Keyboard(0x2010cf28);
      uVar7 = FUN_0c125c38(0x2cbbc3b8);
      FUN_0c99fdf8(uVar3,uVar6,0x2cb417c4,uVar7);
      uVar6 = FUN_0c125c38(0x2cbbd9bc);
      func_0x0c4c9490(uVar5,uVar6);
      FUN_0c130d20(6,0x2cbbd9d4,0x2cb7aa24,0x2cd2b648,uVar20);
    }
code_r0x0c4f525a:
    func_0x0c4c9188(uVar3,2,0,0x121);
    func_0x0c4c9188(uVar5,2,0,0x188);
    func_0x0c4c8bf8(uVar5,3);
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    FUN_0c4f2528(uVar3,param_3);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    FUN_0c4f34fc(uVar3,param_3);
    break;
  case 0x16:
  case 0x17:
  case 0x21:
    uVar5 = 0;
    CURLOPT_USERPWD(0x18);
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    func_0x0c4c91b0(uVar3,0x100);
    iStack_b8 = 0;
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb705c);
    uVar11 = *param_3;
    puStack_ac = &UNK_0c5b1689;
    if (uVar11 == 0x21) {
      puStack_a8 = param_3;
      uVar5 = FUN_0c125c38(0x2cbbdc00);
      uVar11 = *param_3;
    }
    else if (uVar11 == 0x16) {
      puStack_a8 = param_3;
      uVar5 = FUN_0c125c38(0x2cbbdc1c);
      uVar11 = *param_3;
      puStack_ac = &UNK_0c5af525;
    }
    else {
      puStack_a8 = param_3;
      if (uVar11 == 0x17) {
        uVar5 = FUN_0c125c38(0x2cbbdc40);
        uVar11 = *param_3;
      }
    }
    uVar6 = FUN_0c125c38(0x2cbbdc64);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbd328,uVar6,uVar5,&iStack_b8);
    uVar5 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
    FUN_0c4f15f0(uVar3,uVar5,&puStack_b0);
    break;
  case 0x18:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    uVar11 = *param_3;
    puStack_b0 = (undefined *)0x0;
    uVar5 = FUN_0c125c38(0x2cbbdd50);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbdb80,uVar5,0,&puStack_b0);
    iVar1 = FUN_0c4f170c(uVar3,uVar5,puStack_b0);
    uVar5 = FUN_0c125c38(0x2cbb8508);
    uVar6 = FUN_0c125c38(0x2cbbdd60);
    bVar15 = false;
    while( true ) {
      uVar7 = FUN_0c511e8c(uVar3);
      func_0x0c4c8628(uVar7,0x144,0x58);
      func_0x0c4c9188(uVar7,2,0,iVar1);
      if (bVar15) break;
      func_0x0c4c8cb8(uVar7,0x222222,0);
      uRam201170f0 = 0;
      FUN_0c988688(uVar7,0x2cb417c4,uVar5);
      func_0x0c4c83f0(uVar7,&UNK_0c5b1c65,4,0);
      bVar15 = true;
      iVar1 = iVar1 + 0x60;
    }
    uStack_110 = CONCAT13(uStack_110._3_1_,0x220000);
    uStack_110 = CONCAT22(uStack_110._2_2_,0x2222);
    func_0x0c4c8cb8(uVar7,uStack_110,0);
    func_0x0c4c83f8(uVar7,0xff,0);
    FUN_0c988688(uVar7,0x2cb417c4,uVar6);
    func_0x0c4c83f0(uVar7,&UNK_0c5b1cfd,4,0);
    break;
  case 0x1b:
    FUN_0c4f019c(uVar3,param_3);
    break;
  case 0x1c:
  case 0x1d:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    func_0x0c4c93c0(uVar3,4,0);
    uVar14 = FUN_0c4ba58c(0xf);
    iVar1 = FUN_0c4b9ec0();
    uVar11 = *param_3;
    uVar13 = uVar14 | (uint)uVar11 << 0x10;
    if (uVar13 == 0x1d0000) {
      uVar5 = FUN_0c125c38(0x2cbbda48);
      if (iVar1 == 0) {
        uStack_144 = 0xffffff9e;
        iVar2 = 0xb8;
        iStack_140 = 2;
        uVar11 = *param_3;
        uVar6 = 0x2cbbd328;
      }
      else {
        uVar5 = 0x2cbbda64;
code_r0x0c4f5960:
        uVar5 = FUN_0c125c38(uVar5);
        uStack_144 = 0xffffff9e;
        iVar2 = 0xb8;
        iStack_140 = 2;
        uVar6 = 0x2cbbd328;
        uVar11 = *param_3;
      }
    }
    else {
      if (uVar13 < 0x1d0001) {
        if (uVar13 == 0x1c0000) {
          uVar5 = 0x2cbbda28;
          goto code_r0x0c4f5960;
        }
        if (uVar13 != 0x1c0001) goto code_r0x0c4f5948;
        uVar5 = 0x2cbbda8c;
      }
      else {
        if (uVar13 != 0x1d0001) {
code_r0x0c4f5948:
          uVar6 = 0;
          uStack_144 = 0xffffff9e;
          iVar2 = 0xb8;
          iStack_140 = 2;
          uVar5 = 0;
          goto code_r0x0c4f3f70;
        }
        uVar5 = 0x2cbbdaa8;
      }
      uVar5 = FUN_0c125c38(uVar5);
      uStack_144 = 0xffffffce;
      iVar2 = 0x58;
      iStack_140 = 1;
      uVar6 = 0;
      uVar11 = *param_3;
    }
code_r0x0c4f3f70:
    iStack_b8 = 0;
    uVar5 = FUN_0c4ef050(uVar11,uVar3,uVar6,uVar5,0,&iStack_b8);
    iVar16 = iStack_b8 + 0x30;
    func_0x0c4c89c0(uVar3,0,0);
    func_0x0c4c7c60(uVar3,0,0);
    func_0x0c4c80a0(uVar3,0,0);
    iVar2 = iVar2 + iVar16 + 4;
    func_0x0c4c93c0(uVar3,0,0);
    if (iVar2 < 0x1e1) {
      if (iStack_140 == 2) {
        iVar16 = 0x134;
      }
      else {
        iVar16 = 0x18c;
      }
      func_0x0c4c80e8(uVar3,0x1e0);
      func_0x0c4c9188(uVar5,9,0,uStack_144);
    }
    else {
      func_0x0c4c80e8(uVar3,iVar2);
      func_0x0c4c9188(uVar5,2,0,0x18);
    }
    uVar5 = FUN_0c125c38(0x2cbbdac0);
    puStack_a8 = (ushort *)0x0;
    uStack_a4 = 0;
    puVar4 = (undefined *)FUN_0c125c38(0x2cbbf550);
    puStack_ac = &UNK_0c5aefd1;
    if (iVar1 == 0) {
      puStack_13c = &UNK_0c5aefd1;
      puVar12 = &UNK_0c5b1d4d;
    }
    else {
      puStack_b0 = puVar4;
      uVar5 = FUN_0c125c38(0x2cbbdad0);
      puVar4 = (undefined *)FUN_0c125c38(0x2cbbdae4);
      puVar12 = &UNK_0c5b1da9;
      puStack_13c = &UNK_0c5af039;
      puStack_ac = &UNK_0c5af039;
    }
    puStack_b0 = puVar4;
    if (uVar14 == 0) {
      bVar15 = false;
      while( true ) {
        uVar6 = FUN_0c511e8c(uVar3);
        func_0x0c4c8628(uVar6,0x144,0x58);
        func_0x0c4c9188(uVar6,2,0,iVar16);
        if (bVar15) break;
        func_0x0c4c8cb8(uVar6,0x4788ff,0);
        uRam201170f0 = 0;
        FUN_0c988688(uVar6,0x2cb417c4,uVar5);
        func_0x0c4c83f0(uVar6,puVar12,4,param_3);
        bVar15 = true;
        iVar16 = iVar16 + 0x60;
      }
      func_0x0c4c8cb8(uVar6,0x222222,0);
      func_0x0c4c83f8(uVar6,0xff,0);
      FUN_0c988688(uVar6,0x2cb417c4,puVar4);
      func_0x0c4c83f0(uVar6,puStack_13c,4,0);
    }
    else {
      puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb8508);
      FUN_0c4f15f0(uVar3,0x184,&puStack_b0);
      func_0x0c4c93c0(uVar3,0);
    }
    goto code_r0x0c4f407e;
  case 0x1e:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    func_0x0c4c8980(&puStack_b0,0,0x80);
    uVar14 = *(uint *)(param_3 + 0x98);
    if (uVar14 < 1000) {
      uVar5 = FUN_0c125c54(uRam2cd276b8,uRam2cd276bc,uVar14);
      FUN_0c12a8bc(&puStack_b0,0x80,uVar5,uVar14);
    }
    else {
      fVar17 = (float)FUN_0c4ca3d0(uVar14,2);
      uVar5 = FUN_0c125c54(uRam2cd276c0,uRam2cd276c4,(uint)(0.0 < fVar17) * (int)fVar17);
      uVar19 = FUN_0c67ddfc(fVar17);
      FUN_0c12a8bc(&puStack_b0,0x80,uVar5,2,uVar19);
    }
    iStack_b8 = 0;
    uVar5 = FUN_0c4ef050(*param_3,uVar3,0x2cbbdafc,&puStack_b0,0,&iStack_b8);
    iVar1 = FUN_0c3fb834();
    if (iVar1 != 0) {
      __proto__(uVar5);
    }
    iVar1 = FUN_0c4f170c(uVar3,uVar5,iStack_b8);
    uVar5 = FUN_0c125c38(0x2cbbf550);
    uVar6 = FUN_0c125c38(0x2cbbdb2c);
    bVar15 = false;
    uVar7 = *(undefined4 *)(param_3 + 0x98);
    while( true ) {
      uVar8 = FUN_0c511e8c(uVar3);
      func_0x0c4c8628(uVar8,0x144,0x58);
      func_0x0c4c9188(uVar8,2,0,iVar1);
      if (bVar15) break;
      func_0x0c4c8cb8(uVar8,0x222222,0);
      uRam201170f0 = 0;
      FUN_0c988688(uVar8,0x2cb417c4,uVar5);
      func_0x0c4c83f0(uVar8,&UNK_0c5b0b01,4,param_3);
      bVar15 = true;
      iVar1 = iVar1 + 0x60;
    }
    uStack_128 = CONCAT13(uStack_128._3_1_,0x220000);
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2222);
    func_0x0c4c8cb8(uVar8,uStack_128,0);
    func_0x0c4c83f8(uVar8,0xff,0);
    FUN_0c988688(uVar8,0x2cb417c4,uVar6);
    func_0x0c4c83f0(uVar8,&UNK_0c5af341,4,uVar7);
    break;
  case 0x1f:
    bVar15 = false;
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    uVar11 = *param_3;
    puStack_b0 = (undefined *)0x0;
    uVar5 = FUN_0c125c38(0x2cbbdb4c);
    uVar6 = FUN_0c125c38(0x2cbbdb68);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbdb80,uVar5,uVar6,&puStack_b0);
    iVar1 = FUN_0c4f170c(uVar3,uVar5,puStack_b0);
    uVar5 = FUN_0c125c38(0x2cbbdbb4);
    uVar6 = FUN_0c125c38(0x2cbb07a8);
    while( true ) {
      uVar7 = FUN_0c511e8c(uVar3);
      func_0x0c4c8628(uVar7,0x144,0x58);
      func_0x0c4c9188(uVar7,2,0,iVar1);
      if (bVar15) break;
      func_0x0c4c8cb8(uVar7,0x277af7,0);
      func_0x0c4c83f8(uVar7,0xff,0);
      uRam201170f0 = 0;
      FUN_0c988688(uVar7,0x2cb417c4,uVar5);
      func_0x0c4c83f0(uVar7,&UNK_0c5b1689,4,0);
      bVar15 = true;
      iVar1 = iVar1 + 0x60;
    }
    uStack_120 = CONCAT13(uStack_120._3_1_,0x220000);
    uStack_120 = CONCAT22(uStack_120._2_2_,0x2222);
    func_0x0c4c8cb8(uVar7,uStack_120,0);
    func_0x0c4c83f8(uVar7,0xff,0);
    FUN_0c988688(uVar7,0x2cb417c4,uVar6);
    func_0x0c4c83f0(uVar7,&UNK_0c5af351,4,param_3 + 0x9c);
    break;
  case 0x20:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    uVar11 = *param_3;
    iStack_b8 = 0;
    uVar5 = FUN_0c125c38(0x2cbbdbc8);
    uVar6 = FUN_0c125c38(0x2cbbdbe0);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbd328,uVar5,uVar6,&iStack_b8);
    iVar1 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb8508);
    if (iVar1 == 0x18c) {
      iVar1 = 0x184;
    }
    puStack_ac = &UNK_0c5b22ad;
    puStack_a8 = param_3;
    FUN_0c4f15f0(uVar3,iVar1,&puStack_b0);
    break;
  case 0x22:
    backIn(&UNK_0c5b0ab5);
    FUN_0c4f29f0(uVar3,param_3);
    break;
  case 0x23:
    FUN_0c4ef5ac(uVar3,param_3);
    break;
  case 0x24:
    FUN_0c4efca0(uVar3,param_3);
    break;
  case 0x25:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,7,param_3);
    uVar5 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
    uStack_118 = CONCAT13(uStack_118._3_1_,0xff0000);
    uStack_118 = CONCAT22(uStack_118._2_2_,0xe61b);
    func_0x0c4c8a70(uVar5,uStack_118,0);
    uVar6 = FUN_0c125c38(0x2cbbdc78);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c9188(uVar5,2,0,0xba);
    uVar3 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar3,0x2010ce5c,0xff,0);
    uVar5 = FUN_0c125c38(0x2cbbdc8c);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c9188(uVar3,2,0,0xf2);
    break;
  case 0x26:
    FUN_0c4f1250(uVar3,param_3);
    break;
  case 0x27:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    uVar5 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar5,0x2cbaadc8);
    func_0x0c4c9188(uVar5,9,0);
    uStack_114 = CONCAT13(uStack_114._3_1_,0xe50000);
    uStack_114 = CONCAT22(uStack_114._2_2_,0x2c20);
    func_0x0c4c85c8(uVar5,uStack_114,0);
    func_0x0c4c7d08(uVar5,0xff,0);
    iVar1 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(iVar1,0x2cbbdca8);
    func_0x0c4c9188(iVar1,2,0,0x70);
    iVar1 = *(int *)(iVar1 + 0x48);
    uVar5 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
    uVar6 = FUN_0c125c38(uRam2cd1a650);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c9188(uVar5,2,0,iVar1 + 0x88);
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(uRam2cd1a704);
    puStack_ac = &UNK_0c5b1c65;
    iStack_b8 = 0;
    iStack_b4 = 0;
    puStack_a8 = param_3;
    FUN_0c988364(uVar5,&iStack_b8);
    iVar1 = func_0x0c4c9448(uVar5,0,9);
    iVar1 = iVar1 + iStack_b4 + 0x3a;
    goto code_r0x0c4f4e08;
  case 0x28:
    if (*(int *)(param_3 + 6) != 0) {
      iVar1 = *(int *)(*(int *)(param_3 + 6) + 8);
      if ((iVar1 == 0x32a) || (iVar1 == 0x32c)) {
        func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
        func_0x0c4c91b0(uVar3,2);
        uVar5 = 0x2cbbdccc;
      }
      else {
        func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
        uVar5 = 0x2cbbdd14;
      }
      uVar11 = *param_3;
      iStack_b8 = 0;
      uVar5 = FUN_0c125c38(uVar5);
      uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbdce4,uVar5,0,&iStack_b8);
      uVar5 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
      uStack_a4 = 0;
      puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb8508);
      puStack_ac = &UNK_0c5b1c65;
      puStack_a8 = param_3;
      FUN_0c4f15f0(uVar3,uVar5,&puStack_b0);
    }
    break;
  case 0x2a:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    uVar11 = *param_3;
    iStack_b8 = 0;
    uVar5 = FUN_0c125c38(0x2cbbdd30);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbc188,uVar5,0,&iStack_b8);
    iVar1 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(0x2cbbc1cc);
    uRam201170f0 = 1;
    if (iVar1 == 0x18c) {
      iVar1 = 0x184;
    }
    puStack_ac = &UNK_0c5b1c65;
    puStack_a8 = param_3;
    FUN_0c4f15f0(uVar3,iVar1,&puStack_b0);
    break;
  case 0x2b:
    FUN_0c4ef830(uVar3,param_3);
    break;
  case 0x2c:
  case 0x2d:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c91b0(uVar3,2);
    uVar3 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
    if (*param_3 == 0x2c) {
      uVar5 = FUN_0c125c38(0x2cbbdd74);
    }
    else if (*param_3 == 0x2d) {
      uVar5 = FUN_0c125c38(0x2cbbdd8c);
    }
    else {
      uVar5 = 0;
    }
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8420(uVar3,0x144);
    func_0x0c4c9188(uVar3,9,0);
    break;
  case 0x2e:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c91b0(uVar3,2);
    func_0x0c4c8980(&puStack_ac,0,0x24);
    puStack_b0 = &UNK_0c5aeead;
    puStack_ac = (undefined *)FUN_0c125c38(uRam2cd1a700);
    puStack_9c = &UNK_0c5b2191;
    puStack_a8 = param_3;
    uStack_98 = FUN_0c125c38(uRam2cd1a6f0);
    uVar14 = (*(uint *)(param_3 + 0xd4) << 8) >> 0x18;
    uVar13 = *(uint *)(param_3 + 0xd4) & 0xff;
    puStack_94 = param_3;
    if (((uVar14 == 2) || (uVar13 == 6)) || ((uVar14 != 5 && (uVar13 != 9)))) {
      uVar5 = FUN_0c125c38(uRam2cd2768c);
    }
    else {
      uVar5 = FUN_0c125c38(uRam2cd27684);
    }
    uVar13 = (*(uint *)(param_3 + 0xd4) << 8) >> 0x18;
    uVar14 = *(uint *)(param_3 + 0xd4) & 0xff;
    if ((uVar13 == 2) || (uVar14 == 6)) {
      uVar6 = FUN_0c125c38(uRam2cd2767c);
    }
    else if ((uVar13 == 5) || (uVar14 == 9)) {
      uVar6 = FUN_0c125c38(uRam2cd27680);
    }
    else {
      uVar6 = FUN_0c125c38(uRam2cd27688);
    }
    iVar1 = defineProperties(uVar3,0);
    FUN_0c40a130(iVar1,1,0x2cb974dc,uVar5,uVar6,&puStack_b0,2);
    uVar6 = *(undefined4 *)(iVar1 + 0x54);
    uVar3 = *(undefined4 *)(iVar1 + 0x4c);
    uVar5 = *(undefined4 *)(iVar1 + 0x58);
    func_0x0c4c8420(uVar6,0x144);
    func_0x0c4c8ef0(uVar6,uVar3,0xe,0,8);
    func_0x0c4c8420(uVar5,0x144);
    uStack_100 = CONCAT13(uStack_100._3_1_,0xe50000);
    uStack_100 = CONCAT22(uStack_100._2_2_,0xe5e5);
    func_0x0c4c8a70(uVar5,uStack_100,0);
    uVar3 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar5,uVar3,0);
    func_0x0c4c8ef0(uVar5,uVar6,0xe,0,8);
    uVar6 = *(undefined4 *)(iVar1 + 0x68);
    uVar3 = *(undefined4 *)(iVar1 + 0x6c);
    func_0x0c4c8628(uVar6,0x144,0x58);
    func_0x0c4c8cb8(uVar6,0x222222,0);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8cb8(uVar3,0x222222,0);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x18);
    func_0x0c4c8ef0(uVar3,uVar6,0xe,0,8);
    break;
  case 0x2f:
    uVar5 = FUN_0c4f1548(uVar3,0x2f);
    func_0x0c4c9188(uVar5,2,0,0x28);
    uVar5 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar5,0x150);
    func_0x0c4c9188(uVar5,2,0,0xc0);
    func_0x0c4c8830(uVar5,2,0);
    uVar6 = FUN_0c125c38(0x2cbbddac);
    func_0x0c4c9490(uVar5,uVar6);
    uVar5 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar5,0x2010ce2c,0xff,0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c8420(uVar5,0x150);
    func_0x0c4c9188(uVar5,2,0,0xf8);
    func_0x0c4c8830(uVar5,2,0);
    uVar6 = FUN_0c125c38(0x2cbbddcc);
    func_0x0c4c9490(uVar5,uVar6);
    uVar6 = FUN_0c988474(uVar3);
    func_0x0c4c8628(uVar6,0xf0,0x60);
    uVar7 = FUN_0c125c38(0x2cbbdde8);
    FUN_0c988688(uVar6,0x2cb417c4,uVar7);
    FUN_0c9885b4(uVar6,0xffffff);
    uVar7 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar6,uVar7);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x18);
    func_0x0c4c83f0(uVar6,&UNK_0c5b0109,4,param_3);
    uVar5 = FUN_0c988474(uVar3);
    func_0x0c4c8628(uVar5,0xf0,0x60);
    FUN_0c988510(uVar5,0x222222);
    uVar7 = FUN_0c125c38(uRam2cd1a688);
    FUN_0c988688(uVar5,0x2cb417c4,uVar7);
    FUN_0c9885b4(uVar5,0xffffff);
    uVar7 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar5,uVar7);
    func_0x0c4c8ef0(uVar5,uVar6,0xe,0,8);
    func_0x0c4c83f0(uVar5,&UNK_0c5b1c65,4,param_3);
    func_0x0c4c93c0(uVar3,0x18,0);
    break;
  case 0x32:
    FUN_0c4f19cc(uVar3,param_3);
    break;
  case 0x33:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    uVar11 = *param_3;
    iStack_b8 = 0;
    uVar5 = FUN_0c125c38(0x2cbbde08);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0,0,uVar5,&iStack_b8);
    iVar1 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb705c);
    puStack_a8 = param_3 + 0x9c;
    puStack_ac = &UNK_0c5b0701;
    FUN_0c4f15f0(uVar3,iVar1 + -0x13,&puStack_b0);
    break;
  case 0x34:
    uVar9 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar9,0x2cbbcfc0);
    func_0x0c4c9188(uVar9,2,0,0x8c);
    uVar3 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar3,0x130);
    uVar5 = FUN_0c125c38(0x2cbbde1c);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8830(uVar3,2,0);
    uVar5 = 0x18;
    goto code_r0x0c4f46b4;
  case 0x35:
    FUN_0c4f1804(uVar3,param_3);
    break;
  case 0x36:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c91b0(uVar3,2);
    uVar11 = *param_3;
    iStack_b8 = 0;
    uVar5 = FUN_0c125c38(0x2cbbd874);
    uVar6 = FUN_0c125c38(0x2cbbd858);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbd328,uVar5,uVar6,&iStack_b8);
    func_0x0c4c9188(uVar5,2,0,0x16);
    iVar1 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
    puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb705c);
    puStack_ac = &UNK_0c5aeead;
    if (iVar1 == 0x18c) {
      iVar1 = 0x184;
    }
    puStack_a8 = (ushort *)0x0;
    uStack_a4 = 0x222222;
    FUN_0c4f15f0(uVar3,iVar1,&puStack_b0);
    break;
  case 0x37:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    uVar11 = *param_3;
    puStack_b0 = (undefined *)0x0;
    uVar5 = FUN_0c125c38(0x2cbbde38);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbd03c,uVar5,0,&puStack_b0);
    FUN_0c4f170c(uVar3,uVar5,puStack_b0);
    uVar5 = FUN_0c125c38(0x2cbbde54);
    uVar6 = FUN_0c125c38(0x2cbbde6c);
    iVar1 = 0x124;
    bVar15 = false;
    while( true ) {
      uVar7 = FUN_0c511e8c(uVar3);
      func_0x0c4c8628(uVar7,0x144,0x58);
      func_0x0c4c9188(uVar7,2,0,iVar1);
      if (bVar15) break;
      func_0x0c4c8cb8(uVar7,0x4788ff,0);
      uRam201170f0 = 0;
      FUN_0c988688(uVar7,0x2cb417c4,uVar5);
      func_0x0c4c83f0(uVar7,&UNK_0c5af4c5,4,0);
      bVar15 = true;
      if (iVar1 == 0x184) goto code_r0x0c4f407e;
      iVar1 = 0x184;
    }
    uStack_ec = CONCAT13(uStack_ec._3_1_,0x220000);
    uStack_ec = CONCAT22(uStack_ec._2_2_,0x2222);
    func_0x0c4c8cb8(uVar7,uStack_ec,0);
    func_0x0c4c83f8(uVar7,0xff,0);
    FUN_0c988688(uVar7,0x2cb417c4,uVar6);
    func_0x0c4c83f0(uVar7,&UNK_0c5b1da9,4,param_3);
code_r0x0c4f407e:
    FUN_0c988340(uVar3,0xf0009,&UNK_0c5b1c21,param_3);
    break;
  case 0x38:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    uVar11 = *param_3;
    puStack_b0 = (undefined *)0x0;
    uVar5 = FUN_0c125c38(0x2cbbde88);
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbd03c,uVar5,0,&puStack_b0);
    iVar1 = FUN_0c4f170c(uVar3,uVar5,puStack_b0);
    uVar5 = FUN_0c125c38(0x2cbbdea4);
    uVar6 = FUN_0c125c38(0x2cbbdd60);
    bVar15 = false;
    while( true ) {
      uVar7 = FUN_0c511e8c(uVar3);
      func_0x0c4c8628(uVar7,0x144,0x58);
      func_0x0c4c9188(uVar7,2,0,iVar1);
      if (bVar15) break;
      func_0x0c4c8cb8(uVar7,0x277af7,0);
      func_0x0c4c83f8(uVar7,0xff,0);
      uRam201170f0 = 0;
      FUN_0c988688(uVar7,0x2cb417c4,uVar5);
      func_0x0c4c83f0(uVar7,&UNK_0c5b076d,4,0);
      bVar15 = true;
      iVar1 = iVar1 + 0x60;
    }
    uStack_e4 = CONCAT13(uStack_e4._3_1_,0x220000);
    uStack_e4 = CONCAT22(uStack_e4._2_2_,0x2222);
    func_0x0c4c8cb8(uVar7,uStack_e4,0);
    func_0x0c4c83f8(uVar7,0xff,0);
    FUN_0c988688(uVar7,0x2cb417c4,uVar6);
    func_0x0c4c83f0(uVar7,&UNK_0c5b1cad,4,0);
    break;
  case 0x3a:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    func_0x0c4c91b0(uVar3,2);
    iVar1 = FUN_0c125c38(0x2cbb7040);
    uVar5 = func_0x0c4c8f30(uVar3);
    if (iVar1 != 0) {
      func_0x0c4c9490(uVar5,iVar1);
    }
    FUN_0c3ff898(uVar5,0x2010ce5c,0x99,0);
    func_0x0c4c8420(uVar5,0x198);
    func_0x0c4c9188(uVar5,2,0,0xdc);
    func_0x0c4c8830(uVar5,2,0);
    FUN_0c5157dc(uVar5);
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(0x2cbb8508);
    puStack_a8 = param_3 + 0x9c;
    puStack_ac = &UNK_0c5b06ed;
    iStack_b8 = 0;
    iStack_b4 = 0;
    FUN_0c988364(uVar5,&iStack_b8);
    iVar1 = func_0x0c4c9448(uVar5,0,9);
    iVar1 = iVar1 + iStack_b4 + 0x17;
code_r0x0c4f4e08:
    FUN_0c130d20(6,0x2cbbd3e8,0x2cb7aa24,_FUN_0c4f50b4,iVar1,0x18c);
    iVar2 = iVar1;
    if (iVar1 < 0x18c) {
      iVar2 = 0x18c;
    }
    FUN_0c4f15f0(uVar3,iVar2,&puStack_b0);
    if (0x18c < iVar1) {
      func_0x0c4c93c0(uVar3,0x78,0);
    }
    break;
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
    CURLOPT_USERPWD(0x13);
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    iStack_b8 = 0;
    uStack_a4 = 0;
    puStack_b0 = (undefined *)FUN_0c125c38(uRam2cd1a704);
    uVar11 = *param_3;
    puStack_ac = &UNK_0c5b1689;
    switch(uVar11) {
    case 0x3b:
      uRam20114af0 = 1;
      puStack_a8 = param_3;
      uVar6 = FUN_0c125c38(0x2cbbdebc);
      uVar5 = FUN_0c125c38(0x2cbbded8);
      uVar11 = *param_3;
      break;
    case 0x3c:
      puStack_a8 = param_3;
      uVar6 = FUN_0c125c38(0x2cbbdef8);
      uVar5 = 0;
      uVar11 = *param_3;
      break;
    case 0x3d:
      puStack_a8 = param_3;
      uVar6 = FUN_0c125c38(0x2cbbdf18);
      uVar5 = 0;
      uVar11 = *param_3;
      break;
    case 0x3e:
      puStack_a8 = param_3;
      uVar6 = FUN_0c125c38(0x2cbbdf38);
      uVar5 = FUN_0c125c38(0x2cbbdf5c);
      uVar11 = *param_3;
      break;
    default:
      uVar6 = 0;
      uVar5 = uVar6;
      puStack_a8 = param_3;
    }
    uVar5 = FUN_0c4ef050(uVar11,uVar3,0x2cbbd328,uVar6,uVar5,&iStack_b8);
    iVar1 = FUN_0c4f1788(uVar3,uVar5,iStack_b8);
    if (iVar1 == 0x18c) {
      iVar1 = 0x184;
    }
    FUN_0c4f15f0(uVar3,iVar1,&puStack_b0);
    break;
  case 0x3f:
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,8,param_3);
    func_0x0c4c9570(uVar3,&UNK_0c5b1c65);
    *(byte *)(param_3 + 0xda) = (byte)param_3[0xda] | 4;
    func_0x0c4c8960(uVar3,0x10);
    func_0x0c4c93c0(uVar3,4,0);
    uVar5 = func_0x0c4c8d58(uVar3,0);
    uVar6 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar6,0x2010d06c,0xff,0);
    func_0x0c4c8830(uVar6,2,0);
    puStack_b0 = (undefined *)CONCAT13(puStack_b0._3_1_,0xffffff);
    func_0x0c4c8a70(uVar6,puStack_b0,0);
    func_0x0c4c8bf8(uVar6,0);
    func_0x0c4c8420(uVar6,0x144);
    if ((char)param_3[0xb0] == '\v') {
      uStack_144 = 0x1e;
      iStack_140 = 0x1e;
    }
    else if ((char)param_3[0xb0] == '\f') {
      uStack_144 = 0x14;
      iStack_140 = 0x14;
    }
    else {
      uStack_144 = 10;
      iStack_140 = 10;
    }
    uVar7 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar7,0x2010ce2c,0xff,0);
    func_0x0c4c8830(uVar7,2,0);
    func_0x0c4c8a70(uVar7,0xe5e5e5,0);
    func_0x0c4c8bf8(uVar7,0);
    func_0x0c4c8420(uVar7,0x144);
    uVar8 = FUN_0c988474(uVar3);
    FUN_0c3ff898(uVar8,_FUN_0c4f4cf8,0xff,0);
    func_0x0c4c8628(uVar8,0x144,0x58);
    func_0x0c4c83f0(uVar8,&UNK_0c5b232d,7,param_3);
    uVar9 = FUN_0c988474(uVar3);
    func_0x0c4c8cb8(uVar9,0x222222,0);
    FUN_0c3ff898(uVar9,_FUN_0c4f4cf8,0xff,0);
    FUN_0c9885b4(uVar9,0xffffff);
    func_0x0c4c8628(uVar9,0x144,0x58);
    func_0x0c4c83f0(uVar9,&UNK_0c5b23d5,7,param_3);
    uVar3 = FUN_0c988474(uVar3);
    func_0x0c4c8cb8(uVar3,0x222222,0);
    FUN_0c3ff898(uVar3,_FUN_0c4f4cf8,0xff,0);
    FUN_0c9885b4(uVar3,0xffffff);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c83f0(uVar3,&UNK_0c5b1c65,7,param_3);
    iVar1 = FUN_0c4ba58c(10);
    if (iVar1 == 0x32b) {
      func_0x0c4c7fa0(uVar5,0x2cbbd03c);
      uVar10 = FUN_0c125c38(0x2cbbd080);
      func_0x0c4c9490(uVar6,uVar10);
      uVar10 = FUN_0c125c54(0x2cbbdf80,0x2cbbdf80,iStack_140);
      func_0x0c4c8d60(uVar7,uVar10,uStack_144);
      func_0x0c4c8cb8(uVar8,0x4788ff,0);
      FUN_0c9885b4(uVar8,0xffffff);
      uVar10 = FUN_0c125c38(0x2cbbdfa4);
      FUN_0c988688(uVar8,0x2cb417c4,uVar10);
      uVar10 = FUN_0c125c38(0x2cbbdfc0);
      FUN_0c988688(uVar9,0x2cb417c4,uVar10);
      uVar10 = 0x2cbbd098;
    }
    else {
      func_0x0c4c7fa0(uVar5,0x2cbbd0ac);
      uVar10 = FUN_0c125c38(0x2cbbd0e4);
      func_0x0c4c9490(uVar6,uVar10);
      uVar10 = FUN_0c125c54(0x2cbbdff4,0x2cbbdfd4,iStack_140);
      func_0x0c4c8d60(uVar7,uVar10,uStack_144);
      uStack_d8 = CONCAT13(uStack_d8._3_1_,0xff0000);
      uStack_d8 = CONCAT22(uStack_d8._2_2_,0xe61b);
      func_0x0c4c8cb8(uVar8,uStack_d8,0);
      uStack_dc = uStack_dc & 0xff000000;
      FUN_0c9885b4(uVar8,uStack_dc);
      uVar10 = FUN_0c125c38(0x2cbbe010);
      FUN_0c988688(uVar8,0x2cb417c4,uVar10);
      uVar10 = FUN_0c125c38(0x2cbbdac0);
      FUN_0c988688(uVar9,0x2cb417c4,uVar10);
      uVar10 = 0x2cbbd100;
    }
    uVar10 = FUN_0c125c38(uVar10);
    FUN_0c988688(uVar3,0x2cb417c4,uVar10);
    func_0x0c4c9188(uVar5,2,0,0x18);
    func_0x0c4c8ef0(uVar6,uVar5,0xe,0,0x18);
    func_0x0c4c8ef0(uVar7,uVar6,0xe,0,4);
    uVar5 = 8;
    func_0x0c4c8ef0(uVar8,uVar7,0xe,0,0x18);
    func_0x0c4c8ef0(uVar9,uVar8,0xe,0,8);
code_r0x0c4f46b4:
    func_0x0c4c8ef0(uVar3,uVar9,0xe,0,uVar5);
  }
  return;
}


