// FUN_0c50a114 @ 0xc50a114  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c50a114(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  uint uVar22;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  ushort **ppuStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  switch(param_2) {
  case 1:
    uVar4 = FUN_0c125c38(0x2cbc14a0);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    FUN_0c40a9a4(uVar4,0xffffff);
    uVar3 = uStack_38._3_1_;
    uStack_38 = CONCAT13(uStack_38._3_1_,0xff0000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x8b4a);
    switch(uRam20117538) {
    case 1:
      uStack_38 = CONCAT13(uVar3,0x4cbfff);
      uVar6 = FUN_0c125c38(0x2cbc03d8);
      uVar5 = FUN_0c125c38(0x2cbc1594);
      uVar4 = FUN_0c125c38(0x2cbc15b4);
      break;
    case 2:
      uStack_38 = CONCAT13(uVar3,0x2fff7b);
      uVar6 = FUN_0c125c38(0x2cbc044c);
      uVar5 = FUN_0c125c38(0x2cbc1550);
      uVar4 = FUN_0c125c38(0x2cbc1570);
      break;
    case 3:
      uStack_38 = CONCAT22(uStack_38._2_2_,0xe61b);
      uVar6 = FUN_0c125c38(0x2cbc04f4);
      uVar5 = FUN_0c125c38(0x2cbc150c);
      uVar4 = FUN_0c125c38(0x2cbc152c);
      break;
    case 4:
      uVar6 = FUN_0c125c38(0x2cbc05a0);
      uVar5 = FUN_0c125c38(0x2cbc14c8);
      uVar4 = FUN_0c125c38(0x2cbc14e8);
      break;
    default:
      uVar4 = 0;
      uVar6 = 0;
      uVar5 = uVar6;
    }
    uVar7 = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(uVar7,0);
    func_0x0c4c7c60(uVar7,0);
    func_0x0c4c80a0(uVar7,0);
    func_0x0c4c93c0(uVar7,0);
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c8770(uVar7,0);
    func_0x0c4c8628(uVar7,0x150,0x1a8);
    func_0x0c4c9188(uVar7,2,0,0x38);
    func_0x0c4c93c0(uVar7,0x20,0);
    func_0x0c4c80a0(uVar7,0xc,0);
    uVar8 = FUN_0c9a66bc(uVar7);
    func_0x0c4c9490(uVar8,uVar6);
    FUN_0c3ff898(uVar8,0x2010cf28,0xff,0);
    func_0x0c4c8a70(uVar8,uStack_38,0);
    func_0x0c4c8420(uVar8,0x134);
    func_0x0c4c80e8(uVar8,0x30);
    func_0x0c4c8830(uVar8,2,0);
    func_0x0c4c8bf8(uVar8,0);
    func_0x0c4c9188(uVar8,2,0);
    FUN_0c9a66d8(uVar8);
    uVar6 = func_0x0c4c81e0(uVar7,0);
    func_0x0c4c8cb8(uVar6,uStack_38,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,0x20,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar14 = FUN_0c9a66bc(uVar7);
    uVar15 = FUN_0c125c38(0x2cbc15d8);
    func_0x0c4c9490(uVar14,uVar15);
    FUN_0c3ff898(uVar14,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar14,0x122);
    func_0x0c4c8bf8(uVar14,3);
    FUN_0c9a66d8(uVar14);
    uVar15 = FUN_0c9a66bc(uVar7);
    func_0x0c4c9490(uVar15,uVar5);
    FUN_0c3ff898(uVar15,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar15,0x134);
    func_0x0c4c8bf8(uVar15,0);
    FUN_0c9a66d8(uVar15);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar8,0xd,0,0x1c);
      func_0x0c4c8ef0(uVar14,uVar6,0x14,10,0);
      func_0x0c4c8ef0(uVar15,uVar6,0xd,0,0x12);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar8,0xf,0,0x1c);
      func_0x0c4c8ef0(uVar14,uVar6,0x11,0xfffffff6,0);
      func_0x0c4c8ef0(uVar15,uVar6,0xf,0,0x12);
    }
    uVar5 = func_0x0c4c81e0(uVar7,0);
    func_0x0c4c8cb8(uVar5,uStack_38,0);
    func_0x0c4c83f8(uVar5,0xff,0);
    func_0x0c4c8500(uVar5,0x20,0);
    func_0x0c4c8770(uVar5,0);
    func_0x0c4c8628(uVar5,8,0x20);
    uVar6 = FUN_0c9a66bc(uVar7);
    uVar8 = FUN_0c125c38(0x2cbc15f0);
    func_0x0c4c9490(uVar6,uVar8);
    FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar6,0x122);
    func_0x0c4c8bf8(uVar6,3);
    FUN_0c9a66d8(uVar6);
    uVar8 = FUN_0c9a66bc(uVar7);
    func_0x0c4c9490(uVar8,uVar4);
    FUN_0c3ff898(uVar8,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar8,0x134);
    func_0x0c4c8bf8(uVar8,0);
    func_0x0c4c93c0(uVar8,0);
    FUN_0c9a66d8(uVar8);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar5,uVar15,0xd,0,0x20);
      func_0x0c4c8ef0(uVar6,uVar5,0x14,10,0);
      uVar4 = 0xd;
    }
    else {
      func_0x0c4c8ef0(uVar5,uVar15,0xf,0,0x20);
      func_0x0c4c8ef0(uVar6,uVar5,0x11,0xfffffff6,0);
      uVar4 = 0xf;
    }
    func_0x0c4c8ef0(uVar8,uVar5,uVar4,0,0x14);
    uVar4 = func_0x0c4c81e0(uVar7,0);
    func_0x0c4c8cb8(uVar4,uStack_38,0);
    func_0x0c4c83f8(uVar4,0xff,0);
    func_0x0c4c8500(uVar4,0x20,0);
    func_0x0c4c8770(uVar4,0);
    func_0x0c4c8628(uVar4,8,0x20);
    uVar5 = FUN_0c9a66bc(uVar7);
    uVar6 = FUN_0c125c38(0x2cbc160c);
    func_0x0c4c9490(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar5,0x122);
    func_0x0c4c8bf8(uVar5,3);
    FUN_0c9a66d8(uVar5);
    func_0x0c4c8090(uVar7);
    uVar6 = FUN_0c9a66bc(uVar7);
    uVar14 = FUN_0c125c38(0x2cbc1628);
    func_0x0c4c9490(uVar6,uVar14);
    FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
    iVar9 = FUN_0c3fb858();
    if (iVar9 == 0x13) {
      uVar14 = 0x142;
    }
    else {
      uVar14 = 0x134;
    }
    func_0x0c4c8420(uVar6,uVar14);
    func_0x0c4c8bf8(uVar6,0);
    FUN_0c9a66d8(uVar6);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar4,uVar8,0xd,0,0x20);
      func_0x0c4c8ef0(uVar5,uVar4,0x14,10,0);
      func_0x0c4c8ef0(uVar6,uVar4,0xd,0,0x14);
    }
    else {
      func_0x0c4c8ef0(uVar4,uVar8,0xf,0,0x20);
      func_0x0c4c8ef0(uVar5,uVar4,0x11,0xfffffff6,0);
      func_0x0c4c8ef0(uVar6,uVar4,0xf,0,0x14);
    }
    uVar4 = FUN_0c9a66bc(uVar7);
    uVar5 = FUN_0c125c38(0x2cbc164c);
    func_0x0c4c9490(uVar4,uVar5);
    FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar4,0x134);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8ef0(uVar4,uVar6,0xd,0,0xc);
    FUN_0c9a66d8(uVar4);
    return;
  case 2:
    uVar4 = FUN_0c125c38(0x2cbc1660);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    FUN_0c40a9a4(uVar4,0xffffff);
    uVar4 = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(uVar4,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c83f8(uVar4,0,0);
    func_0x0c4c8770(uVar4,0,0);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c9188(uVar4,2,0,0x38);
    func_0x0c4c93c0(uVar4,0x20,0);
    func_0x0c4c80a0(uVar4,0xc,0);
    uVar5 = func_0x0c4c8f30(uVar4);
    uVar6 = FUN_0c125c38(0x2cbc1688);
    func_0x0c4c9490(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar5,0x134);
    func_0x0c4c8bf8(uVar5,0);
    func_0x0c4c9188(uVar5,2,0,0);
    uVar6 = func_0x0c4c81e0(uVar4,0);
    func_0x0c4c8cb8(uVar6,0x21e2fc,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,2,0);
    func_0x0c4c8770(uVar6,0,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc16b4);
    func_0x0c4c9490(uVar7,uVar8);
    FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar7,0x122);
    func_0x0c4c8bf8(uVar7,3);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,0xd,0,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,0xf,0,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffff6,0);
    }
    iStack_6c = FUN_0c125c38(0x2cbc16dc);
    uStack_68 = FUN_0c125c38(0x2cbc170c);
    uStack_64 = FUN_0c125c38(0x2cbc173c);
    uVar5 = FUN_0c509f98(uVar4,uVar6,&iStack_6c);
    uVar6 = func_0x0c4c81e0(uVar4,0);
    uStack_a0 = CONCAT13(uStack_a0._3_1_,0x6b0000);
    uStack_a0 = CONCAT22(uStack_a0._2_2_,0xff53);
    func_0x0c4c8cb8(uVar6,uStack_a0,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,2,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc176c);
    func_0x0c4c9490(uVar7,uVar8);
    FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar7,0x122);
    func_0x0c4c8bf8(uVar7,3);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,0xd,0xffffffd2,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,0xf,0x2e,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffff6,0);
    }
    uStack_60 = FUN_0c125c38(0x2cbc1798);
    uStack_5c = FUN_0c125c38(0x2cbc17c8);
    uStack_58 = FUN_0c125c38(0x2cbc17f8);
    uVar5 = FUN_0c509f98(uVar4,uVar6,&uStack_60);
    uVar6 = func_0x0c4c81e0(uVar4,0);
    func_0x0c4c8cb8(uVar6,0xffe61b,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,2,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc1828);
    func_0x0c4c9490(uVar7,uVar8);
    FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar7,0x122);
    func_0x0c4c8bf8(uVar7,3);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,0xd,0xffffffd2,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,0xf,0x2e,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffff6,0);
    }
    uStack_54 = FUN_0c125c38(0x2cbc1858);
    uStack_50 = FUN_0c125c38(0x2cbc188c);
    uStack_4c = FUN_0c125c38(0x2cbc18c0);
    uVar5 = FUN_0c509f98(uVar4,uVar6,&uStack_54);
    uVar6 = func_0x0c4c81e0(uVar4,0);
    func_0x0c4c8cb8(uVar6,0xff8a05,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,2,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc18f4);
    func_0x0c4c9490(uVar7,uVar8);
    FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar7,0x122);
    func_0x0c4c8bf8(uVar7,3);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,0xd,0xffffffd2,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,0xf,0x2e,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffff6,0);
    }
    uStack_48 = FUN_0c125c38(0x2cbc1920);
    uStack_44 = FUN_0c125c38(0x2cbc1950);
    uStack_40 = FUN_0c125c38(0x2cbc1980);
    uVar5 = FUN_0c509f98(uVar4,uVar6,&uStack_48);
    uVar6 = func_0x0c4c81e0(uVar4,0);
    uStack_ac = CONCAT13(uStack_ac._3_1_,0xfc0000);
    uStack_ac = CONCAT22(uStack_ac._2_2_,0x2c4c);
    func_0x0c4c8cb8(uVar6,uStack_ac,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,2,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc19b0);
    func_0x0c4c9490(uVar7,uVar8);
    FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar7,0x122);
    func_0x0c4c8bf8(uVar7,3);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,0xd,0xffffffd2,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,0xf,0x2e,0x18);
      func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffff6,0);
    }
    uStack_38 = FUN_0c125c38(0x2cbc19dc);
    uStack_34 = FUN_0c125c38(0x2cbc1a0c);
    uStack_30 = FUN_0c125c38(0x2cbc1a3c);
    FUN_0c509f98(uVar4,uVar6,&uStack_38);
    return;
  case 3:
    uVar4 = FUN_0c125c38(0x2cbc1a6c);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    FUN_0c40a9a4(uVar4,0xffffff);
    iStack_bc = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(iStack_bc,0,0);
    func_0x0c4c7c60(iStack_bc,0,0);
    func_0x0c4c80a0(iStack_bc,0,0);
    func_0x0c4c93c0(iStack_bc,0,0);
    func_0x0c4c83f8(iStack_bc,0,0);
    func_0x0c4c8770(iStack_bc,0,0);
    func_0x0c4c8628(iStack_bc,0x150,0x1a8);
    func_0x0c4c9188(iStack_bc,2,0,0x38);
    func_0x0c4c93c0(iStack_bc,0x20,0);
    func_0x0c4c80a0(iStack_bc,8,0);
    iVar9 = FUN_0c3ff4a4();
    if (iVar9 == 0) {
      puVar10 = (ushort *)FUN_0c503da0();
      puRam201176c0 = puVar10;
      if (puVar10 == (ushort *)0x0) {
        FUN_0c130d20(4,0x2cbc1ad4,0x2cbc1a90,0x2cd2c564);
        return;
      }
    }
    else {
      puVar10 = (ushort *)func_0x0c4c7a40(0xaf4);
      puRam201176c0 = puVar10;
      if (puVar10 == (ushort *)0x0) {
        FUN_0c130d20(3,0x2cbc1aa0,0x2cbc1a90,0x2cd2c564);
        return;
      }
      puVar10[2] = 1;
      *puVar10 = 2;
      iVar9 = FUN_0c131664(0);
      puVar10 = puRam201176c0;
      puRam201176c0[0x10] = 6;
      *(int *)(puVar10 + 10) = iVar9 + -0x15180;
      puVar10[0xc] = 0x2c;
      puVar10[0xd] = 5;
      puVar10[0xe] = 0x1964;
      puVar10[0xf] = 0;
      uVar4 = FUN_0c131664(0);
      puVar10 = puRam201176c0;
      puRam201176c0[0x1c] = 0x1a4;
      *(undefined4 *)(puVar10 + 0x18) = uVar4;
      puVar10[0x1a] = 0x17;
      puVar10[0x1b] = 1;
    }
    FUN_0c130d20(6,0x2cbc1afc,0x2cb7aa24,0x2cd2c564,*puVar10);
    if (*puRam201176c0 != 0) {
      uVar18 = 0;
      do {
        uVar16 = (uint)puRam201176c0[uVar18 * 0xe + 0xc];
        uVar22 = uVar18;
        FUN_0c130d20(6,0x2cbc1b2c,0x2cb7aa24,0x2cd2c564,uVar18,uVar16);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < (int)(uint)*puRam201176c0);
      if (*puRam201176c0 != 0) {
        iVar9 = 0;
        piStack_b8 = (int *)0x0;
        ppuStack_b4 = &puRam201176c0;
        uStack_c0 = 0xffff;
        do {
          uStack_48 = *(undefined4 *)(puRam201176c0 + iVar9 * 0xe + 10);
          uStack_44 = 0;
          iVar11 = FUN_0c134990(&uStack_48);
          uVar18 = *(uint *)(iVar11 + 0x18);
          iVar19 = iVar9 * 8;
          if (uVar18 != uStack_c0) {
            FUN_0c130d20(6,0x2cbc1b5c,0x2cb7aa24,0x2cd2c54c,uVar18,uVar16);
            piVar12 = (int *)FUN_0c99fd64(iStack_bc);
            if (*(int *)(iVar11 + 0x18) == 0) {
              iVar20 = 6;
            }
            else {
              iVar20 = *(int *)(iVar11 + 0x18) + -1;
            }
            iVar13 = FUN_0c3fb858();
            if (((iVar13 == 0x11) || (iVar13 = FUN_0c3fb858(), iVar13 == 0x1c)) ||
               (iVar13 = FUN_0c3fb858(), iVar13 == 0x1d)) {
              iVar13 = FUN_0c3fb834();
              if (((iVar13 == 0) && (iVar13 = FUN_0c3fb858(), iVar13 != 0x1b)) &&
                 (iVar13 = FUN_0c3fb858(), iVar13 != 6)) {
                bVar1 = true;
                goto code_r0x0c50b430;
              }
code_r0x0c50abf2:
              uVar4 = Keyboard(0x2010cf10);
              uVar5 = FUN_0c125c38(0x2cbc01c8);
              uVar18 = *(uint *)(iVar11 + 0xc);
              FUN_0c99fdf8(piVar12,uVar4,uVar5,*(int *)(iVar11 + 0x10) + 1,uVar18);
code_r0x0c50ac12:
              uVar4 = Keyboard(0x2010cf10);
              FUN_0c99fdf8(piVar12,uVar4,0x2cc124d0);
              bVar2 = true;
code_r0x0c50ac26:
              uVar22 = uVar18;
              switch(iVar20) {
              case 0:
                bVar1 = true;
code_r0x0c50bad6:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1b84;
                uVar22 = uVar18;
                break;
              case 1:
                bVar1 = true;
code_r0x0c50bac4:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1b90;
                uVar22 = uVar18;
                break;
              case 2:
                bVar1 = true;
code_r0x0c50bafa:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1b9c;
                uVar22 = uVar18;
                break;
              case 3:
                bVar1 = true;
code_r0x0c50bae8:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1ba8;
                uVar22 = uVar18;
                break;
              case 4:
                bVar1 = true;
code_r0x0c50bb0c:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1bb4;
                uVar22 = uVar18;
                break;
              case 5:
                bVar1 = true;
code_r0x0c50bab2:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1bc0;
                uVar22 = uVar18;
                break;
              case 6:
                bVar1 = true;
code_r0x0c50af5c:
                uVar4 = Keyboard(0x2010cf10);
                uVar5 = 0x2cbc1bcc;
                uVar22 = uVar18;
                break;
              default:
                goto code_r0x0c50afb4;
              }
              uVar5 = FUN_0c125c38(uVar5);
              FUN_0c99fdf8(piVar12,uVar4,0x2cb417c4,uVar5);
              if (!bVar1) {
code_r0x0c50af7c:
                if (bVar2) goto code_r0x0c50af84;
                uVar4 = Keyboard(0x2010cf10);
                FUN_0c99fdf8(piVar12,uVar4,0x2cc0f1cc);
                goto code_r0x0c50af94;
              }
            }
            else {
              iVar13 = FUN_0c3fb858();
              bVar1 = iVar13 == 8;
              iVar13 = FUN_0c3fb834();
              if (((iVar13 == 0) && (iVar13 = FUN_0c3fb858(), iVar13 != 0x1b)) &&
                 (iVar13 = FUN_0c3fb858(), iVar13 != 6)) {
code_r0x0c50b430:
                iVar13 = FUN_0c3fb858();
                if (((((((iVar13 == 0x19) || (iVar13 = FUN_0c3fb858(), iVar13 == 3)) ||
                       (iVar13 = FUN_0c3fb858(), iVar13 == 4)) ||
                      ((iVar13 = FUN_0c3fb858(), iVar13 == 0x1c ||
                       (iVar13 = FUN_0c3fb858(), iVar13 == 0x1d)))) ||
                     ((iVar13 = FUN_0c3fb858(), iVar13 == 0x1a ||
                      ((iVar13 = FUN_0c3fb858(), iVar13 == 0x18 ||
                       (iVar13 = FUN_0c3fb858(), iVar13 == 0x14)))))) ||
                    (iVar13 = FUN_0c3fb858(), iVar13 == 0)) ||
                   (iVar13 = FUN_0c3fb858(), iVar13 == 0x1e)) goto code_r0x0c50b47a;
                uVar21 = FUN_0c3fb858();
                iVar13 = (int)uVar21;
                if (bVar1) {
                  uVar4 = Keyboard(0x2010cf10);
                  uVar5 = FUN_0c125c38(0x2cbc01c8);
                  uVar18 = *(uint *)(iVar11 + 0xc);
                  FUN_0c99fdf8(piVar12,uVar4,uVar5,*(int *)(iVar11 + 0x10) + 1,uVar18);
                  if (iVar13 == 0x25) goto code_r0x0c50ac12;
                  uVar4 = Keyboard(0x2010cf10);
                  FUN_0c99fdf8(piVar12,uVar4,0x2cc0f1cc);
                  bVar2 = false;
                  goto code_r0x0c50ac26;
                }
                bVar2 = iVar13 == 0x25;
                puVar17 = &UNK_0c50bd98;
                switch(iVar20) {
                case 4:
                  do {
                    iVar9 = 0x12;
                    while( true ) {
                      while( true ) {
                        do {
                          FUN_0c130d20(7,0x2cbf3474,iVar9);
                          func_0x0c4c7fa0(ppuStack_b4,*(undefined4 *)(iVar9 * 4 + 0x2cd41054));
                          func_0x0c4c8ef0(ppuStack_b4,iVar19,0x14,0x14,iVar11);
                          uVar4 = func_0x0c4c8f30(piStack_b8);
                          func_0x0c4c8a70(uVar4,0xffffff,0);
                          EsdRegRead(uVar4,0);
                          iVar9 = iRam00000004;
                          *piVar12 = iVar11;
                          piVar12[1] = iVar11;
                          piVar12[2] = iVar11;
                          piVar12[3] = iVar11;
                          iVar9 = iVar9 + iVar20;
                          piVar12[4] = iVar11;
                          uVar5 = *(undefined4 *)(iVar9 + 0x10);
                          iVar20 = iVar20 + 0x5c;
                          iVar19 = func_0x0c4c85b0(uVar5);
                          iVar19 = iVar19 + -3;
                          if (0x12 < iVar19) {
                            iVar19 = 0x13;
                          }
                          func_0x0c4c8db0(piVar12,uVar5,iVar19);
                          uVar5 = *(undefined4 *)(iVar9 + 0x14);
                          iStack_7c = iVar11;
                          iStack_78 = iVar11;
                          iStack_74 = iVar11;
                          iStack_70 = iVar11;
                          iStack_6c = iVar11;
                          iVar9 = func_0x0c4c85b0(uVar5);
                          iVar9 = iVar9 + -3;
                          if (0x12 < iVar9) {
                            iVar9 = 0x13;
                          }
                          func_0x0c4c8db0(&iStack_7c,uVar5,iVar9);
                          func_0x0c4c8980(&uStack_68,0,0x40);
                          FUN_0c12a8bc(&uStack_68,0x40,0x2cbf3468,&iStack_7c,piVar12);
                          func_0x0c4c9490(uVar4,&uStack_68);
                          func_0x0c4c8830(uVar4,3,0);
                          func_0x0c4c8628(uVar4,0xa8,0x28);
                          func_0x0c4c8ef0(uVar4,ppuStack_b4,0x14,0xffffffda,iVar11);
                          iStack_bc = iStack_bc + 1;
                          if ((int)(uint)uRam00000000 <= iStack_bc) goto code_r0x0c5cb936;
                          ppuStack_b4 = (ushort **)func_0x0c4c8d58(piStack_b8,0);
                          if (*(int *)(iRam00000004 + iVar20 + 0x24) == 0) {
                            iVar9 = 0x22;
                          }
                          else {
                            iVar9 = FUN_0c12bcd8();
                          }
                          iVar19 = func_0x0c4c8f30(piStack_b8);
                          func_0x0c4c8a70(iVar19,0xffffff,0);
                          EsdRegRead(iVar19,0);
                          func_0x0c4c8628(iVar19,0x50,0x28);
                          func_0x0c4c8da0(iVar19,0xff,0);
                          iVar13 = *(int *)(iRam00000004 + iVar20 + 0x58);
                          uVar18 = func_0x0c4c85b0(iVar13);
                          if (uVar18 < 7) {
                            func_0x0c4c9490(iVar19);
                          }
                          else {
                            func_0x0c4c8d60(iVar19,0x2cbf3498,iVar13 + 6);
                          }
                          func_0x0c4c7c08(iVar19,10,iStack_bc * 0x40 + 0x18);
                        } while (iVar9 < 0x23);
                        if (0x38 < iVar9) break;
                        if (iVar9 < 0x35) {
                          if (iVar9 == 0x31) {
                            iVar9 = 0x14;
                          }
                          else {
                            iVar9 = 0x22;
                          }
                        }
                        else {
                          iVar9 = 0x14;
                        }
                      }
                      if (iVar9 < 0x3b) break;
                      if (iVar9 == 0x12d) {
                        iVar9 = 0x15;
                      }
                      else {
                        iVar9 = 0x22;
                      }
                    }
                  } while( true );
                case 5:
                  EsdRegRead(iVar19);
                  func_0x0c4c8628(iVar19,0xb6,0x24);
                case 1:
                  func_0x0c4c8830(iVar19,3);
                  func_0x0c4c8da0(iVar19,0xff,iVar11);
                case 0:
                  func_0x0c4c8ef0(iVar19,bVar2,0xf,iVar11,10);
                  puVar17 = (undefined *)0x2cd410e0;
                case 3:
                  func_0x0c4c9490(iVar19,*(undefined4 *)(puVar17 + iVar20 * 4));
                  uVar21 = 0x2cbf344800000007;
                case 2:
                  FUN_0c130d20((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
                  iStack_c4 = iVar9;
code_r0x0c5cb936:
                  uVar4 = FUN_0c5c4ec0(uRam2012043c,iStack_c4);
                  func_0x0c4c9550(uVar4,0);
                  return;
                case 6:
                  func_0x0c4c8ef0(piVar12,iVar13,0xd,0,iVar11);
                  func_0x0c4c9490(piVar12,*(undefined4 *)(iVar19 + 8));
                  return;
                }
                goto code_r0x0c50af7c;
              }
code_r0x0c50b47a:
              if (bVar1) goto code_r0x0c50abf2;
              switch(iVar20) {
              case 0:
                bVar2 = true;
                goto code_r0x0c50bad6;
              case 1:
                bVar2 = true;
                goto code_r0x0c50bac4;
              case 2:
                bVar2 = true;
                goto code_r0x0c50bafa;
              case 3:
                bVar2 = true;
                goto code_r0x0c50bae8;
              case 4:
                bVar2 = true;
                goto code_r0x0c50bb0c;
              case 5:
                bVar2 = true;
                goto code_r0x0c50bab2;
              case 6:
                bVar2 = true;
                goto code_r0x0c50af5c;
              }
code_r0x0c50af84:
              uVar4 = Keyboard(0x2010cf10);
              FUN_0c99fdf8(piVar12,uVar4,0x2cc124d0);
code_r0x0c50af94:
              uVar4 = Keyboard(0x2010cf10);
              uVar5 = FUN_0c125c38(0x2cbc01c8);
              uVar22 = *(uint *)(iVar11 + 0xc);
              FUN_0c99fdf8(piVar12,uVar4,uVar5,*(int *)(iVar11 + 0x10) + 1,uVar22);
            }
code_r0x0c50afb4:
            iStack_74 = CONCAT13(iStack_74._3_1_,0x999999);
            FUN_0c99fdcc(piVar12,0,iStack_74);
            iStack_78 = CONCAT13(iStack_78._3_1_,0x999999);
            FUN_0c99fdcc(piVar12,1,iStack_78);
            iStack_7c = CONCAT13(iStack_7c._3_1_,0x999999);
            FUN_0c99fdcc(piVar12,2,iStack_7c);
            if (piStack_b8 == (int *)0x0) {
              func_0x0c4c9188(piVar12,2,0);
            }
            else {
              uVar22 = 0x20;
              func_0x0c4c8ef0(piVar12,piStack_b8,0xe,0,0x20);
            }
            uStack_c0 = (uint)*(ushort *)(iVar11 + 0x18);
            piStack_b8 = piVar12;
          }
          piVar12 = (int *)func_0x0c4c81e0(iStack_bc,0);
          func_0x0c4c8628(piVar12,0x148,0x70);
          func_0x0c4c8770(piVar12,0);
          func_0x0c4c91b0(piVar12,0x10);
          func_0x0c4c8cb8(piVar12,0x222222,0);
          func_0x0c4c8500(piVar12,0x18,0);
          func_0x0c4c89c0(piVar12,0);
          func_0x0c4c7c60(piVar12,0);
          func_0x0c4c80a0(piVar12,0);
          func_0x0c4c93c0(piVar12,0);
          uVar4 = func_0x0c4c8f30(piVar12);
          func_0x0c4c8628(uVar4,0x130,0x200007d1);
          iVar11 = FUN_0c503c2c(*(undefined4 *)(puRam201176c0 + iVar9 * 0xe + 10),
                                puRam201176c0[iVar9 * 0xe + 2],0x2011768c,0x32);
          if (iVar11 == 0) {
            FUN_0c4cdc74(puRam201176c0[iVar9 * 0xe + 2]);
            uVar5 = FUN_0c125c38();
            func_0x0c4c9490(uVar4,uVar5);
          }
          else {
            uVar5 = FUN_0c125c38(0x2011768c);
            func_0x0c4c9490(uVar4,uVar5);
          }
          func_0x0c4c8830(uVar4,1,0);
          FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
          func_0x0c4c8bf8(uVar4,3);
          func_0x0c4c9188(uVar4,1,0xc,0xd);
          func_0x0c4c8090(uVar4);
          iStack_c4 = func_0x0c4c79b0(uVar4);
          uVar5 = FUN_0c99fd64(piVar12);
          func_0x0c4c7c60(uVar5,0);
          if (puRam201176c0[iVar9 * 0xe + 0xd] == 5) {
            uVar18 = *(uint *)(puRam201176c0 + iVar9 * 0xe + 0xe);
            if (uVar18 < 1000) {
              uVar6 = Keyboard(0x2010cef8);
              FUN_0c99fdf8(uVar5,uVar6,0x2cbbd668,uVar18);
              uVar6 = Keyboard(0x2010cef8);
              uVar7 = FUN_0c125c38(0x2cbb399c);
              uVar21 = CONCAT44(uVar16,uVar22);
            }
            else {
              uVar21 = FUN_0c67ddb8(uVar18);
              uVar21 = _fusion_center_update_image
                                 ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x408f4000);
              uVar6 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40590000);
              uVar21 = FUN_0c685550(uVar6);
              _fusion_center_update_image((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x40590000)
              ;
              uVar6 = FUN_0c67e49c();
              uVar7 = Keyboard(0x2010cef8);
              uVar21 = FUN_0c67ddfc(uVar6);
              FUN_0c99fdf8(uVar5,uVar7,0x2cc1ff78);
              uVar6 = Keyboard(0x2010cef8);
              uVar7 = FUN_0c125c38(0x2cbb36b4);
            }
          }
          else {
            uVar6 = Keyboard(0x2010cef8);
            FUN_0c99fdf8(uVar5,uVar6,0x2cbbd668,puRam201176c0[iVar9 * 0xe + 0xe]);
            uVar6 = Keyboard(0x2010cef8);
            uVar7 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
            uVar21 = CONCAT44(uVar16,uVar22);
          }
          uVar16 = (uint)((ulonglong)uVar21 >> 0x20);
          FUN_0c99fdf8(uVar5,uVar6,0x2cb4c0ac,uVar7,(int)uVar21);
          func_0x0c4c8ef0(uVar5,uVar4,0xd,0,0);
          FUN_0c99fdcc(uVar5,0,0x999999);
          FUN_0c99fdcc(uVar5,1,0x999999);
          uVar6 = func_0x0c4c8f30(piVar12);
          FUN_0c12a8bc(&uStack_38,0x10,0x2cbbd668,puRam201176c0[iVar9 * 0xe + 0xc]);
          func_0x0c4c9490(uVar6,&uStack_38);
          uStack_90 = CONCAT13(uStack_90._3_1_,0x990000);
          uStack_90 = CONCAT22(uStack_90._2_2_,0x9999);
          func_0x0c4c8a70(uVar6,uStack_90,0);
          uVar7 = Keyboard(0x2010cef8);
          func_0x0c4c8e78(uVar6,uVar7,0);
          func_0x0c4c8420(uVar6,0x200007d1);
          uVar7 = func_0x0c4c8f30(piVar12);
          uVar8 = FUN_0c125c38(0x2cbc1bd8);
          func_0x0c4c8d60(uVar7,0x2cb417c4,uVar8);
          uStack_94 = CONCAT13(uStack_94._3_1_,0x990000);
          uStack_94 = CONCAT22(uStack_94._2_2_,0x9999);
          func_0x0c4c8a70(uVar7,uStack_94,0);
          uVar8 = Keyboard(0x2010cef8);
          func_0x0c4c8e78(uVar7,uVar8,0);
          func_0x0c4c8420(uVar7,0x200007d1);
          func_0x0c4c8ef0(piVar12,piStack_b8,0xe,0,8);
          func_0x0c4c8090(uVar5);
          func_0x0c4c8090(uVar6);
          func_0x0c4c8090(uVar7);
          iVar11 = func_0x0c4c8100(uVar6);
          iVar19 = func_0x0c4c8100(uVar7);
          iVar20 = func_0x0c4c8100(uVar5);
          if (iVar11 + iVar19 + 0xc + iVar20 < 0x12d) {
            iVar11 = func_0x0c4c8100(uVar7);
            func_0x0c4c8bf8(uVar7,4);
            func_0x0c4c8ef0(uVar6,uVar4,0xf,-0xc - iVar11,0);
            uVar22 = 0;
            func_0x0c4c8ef0(uVar7,uVar6,0x14,0xc);
            iVar11 = FUN_0c3fb834();
          }
          else {
            func_0x0c4c8ef0(uVar6,uVar5,0xd,0,0);
            uVar22 = 0;
            func_0x0c4c8ef0(uVar7,uVar6,0x14,0xc);
            iVar11 = func_0x0c4c79b0(uVar6);
            if (iStack_c4 < 0x30) {
              iVar11 = iVar11 + 0x30;
            }
            else {
              iVar11 = iVar11 + iStack_c4;
            }
            func_0x0c4c80e8(piVar12,iVar11 + 0x48);
            func_0x0c4c8420(uVar7,0x104);
            func_0x0c4c8bf8(uVar7,3);
            iVar11 = FUN_0c3fb834();
          }
          if (iVar11 != 0) {
            __proto__(piVar12);
          }
          iVar9 = iVar9 + 1;
          piStack_b8 = piVar12;
        } while (iVar9 < (int)(uint)*puRam201176c0);
      }
    }
    break;
  case 4:
    uVar4 = FUN_0c125c38(0x2cbc1bf4);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    iStack_6c = CONCAT13(iStack_6c._3_1_,0xffffff);
    FUN_0c40a9a4(uVar4,iStack_6c);
    uVar4 = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(uVar4,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c83f8(uVar4,0,0);
    func_0x0c4c8770(uVar4,0,0);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c9188(uVar4,2,0,0x38);
    func_0x0c4c93c0(uVar4,0x20,0);
    func_0x0c4c80a0(uVar4,0xc,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0xff8b4a);
    uVar5 = func_0x0c4c8f30(uVar4);
    uVar6 = func_0x0c4c8f30(uVar4);
    if (bRam201174f8 < 0x29) {
      uVar7 = FUN_0c125c38(0x2cbc1c20);
      func_0x0c4c9490(uVar6,uVar7);
      uVar7 = FUN_0c125c38(0x2cbc1c3c);
      func_0x0c4c9490(uVar5,uVar7);
    }
    else if (bRam201174f8 < 0x3d) {
      uStack_38 = CONCAT22(uStack_38._2_2_,0xe61b);
      uVar7 = FUN_0c125c38(0x2cbc15f0);
      func_0x0c4c9490(uVar6,uVar7);
      uVar7 = FUN_0c125c38(0x2cbc1c54);
      func_0x0c4c9490(uVar5,uVar7);
    }
    else if (bRam201174f8 < 0x56) {
      uStack_38 = CONCAT13(uStack_38._3_1_,0x2fff7b);
      uVar7 = FUN_0c125c38(0x2cbc15f0);
      func_0x0c4c9490(uVar6,uVar7);
      uVar7 = FUN_0c125c38(0x2cbc1c6c);
      func_0x0c4c9490(uVar5,uVar7);
    }
    else {
      uStack_38 = CONCAT13(uStack_38._3_1_,0x4cbfff);
      uVar7 = FUN_0c125c38(0x2cbc15f0);
      func_0x0c4c9490(uVar6,uVar7);
      uVar7 = FUN_0c125c38(0x2cbc1c88);
      func_0x0c4c9490(uVar5,uVar7);
    }
    uVar4 = func_0x0c4c81e0(uVar4,0);
    func_0x0c4c8cb8(uVar4,uStack_38,0);
    func_0x0c4c83f8(uVar4,0xff,0);
    func_0x0c4c8500(uVar4,2,0);
    func_0x0c4c8770(uVar4,0);
    func_0x0c4c8628(uVar4,8,0x20);
    iVar9 = FUN_0c3fb858();
    if ((iVar9 == 9) || (iVar9 = FUN_0c3fb858(), iVar9 == 0x12)) {
      func_0x0c4c9188(uVar4,3,0xfffffff0,0);
    }
    else {
      func_0x0c4c9188(uVar4,1,0x10,0);
    }
    FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
    iStack_70 = CONCAT13(iStack_70._3_1_,0xffffff);
    func_0x0c4c8a70(uVar6,iStack_70,0);
    func_0x0c4c8420(uVar6,0x122);
    func_0x0c4c8bf8(uVar6,3);
    FUN_0c3ff898(uVar5,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar5,0x134);
    func_0x0c4c8bf8(uVar5,0);
    iVar9 = FUN_0c3fb858();
    if ((iVar9 == 9) || (iVar9 = FUN_0c3fb858(), iVar9 == 0x12)) {
      func_0x0c4c8830(uVar6,3,0);
      func_0x0c4c8628(uVar6,0x122,0x34);
      func_0x0c4c8830(uVar5,3,0);
      func_0x0c4c8ef0(uVar6,uVar4,0x11,0xfffffff6,0);
      uVar6 = 0xf;
    }
    else {
      func_0x0c4c8830(uVar6,1,0);
      func_0x0c4c8ef0(uVar6,uVar4,0x14,10,0);
      uVar6 = 0xd;
    }
    func_0x0c4c8ef0(uVar5,uVar4,uVar6,0,0x14);
    return;
  case 5:
    uVar4 = FUN_0c125c38(0x2cbc1ca0);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    uStack_60 = CONCAT13(uStack_60._3_1_,0xffffff);
    FUN_0c40a9a4(uVar4,uStack_60);
    uVar4 = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(uVar4,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c83f8(uVar4,0,0);
    func_0x0c4c8770(uVar4,0,0);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c9188(uVar4,2,0,0x38);
    func_0x0c4c93c0(uVar4,0x20,0);
    func_0x0c4c80a0(uVar4,0xc,0);
    uVar4 = func_0x0c4c8f30(uVar4);
    uVar5 = FUN_0c125c38(0x2cbc1cc8);
    func_0x0c4c9490(uVar4,uVar5);
    uVar5 = 0x2010cf10;
    goto code_r0x0c50a1f4;
  case 6:
    uVar4 = FUN_0c125c38(0x2cbc1cf4);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    uStack_54 = CONCAT13(uStack_54._3_1_,0xffffff);
    FUN_0c40a9a4(uVar4,uStack_54);
    uVar4 = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(uVar4,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c83f8(uVar4,0,0);
    func_0x0c4c8770(uVar4,0,0);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c9188(uVar4,2,0,0x38);
    func_0x0c4c93c0(uVar4,0x20,0);
    func_0x0c4c80a0(uVar4,0xc,0);
    uVar4 = func_0x0c4c8f30(uVar4);
    uVar5 = FUN_0c125c38(0x2cbc1d20);
    func_0x0c4c9490(uVar4,uVar5);
    uVar5 = 0x2010ce74;
code_r0x0c50a1f4:
    FUN_0c3ff898(uVar4,uVar5,0xff,0);
    func_0x0c4c8420(uVar4,0x134);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c9188(uVar4,2,0,0);
    break;
  case 7:
    uVar4 = FUN_0c125c38(0x2cbc14a0);
    uVar4 = FUN_0c9a7260(param_1,uVar4,1,0,0);
    func_0x0c4c80e8(uVar4,0x38);
    uStack_38 = CONCAT13(uStack_38._3_1_,0xffffff);
    FUN_0c40a9a4(uVar4,uStack_38);
    uVar4 = FUN_0c9a7244(param_1);
    func_0x0c4c89c0(uVar4,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c83f8(uVar4,0,0);
    func_0x0c4c8770(uVar4,0,0);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c9188(uVar4,2,0,0x38);
    func_0x0c4c93c0(uVar4,0x20,0);
    func_0x0c4c80a0(uVar4,0xc,0);
    uVar5 = func_0x0c4c8f30(uVar4);
    uVar6 = FUN_0c125c38(0x2cbc0330);
    func_0x0c4c9490(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010d06c,0xff,0);
    func_0x0c4c8420(uVar5,0x134);
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c8bf8(uVar5,0);
    func_0x0c4c9188(uVar5,2,0,10);
    uVar6 = func_0x0c4c81e0(uVar4,0);
    uStack_48 = CONCAT13(uStack_48._3_1_,0xe5e5e5);
    func_0x0c4c8cb8(uVar6,uStack_48,0);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8500(uVar6,2,0);
    func_0x0c4c8770(uVar6,0,0);
    func_0x0c4c8628(uVar6,8,0x20);
    uVar7 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc15f0);
    func_0x0c4c9490(uVar7,uVar8);
    FUN_0c3ff898(uVar7,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar7,0x122);
    func_0x0c4c8bf8(uVar7,3);
    func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
    uVar4 = func_0x0c4c8f30(uVar4);
    uVar8 = FUN_0c125c38(0x2cbc1d50);
    func_0x0c4c9490(uVar4,uVar8);
    FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
    func_0x0c4c8420(uVar4,0x13a);
    func_0x0c4c8bf8(uVar4,0);
    iVar9 = FUN_0c3fb834();
    if (iVar9 == 0) {
      func_0x0c4c8ef0(uVar6,uVar5,0xd,0,0xf);
      func_0x0c4c8ef0(uVar7,uVar6,0x14,10,0);
      func_0x0c4c8ef0(uVar4,uVar6,0xd,0,0x12);
    }
    else {
      func_0x0c4c8ef0(uVar6,uVar5,0xf,0,0xf);
      func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffff6,0);
      func_0x0c4c8ef0(uVar4,uVar6,0xf,0,0x12);
    }
  }
  return;
}


