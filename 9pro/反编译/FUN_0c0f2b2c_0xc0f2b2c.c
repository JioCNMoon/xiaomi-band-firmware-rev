//  @ 0xc0f2b2c  (thumb)

void FUN_0c0f2b2c(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  undefined2 *puVar16;
  undefined4 uVar17;
  ushort *puVar18;
  uint uVar19;
  byte *pbVar20;
  undefined *puVar21;
  uint uVar22;
  ushort *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  char *pcVar27;
  uint unaff_r11;
  int iVar28;
  uint uStack_274;
  ushort *puStack_270;
  uint *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 uStack_228;
  undefined4 *puStack_224;
  undefined1 auStack_21b [3];
  undefined4 uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  undefined1 uStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_20a;
  undefined1 uStack_209;
  uint uStack_208;
  uint uStack_204;
  undefined1 uStack_1dc;
  byte bStack_1d8;
  char cStack_1d7;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  undefined1 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined *puStack_1b8;
  undefined *puStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  undefined *puStack_1a0;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_143;
  char cStack_13e;
  undefined4 uStack_13c;
  undefined2 uStack_138;
  undefined2 uStack_134;
  undefined4 *puStack_130;
  undefined2 uStack_12c;
  ushort *puStack_128;
  undefined1 uStack_11c;
  undefined *puStack_118;
  undefined4 uStack_10c;
  undefined2 uStack_108;
  undefined1 uStack_104;
  undefined1 uStack_102;
  undefined1 uStack_ff;
  undefined1 uStack_f8;
  ushort uStack_f4;
  int iStack_f0;
  uint uStack_e0;
  undefined1 uStack_d8;
  undefined *puStack_d4;
  
  func_0x0c5119c4(&uStack_268,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  uStack_248 = uStack_268;
  uStack_244 = uStack_264;
  uStack_240 = uStack_260;
  iStack_23c = iStack_25c;
  iVar5 = func_0x0c512758(&uStack_248,0x2c644dbd,0x200bb308);
  iVar15 = iRam200bb3a4;
  puVar18 = _uRam200bb310;
  if (iVar5 == 0) {
    iVar15 = iStack_23c;
    if (iStack_23c == 0) {
      iVar15 = 0x2c642844;
    }
    func_0x0c06b0e8(3,0x2c647d0c,0x2c7439c5,0x2c649b3b,iVar15);
    return;
  }
  cVar4 = (char)uRam200bb30c;
  switch(uRam200bb308) {
  case 1:
    if (param_1 == 0) {
      if ((sRam200bb30a == 3) && (sRam200bb318 == 5)) {
        func_0x0c06b0e8(6,0x2c647d82,0x2c7439c5,0x2c649b3b,cRam200bb31c);
        cVar4 = cRam200bb31c;
        uVar10 = _uRam200bb314;
        if ((_uRam200bb30c & 0xff) == 0) {
          FUN_0c0f0d90(0x200bb30d,cRam200bb31c);
        }
        else if (iRam200bad94 == 0) {
          func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649dac,0x2c642cf9);
        }
        else if (iRam200bad90 != 0) {
          uVar17 = 0x2c68ec59;
          if (cRam200bb31c == '\0') {
            uVar17 = 0x2c6af372;
          }
          func_0x0c06b0e8(6,0x2c647da2,0x2c7439c5,0x2c649dac,uVar17);
          func_0x0c4349f0(&uStack_150,0x200bb30d,6);
          uStack_148 = uVar10;
          uStack_14c = (uint)CONCAT12(cVar4,(undefined2)uStack_14c);
          (**(code **)(iRam200bad94 + 0x98))(iRam200bad90,&uStack_150);
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c647d64,0x2c7439c5,0x2c649b3b);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c647d31,0x2c7439c5,0x2c649b3b);
    }
    break;
  default:
    func_0x0c06b0e8(3,0x2c64843a,0x2c7439c5,0x2c649b3b);
    break;
  case 3:
    uVar22 = _uRam200bb30c & 0xff;
    if (uVar22 == 0) {
      FUN_0c0ea0cc(1,0);
    }
    else if (uVar22 == 2) {
      FUN_0c0ea0cc(2,0);
    }
    else if (uVar22 == 3) {
      FUN_0c0ea0cc(3,0);
    }
    else if ((uVar22 == 1) && (uRam200bb30c._1_1_ != '\0')) {
      FUN_0c0ea0cc(4,0x200bb30e);
    }
    break;
  case 4:
    func_0x0c5119c4(&uStack_238,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar15 = func_0x0c512758(&uStack_238,0x2c644dbd,&uStack_218);
    if (iVar15 == 0) {
      iVar15 = uStack_22c;
      if (uStack_22c == 0) {
        iVar15 = 0x2c642844;
      }
      func_0x0c06b0e8(3,0x2c647dc5,0x2c640109,0x2c64a10c,iVar15);
      func_0x0c5128a4(0x2c644dbd,&uStack_218);
    }
    else {
      uVar22 = uStack_214 & 0xffff;
      uStack_258 = 0;
      uStack_254 = uStack_254 & 0xffffff00;
      pbVar20 = uStack_210;
      for (uStack_274 = 0; uStack_274 < uVar22; uStack_274 = uStack_274 + 1) {
        uVar19 = (uint)*pbVar20;
        if (uVar19 < 5) {
          uVar13 = 0x2c649598;
        }
        else {
          unaff_r11 = 0;
          uVar13 = uStack_274;
        }
        puVar18 = *(ushort **)(pbVar20 + 4) + 1;
        uVar25 = (uint)**(ushort **)(pbVar20 + 4);
        if (uVar19 < 5) {
          unaff_r11 = (uint)*(byte *)(uVar13 + uVar19);
        }
        if (unaff_r11 - 2 < 2) {
          uVar2 = 5;
          puStack_26c = &uStack_258;
        }
        else {
          puVar16 = *(undefined2 **)(pbVar20 + 8);
          if (puVar16 == (undefined2 *)0x0) {
            uVar2 = 0;
            puStack_26c = (uint *)0x0;
          }
          else {
            puStack_26c = (uint *)(puVar16 + 1);
            uVar2 = *puVar16;
          }
        }
        if (*(short *)(pbVar20 + 0xc) == 4) {
          iVar15 = func_0x0c454fd0(0,&uStack_150);
          uVar19 = uStack_e0;
          if (-1 < iVar15) goto code_r0x0c0f2e14;
          puVar6 = (undefined4 *)func_0x0c064120();
          uVar17 = *puVar6;
          puVar6 = (undefined4 *)func_0x0c064120();
          uVar10 = func_0x0c068494(*puVar6);
          func_0x0c06b0e8(3,0x2c647de7,0x2c640109,0x2c64a10c,uVar17,uVar10,
                          *(undefined4 *)(pbVar20 + 0x10));
        }
        else {
          uVar19 = (uint)**(ushort **)(pbVar20 + 0x10);
code_r0x0c0f2e14:
          puVar23 = *(ushort **)(pbVar20 + 0x10);
          if (*(short *)(pbVar20 + 0xc) == 4) {
            uVar13 = 0;
            puStack_270 = (ushort *)0x0;
          }
          else {
            puStack_270 = puVar23 + 1;
            uVar13 = (uint)*puVar23;
            puVar23 = (ushort *)0x0;
          }
          piVar11 = (int *)func_0x0c07110c(1,0x28);
          if (piVar11 == (int *)0x0) {
code_r0x0c0f2f16:
            func_0x0c06b0e8(3,0x2c647e16,0x2c640109,0x2c64a1ef);
            if (piVar11 != (int *)0x0) {
              if (piVar11[4] != 0) {
                func_0x0c070790();
              }
              if (piVar11[6] != 0) {
                func_0x0c070790();
              }
              if (piVar11[7] != 0) {
                func_0x0c070790();
              }
              func_0x0c070790(piVar11);
            }
          }
          else {
            piVar11[3] = -1;
            *(char *)(piVar11 + 2) = (char)unaff_r11;
            piVar11[9] = 0;
            if (uVar25 != 0) {
              iVar15 = func_0x0c071170(uVar25);
              piVar11[4] = iVar15;
              if (iVar15 == 0) goto code_r0x0c0f2f16;
              func_0x0c4349f0(iVar15,puVar18,uVar25);
              piVar11[5] = uVar25;
            }
            if (puVar23 == (ushort *)0x0) {
              if (uVar13 != 0) {
                iVar15 = func_0x0c071170(uVar13);
                piVar11[7] = iVar15;
                if (iVar15 == 0) goto code_r0x0c0f2f16;
                func_0x0c4349f0(iVar15,puStack_270,uVar13);
                piVar11[8] = uVar13;
              }
            }
            else {
              iVar15 = func_0x0c434888(puVar23);
              iVar15 = func_0x0c071170(iVar15 + 1);
              piVar11[6] = iVar15;
              if (iVar15 == 0) goto code_r0x0c0f2f16;
              func_0x0c0669b4(iVar15,puVar23);
            }
            func_0x0c06b56e(0x200a095c);
            *piVar11 = (int)piRam200a0938;
            piVar11[1] = 0x200a0938;
            piRam200a0938[1] = (int)piVar11;
            piRam200a0938 = piVar11;
            func_0x0c03cc28(0x200a095c);
          }
          uVar10 = FUN_0c0e9f6c();
          iVar15 = func_0x0c4c8d94(uVar10,unaff_r11,puVar18,uVar25,puStack_26c,uVar2,uVar19,
                                   &UNK_0c169fbd);
          if (iVar15 != 0) {
            on_details_destroy(unaff_r11,puVar18,uVar25);
            func_0x0c06b0e8(3,0x2c647e36,0x2c640109,0x2c64a10c,iVar15);
            if (unaff_r11 == 3) {
              sedentary_cancel_create(puVar23,iVar15);
            }
          }
        }
        pbVar20 = pbVar20 + 0x14;
      }
      func_0x0c5128a4(0x2c644dbd,&uStack_218);
    }
    break;
  case 6:
    if (param_1 == 0) {
      puVar21 = &UNK_0c167a51;
    }
    else {
      puVar21 = &UNK_0c167c5d;
      if (param_1 != 1) {
        puVar21 = &UNK_0c167c75;
      }
    }
    switch(_uRam200bb30c & 0xff) {
    case 0:
      uVar10 = FUN_0c0e9f6c();
      func_0x0c4cddb0(uVar10,(uint)_uRam200bb310 & 0xff,uRam200bb310._1_1_,
                      *(undefined4 *)(param_2 + 8),puVar21);
      break;
    case 1:
      uVar10 = FUN_0c0e9f6c();
      func_0x0c4cde84(uVar10,_uRam200bb310 + 1,*_uRam200bb310,*(undefined4 *)(param_2 + 8),puVar21);
      break;
    case 2:
      uVar10 = FUN_0c0e9f6c();
      func_0x0c4cdee0(uVar10,*(undefined4 *)(param_2 + 8),puVar21);
      break;
    case 3:
      uVar10 = FUN_0c0e9f6c();
      func_0x0c4cdf88(uVar10,*(undefined4 *)(param_2 + 8),puVar21);
    }
    break;
  case 7:
    uVar22 = _uRam200bb30c & 0xff;
    if (uVar22 == 0) {
      if (_uRam200bb310 == (ushort *)0x0) {
        if (cRam200a0911 == -1) {
          uStack_218 = uRam2c649515;
          uStack_214 = uRam2c649519;
          uStack_210 = (byte *)uRam2c64951d;
          func_0x0c4349c0(&uStack_20c,0,0x13);
          widget_disable(&uStack_238);
          uStack_210 = (byte *)CONCAT13(uStack_234._1_1_,(undefined3)uStack_210);
          uStack_20c = (undefined1)uStack_234;
          uStack_20b = uStack_238._3_1_;
          uStack_20a = uStack_238._2_1_;
          uStack_209 = uStack_238._1_1_;
          uStack_208 = CONCAT31(uStack_208._1_3_,(undefined1)uStack_238);
          func_0x0c4349c0(&uStack_150,0,0x30);
          uStack_14c = CONCAT31(uStack_14c._1_3_,5);
          uStack_13c = 0x30;
          uStack_138 = 0xf6;
          uStack_134 = 0x11;
          cStack_13e = '\0';
          puStack_128 = puVar18;
          uStack_12c = 0;
          puStack_130 = &uStack_218;
          FUN_0c0f110c(&uStack_150);
          cRam200a0911 = (byte)uStack_150;
        }
      }
      else {
        uVar1 = *_uRam200bb310;
        uVar19 = (uint)uVar1;
        if (bRam200a0912 == 0xff) {
          if (uVar19 < 0x15) {
            uStack_238 = 0x1c0102;
            func_0x0c4349c0(&uStack_234,0,0x1b);
            uStack_218 = uVar22;
            func_0x0c4349c0(&uStack_214,0,0x1b);
            uStack_238 = CONCAT13((char)uVar1 + '\x03',(undefined3)uStack_238);
            uStack_234 = CONCAT22(uStack_234._2_2_,0x2bff);
            func_0x0c4349f0((int)&uStack_234 + 3,puVar18 + 1,uVar19);
            *(undefined1 *)((int)&uStack_234 + uVar19 + 3) = 3;
            *(undefined1 *)((int)&uStack_230 + uVar19) = 3;
            *(undefined1 *)((int)&uStack_230 + uVar19 + 1) = 2;
            *(undefined1 *)((int)&uStack_230 + uVar19 + 2) = 0x38;
            func_0x0c4349f0(&uStack_218,(int)&uStack_238 + 3,0x1c);
            func_0x0c4349c0(&uStack_150,0,0x30);
            uStack_14c = CONCAT31(uStack_14c._1_3_,5);
            uStack_13c = 0x30;
            uStack_138 = 0xf6;
            uStack_134 = 0x1f;
            uStack_12c = 0x1f;
            cStack_13e = cVar4;
            puStack_130 = &uStack_238;
            puStack_128 = (ushort *)&uStack_218;
            FUN_0c0f110c(&uStack_150);
            func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a376);
            bRam200a0912 = (byte)uStack_150;
          }
          else {
            func_0x0c06b0e8(3,0x2c64816f,0x2c7439c5,0x2c64a376,uVar19);
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c64815c,0x2c7439c5,0x2c64a376,bRam200a0912);
        }
      }
      break;
    }
    if (uVar22 != 1) {
      if (uVar22 == 2) {
        puVar18 = _uRam200bb310 + 1;
        uVar1 = *_uRam200bb310;
        func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a124);
        FUN_0c0f0a88(0x200ba476,0x2c64a474,puVar18,uVar1);
      }
      else if (uVar22 == 4) {
        puVar18 = _uRam200bb310 + 1;
        uVar1 = *_uRam200bb310;
        func_0x0c06b0e8(6,0x2c643037,0x2c7439c5,0x2c64a016,uVar1);
        FUN_0c0f0a88(0x200ba470,0x2c64a474,puVar18,uVar1);
      }
      break;
    }
    if (_uRam200bb310 != (ushort *)0x0) {
      uVar22 = (uint)bRam200a0912;
      func_0x0c06b0e8(6,0x2c64819f,0x2c7439c5,0x2c64a345,uVar22);
      if (bRam200a0912 != 0xff) {
        alipay_index_5_key();
        bRam200a0912 = 0xff;
        uStack_150 = (ushort *)0x0;
        uStack_14c = uStack_14c & 0xffff0000;
        subcribe_vibrator_protobuf(&uStack_218);
        iVar15 = func_0x0c06674e(0x200ba470,&uStack_218,6);
        if (iVar15 == 0) {
          func_0x0c06b0e8(6,0x2c6481ad,0x2c7439c5,0x2c64a210,uVar22);
        }
        else {
          iVar15 = func_0x0c06674e(0x200ba470,&uStack_150,6);
          if (iVar15 == 0) {
            func_0x0c06b0e8(6,0x2c6481f2,0x2c7439c5,0x2c64a210);
          }
          else {
            func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a210);
            FUN_0c0f22d0(0x200ba470);
            func_0x0c4349c0(0x200ba470,0,6);
          }
        }
      }
      break;
    }
    func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64983b);
    if (cRam200a0911 != -1) {
      alipay_index_5_key();
      cRam200a0911 = -1;
      uStack_150 = puVar18;
      uStack_14c = uStack_14c & 0xffff0000;
      subcribe_vibrator_protobuf(&uStack_218);
      iVar15 = func_0x0c06674e(0x200ba476,&uStack_218,6);
      if (iVar15 == 0) {
        uVar10 = 0x2c648212;
      }
      else {
        iVar15 = func_0x0c06674e(0x200ba476,&uStack_150,6);
        if (iVar15 != 0) {
          func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c6497da);
          FUN_0c0f22d0(0x200ba476);
          func_0x0c4349c0(0x200ba476,0,6);
          goto code_r0x0c0f3d5e;
        }
        uVar10 = 0x2c642e7b;
      }
      func_0x0c06b0e8(6,uVar10,0x2c7439c5,0x2c6497da);
    }
code_r0x0c0f3d5e:
    cVar4 = cRam200bb560;
    cRam200bb560 = '\0';
    if (cVar4 != '\0') {
      uVar10 = FUN_0c0e9f6c();
      func_0x0c4ce900(uVar10,0x2c68faa4,0,&UNK_0c165559);
    }
    break;
  case 8:
    if (_uRam200bb30c != 0) {
      func_0x0c06b0e8(6,0x2c648048,0x2c7439c5,0x2c649675);
      uVar22 = _uRam200bb30c;
      bVar3 = bRam200bb207;
      puVar18 = (ushort *)(uint)bRam200bb207;
      if (puVar18 == (ushort *)0x0) {
        if (cRam200bb206 == '\0') {
          widget_refresh_rainbow(0x200ba49e);
          func_0x0c06b0e8(6,0x2c64808d,0x2c7439c5,0x2c649dfd);
        }
        else {
          func_0x0c06b0e8(6,0x2c6480a7,0x2c7439c5,0x2c64a283);
          iVar5 = iRam200bada8;
          iVar15 = iRam200bada4;
          if (iRam200bada8 == 0) {
            func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a283,0x2c642d97);
          }
          else if (iRam200bada4 == 0) {
            func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a283,0x2c642da6);
          }
          else {
            uStack_14c = CONCAT22(uStack_14c._2_2_,(ushort)bVar3);
            uStack_150 = puVar18;
            iVar9 = func_0x0c06674e(0x200bb200,&uStack_150,6);
            if (iVar9 != 0) {
              uStack_214 = CONCAT31(uStack_214._1_3_,uRam2c649514);
              uStack_218._2_2_ = (undefined2)((uint)uRam2c649510 >> 0x10);
              uStack_218._0_1_ = (undefined1)uRam2c649510;
              uStack_218._0_2_ = CONCAT11(*(undefined1 *)(uVar22 + 2),(undefined1)uStack_218);
              (**(code **)(iVar5 + 0x14))(iVar15,0x200bb200,1,&uStack_218,5);
            }
          }
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c64806c,0x2c7439c5,0x2c649dfd);
      }
    }
    break;
  case 9:
    cVar4 = cRam200bb313;
    switch(uRam200bb30c._1_1_) {
    case '\0':
      if (cRam200bb393 != '\x01') {
        if (cRam200bb393 == '\0') {
          if (iRam200bad94 == 0) {
            func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64990f,0x2c642cf9);
          }
          else if (iRam200bad90 != 0) {
            (**(code **)(iRam200bad94 + 0x44))(iRam200bad90,0xf);
          }
        }
        break;
      }
      if (iRam200bb538 != 0) {
        func_0x0c06b0e8(3,0x2c647e57,0x2c7439c5,0x2c649b69);
        break;
      }
      on_pause(0x200a17a8);
      on_pause(0x200a1804);
      uStack_150 = puRam2c649504;
      uStack_14c = uRam2c649508;
      uStack_148 = uRam2c64950c;
      iRam200bb540 = func_0x0c071170(0x58);
      if (iRam200bb540 == 0) {
        uVar10 = 0x2c647e75;
code_r0x0c0f302a:
        func_0x0c06b0e8(3,uVar10,0x2c7439c5,0x2c649b69);
      }
      else {
        iVar9 = func_0x0c071170(0x58);
        iVar5 = iRam200bb540;
        iRam200bb6a8 = iVar9;
        if (iVar9 == 0) {
          uVar10 = 0x2c647e98;
          goto code_r0x0c0f302a;
        }
        if (iVar15 == 0) {
          iVar15 = 0xf;
        }
        func_0x0c09993c(uRam200ba4d8,iRam200bb540);
        func_0x0c099a74(iVar5,&UNK_0c1700dd,iVar15 * 1000,0,0,0);
        func_0x0c09993c(uRam200ba4d8,iVar9);
        func_0x0c099a74(iVar9,&UNK_0c17004d,1000,0,1000,0);
        uStack_218 = CONCAT22(uStack_218._2_2_,0xfe95);
        func_0x0c4349f0(0x200bb518,&uStack_218,2);
        uRam200bb537 = 2;
        if (iRam200bb53c == 0) {
          func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e56,0x2c64736d);
          iVar15 = -1;
        }
        else {
          iVar15 = (**(code **)(iRam200bb53c + 4))(0x200bb538,0,&uStack_150,0x200a1720);
          if (iVar15 == 0) {
            func_0x0c06b0e8(6,0x2c647eda,0x2c7439c5,0x2c649b69);
            FUN_0c0efdd8();
            break;
          }
        }
        func_0x0c06b0e8(3,0x2c647ebb,0x2c7439c5,0x2c649b69,iVar15);
      }
      change_code_click_qrcode();
      break;
    case '\x01':
      if (cRam200bb393 == '\x01') {
        func_0x0c06b0e8(6,0x2c647eea,0x2c7439c5,0x2c6495e9);
        change_code_click_qrcode();
        on_pause(0x200a17a8);
        on_pause(0x200a1804);
      }
      else if (cRam200bb393 == '\0') {
        if (iRam200bad94 == 0) {
          func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6498a4,0x2c642cf9);
        }
        else if (iRam200bad90 != 0) {
          (**(code **)(iRam200bad94 + 0x48))();
        }
      }
      break;
    case '\x02':
      if (cRam200bb313 != '\x05') break;
      bVar3 = uRam200bb310._1_1_;
      uVar22 = (uint)uRam200bb310._1_1_;
      uVar10 = func_0x0c3451e0(0x200bb315);
      func_0x0c06b0e8(6,0x2c647ef9,0x2c7439c5,0x2c649dc6,uVar10);
      iVar5 = goto_qrcode_handler(0x200bb315);
      if (iVar5 != 0) {
        uVar10 = func_0x0c3451e0(0x200bb315);
        func_0x0c06b0e8(6,0x2c647f0e,0x2c7439c5,0x2c649dc6,uVar10);
        break;
      }
      if (iVar15 == 0) {
        iVar15 = 0x14;
      }
      func_0x0c4349c0(&uStack_258,0,0x10);
      func_0x0c03b094(0,&uStack_258);
      func_0x0c4349c0(&uStack_218,0,0x80);
      uStack_208 = uStack_258;
      uStack_204 = uStack_254;
      uStack_1d0 = 0x9c4;
      uStack_1cc = 0;
      iStack_1c8 = iVar15 * 1000;
      uStack_238 = 0x5f9b34fb;
      uStack_234 = 0x80000080;
      uStack_230 = 0x1000;
      uStack_22c = 0xfe95;
      cStack_1d7 = cVar4;
      uStack_228 = 2;
      uStack_1dc = 1;
      bStack_1d8 = bVar3;
      uStack_1c0 = 1;
      iStack_1c4 = iVar5;
      func_0x0c4349c0(&uStack_14c,0,0x84);
      uVar10 = uStack_148;
      uStack_10c = 0x9b34fb02;
      uStack_108 = 0x805f;
      uStack_143 = 0x51;
      puStack_224 = &uStack_150;
      puStack_118 = &UNK_0c16901f;
      puStack_d4 = &UNK_0c16901f;
      puStack_1bc = &uStack_238;
      puStack_1b8 = &UNK_0c16d9a9;
      puStack_1b4 = &UNK_0c16a44d;
      puStack_1b0 = &UNK_0c16a379;
      uStack_150 = (ushort *)0x9b34fb01;
      puStack_1ac = &UNK_0c16a2fd;
      uStack_14c = CONCAT22(uStack_14c._2_2_,0x805f);
      puStack_1a8 = &UNK_0c16a325;
      uStack_148 = CONCAT31(uStack_148._1_3_,0x80);
      uVar17 = uStack_148;
      puStack_1a0 = &UNK_0c16bb4d;
      uStack_148._3_1_ = SUB41(uVar10,3);
      uStack_148._0_3_ = CONCAT12(0x10,(short)uVar17);
      uStack_11c = 1;
      uStack_104 = 0x80;
      uStack_102 = 0x10;
      uStack_ff = 0x52;
      uStack_d8 = 1;
      if (uVar22 - 0x10 < 3) {
        iVar5 = check_tool_subcribe_protobuf(&uStack_218);
        iVar15 = iRam200a1808;
        if (iVar5 == 0) goto code_r0x0c0f3384;
        for (; iVar15 != 0x200a1804; iVar15 = *(int *)(iVar15 + 4)) {
          iVar9 = func_0x0c3451cc(iVar15 + 8,0x200bb315);
          if (iVar9 != 0) {
            func_0x0c3413a6(iVar5 + 6,iVar15 + 0x10);
            break;
          }
        }
        FUN_0c0ef784(0x200bb315,iVar5 + 0x38);
        func_0x0c44ebe4(0x200bb315,iVar5 + 0x18,0x1f,iVar5 + 0x3d);
        iVar15 = FUN_0c0f05fc(iVar5,0x200bb315);
        if (iVar15 == 0) {
          barcode_pay_create_refresh(0x200bb315,1);
          barcode_auto_refresh_timer_cb();
          FUN_0c0ef964(0x200bb315,1);
          set_current_alipay_settings_page_state(0x200bb315,5,0,0);
          break;
        }
        func_0x0c06b0e8(3,0x2c6409ff,0x2c7439c5,0x2c649dc6);
        FUN_0c0e8f5c(iVar5);
      }
      else {
        func_0x0c06b0e8(3,0x2c642b80,0x2c7439c5,0x2c649d94,uVar22);
code_r0x0c0f3384:
        func_0x0c06b0e8(3,0x2c647f30,0x2c7439c5,0x2c649dc6,uVar22);
      }
      FUN_0c0ef964(0x200bb315,0);
      set_current_alipay_settings_page_state(0x200bb315,4,4,0);
      break;
    case '\x03':
      if (cRam200bb313 == '\x05') {
        uVar10 = func_0x0c3451e0(0x200bb315);
        func_0x0c06b0e8(6,0x2c647f4e,0x2c7439c5,0x2c64993e,uVar10);
        FUN_0c0ef92a(0x200bb315,9);
        iVar15 = goto_qrcode_handler(0x200bb315);
        if (iVar15 == 0) {
          FUN_0c0ef964(0x200bb315,0);
          set_current_alipay_settings_page_state(0x200bb315,4,4,0);
        }
        else {
          FUN_0c0ef964(0x200bb315,3);
          set_current_alipay_settings_page_state(0x200bb315,7,0);
          FUN_0c0f01dc(0x200bb315);
        }
      }
      break;
    case '\x04':
      alipay_index_4_key(0x200bb315);
      break;
    case '\x05':
      func_0x0c4349c0(&uStack_150,0,0xc4);
      iVar5 = func_0x0c071170(0x1000);
      iVar15 = iVar5;
      if (iVar5 != 0) {
        iVar15 = func_0x0c071170(0xf00);
        if (iVar15 != 0) {
          func_0x0c4349c0(iVar15,0,0xf00);
          iVar7 = FUN_0c0f0ec0(iVar15,0x10);
          func_0x0c06b0e8(6,0x2c647f66,0x2c7439c5,0x2c649d7d,iVar7);
          iVar28 = 0;
          iVar9 = iVar15;
          for (iVar26 = 0; iVar26 < iVar7; iVar26 = iVar26 + 1) {
            uVar10 = func_0x0c3451e0(iVar9);
            func_0x0c06b0e8(6,0x2c647f91,0x2c7439c5,0x2c649d7d,uVar10,iVar9 + 8,
                            *(undefined4 *)(iVar9 + 0x4c),*(undefined1 *)(iVar9 + 6));
            pcVar27 = (char *)(iVar9 + 0x4f);
            do {
              pcVar14 = pcVar27;
              while (pcVar14 = pcVar14 + 1, *pcVar14 == '\0') {
                if (pcVar14 == pcVar27 + 0x10) goto code_r0x0c0f36fc;
              }
              func_0x0c4349c0(0x200bb708,0,0x21);
              iVar12 = 0x21;
              iVar24 = 0x200bb708;
              puStack_270 = (ushort *)pcVar27;
              do {
                puStack_270 = (ushort *)((int)puStack_270 + 1);
                func_0x0c068350(iVar24,iVar12,0x2c6e736b,*(char *)puStack_270);
                iVar24 = iVar24 + 2;
                iVar12 = iVar12 + -2;
              } while (iVar12 != 1);
              func_0x0c06b0e8(6,0x2c647fdd,0x2c7439c5,0x2c649d7d,0x200bb708);
code_r0x0c0f36fc:
              pcVar27 = pcVar27 + 0x10;
            } while (pcVar27 != (char *)(iVar9 + 0xef));
            if ((*(uint *)(iVar9 + 0x4c) & 0x201f00) == 0x200400) {
              iVar12 = iVar28 * 0xf0;
              iVar28 = iVar28 + 1;
              func_0x0c4349f0(iVar12 + iVar15,iVar9);
            }
            iVar9 = iVar9 + 0xf0;
          }
          iVar9 = 0;
          uStack_150 = (ushort *)CONCAT22(0x901,(undefined2)uStack_150);
          uStack_f4 = (ushort)iVar28;
          uStack_f8 = 1;
          iStack_f0 = 0;
          if (iVar28 != 0) {
            iStack_f0 = func_0x0c071170(iVar28 * 0x54);
            if (iStack_f0 == 0) goto code_r0x0c0f3694;
            func_0x0c4349c0(iStack_f0,0,iVar28 * 0x54);
            iVar7 = iVar15;
            do {
              iVar26 = iVar9 * 0x54 + iStack_f0;
              func_0x0c4349c0(&uStack_218,0,0xa0);
              *(undefined4 *)(iVar26 + 0x48) = *(undefined4 *)(iVar7 + 0x4c);
              *(undefined1 *)(iVar26 + 0x46) = *(undefined1 *)(iVar7 + 6);
              func_0x0c4349f0(iVar26,iVar7,6);
              uVar10 = func_0x0c434888(iVar7 + 8);
              func_0x0c4349f0(iVar26 + 6,iVar7 + 8,uVar10);
              pcVar27 = (char *)(iVar7 + 0x5f);
              uVar22 = 0;
              do {
                pcVar14 = pcVar27 + -0x10;
                do {
                  pcVar14 = pcVar14 + 1;
                  if (*pcVar14 != '\0') {
                    uVar19 = uVar22 + 1;
                    func_0x0c4349f0(&uStack_218 + uVar22 * 4,pcVar27 + -0xf,0x10);
                    break;
                  }
                  uVar19 = uVar22;
                } while (pcVar27 != pcVar14);
                pcVar27 = pcVar27 + 0x10;
                uVar22 = uVar19;
              } while ((char *)(iVar7 + 0xff) != pcVar27);
              *(char *)(iVar26 + 0x4c) = (char)uVar19;
              if ((uVar19 & 0xff) == 0) {
                puVar16 = (undefined2 *)func_0x0c071170(0x12);
                *(undefined2 **)(iVar26 + 0x50) = puVar16;
                if (puVar16 == (undefined2 *)0x0) goto code_r0x0c0f3694;
                *puVar16 = 0x10;
              }
              else {
                psVar8 = (short *)func_0x0c071170((uVar19 & 0xff) * 0x10 + 2);
                *(short **)(iVar26 + 0x50) = psVar8;
                if (psVar8 == (short *)0x0) goto code_r0x0c0f3694;
                *psVar8 = (ushort)*(byte *)(iVar26 + 0x4c) << 4;
                func_0x0c4349f0(*(int *)(iVar26 + 0x50) + 2,&uStack_218,
                                (uint)*(byte *)(iVar26 + 0x4c) << 4);
              }
              iVar9 = iVar9 + 1;
              iVar7 = iVar7 + 0xf0;
            } while (iVar28 != iVar9);
          }
          iVar9 = func_0x0c3b5020(9,0xb,&uStack_150,0xc4,iVar5,0x1000);
          if (iVar9 != 0) {
            func_0x0c454e8c(iVar5,iVar9);
          }
        }
code_r0x0c0f3694:
        func_0x0c070790(iVar5);
      }
      for (iVar5 = 0; iVar5 < (int)(uint)uStack_f4; iVar5 = iVar5 + 1) {
        if (*(int *)(iVar5 * 0x54 + iStack_f0 + 0x50) != 0) {
          func_0x0c070790();
        }
      }
      if (iStack_f0 != 0) {
        func_0x0c070790();
      }
      if (iVar15 != 0) {
        func_0x0c070790(iVar15);
      }
      break;
    case '\x06':
      if (iRam200bad94 == 0) {
        func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a29c,0x2c642cf9);
      }
      else if (iRam200bad90 != 0) {
        uStack_150 = (ushort *)CONCAT22(uRam200bb374,sRam200bb372 * 5 + 0x967);
        func_0x0c06b0e8(6,0x2c648009,0x2c7439c5,0x2c64a29c,sRam200bb372,uRam200bb374);
        (**(code **)(iRam200bad94 + 0xe8))(iRam200bad90,&uStack_150,1);
      }
      break;
    case '\a':
      if (cRam200bb379 == '\x01') {
        on_create();
      }
      if (cRam200bb379 == '\0') {
        iVar15 = FUN_0c0e8fc0(0x200ba49e,0);
        if (iVar15 == 0) {
          on_create(1);
        }
        else {
          on_create(0);
        }
      }
      break;
    case '\b':
      if (cRam200bb37a != '\0') {
        if (cRam200bb37b == '\0') {
          if (cRam200bb37c != '\0') {
            uVar10 = FUN_0c0e9f6c();
            func_0x0c4ce900(uVar10,0x200bb37d,0,&UNK_0c165559);
          }
        }
        else if (cRam200bb37c != '\0') {
          uVar10 = FUN_0c0e9f6c();
          func_0x0c4ce900(uVar10,0x200bb37d,1,&UNK_0c165559);
        }
      }
      break;
    case '\t':
      func_0x0c47d210(0x10);
      if ((cRam200bb2fc == '\x01') && (cRam200bb2d8 == '\0')) {
        func_0x0c06b0e8(6,0x2c64802b,0x2c7439c5,0x2c649ecb);
        func_0x0c47ca88(1,1);
      }
      break;
    case '\n':
      if ((cRam200bb3a8 != '\0') && (cRam200bb3aa == '\0')) {
        touch_folder(0x200bb200,0,uRam200bb3a9);
      }
    }
    break;
  case 10:
    uVar22 = _uRam200bb30c & 0xff;
    func_0x0c06b0e8(6,0x2c6480c2,0x2c7439c5,0x2c6495c8,uVar22);
    if ((_uRam200bb30c & 0xff) == 3) {
      func_0x0c4d80bc();
    }
    else {
      func_0x0c06b0e8(3,0x2c6480f0,0x2c7439c5,0x2c6495c8,uVar22);
    }
    break;
  case 0xb:
    switch(_uRam200bb30c & 0xff) {
    case 0:
      if (cRam200a0910 == -1) {
        uStack_238 = uRam2c649534;
        uStack_234 = uRam2c649538;
        uStack_230 = uRam2c64953c;
        func_0x0c4349c0(&uStack_22c,0,0x13);
        widget_disable(&uStack_258);
        uStack_218 = 0;
        func_0x0c4349c0(&uStack_214,0,0x1c);
        func_0x0c068350(&uStack_218,0x20,0x2c6419b5,uStack_254._1_1_,uStack_254 & 0xff,
                        uStack_258 >> 0x18,uStack_258 >> 0x10 & 0xff,uStack_258 >> 8 & 0xff,
                        uStack_258 & 0xff);
        uStack_230 = CONCAT13((undefined1)uStack_218,(undefined3)uStack_230);
        uStack_22c._0_2_ = (undefined2)(uStack_218 >> 8);
        iVar15 = func_0x0c434888(&uStack_218);
        uStack_22c._0_3_ = CONCAT12(auStack_21b[iVar15],(undefined2)uStack_22c);
        iVar15 = func_0x0c434888(&uStack_218);
        uStack_22c = CONCAT13(auStack_21b[iVar15 + 1],(undefined3)uStack_22c);
        iVar15 = func_0x0c434888(&uStack_218);
        uStack_228 = auStack_21b[iVar15 + 2];
        func_0x0c4349c0(&uStack_150,0,0x30);
        uStack_14c = CONCAT31(uStack_14c._1_3_,5);
        uStack_13c = 0x30;
        uStack_138 = 0xf6;
        uStack_134 = 0x11;
        cStack_13e = '\0';
        puStack_128 = (ushort *)0x0;
        uStack_12c = 0;
        puStack_130 = &uStack_238;
        FUN_0c0f110c(&uStack_150);
        cRam200a0910 = (byte)uStack_150;
        func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a071);
      }
      break;
    case 1:
      if (cRam200a0910 == -1) {
        uVar10 = 0x2c648253;
      }
      else {
        alipay_index_5_key();
        cRam200a0910 = -1;
        uVar10 = 0x2c648194;
      }
      func_0x0c06b0e8(6,uVar10,0x2c7439c5,0x2c649f77);
      cVar4 = cRam200bb560;
      cRam200bb560 = '\0';
      if (cVar4 != '\0') {
        uVar10 = FUN_0c0e9f6c();
        func_0x0c4ce900(uVar10,0x2c6931f6,0,&UNK_0c165559);
      }
      break;
    case 2:
      puVar18 = _uRam200bb310 + 1;
      uVar1 = *_uRam200bb310;
      func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c649e2d);
      FUN_0c0f0a88(0x200bab70,0x2c64a6e8,puVar18,uVar1);
      break;
    case 3:
      if (((char)uRam200bb314 != '\0') && (uRam200bb314._1_1_ == '\x02')) {
        subcribe_vibrator_protobuf(&uStack_218);
        iVar15 = func_0x0c06674e(0x200bab70,&uStack_218,6);
        if (iVar15 == 0) {
          func_0x0c06b0e8(6,0x2c648282,0x2c7439c5,0x2c649b96);
        }
        else {
          func_0x0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c649b96);
          FUN_0c0f22d0(0x200bab70);
          func_0x0c4349c0(0x200bab70,0,6);
        }
      }
      break;
    default:
      func_0x0c06b0e8(3,0x2c6482c0,0x2c7439c5,0x2c649b3b);
    }
    break;
  case 0xc:
    if ((_uRam200bb30c & 0xff) == 1) {
      if (*_uRam200bb310 == 8) {
        func_0x0c4349f0(&uStack_218,_uRam200bb310 + 1);
        func_0x0c068350(&uStack_150,0x20,0x2c76e702,uStack_214,uStack_218,uStack_214);
        func_0x0c06b0e8(6,0x2c648126,0x2c7439c5,0x2c649b3b,&uStack_150);
        uVar2 = uRam200ba4c8;
        uVar10 = func_0x0c434888(&uStack_150);
        func_0x0c4c73b0(uVar2,&uStack_150,uVar10);
      }
    }
    else if (((_uRam200bb30c & 0xff) == 3) && (*_uRam200bb310 == 0x20)) {
      func_0x0c06b0e8(6,0x2c64813d,0x2c7439c5,0x2c649b3b);
      func_0x0c4d0024(uRam200ba4c8,_uRam200bb310 + 1);
    }
    break;
  case 0xe:
    if ((_uRam200bb30c & 0xff) == 6) {
      func_0x0c4d9998();
    }
    else {
      switch(_uRam200bb30c & 0xff) {
      case 0:
        func_0x0c4d9848(0);
        break;
      case 1:
        func_0x0c4d9848(1,0);
        break;
      case 2:
        func_0x0c4d9848(2,0);
        break;
      case 3:
        func_0x0c4d9848(3,0);
        break;
      case 4:
        func_0x0c4d9848(4,0);
        break;
      case 5:
        func_0x0c4d9848(5,uRam200bb30e);
        break;
      default:
        func_0x0c06b0e8(3,0x2c6482f0,0x2c7439c5,0x2c649b3b);
      }
    }
    break;
  case 0xf:
    for (iVar15 = 0; iVar15 < (int)(_uRam200bb30c & 0xffff); iVar15 = iVar15 + 1) {
      func_0x0c4d80f8(*(undefined4 *)(_uRam200bb310 + iVar15 * 2));
    }
    break;
  case 0x10:
    uVar22 = _uRam200bb30c & 0xff;
    if (uVar22 == 0) {
      if (((uint)_uRam200bb310 & 0xff) == 0) {
        func_0x0c06b0e8(6,0x2c64833d,0x2c7439c5,0x2c649b3b);
        if (iRam200bb5c8 == 0) {
          func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a1a7,0x2c648361);
        }
        else if (iRam200bb5c0 != 0) {
          piVar11 = (int *)FUN_0c0efa00(6);
          if (piVar11 != (int *)0x0) {
            FUN_0c0ef828();
            iVar15 = *piVar11;
            *(int *)piVar11[1] = iVar15;
            *(int *)(iVar15 + 4) = piVar11[1];
            *piVar11 = 0;
            piVar11[1] = 0;
            func_0x0c070790(piVar11);
          }
          (**(code **)(iRam200bb5c8 + 8))(iRam200bb5c0,6);
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c648318,0x2c7439c5,0x2c649b3b);
        func_0x0c47cbec(6,0xfeea,0x200a180c);
      }
    }
    else if (uVar22 == 3) {
      func_0x0c06b0e8(6,0x2c64836f,0x2c7439c5,0x2c649b3b);
      uStack_150 = (ushort *)0x0;
      uStack_14c = uStack_14c & 0xffff0000;
      iVar15 = func_0x0c06674e(0x200bb208,&uStack_150,6);
      if (iVar15 != 0) {
        uRam200baf78 = 1;
        if (iRam200bb5c8 == 0) {
          func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a0af,0x2c648361);
        }
        else if (iRam200bb5c0 != 0) {
          (**(code **)(iRam200bb5c8 + 0x10))(iRam200bb5c0,0x200bb208,uRam200bb20e);
        }
      }
    }
    else if (uVar22 == 4) {
      func_0x0c06b0e8(6,0x2c648392,0x2c7439c5,0x2c649b3b);
      iVar15 = FUN_0c0f2a34(6,_uRam200bb310 + 1,*_uRam200bb310,&UNK_0c16b139,0);
      if (iVar15 != 0) {
        nfc_data_init(0x12,0);
      }
    }
    break;
  case 0x11:
    if ((char)uRam200bb30c == '\x01') {
      func_0x0c06b0e8(6,0x2c6483b4,0x2c7439c5,0x2c649b3b);
      func_0x0c4d602c(uRam200a1802);
    }
    else {
      func_0x0c06b0e8(6,0x2c6483d1,0x2c7439c5,0x2c649b3b);
      func_0x0c4d623c(uRam200a1802);
    }
    break;
  case 0x15:
    if ((_uRam200bb30c & 0xff) != 1) {
      if ((_uRam200bb30c & 0xff) == 2) {
        FUN_0c0ea9c8();
        on_signal();
        func_0x0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c649f0f);
        if (0 < iRam200a0994) {
          func_0x0c083436();
          iRam200a0994 = -1;
        }
        if (iRam200bb55c != 0) {
          func_0x0c0961e8(iRam200bb55c,&UNK_0c168889);
          iRam200bb55c = 0;
        }
        if (iRam200bb558 != 0) {
          func_0x0c0961e8(iRam200bb558,&UNK_0c168889);
          iRam200bb558 = 0;
        }
        uRam200a0948 = 0xffffffff;
      }
      break;
    }
    func_0x0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64a1fd);
    if (((iRam200a0994 < 1) && (iRam200bb55c == 0)) && (iRam200bb558 == 0)) {
      iRam200a0994 = func_0x0c084bac(0x2c646fbc);
      if (iRam200a0994 < 0) {
        func_0x0c06b0e8(3,0x2c64841b,0x2c7439c5,0x2c64a1fd);
code_r0x0c0f4352:
        if (0 < iRam200a0994) {
          func_0x0c083436();
          iRam200a0994 = -1;
        }
        if (iRam200bb55c != 0) {
          func_0x0c070790();
          iRam200bb55c = 0;
        }
      }
      else {
        if (iRam200bb55c == 0) {
          iRam200bb55c = func_0x0c07110c(1,0x5c);
          if (iRam200bb55c == 0) goto code_r0x0c0f4352;
          func_0x0c092900(uRam200ba4d8,iRam200bb55c,iRam200a0994);
        }
        func_0x0c0930c0(iRam200bb55c,1,&UNK_0c16a855);
        if (iRam200bb558 == 0) {
          iRam200bb558 = func_0x0c07110c(1,0x58);
          if (iRam200bb558 == 0) goto code_r0x0c0f4352;
          func_0x0c09993c(uRam200ba4d8,iRam200bb558);
        }
        func_0x0c099a74(iRam200bb558,&UNK_0c16a7fd,500,0,500,0);
        uRam200bada2 = 0;
        uRam200a0948 = 0xffffffff;
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c6483fb,0x2c7439c5,0x2c64a1fd);
    }
    nfc_data_subscribe_init();
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


