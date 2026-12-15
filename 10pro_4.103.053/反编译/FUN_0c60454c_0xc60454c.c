// FUN_0c60454c @ 0xc60454c  (thumb)

void FUN_0c60454c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iStack_a4;
  uint uStack_88;
  uint uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc47224,0x2cc454b0,0x2cdc5818);
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((iRam20105300 == 0) && (FUN_0c604404(), iRam20105300 == 0)) {
    return;
  }
  iVar2 = iRam20105300;
  uVar14 = *(undefined4 *)(iRam20105300 + 0x10);
  *(undefined4 *)(iRam20105300 + 0x88) = param_1[4];
  uVar11 = param_1[6];
  *(int *)(iVar2 + 0x14) = param_2;
  *(undefined4 *)(iVar2 + 0x8c) = uVar11;
  if (param_3 != (undefined4 *)0x0) {
    uVar11 = *param_3;
    *(undefined4 **)(iVar2 + 0xa0) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = uVar11;
  }
  uVar11 = param_1[1];
  *(undefined4 *)(iVar2 + 0x18) = *param_1;
  *(undefined4 *)(iVar2 + 0x1c) = uVar11;
  *(undefined4 *)(iVar2 + 0x20) = param_1[2];
  uVar11 = param_1[0xd];
  *(undefined4 *)(iVar2 + 0x48) = param_1[0xc];
  *(undefined4 *)(iVar2 + 0x4c) = uVar11;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47184,0x2cc454b0,0x2cdc5808);
    iVar2 = iRam20105300;
    goto LAB_0c604b92;
  }
  iVar7 = *(int *)(iVar2 + 0xa0);
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47244,0x2cc454b0,0x2cdc5808);
    iVar2 = iRam20105300;
    goto LAB_0c604b92;
  }
  bVar1 = *(byte *)(iVar7 + 4);
  uVar17 = *(uint *)(iVar7 + 0xc);
  puVar6 = (uint *)(iVar7 + 0x10);
  if (bVar1 == 0) {
    puVar6 = (uint *)(iVar7 + 0x14);
  }
  uVar16 = *puVar6;
  uVar8 = *(uint *)(iVar7 + 8);
  if (bVar1 == 0) {
    iVar13 = 7;
  }
  else {
    iVar13 = 0xb;
  }
  if (((uVar8 == 0) || (uVar17 == 0)) || (uVar16 == 0)) goto LAB_0c604b92;
  iVar2 = *(int *)(iVar7 + 0x18);
  iVar9 = *(int *)(iVar7 + 0x1c);
  if (bVar1 == 0) {
    iVar7 = *(int *)(iVar7 + 0x24);
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x20);
  }
  uVar11 = func_0x0c5965a8(param_2);
  FUN_0c5ff3c8(uVar11,0x50,(uint)(iVar2 * 100) / uVar8,(uint)(iVar9 * 100) / uVar17,
               (uint)(iVar7 * 100) / uVar16,bVar1 ^ 1,0,0,0);
  func_0x0c597290(uVar11,2,0,0x1e);
  uVar11 = func_0x0c597170(*(undefined4 *)(iRam20105300 + 0x14));
  func_0x0c596248(uVar11,0x144,0x30);
  func_0x0c595b38(uVar11,2,0);
  FUN_0c909364(uVar11,0x2011a0e8,0xff,0);
  func_0x0c596ca0(uVar11,3);
  func_0x0c597290(uVar11,2,0,0x80);
  uVar3 = func_0x0c597170(*(undefined4 *)(iRam20105300 + 0x14));
  func_0x0c596248(uVar3,0x148,0x200007d1);
  FUN_0c909364(uVar3,0x20119f80,0xff,0);
  func_0x0c5966a0(uVar3,0xf2f2f2,0);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c596ca0(uVar3,0);
  func_0x0c596ac8(uVar3,uVar11,0xe,0,8);
  iVar2 = *(int *)(iRam20105300 + 0x10);
  if (iVar2 == iVar13) {
    uVar4 = FUN_0ca41974(0x2cc47258);
    func_0x0c595c20(uVar11,uVar4);
    iVar2 = *(int *)(iRam20105300 + 0x8c);
    if (iVar2 == 0) {
      iVar2 = 0x2ccef414;
    }
    func_0x0c595c20(uVar3,iVar2);
    iVar2 = *(int *)(iRam20105300 + 0xa0);
    if (iVar2 != 0) {
      iVar7 = func_0x0c595bb0(*(undefined4 *)(iRam20105300 + 0x14));
      func_0x0c596248(iVar7,0x148,0xb0);
      func_0x0c5964d0(iVar7,0x1f1f1f,0);
      func_0x0c597288(iVar7,0,0);
      func_0x0c597238(iVar7,0x18,0);
      func_0x0c5975c0(iVar7,0,0);
      func_0x0c595bc8(iVar7,0,0);
      func_0x0c596568(iVar7,0,0);
      func_0x0c595d88(iVar7,0,0);
      func_0x0c5964b8(iVar7,0x10);
      iVar13 = 0xe;
      puVar15 = (undefined4 *)0x2cdc5794;
      cVar10 = '\0';
      do {
        if ((99 < *(uint *)(iVar2 + 0xac)) && (99 < *(uint *)(iVar2 + 0xa8))) {
          if (*(char *)(iVar2 + 0xb8) == '\0') {
            uVar17 = *(uint *)(iVar2 + 0xb0);
          }
          else {
            uVar17 = *(uint *)(iVar2 + 0xb4);
          }
          if (99 < uVar17) {
            cVar10 = cVar10 + '\x01';
          }
        }
        uVar11 = func_0x0c595bb0(iVar7);
        func_0x0c596248(uVar11,0x24,0x48);
        func_0x0c596f60(uVar11,0);
        func_0x0c597288(uVar11,0);
        func_0x0c5975c0(uVar11,0);
        func_0x0c595bc8(uVar11,0);
        func_0x0c596568(uVar11,0);
        func_0x0c595d88(uVar11,0);
        func_0x0c595e38(uVar11,iVar13,0x54);
        func_0x0c5964b8(uVar11,0x10);
        uVar4 = func_0x0c597170(uVar11);
        func_0x0c597290(uVar4,2,0);
        FUN_0c909364(uVar4,0x20119f44,0xff,0);
        puVar15 = puVar15 + 1;
        uVar5 = FUN_0ca41974(*puVar15);
        func_0x0c595c20(uVar4,uVar5);
        if (*(char *)(iVar2 + 0xb8) == '\0') {
          uVar4 = *(undefined4 *)(iVar2 + 0xb0);
        }
        else {
          uVar4 = *(undefined4 *)(iVar2 + 0xb4);
        }
        uVar11 = func_0x0c5965a8(uVar11);
        FUN_0c5ff3c8(uVar11,0x24,*(undefined4 *)(iVar2 + 0xac),*(undefined4 *)(iVar2 + 0xa8),uVar4,
                     *(byte *)(iVar2 + 0xb8) ^ 1,0,0,0);
        iVar13 = iVar13 + 0x2c;
        func_0x0c597290(uVar11,2,0,0x24);
        iVar2 = iVar2 + 0x14;
      } while (iVar13 != 0x142);
      uVar11 = FUN_0ca41990(0x2cc474bc,0x2cc474a0,cVar10);
      FUN_0ca46938(&uStack_7c,0x20,uVar11,cVar10,7);
      uVar11 = func_0x0c597170(iVar7);
      func_0x0c5964c0(uVar11,300);
      func_0x0c596ca0(uVar11,3);
      func_0x0c595b38(uVar11,2,0);
      FUN_0c909364(uVar11,0x2011a0e8,0xff,0);
      func_0x0c597290(uVar11,2,0,0x14);
      func_0x0c595c20(uVar11,&uStack_7c);
      goto LAB_0c6049ae;
    }
    FUN_0ca4ef40(3,0,0x2cc47244,0x2cc454b0,0x2cdc57b4);
    uVar11 = *(undefined4 *)(iRam20105300 + 0x14);
    iVar7 = 0;
    goto LAB_0c6049c8;
  }
  if (iVar2 == 3) {
    uVar4 = FUN_0ca41974(0x2cc47268);
    func_0x0c595c20(uVar11,uVar4);
    uVar11 = 0x2cc4727c;
LAB_0c604c80:
    uVar11 = FUN_0ca41974(uVar11);
    func_0x0c595c20(uVar3,uVar11);
  }
  else {
    if (iVar2 == 5) {
      uVar4 = FUN_0ca41974(0x2cc47268);
      func_0x0c595c20(uVar11,uVar4);
      uVar11 = 0x2cc472a4;
      goto LAB_0c604c80;
    }
    if (iVar2 == 6) {
      uVar4 = FUN_0ca41974(0x2cc47268);
      func_0x0c595c20(uVar11,uVar4);
      uVar11 = 0x2cc472cc;
      goto LAB_0c604c80;
    }
    if (iVar2 << 0x1f < 0) {
      uVar4 = FUN_0ca41974(0x2cc472f8);
      func_0x0c595c20(uVar11,uVar4);
      uVar11 = 0x2cc47308;
      goto LAB_0c604c80;
    }
    if (iVar2 << 0x1e < 0) {
      uVar4 = FUN_0ca41974(0x2cc47324);
      func_0x0c595c20(uVar11,uVar4);
      uVar11 = 0x2cc47338;
      goto LAB_0c604c80;
    }
    if (iVar2 << 0x1d < 0) {
      uVar4 = FUN_0ca41974(0x2cc47358);
      func_0x0c595c20(uVar11,uVar4);
      uVar11 = 0x2cc47368;
      goto LAB_0c604c80;
    }
  }
  iVar2 = *(int *)(iRam20105300 + 0xa0);
  uVar11 = *(undefined4 *)(iRam20105300 + 0x14);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47244,0x2cc454b0,0x2cdc57c8);
    uVar11 = *(undefined4 *)(iRam20105300 + 0x14);
    iVar7 = 0;
  }
  else {
    uVar8 = *(uint *)(iVar2 + 8);
    uVar16 = *(uint *)(iVar2 + 0xc);
    uVar17 = *(uint *)(iVar2 + 0x14);
    if (((uVar8 != 0) && (uVar16 != 0)) && (uVar17 != 0)) {
      iVar13 = *(int *)(iVar2 + 0x18);
      iVar9 = *(int *)(iVar2 + 0x1c);
      iVar12 = *(int *)(iVar2 + 0x24);
      iVar7 = func_0x0c595bb0(uVar11);
      func_0x0c596248(iVar7,0x146,0x19e);
      func_0x0c5964d0(iVar7,0x191919,0);
      func_0x0c597288(iVar7,0);
      func_0x0c597238(iVar7,0x18,0);
      func_0x0c5975c0(iVar7,0);
      func_0x0c595bc8(iVar7,0);
      func_0x0c596568(iVar7,0);
      func_0x0c595d88(iVar7,0);
      func_0x0c5964b8(iVar7,0x10);
      uVar11 = func_0x0c597170(iVar7);
      func_0x0c596248(uVar11,0x12a,0x30);
      FUN_0c909364(uVar11,0x2011a0e8,0xff,0);
      func_0x0c595b38(uVar11,2,0);
      func_0x0c595e38(uVar11,0xe,0x14);
      uVar4 = FUN_0ca41974(0x2cc47388);
      func_0x0c595c20(uVar11,uVar4);
      uStack_7c = FUN_0ca41974(0x2cc47398);
      uStack_78 = *(undefined4 *)(iVar2 + 0x18);
      uStack_6c = 0x54;
      uStack_70 = 0xff5c0b;
      uStack_68 = 0xc5ff561;
      uStack_74 = uVar8;
      uStack_64 = (uint)(iVar13 * 100) / uVar8;
      uStack_60 = FUN_0ca41974(0x2cc473b4);
      uStack_5c = *(undefined4 *)(iVar2 + 0x1c);
      uStack_50 = 0xc1;
      uStack_54 = 0xaaff33;
      uStack_4c = 0xc5ff6d1;
      uStack_58 = uVar16;
      uStack_48 = (uint)(iVar9 * 100) / uVar16;
      uStack_44 = FUN_0ca41974(0x2cc473d0);
      puVar6 = &uStack_7c;
      uStack_40 = *(undefined4 *)(iVar2 + 0x24);
      uStack_3c = uVar17;
      uStack_2c = (uint)(iVar12 * 100) / uVar17;
      uStack_38 = 0x42d0ff;
      iStack_a4 = 0;
      uStack_34 = 0x12e;
      uStack_30 = 0xc5ff841;
      do {
        uVar17 = puVar6[4];
        uVar11 = func_0x0c597170(iVar7);
        FUN_0c909364(uVar11,0x20119f44,0xff,0);
        func_0x0c595c20(uVar11,*puVar6);
        func_0x0c595e38(uVar11,0xe,uVar17 + 10);
        uVar4 = func_0x0c597170(iVar7);
        uVar5 = FUN_0c909348(0x2011a0e8);
        func_0x0c595d58(uVar4,uVar5,0);
        func_0x0c5973b8(uVar4,0x2cc355d4,puVar6[1]);
        uStack_88 = puVar6[3] & 0xffffff;
        func_0x0c5966a0(uVar4,uStack_88,0);
        func_0x0c596ac8(uVar4,uVar11,0xd,0,4);
        uVar11 = func_0x0c597170(iVar7);
        func_0x0c5973b8(uVar11,0x2cc2e25c,puVar6[2]);
        FUN_0c909364(uVar11,0x20119f2c,0xb2,0);
        func_0x0c596ac8(uVar11,uVar4,0x14,4,4);
        uVar11 = func_0x0c5965a8(iVar7);
        (*(code *)puVar6[5])(uVar11,puVar6[6],0x48);
        func_0x0c595e38(uVar11,0xf5,uVar17 + 0x13);
        uVar11 = func_0x0c5965a8(iVar7);
        func_0x0c595e38(uVar11,0x10d,uVar17 + 0x2b);
        if (iStack_a4 == 0) {
          func_0x0c5963e8(uVar11,0x2cc473f0);
        }
        else {
          if (iStack_a4 != 1) goto code_r0x0c6049a2;
          func_0x0c5963e8(uVar11,0x2cc4742c);
        }
        uVar11 = func_0x0c596200(iVar7);
        func_0x0c596308(uVar11,0x200d7fe0,2);
        func_0x0c595b00(uVar11,0x19,0);
        func_0x0c596690(uVar11,1,0);
        func_0x0c596710(uVar11,0xffffff,0);
        func_0x0c595e38(uVar11,0xe,uVar17 + 0x6c);
        puVar6 = puVar6 + 7;
        iStack_a4 = iStack_a4 + 1;
      } while( true );
    }
    iVar7 = 0;
  }
LAB_0c6049c8:
  puVar6 = &uStack_7c;
  uVar11 = func_0x0c597170(uVar11);
  func_0x0c596248(uVar11,0x200007d1);
  FUN_0c909364(uVar11,0x20119ea8,0x66,0);
  func_0x0c596e18(puVar6,0,0x40);
  iVar2 = FUN_0c20010c();
  uVar3 = FUN_0ca9d3a0(*(undefined4 *)(iRam20105300 + 0x48),*(undefined4 *)(iRam20105300 + 0x4c));
  FUN_0c1ffaf8(uVar3,iVar2,0x2cc46f40);
  iVar13 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc46f48,iVar2);
  if (((iVar13 != 0) && (iVar13 = FUN_0c1ff808(iVar2,0x2cc16238), iVar13 != 0)) &&
     (iVar9 = FUN_0c2002b4(), iVar9 != 0)) {
    FUN_0ca4ecfc(puVar6,*(undefined4 *)(iVar13 + 0x10),0x40);
  }
  if (iVar2 != 0) {
    FUN_0c1feff0(iVar2);
  }
  if ((uStack_7c & 0xff) == 0) {
    puVar6 = (uint *)FUN_0ca41974(0x2cc46f74);
  }
  func_0x0c595c20(uVar11,puVar6);
  func_0x0c595b38(uVar11,2,0);
  if (iVar7 != 0) {
    func_0x0c596ac8(uVar11,iVar7,0xe,0,0x10);
  }
  uVar3 = FUN_0c8753e0(*(undefined4 *)(iRam20105300 + 0x14));
  func_0x0c596248(uVar3,0x148,0x58);
  func_0x0c5964d0(uVar3,0x1f1f1f,0);
  func_0x0c597238(uVar3,0x2c,0);
  func_0x0c596ac8(uVar3,uVar11,0xe,0,0x18);
  uVar11 = FUN_0ca41974(0x2cc474d8);
  FUN_0c8755f8(uVar3,0x2cbe8de4,uVar11);
  uVar11 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar11);
  FUN_0c875540(uVar3,0xffffff);
  func_0x0c595e50(uVar3,0xc60503d,7,0);
  func_0x0c5964b8(uVar3,0x400);
  func_0x0c5964b8(uVar3,0x10);
  uVar11 = FUN_0c8753e0(*(undefined4 *)(iRam20105300 + 0x14));
  func_0x0c596248(uVar11,0x148,0x58);
  func_0x0c5964d0(uVar11,0x1f1f1f,0);
  func_0x0c597238(uVar11,0x2c,0);
  func_0x0c596ac8(uVar11,uVar3,0xe,0,8);
  uVar3 = FUN_0ca41974(0x2cc4352c);
  FUN_0c8755f8(uVar11,0x2cbe8de4,uVar3);
  uVar3 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar11,uVar3);
  FUN_0c875540(uVar11,0xffffff);
  func_0x0c595e50(uVar11,&UNK_0c6050cd,7,0);
  func_0x0c5964b8(uVar11,0x400);
  func_0x0c5964b8(uVar11,0x10);
  func_0x0c595d88(*(undefined4 *)(iRam20105300 + 0x14),0x3c,0);
  func_0x0c5974f0(*(undefined4 *)(iRam20105300 + 0x14));
  iVar2 = iRam20105300;
LAB_0c604b92:
  *(undefined4 *)(iVar2 + 0x10) = uVar14;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0xa0) = 0;
  return;
code_r0x0c6049a2:
  func_0x0c5963e8(uVar11,0x2cc47464);
LAB_0c6049ae:
  if (iVar7 != 0) {
    func_0x0c596ac8(iVar7,uVar3,0xe,0,0x10);
  }
  uVar11 = *(undefined4 *)(iRam20105300 + 0x14);
  goto LAB_0c6049c8;
}


