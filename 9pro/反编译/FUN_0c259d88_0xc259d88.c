//  @ 0xc259d88  (thumb)

void FUN_0c259d88(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,byte param_7,int param_8)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  undefined *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint uVar22;
  undefined4 unaff_r11;
  uint *puVar23;
  longlong lVar24;
  undefined1 auStack_170 [16];
  undefined4 auStack_160 [25];
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  uint auStack_d8 [2];
  undefined4 auStack_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined2 uStack_80;
  undefined1 uStack_7e;
  byte bStack_7d;
  undefined1 uStack_7b;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_67;
  undefined1 uStack_62;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  
  puVar23 = auStack_d8;
  puVar9 = auStack_d0;
  uVar21 = (uint)param_7;
  if (4 < uVar21) {
    auStack_d8[0] = uVar21;
    func_0x0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b4243);
    return;
  }
  func_0x0c4349c0(auStack_88,0,0x60);
  uStack_7e = (undefined1)param_1;
  uVar22 = param_3 & 0xff;
  uStack_a0 = param_5;
  uStack_9c = param_6;
  auStack_88[0] = 1;
  uStack_80 = (undefined2)param_2;
  bStack_7d = param_7;
  uStack_a8 = param_3;
  uStack_a4 = param_4;
  switch(param_1) {
  case 2:
    uVar5 = func_0x0c2606ac(5);
    uVar16 = uStack_78;
    uVar6 = uVar5;
    uVar4 = uVar5;
    if (0x7e < uVar5) {
      uVar4 = 0x7f;
      uVar6 = 0;
    }
    uVar2 = (undefined1)uVar6;
    if (uVar5 < 0x7f) {
      uVar2 = 1;
    }
    uStack_78._0_2_ = CONCAT11(uVar2,(undefined1)uStack_78);
    uStack_78._3_1_ = SUB41(uVar16,3);
    uStack_78._0_3_ = CONCAT12((char)uVar4,(undefined2)uStack_78);
    uVar3 = func_0x0c2606ac(0xd);
    uStack_74 = CONCAT22(uStack_74._2_2_,uVar3);
    uStack_70 = func_0x0c2606ac(0x14);
    uVar2 = func_0x0c2606ac(0x15);
    uStack_74._0_3_ = CONCAT12(uVar2,(undefined2)uStack_74);
    lVar24 = func_0x0c2606ac(0x1a);
    auStack_d8[0] = (uint)(lVar24 == 1);
    uStack_74 = CONCAT13(lVar24 == 1,(undefined3)uStack_74);
    uVar16 = 0x2c6b11f1;
    uVar19 = 0x2c6b37d3;
    goto code_r0x0c25a104;
  case 3:
    uStack_90 = param_5;
    uStack_8c = param_6;
    uVar18 = uVar22;
    if (9 < uVar22 - 1) {
      uVar18 = 0;
    }
    uStack_98 = CONCAT31((int3)(param_3 >> 8),(char)uVar18);
    uStack_60 = uStack_98;
    uStack_58 = param_5;
    uStack_54 = param_6;
    uStack_94 = param_4;
    uStack_5c = param_4;
    func_0x0c42da58(&uStack_80);
    uStack_4e = FUN_0c259d50(0);
    iVar8 = FUN_0c259d50(1);
    uStack_4f = (undefined1)iVar8;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    uVar21 = uVar21 - 1;
    uStack_50 = (undefined1)iVar8;
    if (1 < uVar21) {
      if (param_2 == 0x11) {
        uStack_30 = 10;
      }
      if (((uVar18 == 0) && (uVar22 = uVar22 - 0xb, 9 < uVar22)) && (param_8 != 0)) {
        iVar8 = func_0x0c260a58(param_8,9);
        uStack_7b = (undefined1)iVar8;
        if (iVar8 == 0) {
          puVar10 = (uint *)func_0x0c2622f8(param_8,0x26);
          if (puVar10 != (uint *)0x0) {
            uStack_c0 = func_0x0c260900(puVar10,*puVar10,4);
            uVar3 = (undefined2)uStack_c0;
            switch(*puVar10) {
            case 0:
            case 1:
            case 2:
              uStack_48 = uStack_c0;
              break;
            case 3:
              uStack_4c = uStack_c0;
              break;
            default:
              auStack_d8[0] = *puVar10;
              func_0x0c06b0e8(3,0x2c6b119e,0x2c6bf31a,0x2c6b3e94);
              break;
            case 5:
              uStack_44 = uStack_c0;
              break;
            case 6:
              uStack_36 = uVar3;
              break;
            case 7:
              uStack_34 = uVar3;
              break;
            case 8:
              uStack_32 = uVar3;
            }
          }
          iVar8 = 0x14;
          do {
            if (iVar8 != 0x19) {
              uVar16 = func_0x0c261ac4(param_8,iVar8);
              iVar11 = func_0x0c260a34();
              if (iVar11 == 0) goto code_r0x0c259faa;
              if (iVar8 == 0x1c) {
                uStack_62 = func_0x0c260900(uVar16,0x1c,8);
                goto code_r0x0c259faa;
              }
              iVar12 = func_0x0c260900(uVar16,iVar8,4);
              uVar18 = iVar8 - 0x14;
              puVar17 = &UNK_0c25a038;
              iVar11 = iVar12;
              puVar20 = puVar9;
              puVar10 = auStack_d8;
              switch(uVar18) {
              case 0:
                iVar8 = iVar8 + 0x110;
              case 1:
                iVar8 = iVar8 + 0xa1;
code_r0x0c2da064:
                if (uVar18 < 2) {
                  func_0x0c06b0e8(7,0x2c6e3626);
                }
                else {
                  uVar16 = func_0x0c1debbc(iVar12);
                  func_0x0c433730();
                  uVar19 = func_0x0c1c13ec();
                  func_0x0c1c303a(uVar16,uVar19,0);
                  func_0x0c1c304a(uVar16,0x7f,0);
                  func_0x0c1e44d8(uVar16,0);
                  func_0x0c1b913a(uVar16,0x130);
                  func_0x0c1bafe2(uVar16,1,0x14,0x41);
                  func_0x0c1c308a(uVar16,1,0);
                  func_0x0c1e3e08(uVar16,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0xc));
                  func_0x0c06a09c(0x2c6e3640,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0xc));
                  func_0x0c06a09c(0x2c6e3654,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0x10));
                  func_0x0c06a09c(0x2c6e3669,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0x14));
                  uVar21 = 0;
                  param_2 = 0x200cafa0;
                  unaff_r11 = 0x200ca8d0;
                  while( true ) {
                    iVar11 = func_0x0c1c075e(iVar12);
                    uVar16 = func_0x0c1debbc(iVar12);
                    if (uVar21 == 0) {
                      func_0x0c2eebd0();
                      func_0x0c1c0d2c(uVar16,param_2,0);
                      func_0x0c1c2d28(uVar16,param_2,0);
                      func_0x0c1c0d2c(uVar16,0x200c9090,0);
                      func_0x0c1c2d28(uVar16,0x200c9090,0);
                    }
                    else {
                      func_0x0c2eebd0();
                      func_0x0c1c0d2c(uVar16,param_2,0);
                      func_0x0c1c2d28(uVar16,param_2,0);
                      func_0x0c1c0d2c(uVar16,unaff_r11,0);
                      func_0x0c1c2d28(uVar16,unaff_r11,0);
                      iVar13 = func_0x0c06683a(*(undefined4 *)(*(int *)(iVar8 + 0x54) + 0x10),
                                               0x2c6de710);
                      if (iVar13 == 0) {
                        uVar19 = 0xff34ff61;
                      }
                      else {
                        uVar19 = 0xffff3434;
                      }
                      func_0x0c1c303a(uVar16,uVar19,0);
                    }
                    func_0x0c1c304a(uVar16,0xff,0);
                    func_0x0c1e44d8(uVar16,0);
                    func_0x0c1b913a(uVar16,0x130);
                    func_0x0c1c308a(uVar16,1,0);
                    uVar19 = func_0x0c1c073c(iVar12,iVar11 + -1);
                    uVar22 = uVar21 * 0xc;
                    auStack_d8[0] = 10;
                    func_0x0c1bc8b8(uVar16,uVar19,0xd,0);
                    func_0x0c1e3e08(uVar16,*(undefined4 *)(*(int *)(iVar8 + 0x54) + uVar22));
                    uVar18 = *(uint *)(iVar8 + 0x54);
code_r0x0c2d9faa:
                    func_0x0c06a09c(0x2c6e3680,*(undefined4 *)(uVar18 + uVar22));
                    func_0x0c06a09c(0x2c6e3690,*(undefined4 *)(*(int *)(iVar8 + 0x54) + uVar22 + 4))
                    ;
                    func_0x0c06a09c(0x2c6e36a1,*(undefined4 *)(*(int *)(iVar8 + 0x54) + uVar22 + 8))
                    ;
                    if (uVar21 != 0) break;
                    uVar21 = 1;
                  }
                }
                return;
              case 2:
                goto code_r0x0c2da064;
              case 3:
                goto code_r0x0c2da072;
              case 4:
                goto code_r0x0c2da078;
              case 5:
                goto code_r0x0c2d9faa;
              case 6:
                goto code_r0x0c2da0a0;
              case 7:
                goto code_r0x0c2da0b8;
              default:
                break;
              }
            }
code_r0x0c259faa:
            iVar8 = iVar8 + 1;
          } while (iVar8 != 0x1d);
          iVar8 = func_0x0c261ac4(param_8,0);
          if (iVar8 != 0) {
            uStack_78 = func_0x0c260900(iVar8,0,5);
          }
          iVar8 = func_0x0c261ac4(param_8,1);
          if (iVar8 != 0) {
            uStack_78 = func_0x0c260900(iVar8,1,5);
          }
          iVar8 = func_0x0c261ac4(param_8,3);
          if (iVar8 != 0) {
            uStack_74 = func_0x0c260900(iVar8,3,5);
          }
        }
        else {
          puVar9 = (undefined4 *)func_0x0c2622f8(param_8,0x2a);
          uVar16 = *puVar9;
          uStack_c4 = func_0x0c260900(puVar9,uVar16,4);
          switch(uVar16) {
          case 0xb:
          case 0x13:
            uStack_48 = uStack_c4;
            break;
          case 0xc:
            uStack_4c = uStack_c4;
            break;
          case 0xd:
            uStack_44 = uStack_c4;
            break;
          case 0xe:
            uStack_3c = uStack_c4;
            break;
          case 0xf:
            uStack_40 = uStack_c4;
          }
          puVar9 = (undefined4 *)func_0x0c2622f8(param_8,0x10);
          uStack_38 = func_0x0c260900(puVar9,*puVar9,4);
          uVar16 = func_0x0c261ac4(param_8,0x18);
          iVar8 = func_0x0c260a34();
          if (iVar8 != 0) {
            func_0x0c06b0e8(6,0x2c6b1138,0x2c6bf31a,0x2c6b4175);
            uStack_67 = func_0x0c260900(uVar16,0x18,4);
          }
          func_0x0c06b0e8(6,0x2c6b1169,0x2c6bf31a,0x2c6b4175);
        }
        iVar8 = func_0x0c2622f8(param_8,0x20);
        uVar3 = func_0x0c260900(iVar8,0x20,4);
        if (iVar8 != 0) {
          uStack_30 = uVar3;
        }
      }
    }
    break;
  case 4:
    uVar2 = func_0x0c2606ac(6);
    uStack_78 = CONCAT31(uStack_78._1_3_,uVar2);
    func_0x0c42da58(&uStack_80);
    break;
  case 5:
    func_0x0c42da58(&uStack_80);
    uVar4 = func_0x0c2606ac(5);
    auStack_d8[0] = 0x2c6b1115;
    if (0x7e < uVar4) {
      uVar4 = 0x7f;
    }
    if (cRam200a6501 == '\0') {
      auStack_d8[0] = 0x2c6599dd;
    }
    uVar19 = 0x2c6b3cb4;
    uVar16 = 0x2c6b11c4;
    uStack_78 = CONCAT31(CONCAT21(uStack_78._2_2_,cRam200a6501),(char)uVar4);
    goto code_r0x0c25a104;
  case 6:
    func_0x0c42da58(&uStack_80);
    auStack_d8[0] = 0x2c6b1115;
    uStack_78 = CONCAT31(uStack_78._1_3_,cRam200a6501);
    if (cRam200a6501 == '\0') {
      auStack_d8[0] = 0x2c6599dd;
    }
    uVar16 = 0x2c6b11da;
    uVar19 = 0x2c6b394e;
code_r0x0c25a104:
    func_0x0c06b0e8(6,uVar16,0x2c6bf31a,uVar19);
    break;
  case 7:
  case 8:
    sVar7 = func_0x0c2606ac(5);
    if (sVar7 == 0x83) {
code_r0x0c25a1b2:
      uVar3 = 6;
    }
    else if (sVar7 == 0x84) {
      uVar3 = 1;
    }
    else {
      if (sVar7 == 0x82) goto code_r0x0c25a1b2;
      uVar3 = 10;
    }
    uStack_78 = CONCAT22(uStack_78._2_2_,uVar3);
    break;
  case 9:
    uStack_78 = CONCAT31(uStack_78._1_3_,1);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    uVar2 = FUN_0c259d50(0);
    uStack_78._0_2_ = CONCAT11(uVar2,(undefined1)uStack_78);
    uVar2 = FUN_0c259d50(1);
    uStack_78 = CONCAT31(uStack_78._1_3_,uVar2);
  }
  func_0x0c2f40fc(auStack_88);
  return;
code_r0x0c2da072:
  puVar20 = (undefined4 *)&stack0x000001a8;
code_r0x0c2da078:
  iStack_fc = param_8;
  puVar23 = (uint *)auStack_170;
  puVar9 = auStack_160;
  iStack_f8 = iVar12;
  iStack_f4 = iVar8;
  puStack_f0 = puVar20;
  uStack_ec = uVar21;
  uStack_e8 = uVar22;
  iStack_e4 = param_2;
  func_0x0c06b0e8(7,0x2c6e36cb);
  iVar8 = iRam0000000c;
  if (*(char *)(iRam0000000c + 0xb4) == '\0') {
    if (*(char *)(iRam0000000c + 0x128) == '\0') {
      return;
    }
    func_0x0c06b0e8(7,0x2c6e36dd,(int)*(char *)(iRam0000000c + 0x130));
    func_0x0c06b0e8(7,0x2c6e3922,(int)*(char *)(iVar8 + 0x131));
    func_0x0c2d8f2c(*(char *)(iVar8 + 0x131) == '\0');
    func_0x0c066740(0x200d0648,8);
    if (*(char *)(iVar8 + 0x130) == '\0') {
      uRam200d0648 = 0x28;
    }
    else {
      if (*(char *)(iVar8 + 0x130) != '\x02') {
        uRam200d064c = 0;
        return;
      }
      uRam200d0648 = 0x26;
    }
code_r0x0c2da71e:
    uRam200d064c = 0;
    func_0x0c428df0();
  }
  else {
    iVar12 = 7;
    puVar17 = (undefined *)(int)*(char *)(iRam0000000c + 0xbc);
    iVar11 = iRam0000000c;
code_r0x0c2da0a0:
    func_0x0c06b0e8(iVar12,0x2c6e36dd,puVar17);
    func_0x0c06b0e8(7,0x2c6e36ee,*(undefined4 *)(iVar11 + 0xb8));
    iVar12 = 7;
    puVar17 = *(undefined **)(iVar11 + 0xc0);
    puVar10 = puVar23;
code_r0x0c2da0b8:
    func_0x0c06b0e8(iVar12,0x2c6e36fd,puVar17);
    func_0x0c06b0e8(7,0x2c6e3712,*(undefined4 *)(iVar11 + 200));
    func_0x0c06b0e8(7,0x2c6e372b,(int)*(char *)(iVar11 + 0xc5));
    func_0x0c06b0e8(7,0x2c6e3749,*(undefined4 *)(iVar11 + 0xcc));
    func_0x0c06b0e8(7,0x2c6e375c,*(undefined4 *)(iVar11 + 0xd0));
    iVar8 = iRam200cb8ec;
    cVar1 = *(char *)(iVar11 + 0xbc);
    if (cVar1 == '\x01') {
      uVar4 = func_0x0c1d7f7a(0x200a28ac);
      iVar8 = iRam200d06ac;
      if (uVar4 < 0x14) {
        iVar12 = func_0x0c1c075e(iRam200d06ac);
        uVar16 = func_0x0c1bf09c(iVar8);
        func_0x0c1f0074(uVar16,0);
        func_0x0c1bbaba(uVar16,0x10);
        uVar19 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar16,uVar19,0);
        func_0x0c1c2f4a(uVar16,0x19,0);
        func_0x0c1c2faa(uVar16,0);
        func_0x0c1c309a(uVar16,0x18,0);
        func_0x0c1baf58(uVar16,0x144,0x7c);
        uVar19 = func_0x0c1c073c(iRam200d06ac,iVar12 + -2);
        *puVar10 = 0x10;
        func_0x0c1bc8b8(uVar16,uVar19,0xe,0);
        func_0x0c269448(uVar16);
        puVar15 = (undefined2 *)func_0x0c071170(0x30);
        func_0x0c4349c0(puVar15,0,0x30);
        iVar8 = func_0x0c434888(*(undefined4 *)(iVar11 + 0xd0));
        uVar19 = func_0x0c1d78e8(iVar8 + 1);
        *(undefined4 *)(puVar15 + 8) = uVar19;
        if (*(int *)(iVar11 + 0xd0) == 0) {
          iVar8 = func_0x0c434888();
          func_0x0c0675c0(uVar19,0x2c6e3829,iVar8 + 1);
        }
        else {
          iVar8 = func_0x0c434888();
          func_0x0c068350(uVar19,iVar8 + 1,0x2c64bb12,*(undefined4 *)(iVar11 + 0xd0));
        }
        uVar19 = func_0x0c1deba0(uVar16);
        func_0x0c1e17d8(uVar19,0x2c6e3836);
        func_0x0c1bafe2(uVar19,1,10,0x26);
        uVar19 = func_0x0c1debbc(uVar16);
        func_0x0c44f0b8();
        uVar14 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar19,uVar14,0);
        func_0x0c1c304a(uVar19,0xff,0);
        func_0x0c1baf58(uVar19,0xf0,0x2a);
        func_0x0c1bafe2(uVar19,1,0x4b,0x10);
        func_0x0c1c308a(uVar19,1,0);
        func_0x0c1e3e08(uVar19,*(undefined4 *)(puVar15 + 8));
        iVar8 = func_0x0c4349c0(puVar9 + 0xc,0,0x2c);
        ((int *)puVar10)[2] = (int)(puVar9 + 0xd);
        ((int *)puVar10)[1] = (int)(puVar9 + 0xe);
        *puVar10 = (uint)(puVar9 + 0xf);
        ((int *)puVar10)[3] = iVar8;
        func_0x0c0674b4(*(undefined4 *)(iVar11 + 0xc0),0x2c6e37ae,puVar9 + 0x11,puVar9 + 0x10);
        ((int *)puVar10)[2] = puVar9[0xd];
        ((int *)puVar10)[1] = puVar9[0xe];
        *puVar10 = puVar9[0xf];
        func_0x0c06b0e8(7,0x2c6e385b,puVar9[0x11],puVar9[0x10]);
        uVar16 = func_0x0c1debbc(uVar16);
        func_0x0c4349c0(puVar9 + 6,0,0x16);
        iVar11 = puVar9[0xe];
        iVar8 = puVar9[0xd];
        if (iVar11 < 0xd) {
          *puVar10 = iVar11;
          uVar19 = 0x2c6e3895;
        }
        else {
          *puVar10 = iVar11 + -0xc;
          uVar19 = 0x2c6e388e;
        }
        ((int *)puVar10)[1] = iVar8;
        func_0x0c068350(puVar9 + 6,0x16,0x2c6c1b8a,uVar19);
        func_0x0c06b0e8(7,0x2c6e389c,puVar9 + 6);
        func_0x0c44f0b8(uVar16);
        func_0x0c1c303a(uVar16,0xff999999,0);
        func_0x0c1c304a(uVar16,0xff,0);
        func_0x0c1baf58(uVar16,0xf0,0x2a);
        func_0x0c1bafe2(uVar16,1,0x4b,0x42);
        func_0x0c1c308a(uVar16,1,0);
        func_0x0c1e3e08(uVar16,puVar9 + 6);
        *puVar15 = (short)puVar9[0x11];
        *(char *)(puVar15 + 1) = (char)puVar9[0x10];
        *(char *)((int)puVar15 + 3) = (char)puVar9[0xf];
        *(char *)(puVar15 + 2) = (char)puVar9[0xe];
        *(char *)((int)puVar15 + 5) = (char)puVar9[0xd];
        uVar16 = puVar9[0xc];
        *(undefined1 *)(puVar15 + 6) = 0;
        *(char *)((int)puVar15 + 7) = (char)uVar16;
        puVar15[0xb] = 0x301;
        puVar15[0x14] = 0;
        puVar15[0xc] = 0x101;
        func_0x0c2cf580(puVar15,1);
        func_0x0c2d3b58(1);
        func_0x0c1d8498(*(undefined4 *)(puVar15 + 8));
        func_0x0c1d8498(puVar15);
        func_0x0c066740(0x200d0648,8);
        uRam200d0648 = 0x3c;
        goto code_r0x0c2da71e;
      }
      if (iRam200d06ac == 0) {
        func_0x0c06b0e8(3,0x2c6e3190);
        return;
      }
      uVar16 = func_0x0c1c073c(iRam200d06ac,1);
      uVar19 = 0x2c6e37fc;
    }
    else {
      if (cVar1 == '\x02') {
        func_0x0c06b0e8(7,0x2c6e379d,*(undefined4 *)(iVar11 + 0xcc));
        *puVar10 = (uint)(puVar9 + 6);
        func_0x0c0674b4(*(undefined4 *)(iVar11 + 0xcc),0x2c6e38b0,puVar9 + 4,puVar9 + 5);
        iVar11 = puVar9[4] * 0xe10 + puVar9[5] * 0x3c + puVar9[6];
        iVar8 = iVar11 >> 0x1f;
        puVar9[0xc] = iVar11;
        puVar9[0xd] = iVar8;
        if (iVar8 < (int)(uint)(iVar11 == 0)) {
          uVar16 = 0x2c6e38c0;
code_r0x0c2da780:
          func_0x0c06b0e8(4,uVar16,0x2c6e38ba,0x2c6e4e24);
        }
        else {
          if (cRam200cac14 != '\0') {
            uVar16 = 0x2c6e38eb;
            goto code_r0x0c2da780;
          }
          iRam200cac00 = iVar11;
          iRam200cac04 = iVar8;
          func_0x0c45fde8(puVar9 + 0xc);
          func_0x0c214468();
        }
        func_0x0c066740(0x200d0648,8);
        uRam200d0648 = 0x26;
        goto code_r0x0c2da71e;
      }
      if (cVar1 != '\0') {
        return;
      }
      func_0x0c06b0e8(7,0x2c6e376e,iRam200cb8ec);
      if (iVar8 < 10) {
        func_0x0c4349c0(puVar9 + 0xc,0,0x2c);
        func_0x0c1c2cf2(iRam200d06ac);
        uVar16 = func_0x0c1debbc(iRam200d06ac);
        func_0x0c44f0b8();
        uVar19 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar16,uVar19,0);
        func_0x0c1c304a(uVar16,0x99,0);
        func_0x0c1e44d8(uVar16,0);
        func_0x0c1b913a(uVar16,0x130);
        func_0x0c1c308a(uVar16,1,0);
        func_0x0c1bafe2(uVar16,1,10,0x18);
        func_0x0c1e3e08(uVar16,0x200d0364);
        uVar19 = func_0x0c1debbc(iRam200d06ac);
        func_0x0c44f0b8();
        uVar14 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar19,uVar14,0);
        func_0x0c1c304a(uVar19,0xff,0);
        func_0x0c1e44d8(uVar19,0);
        func_0x0c1b913a(uVar19,0x130);
        func_0x0c1c308a(uVar19,1,0);
        *puVar10 = 10;
        func_0x0c1bc8b8(uVar19,uVar16,0xe,0);
        func_0x0c1e3e08(uVar19,uRam200d06a4);
        uVar16 = func_0x0c1bf09c(iRam200d06ac);
        func_0x0c1f0074(uVar16,0,0);
        func_0x0c1bbaba(uVar16,0x10);
        uVar14 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar16,uVar14,0);
        func_0x0c1c2f4a(uVar16,0x19,0);
        func_0x0c1c2faa(uVar16,0,0);
        func_0x0c1c309a(uVar16,0x18,0);
        func_0x0c1baf58(uVar16,0x144,0x74);
        *puVar10 = 0x10;
        func_0x0c1bc8b8(uVar16,uVar19,0xe,0);
        func_0x0c269448(uVar16);
        uVar19 = func_0x0c1bef90(0x2c68daf8,uVar16);
        func_0x0c1be908();
        func_0x0c1baf58(uVar19,0x50,0x30);
        func_0x0c1bafe2(uVar19,8,0xfffffff6,0);
        func_0x0c1bef54(uVar19,1);
        func_0x0c1c1158(uVar19,&UNK_0c3572c9,0,0);
        uVar19 = func_0x0c1debbc(uVar16);
        func_0x0c4349c0(puVar9 + 6,0,6);
        func_0x0c4349f0(puVar9 + 6,*(int *)(iVar11 + 0xc0) + 0xb,5);
        func_0x0c4336a0(uVar19);
        uVar14 = func_0x0c1c13ec();
        func_0x0c1c303a(uVar19,uVar14,0);
        func_0x0c1c304a(uVar19,0xff,0);
        func_0x0c1baf58(uVar19,0xd8,0x2a);
        func_0x0c1bafe2(uVar19,1,10,0xc);
        func_0x0c1c308a(uVar19,1,0);
        func_0x0c1e3e08(uVar19,puVar9 + 6);
        uVar16 = func_0x0c1debbc(uVar16);
        func_0x0c42a2f4();
        func_0x0c1c303a(uVar16,0xff999999,0);
        func_0x0c1baf58(uVar16,0xd8,0x2a);
        func_0x0c1bafe2(uVar16,1,10,0x3e);
        func_0x0c1c308a(uVar16,1,0);
        func_0x0c1e3e08(uVar16,*(undefined4 *)((*(char *)(iVar11 + 0xc5) + 1) * 4 + 0x2c6e53f8));
        func_0x0c06b0e8(7,0x2c6e379d,*(undefined4 *)(iVar11 + 0xc0));
        ((int *)puVar10)[2] = (int)(puVar9 + 0xd);
        ((int *)puVar10)[1] = (int)(puVar9 + 0xe);
        *puVar10 = (uint)(puVar9 + 0xf);
        ((int *)puVar10)[3] = (int)(puVar9 + 0xc);
        func_0x0c0674b4(*(undefined4 *)(iVar11 + 0xc0),0x2c6e37ae,puVar9 + 0x11,puVar9 + 0x10);
        puVar9[4] = 0xffffffff;
        puVar9[5] = 0xffffffff;
        func_0x0c4349c0(0x200d0328,0);
        uRam200d032c = puVar9[0xe];
        uRam200d0328 = puVar9[0xd];
        uRam200d0330 = 1;
        iVar8 = (int)*(char *)(iVar11 + 0xc5);
        if (iVar8 == 6) {
          ((int *)puVar10)[3] = (int)(puVar9 + 5);
          ((int *)puVar10)[2] = (int)(puVar9 + 4);
          ((int *)puVar10)[1] = (int)(puVar9 + 3);
          *puVar10 = (uint)(puVar9 + 2);
          func_0x0c0674b4(*(undefined4 *)(iVar11 + 200),0x2c6e37c1,puVar9,puVar9 + 1);
          ((int *)puVar10)[3] = puVar9[5];
          ((int *)puVar10)[2] = puVar9[4];
          ((int *)puVar10)[1] = puVar9[3];
          *puVar10 = puVar9[2];
          func_0x0c06b0e8(7,0x2c6e37d7,*puVar9,puVar9[1]);
          iVar8 = puVar9[4];
          iVar11 = puVar9[5];
          if (iVar8 == -1) {
            iVar8 = 0;
          }
          if (iVar11 == -1) {
            iVar11 = 0;
          }
          puVar9[4] = iVar8;
          iVar12 = *(int *)(puVar9[3] * 4 + 0x2c6e5090);
          iVar8 = *(int *)(iVar8 * 4 + 0x2c6e5090);
          puVar9[5] = iVar11;
          iRam200d033c = iVar12 + iVar8 + *(int *)(iVar11 * 4 + 0x2c6e5090);
        }
        else if (iVar8 == 5) {
          iRam200d033c = 0x60;
        }
        else {
          iRam200d033c = *(int *)((iVar8 + 1) * 4 + 0x2c6e4e8c);
        }
        FUN_0c23d610(0x200d0328);
        func_0x0c2d85e8(iRam200d06ac);
        return;
      }
      uVar16 = func_0x0c1c073c(iRam200d06ac,1);
      uVar19 = 0x2c6e3784;
    }
    func_0x0c1e3e08(uVar16,uVar19);
  }
  return;
}


