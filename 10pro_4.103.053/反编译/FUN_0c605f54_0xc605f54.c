// FUN_0c605f54 @ 0xc605f54  (thumb)

void FUN_0c605f54(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iStack_cc;
  uint uStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  
  if (iRam20105310 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc594c);
    return;
  }
  func_0x0c596ec8();
  puVar16 = (undefined4 *)(iRam20105310 + 0x18);
  *(undefined4 *)(iRam20105310 + 0x20) = 0;
  func_0x0c5972e8(*puVar16);
  if (iRam20105310 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc593c);
    goto LAB_0c605fd8;
  }
  if (*(int *)(iRam20105310 + 0x1c) != 0) {
    FUN_0c8a64dc();
  }
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
  if ((*(char *)(iVar2 + 0xd1) == '\0') ||
     (iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30)),
     *(char *)(iVar2 + 0x139) != '\0')) {
    uVar12 = 1;
    iVar2 = 7;
    puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar13 = *puVar3;
    bVar1 = false;
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar14 = *(uint *)(iVar4 + 4);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar15 = *(uint *)(iVar4 + 0xc);
  }
  else {
    iVar2 = 0xb;
    bVar1 = true;
    puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar13 = *puVar3;
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar14 = *(uint *)(iVar4 + 4);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar15 = (uint)*(byte *)(iVar4 + 8);
    uVar12 = 0;
  }
  if (((uVar13 == 0) || (uVar14 == 0)) || (uVar15 == 0)) goto LAB_0c605fd8;
  iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
  iVar9 = *(int *)(iVar4 + 4);
  iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
  iVar4 = *(int *)(iVar4 + 0x6c);
  if (bVar1) {
    iVar5 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar5 = *(int *)(iVar5 + 0xd4);
  }
  else {
    iVar5 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar5 = *(int *)(iVar5 + 0x13c);
  }
  uVar6 = func_0x0c5965a8(*(undefined4 *)(iRam20105310 + 0x18));
  cVar11 = false;
  FUN_0c5ff3c8(uVar6,0x50,(uint)(iVar9 * 100) / uVar13,(uint)(iVar4 * 100) / uVar14,
               (uint)(iVar5 * 100) / uVar15,uVar12,0,0,0);
  func_0x0c597290(uVar6,2,0,0x18);
  uRam2010530c = uVar6;
  func_0x0c596cf0(uVar6,1);
  uVar12 = func_0x0c597170(*(undefined4 *)(iRam20105310 + 0x18));
  func_0x0c596248(uVar12,0x148,0x200007d1);
  func_0x0c595b38(uVar12,2,0);
  FUN_0c909364(uVar12,0x2011a0e8,0xff,0);
  func_0x0c597290(uVar12,2,0,0x78);
  uVar6 = func_0x0c597170(*(undefined4 *)(iRam20105310 + 0x18));
  func_0x0c596248(uVar6,0x148,0x200007d1);
  FUN_0c909364(uVar6,0x20119f80,0xff,0);
  func_0x0c5966a0(uVar6,0xf2f2f2,0);
  func_0x0c595b38(uVar6,1,0);
  func_0x0c596ca0(uVar6,0);
  func_0x0c596ac8(uVar6,uVar12,0xe,0,8);
  FUN_0c605958();
  iVar4 = *(int *)(iRam20105310 + 0x14);
  if (iVar4 == iVar2) {
    uVar7 = FUN_0ca41974(0x2cc47258);
    func_0x0c595c20(uVar12,uVar7);
    func_0x0c595c20(uVar6,*(undefined4 *)(iRam20105310 + 0x28));
    uVar12 = *(undefined4 *)(iRam20105310 + 0x18);
    puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x38));
    if (puVar3 != (uint *)0x0) {
      iVar2 = func_0x0c595bb0(uVar12);
      func_0x0c596248(iVar2,0x148,0xb0);
      func_0x0c5964d0(iVar2,0x1f1f1f,0);
      func_0x0c597288(iVar2,0,0);
      func_0x0c597238(iVar2,0x18,0);
      func_0x0c5975c0(iVar2,0,0);
      func_0x0c595bc8(iVar2,0,0);
      func_0x0c596568(iVar2,0,0);
      func_0x0c595d88(iVar2,0,0);
      func_0x0c5964b8(iVar2,0x10);
      if ((99 < puVar3[1]) && (99 < *puVar3)) {
        if ((char)puVar3[4] == '\0') {
          if (puVar3[2] < 100) {
            cVar11 = false;
          }
          else {
            cVar11 = true;
          }
        }
        else {
          cVar11 = 99 < puVar3[3];
        }
      }
      if ((99 < puVar3[6]) && (99 < puVar3[5])) {
        if ((char)puVar3[9] == '\0') {
          uVar13 = puVar3[7];
        }
        else {
          uVar13 = puVar3[8];
        }
        if (99 < uVar13) {
          cVar11 = cVar11 + '\x01';
        }
      }
      if ((99 < puVar3[0xb]) && (99 < puVar3[10])) {
        if ((char)puVar3[0xe] == '\0') {
          uVar13 = puVar3[0xc];
        }
        else {
          uVar13 = puVar3[0xd];
        }
        if (99 < uVar13) {
          cVar11 = cVar11 + '\x01';
        }
      }
      if ((99 < puVar3[0x10]) && (99 < puVar3[0xf])) {
        if ((char)puVar3[0x13] == '\0') {
          uVar13 = puVar3[0x11];
        }
        else {
          uVar13 = puVar3[0x12];
        }
        if (99 < uVar13) {
          cVar11 = cVar11 + '\x01';
        }
      }
      if ((99 < puVar3[0x15]) && (99 < puVar3[0x14])) {
        if ((char)puVar3[0x18] == '\0') {
          uVar13 = puVar3[0x16];
        }
        else {
          uVar13 = puVar3[0x17];
        }
        if (99 < uVar13) {
          cVar11 = cVar11 + '\x01';
        }
      }
      if ((99 < puVar3[0x1a]) && (99 < puVar3[0x19])) {
        if ((char)puVar3[0x1d] == '\0') {
          uVar13 = puVar3[0x1b];
        }
        else {
          uVar13 = puVar3[0x1c];
        }
        if (99 < uVar13) {
          cVar11 = cVar11 + '\x01';
        }
      }
      if ((99 < puVar3[0x1f]) && (99 < puVar3[0x1e])) {
        if ((char)puVar3[0x22] == '\0') {
          uVar13 = puVar3[0x20];
        }
        else {
          uVar13 = puVar3[0x21];
        }
        if (99 < uVar13) {
          cVar11 = cVar11 + '\x01';
        }
      }
      uVar12 = FUN_0ca41990(0x2cc474bc,0x2cc474a0,cVar11);
      FUN_0ca46938(&uStack_a0,0x20,uVar12,cVar11,7);
      uVar12 = func_0x0c597170(iVar2);
      func_0x0c5964c0(uVar12,300);
      func_0x0c596ca0(uVar12,3);
      func_0x0c595b38(uVar12,2,0);
      FUN_0c909364(uVar12,0x2011a0e8,0xff,0);
      func_0x0c597290(uVar12,2,0,0x14);
      func_0x0c595c20(uVar12,&uStack_a0);
      iVar4 = 0xe;
      puVar16 = (undefined4 *)0x2cdc58dc;
      do {
        uVar12 = func_0x0c595bb0(iVar2);
        func_0x0c596248(uVar12,0x24,0x48);
        func_0x0c596f60(uVar12,0);
        func_0x0c597288(uVar12,0);
        func_0x0c5975c0(uVar12,0);
        func_0x0c595bc8(uVar12,0);
        func_0x0c596568(uVar12,0);
        func_0x0c595d88(uVar12,0);
        func_0x0c595e38(uVar12,iVar4,0x54);
        func_0x0c5964b8(uVar12,0x10);
        uVar7 = func_0x0c597170(uVar12);
        func_0x0c597290(uVar7,2,0);
        FUN_0c909364(uVar7,0x20119f44,0xff,0);
        puVar16 = puVar16 + 1;
        uVar8 = FUN_0ca41974(*puVar16);
        func_0x0c595c20(uVar7,uVar8);
        if ((char)puVar3[4] == '\0') {
          uVar13 = puVar3[2];
        }
        else {
          uVar13 = puVar3[3];
        }
        uVar12 = func_0x0c5965a8(uVar12);
        FUN_0c5ff3c8(uVar12,0x24,puVar3[1],*puVar3,uVar13,(byte)puVar3[4] ^ 1,0,0,0);
        iVar4 = iVar4 + 0x2c;
        func_0x0c597290(uVar12,2,0,0x24);
        puVar3 = puVar3 + 5;
      } while (iVar4 != 0x142);
      goto LAB_0c6064dc;
    }
    goto LAB_0c60687a;
  }
  if (iVar4 == 3) {
    uVar7 = FUN_0ca41974(0x2cc47268);
    func_0x0c595c20(uVar12,uVar7);
    uVar12 = 0x2cc4727c;
LAB_0c606a0a:
    uVar12 = FUN_0ca41974(uVar12);
    func_0x0c595c20(uVar6,uVar12);
  }
  else {
    if (iVar4 == 5) {
      uVar7 = FUN_0ca41974(0x2cc47268);
      func_0x0c595c20(uVar12,uVar7);
      uVar12 = 0x2cc472a4;
      goto LAB_0c606a0a;
    }
    if (iVar4 == 6) {
      uVar7 = FUN_0ca41974(0x2cc47268);
      func_0x0c595c20(uVar12,uVar7);
      uVar12 = 0x2cc472cc;
      goto LAB_0c606a0a;
    }
    if (iVar4 << 0x1f < 0) {
      uVar7 = FUN_0ca41974(0x2cc472f8);
      func_0x0c595c20(uVar12,uVar7);
      uVar12 = 0x2cc47308;
      goto LAB_0c606a0a;
    }
    if (iVar4 << 0x1e < 0) {
      uVar7 = FUN_0ca41974(0x2cc47324);
      func_0x0c595c20(uVar12,uVar7);
      uVar12 = 0x2cc47338;
      goto LAB_0c606a0a;
    }
    if (iVar4 << 0x1d < 0) {
      uVar7 = FUN_0ca41974(0x2cc47358);
      func_0x0c595c20(uVar12,uVar7);
      uVar12 = 0x2cc47368;
      goto LAB_0c606a0a;
    }
  }
  uVar12 = *(undefined4 *)(iRam20105310 + 0x18);
  puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
  uVar14 = *puVar3;
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
  uVar15 = *(uint *)(iVar2 + 4);
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
  uVar13 = *(uint *)(iVar2 + 0xc);
  if (((uVar14 != 0) && (uVar15 != 0)) && (uVar13 != 0)) {
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar9 = *(int *)(iVar2 + 4);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar5 = *(int *)(iVar2 + 0x6c);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar10 = *(int *)(iVar2 + 0x13c);
    iVar2 = func_0x0c595bb0(uVar12);
    func_0x0c596248(iVar2,0x146,0x19e);
    func_0x0c5964d0(iVar2,0x191919,0);
    func_0x0c597288(iVar2,0);
    func_0x0c597238(iVar2,0x18,0);
    func_0x0c5975c0(iVar2,0);
    func_0x0c595bc8(iVar2,0);
    func_0x0c596568(iVar2,0);
    func_0x0c595d88(iVar2,0);
    func_0x0c5964b8(iVar2,0x10);
    uVar12 = func_0x0c597170(iVar2);
    func_0x0c596248(uVar12,0x12a,0x30);
    FUN_0c909364(uVar12,0x2011a0e8,0xff,0);
    func_0x0c595b38(uVar12,2,0);
    func_0x0c595e38(uVar12,0xe,0x14);
    uVar7 = FUN_0ca41974(0x2cc47388);
    func_0x0c595c20(uVar12,uVar7);
    uStack_a0 = FUN_0ca41974(0x2cc47398);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    uStack_9c = *(undefined4 *)(iVar4 + 4);
    uStack_8c = 0xc5ff561;
    uStack_94 = 0xff5c0b;
    uStack_90 = 0x54;
    uStack_98 = uVar14;
    uStack_88 = (uint)(iVar9 * 100) / uVar14;
    uStack_84 = FUN_0ca41974(0x2cc473b4);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    uStack_80 = *(undefined4 *)(iVar4 + 0x6c);
    uStack_78 = 0xaaff33;
    uStack_74 = 0xc1;
    uStack_70 = 0xc5ff6d1;
    uStack_7c = uVar15;
    uStack_6c = (uint)(iVar5 * 100) / uVar15;
    uStack_68 = FUN_0ca41974(0x2cc473d0);
    iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iStack_cc = 0;
    uStack_5c = 0x42d0ff;
    uStack_58 = 0x12e;
    uStack_64 = *(undefined4 *)(iVar4 + 0x13c);
    uStack_60 = uVar13;
    uStack_54 = 0xc5ff841;
    uStack_50 = (uint)(iVar10 * 100) / uVar13;
    puVar16 = &uStack_a0;
    do {
      iVar4 = puVar16[4];
      uVar12 = func_0x0c597170(iVar2);
      FUN_0c909364(uVar12,0x20119f44,0xff,0);
      func_0x0c595c20(uVar12,*puVar16);
      func_0x0c595e38(uVar12,0xe,iVar4 + 10);
      uVar7 = func_0x0c597170(iVar2);
      uVar8 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar7,uVar8,0);
      func_0x0c5973b8(uVar7,0x2cc355d4,puVar16[1]);
      uStack_ac = puVar16[3] & 0xffffff;
      func_0x0c5966a0(uVar7,uStack_ac,0);
      func_0x0c596ac8(uVar7,uVar12,0xd,0,4);
      uVar12 = func_0x0c597170(iVar2);
      func_0x0c5973b8(uVar12,0x2cc2e25c,puVar16[2]);
      FUN_0c909364(uVar12,0x20119f2c,0xb2,0);
      func_0x0c596ac8(uVar12,uVar7,0x14,4,4);
      uVar12 = func_0x0c5965a8(iVar2);
      (*(code *)puVar16[5])(uVar12,puVar16[6],0x48);
      func_0x0c595e38(uVar12,0xf5,iVar4 + 0x13);
      uVar12 = func_0x0c5965a8(iVar2);
      func_0x0c595e38(uVar12,0x10d,iVar4 + 0x2b);
      if (iStack_cc == 0) {
        func_0x0c5963e8(uVar12,0x2cc473f0);
      }
      else {
        if (iStack_cc != 1) goto code_r0x0c6064d0;
        func_0x0c5963e8(uVar12,0x2cc4742c);
      }
      uVar12 = func_0x0c596200(iVar2);
      func_0x0c596308(uVar12,0x200d7ff0,2);
      func_0x0c595b00(uVar12,0x19,0);
      func_0x0c596690(uVar12,1,0);
      func_0x0c596710(uVar12,0xffffff,0);
      func_0x0c595e38(uVar12,0xe,iVar4 + 0x6c);
      puVar16 = puVar16 + 7;
      iStack_cc = iStack_cc + 1;
    } while( true );
  }
LAB_0c60687a:
  uVar12 = func_0x0c597170(*(undefined4 *)(iRam20105310 + 0x18));
  func_0x0c596248(uVar12,0x200007d1);
  FUN_0c909364(uVar12,0x20119ea8,0x66,0);
  uVar6 = FUN_0ca41974(0x2cc46f74);
  func_0x0c595c20(uVar12,uVar6);
  func_0x0c595b38(uVar12,2,0);
LAB_0c6068b0:
  uVar6 = FUN_0c8753e0(*(undefined4 *)(iRam20105310 + 0x18));
  func_0x0c596248(uVar6,0x148,0x58);
  func_0x0c5964d0(uVar6,0x1f1f1f,0);
  func_0x0c597238(uVar6,0x2c,0);
  func_0x0c596ac8(uVar6,uVar12,0xe,0,0x18);
  uVar12 = FUN_0ca41974(0x2cc474d8);
  FUN_0c8755f8(uVar6,0x2cbe8de4,uVar12);
  uVar12 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar6,uVar12);
  FUN_0c875540(uVar6,0xffffff);
  func_0x0c595e50(uVar6,0xc605b39,7,0);
  func_0x0c5964b8(uVar6,0x400);
  func_0x0c5964b8(uVar6,0x10);
  uVar12 = FUN_0c8753e0(*(undefined4 *)(iRam20105310 + 0x18));
  func_0x0c596248(uVar12,0x148,0x58);
  func_0x0c5964d0(uVar12,0x1f1f1f,0);
  func_0x0c597238(uVar12,0x2c,0);
  func_0x0c596ac8(uVar12,uVar6,0xe,0,8);
  uVar6 = FUN_0ca41974(0x2cc4352c);
  FUN_0c8755f8(uVar12,0x2cbe8de4,uVar6);
  uVar6 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar12,uVar6);
  FUN_0c875540(uVar12,0xffffff);
  func_0x0c595e50(uVar12,&UNK_0c606c79,7,0);
  func_0x0c5964b8(uVar12,0x400);
  func_0x0c5964b8(uVar12,0x10);
  func_0x0c595d88(*(undefined4 *)(iRam20105310 + 0x18),4,0);
  func_0x0c5974f0(*(undefined4 *)(iRam20105310 + 0x18));
  FUN_0c6057c8(*(undefined4 *)(iRam20105310 + 0x24),*(undefined4 *)(iRam20105310 + 0x28),
               *(undefined4 *)(iRam20105310 + 0x10),*(undefined4 *)(iRam20105310 + 0x14));
LAB_0c605fd8:
  if ((iRam20105310 != 0) && (*(int *)(iRam20105310 + 0x18) != 0)) {
    func_0x0c596708(*(int *)(iRam20105310 + 0x18),0);
    func_0x0c595d30(&uStack_a0);
    uStack_a0 = *(undefined4 *)(iRam20105310 + 0x18);
    uStack_54 = 0x2a3;
    uStack_50 = 0x400015c;
    uStack_9c = 0xc605ae5;
    uStack_80 = 0x1c05e7c5;
    uStack_90 = 0xc60593d;
    uStack_78 = 0;
    uStack_74 = 0xcf000000;
    uStack_70 = 0x42c80000;
    uStack_6c = 0x15e;
    func_0x0c597680(&uStack_a0);
  }
  return;
code_r0x0c6064d0:
  func_0x0c5963e8(uVar12,0x2cc47464);
LAB_0c6064dc:
  if (iVar2 == 0) goto LAB_0c60687a;
  func_0x0c596ac8(iVar2,uVar6,0xe,0,0x10);
  uVar12 = func_0x0c597170(*(undefined4 *)(iRam20105310 + 0x18));
  func_0x0c596248(uVar12,0x200007d1);
  FUN_0c909364(uVar12,0x20119ea8,0x66,0);
  uVar6 = FUN_0ca41974(0x2cc46f74);
  func_0x0c595c20(uVar12,uVar6);
  func_0x0c595b38(uVar12,2,0);
  func_0x0c596ac8(uVar12,iVar2,0xe,0,0x10);
  goto LAB_0c6068b0;
}


