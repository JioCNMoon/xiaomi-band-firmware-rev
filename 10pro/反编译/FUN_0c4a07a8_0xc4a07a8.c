// FUN_0c4a07a8 @ 0xc4a07a8  (thumb)

/* WARNING: Instruction at (ram,0x0c560e2e) overlaps instruction at (ram,0x0c560e2c)
    */
/* WARNING: Removing unreachable block (ram,0x0c560d14) */

void FUN_0c4a07a8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 **ppuVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  int iStack_7c;
  undefined4 *puStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  ppuVar12 = (undefined4 **)&uStack_48;
  iVar3 = FUN_0c31afe0(0x2cbabef4,0);
  if (iVar3 == 0) {
    FUN_0c31af80(0x2cbabef4,1);
  }
  FUN_0c31af80(0x2cb874cc,0);
  uStack_58 = (uint)bRam20112afc;
  FUN_0c130d20(6,0x2cbac378,0x2cbac264,0x2cd250c0);
  if (bRam20112afc == 2) {
    FUN_0c31ae44(0x2cb86e28,1);
    func_0x0c4c8a30(param_1);
  }
  else {
    if (bRam20112afc == 3) {
      FUN_0c31ae44(0x2cb86dd4,1);
    }
    func_0x0c4c8a30(param_1);
  }
  if (param_2 == 2) {
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
    uVar13 = FUN_0c125c38(0x2cbabd6c);
    uStack_58 = 0;
    uRam20112c00 = FUN_0c9a7260(param_1,uVar13,1);
    LAYOUT_GRID(0x2cb87324,0x20112b00);
  }
  else {
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
    if (param_2 == 3) {
      uVar13 = FUN_0c125c38(0x2cbabe34);
      uStack_58 = 0;
      uRam20112c00 = FUN_0c9a7260(param_1,uVar13,1);
      LAYOUT_GRID(0x2cb8733c,0x20112b00);
    }
  }
  uVar4 = FUN_0c9a7244(param_1);
  uStack_40 = uVar4;
  func_0x0c4c8628(uVar4,0x150,0x1a8);
  func_0x0c4c9188(uVar4,2,0,0x38);
  func_0x0c4c93c0(uVar4,0x20,0);
  FUN_0c49fd9c(uVar4,param_2);
  uRam20112c0c = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uRam20112c0c,0x2010ce44,0xff,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
  func_0x0c4c8a70(uRam20112c0c,uStack_2c,0);
  func_0x0c4c8da0(uRam20112c0c,0x66,0);
  func_0x0c4c8628(uRam20112c0c,0x10e,0x200007d1);
  func_0x0c4c7c60(uRam20112c0c,0x18,0);
  uVar13 = uRam20112c0c;
  uVar5 = FUN_0c125c38(uRam20112c90);
  func_0x0c4c9490(uVar13,uVar5);
  uStack_58 = 0x18;
  func_0x0c4c8ef0(uRam20112c0c,uRam20112c04,0xd,0x24);
  FUN_0c4a0108(uVar4,uRam20112c0c);
  uRam20112c14 = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uRam20112c14,0x2010ce44,0xff,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
  func_0x0c4c8a70(uRam20112c14,uStack_30,0);
  func_0x0c4c8da0(uRam20112c14,0x66,0);
  func_0x0c4c8628(uRam20112c14,0x10e,0x200007d1);
  func_0x0c4c7c60(uRam20112c14,0x18,0);
  uVar13 = uRam20112c14;
  uVar5 = FUN_0c125c38(uRam20112c94);
  func_0x0c4c9490(uVar13,uVar5);
  uStack_58 = 8;
  func_0x0c4c8ef0(uRam20112c14,uRam20112c0c,0xd,0);
  FUN_0c4a0108(uVar4,uRam20112c14);
  uRam20112c1c = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uRam20112c1c,0x2010ce44,0xff,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0xffffff);
  func_0x0c4c8a70(uRam20112c1c,uStack_34,0);
  func_0x0c4c8da0(uRam20112c1c,0x66,0);
  func_0x0c4c8628(uRam20112c1c,0x10e,0x200007d1);
  func_0x0c4c7c60(uRam20112c1c,0x18,0);
  uStack_58 = 8;
  func_0x0c4c8ef0(uRam20112c1c,uRam20112c14,0xd,0);
  FUN_0c4a0108(uVar4,uRam20112c1c);
  uVar13 = uRam20112c1c;
  if (param_2 == 2) {
    uVar4 = FUN_0c125c38(uRam20112c98);
    func_0x0c4c9490(uVar13,uVar4);
    uVar4 = uStack_40;
    uRam20112c24 = func_0x0c4c8f30(uStack_40);
    FUN_0c3ff898(uRam20112c24,0x2010ce44,0xff,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0xffffff);
    func_0x0c4c8a70(uRam20112c24,uStack_38,0);
    func_0x0c4c8da0(uRam20112c24,0x66,0);
    func_0x0c4c8628(uRam20112c24,0x10e,0x200007d1);
    func_0x0c4c7c60(uRam20112c24,0x18,0);
    uVar13 = uRam20112c24;
    uVar5 = FUN_0c125c38(uRam20112c9c);
    func_0x0c4c9490(uVar13,uVar5);
    uStack_58 = 8;
    func_0x0c4c8ef0(uRam20112c24,uRam20112c1c,0xd,0);
    FUN_0c4a0108(uVar4,uRam20112c24);
  }
  else if (param_2 == 3) {
    uVar4 = FUN_0c125c38(uRam20112ca0);
    func_0x0c4c9490(uVar13,uVar4);
  }
  func_0x0c4c84c8(uStack_40,0xc);
  if (iRam20112c2c != 0) {
    FUN_0c99f498();
  }
  iRam20112c2c = FUN_0c99f480();
  uRam20112c30 = FUN_0c408514(uStack_40);
  func_0x0c4c8628(uRam20112c30,0x148,0x70);
  puVar16 = (undefined4 *)0x20112c30;
  iVar3 = 0;
  uVar13 = 0x20112c00;
  puVar14 = (undefined4 *)0x2cd25148;
  iVar15 = 0x20112aa4;
  while( true ) {
    uVar5 = *puVar16;
    uVar4 = FUN_0c125c38(puVar14[1]);
    uStack_50 = 6;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0c408560(uVar5,0,uVar4);
    iVar6 = FUN_0c408ae0(*puVar16);
    if (iVar6 != 0) {
      FwErrCode(iVar6,0);
      iVar7 = FUN_0c3fb858();
      if (iVar7 == 9) {
        func_0x0c4c80e8(iVar6,0x38);
      }
    }
    uVar4 = FUN_0c408c60(*puVar16);
    iStack_3c = FUN_0c408ae0(*puVar16);
    func_0x0c4c8bf8(iStack_3c,3);
    func_0x0c4c8930(0x20112aa4);
    uRam20112ae8 = 1;
    uRam20112ad8 = 0xfffffe0c;
    puRam20112ab4 = &UNK_0c560691;
    uRam20112adc = 1000;
    func_0x0c4c7b98(iStack_3c,0x20112aa4,0);
    FUN_0c99f4cc(iRam20112c2c,uVar4);
    func_0x0c4c83f0(uVar4,&UNK_0c560219,7,iVar3);
    func_0x0c4c91b0(uVar4,4);
    puVar14 = puVar14 + 1;
    iVar6 = func_0x0c4c9518(0x20112b00,*puVar14);
    if (iVar6 != 0) goto LAB_0c4a0c02;
    uVar10 = (uint)bRam20112afc;
    if (uVar10 == 2) break;
joined_r0x0c4a0a78:
    if (uVar10 == 3) goto LAB_0c4a0d08;
    if (iVar3 != 0) goto LAB_0c4a0bb6;
LAB_0c4a0a82:
    if (uVar10 == 4) goto LAB_0c4a0c18;
    uStack_58 = 0x20;
    func_0x0c4c8ef0(uRam20112c30,uRam20112c1c,0xd,0xffffffe0);
    iVar3 = 1;
    while( true ) {
      uVar4 = FUN_0c408514(uStack_40);
      puVar16[1] = uVar4;
      func_0x0c4c8628(uVar4,0x148,0x70);
      uVar4 = uRam20112c38;
      puVar16 = puVar16 + 1;
      if (iVar3 != 2) break;
      iStack_3c = FUN_0c125c38(0x2cb86ee4);
      uVar5 = FUN_0c125c38(0x2cbac3b8);
      uStack_54 = 0;
      uStack_50 = 6;
      uStack_58 = 0;
      FUN_0c408560(uVar4,0,iStack_3c,uVar5);
      uVar4 = FUN_0c408c60(*puVar16);
      iStack_3c = FUN_0c408ae0(*puVar16);
      func_0x0c4c8bf8(iStack_3c,3);
      func_0x0c4c8930(0x20112aa4);
      uRam20112adc = 1000;
      uRam20112ae8 = 1;
      puRam20112ab4 = &UNK_0c560691;
      uRam20112ad8 = 0xfffffe0c;
      func_0x0c4c7b98(iStack_3c,0x20112aa4,0);
      FUN_0c99f4cc(iRam20112c2c,uVar4);
      func_0x0c4c83f0(uVar4,&UNK_0c560219,7,2);
      func_0x0c4c91b0(uVar4,4);
      puVar14 = puVar14 + 1;
      iVar6 = func_0x0c4c9518(0x20112b00,*puVar14);
      if (iVar6 == 0) {
        if (bRam20112afc == 2) {
          FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
          uRam20112cad = 1;
          iVar6 = FUN_0c49f840();
joined_r0x0c4a0f60:
          if (iVar6 != 0) goto LAB_0c4a0c02;
LAB_0c4a0d24:
          isArray(*puVar16,1);
          do {
            if (iVar3 != 0) goto LAB_0c4a0bb6;
            uVar10 = (uint)bRam20112afc;
            if (uVar10 != 2) goto LAB_0c4a0a82;
LAB_0c4a0c18:
            uStack_58 = 0x10;
            func_0x0c4c8ef0(uRam20112c30,uRam20112c24,0xd,0xffffffe0);
            uVar4 = FUN_0c408514(uStack_40);
            puVar16[1] = uVar4;
            func_0x0c4c8628(uVar4,0x148,0x70);
            uVar5 = puVar16[1];
            uVar4 = FUN_0c125c38(puVar14[1]);
            uStack_50 = 6;
            uStack_58 = 0;
            uStack_54 = 0;
            puVar16 = puVar16 + 1;
            FUN_0c408560(uVar5,0,uVar4);
            iVar3 = FUN_0c408ae0(*puVar16);
            if (iVar3 == 0) {
              iStack_44 = iVar3;
              uVar4 = FUN_0c408c60(*puVar16);
              iStack_3c = FUN_0c408ae0(*puVar16);
              func_0x0c4c8bf8(iStack_3c,3);
              func_0x0c4c8930(0x20112aa4);
              iVar6 = iStack_44;
            }
            else {
              iStack_3c = iVar3;
              FwErrCode(iVar3,0);
              iVar3 = FUN_0c3fb858();
              if (iVar3 == 9) {
                func_0x0c4c80e8(iStack_3c,0x38);
              }
              uVar4 = FUN_0c408c60(*puVar16);
              iStack_3c = FUN_0c408ae0(*puVar16);
              func_0x0c4c8bf8(iStack_3c,3);
              func_0x0c4c8930(0x20112aa4);
              iVar6 = 0;
            }
            uRam20112ae8 = 1;
            uRam20112adc = 1000;
            uRam20112ad8 = 0xfffffe0c;
            puRam20112ab4 = &UNK_0c560691;
            iVar3 = 1;
            func_0x0c4c7b98(iStack_3c,0x20112aa4,iVar6);
            FUN_0c99f4cc(iRam20112c2c,uVar4);
            func_0x0c4c83f0(uVar4,&UNK_0c560219,7,1);
            func_0x0c4c91b0(uVar4,4);
            puVar14 = puVar14 + 1;
            iVar6 = func_0x0c4c9518(0x20112b00,*puVar14);
            if (iVar6 == 0) {
              uVar10 = (uint)bRam20112afc;
              if (uVar10 != 2) goto joined_r0x0c4a0a78;
              FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
LAB_0c4a0bf2:
              uRam20112cad = 0;
              iVar6 = FUN_0c49f840();
              if (iVar6 == 0) goto LAB_0c4a0d24;
            }
LAB_0c4a0c02:
            isArray(*puVar16,0);
          } while( true );
        }
        if (bRam20112afc == 3) {
LAB_0c4a0d08:
          FUN_0c130d20(6,0x2cbac3a8,0x2cbac194,0x2cd250a8);
          FUN_0c4a0180(iVar3);
          iVar6 = FUN_0c49f854();
          goto joined_r0x0c4a0f60;
        }
      }
      else {
        isArray(*puVar16,0);
      }
LAB_0c4a0bb6:
      uStack_58 = 8;
      iVar3 = iVar3 + 1;
      func_0x0c4c8ef0(*puVar16,puVar16[-1],0xe,0);
      if (iVar3 == 8) {
        FUN_0c49f7e4();
        FUN_0c130d20(6,0x2cbac3e4,0x2cbac200,0x2cd250a8);
        return;
      }
    }
  }
  uVar4 = 0xc4a0d7d;
  uVar18 = FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
  iVar6 = (int)uVar18;
  iVar7 = iVar3 + -2;
  puVar9 = &UNK_0c4a0d8c;
  puVar11 = (undefined4 *)0x2;
  puVar8 = puVar16;
  puVar17 = puVar16;
  switch(iVar7) {
  case 0:
    iVar7 = iVar6 << 0xe;
  case 3:
    while( true ) {
      func_0x0c4c9188((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),puVar9,iVar7);
      puVar11 = (undefined4 *)((int)puVar11 + -2);
      iVar3 = iVar3 + puVar8[4] * 4 + -0x30;
      if (puVar11 == puVar14) break;
code_r0x0c560dcc:
      iVar15 = func_0x0c4c8d58(uVar13,0);
      if (iVar15 != 0) {
        switch(*(undefined1 *)((int)puVar11 + 0xa9)) {
        case 0:
          func_0x0c4c7fa0(iVar15,0x2cbd75b4);
          break;
        case 1:
          puVar16 = (undefined4 *)0x2cbd75d8;
          if (*(char *)((int)puVar11 + 0xaa) != '\0') goto code_r0x0c560e06;
          func_0x0c4c7fa0(iVar15,0x2cbd75fc);
          break;
        case 2:
          func_0x0c4c7fa0(iVar15,0x2cbd7620);
          break;
        case 3:
          puVar16 = puVar17;
code_r0x0c560e06:
          func_0x0c4c7fa0(iVar15,puVar16);
        }
      }
      puVar9 = (undefined *)puVar8[4];
      puVar16 = puVar8;
code_r0x0c560e0e:
      iVar7 = 0;
      puVar9 = (undefined *)(iVar3 + (int)puVar9 * 4);
      uVar18 = CONCAT44(7,iVar15);
      puVar8 = puVar16;
    }
    func_0x0c4c8800(uVar13,0x7bc,0);
    break;
  case 1:
    uVar1 = (undefined1)uVar18;
    *(undefined1 *)(puVar16 + 5) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
    uVar2 = (undefined1)iVar3;
    UNK_0c4a0d9e = uVar2;
    *(undefined1 *)(iVar6 + 0x19) = uVar2;
    *(undefined1 *)(iVar3 + 0x15) = uVar1;
    *(undefined1 *)(iVar3 + 0x18) = uVar1;
    uRam00000018 = uVar2;
    *(undefined1 *)(iVar3 + 0x19) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0da7) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
    uRam0c4a0da7 = uVar2;
    *(undefined1 *)(iVar6 + 0x1a) = uVar2;
    *(undefined1 *)((int)puVar16 + 0x19) = uVar1;
    puVar8 = *(undefined4 **)(iVar3 + 0x74);
    *(undefined1 *)(iVar3 + 0x13) = uVar2;
    *(undefined1 *)(iVar3 + 0x15) = uVar2;
    uRam0000001c = SUB41(puVar8,0);
    uStack_64 = 0x20112aa4;
    uStack_6c = 0x20112c00;
    ppuVar12 = &puStack_90;
    iStack_7c = iVar3;
    puStack_78 = puVar16;
    uStack_74 = uVar10;
    iStack_70 = iVar7;
    puStack_68 = puVar14;
    puStack_60 = puVar16;
    uStack_5c = uVar4;
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0c130d20(4,0x2cbd771c,0x2cbd7488,0x2cd36f8c);
    }
    else {
      if (iVar6 == 0) {
        FUN_0c130d20(4,0x2cbd71dc,0x2cbd7488,0x2cd36f8c);
        return;
      }
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar14 = (undefined4 *)FUN_0c55d2bc();
      if (puVar14 != (undefined4 *)0x0) {
        uStack_84 = func_0x0c4c9448(iVar6,0,0x27);
        if ((uStack_84 & 0xff) == 1) {
          uVar13 = 0xffffffff;
        }
        else {
          uVar13 = 1;
        }
        puVar8[4] = uVar13;
        uVar13 = func_0x0c4c81e0(iVar6,0);
        *puVar8 = uVar13;
        func_0x0c4c9160(uVar13,0,0);
        func_0x0c4c83f8(uVar13,0,0);
        func_0x0c4c8770(uVar13,0,0);
        func_0x0c4c8500(uVar13,0,0);
        func_0x0c4c89c0(uVar13,0,0);
        func_0x0c4c7c60(uVar13,0,0);
        func_0x0c4c80a0(uVar13,0,0);
        func_0x0c4c93c0(uVar13,0,0);
        func_0x0c4c8628(uVar13,0x138,0x90);
        func_0x0c4c8240(uVar13,0);
        func_0x0c4c8318(uVar13,3);
        func_0x0c4c84c8(uVar13,3);
        func_0x0c4c83f0(uVar13,&UNK_0c6209cd,0,puVar8);
        iVar3 = func_0x0c4c8d58(uVar13,0);
        if (iVar3 != 0) {
          switch(*(undefined1 *)((int)puVar14 + 0xab)) {
          case 0:
            func_0x0c4c7fa0(iVar3,0x2cbd7668);
            break;
          case 1:
            if (*(char *)(puVar14 + 0x2b) == '\0') {
              func_0x0c4c7fa0(iVar3,0x2cbd76b0);
            }
            else {
              func_0x0c4c7fa0(iVar3,0x2cbd768c);
            }
            break;
          case 2:
            func_0x0c4c7fa0(iVar3,0x2cbd76d4);
            break;
          case 3:
            func_0x0c4c7fa0(iVar3,0x2cbd76f8);
          }
        }
        func_0x0c4c9188(iVar3,7,0x840,0);
        puVar8[1] = iVar3;
        *(undefined1 *)(puVar8 + 2) = *(undefined1 *)((int)puVar14 + 0xab);
        *(undefined1 *)((int)puVar8 + 9) = *(undefined1 *)(puVar14 + 0x2b);
        iVar15 = 6;
        iVar3 = 0x870;
        puVar16 = (undefined4 *)((int)puVar14 + 6);
        puStack_90 = puVar14;
        puStack_8c = puVar14;
        do {
          iVar6 = func_0x0c4c8d58(uVar13,0);
          if (iVar6 != 0) {
            iVar7 = iVar6;
            switch(*(undefined1 *)((int)puVar14 + 0xad)) {
            case 0:
              func_0x0c4c7fa0(iVar6,0x2cbd75b4);
              break;
            case 1:
              func_0x0c4c7fa0(iVar6,0x2cbd75d8);
              break;
            case 2:
code_r0x0c560dfc:
              func_0x0c4c7fa0(iVar6,0x2cbd7620);
              iVar6 = iVar7;
              break;
            case 3:
              func_0x0c4c7fa0(iVar6,0x2cbd7644);
            }
          }
          func_0x0c4c9188(iVar6,7,iVar3 + puVar8[4] * -4,0);
          puVar14 = (undefined4 *)((int)puVar14 + 2);
          iVar3 = iVar3 + puVar8[4] * -4 + 0x30;
        } while (puVar14 != puVar16);
        iVar3 = 0x810;
        puVar11 = *ppuVar12;
        puVar17 = (undefined4 *)0x2cbd7644;
        puVar14 = (undefined4 *)((int)ppuVar12[1] - iVar15);
        goto code_r0x0c560dcc;
      }
    }
    break;
  case 2:
    uRam201133ce = 2;
    goto code_r0x0c560e0e;
  case 4:
    iVar7 = 2;
    goto code_r0x0c560dfc;
  default:
    goto LAB_0c4a0bf2;
  }
  return;
}


