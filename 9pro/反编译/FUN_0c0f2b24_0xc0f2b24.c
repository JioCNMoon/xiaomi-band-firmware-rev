// FUN_0c0f2b24 @ 0xc0f2b24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f2b24(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined4 uVar19;
  ushort *puVar20;
  uint uVar21;
  byte *pbVar22;
  undefined *puVar23;
  uint uVar24;
  ushort *puVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  char *pcVar29;
  uint unaff_r11;
  int iVar30;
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
  iVar6 = func_0x0c512758(&uStack_248,0x2c644dbd,0x200bb308);
  iVar17 = iRam200bb3a4;
  puVar20 = _uRam200bb310;
  piVar4 = _FUN_0c0f41d4;
  piVar8 = _FUN_0c0f31bc;
  if (iVar6 == 0) {
    iVar17 = iStack_23c;
    if (iStack_23c == 0) {
      iVar17 = 0x2c642844;
    }
    FUN_0c06b0e8(3,0x2c647d0c,0x2c7439c5,0x2c649b3b,iVar17);
    return;
  }
  cVar1 = (char)uRam200bb30c;
  switch(uRam200bb308) {
  case 1:
    if (param_1 == 0) {
      if ((sRam200bb30a == 3) && (sRam200bb318 == 5)) {
        FUN_0c06b0e8(6,0x2c647d82,0x2c7439c5,0x2c649b3b,cRam200bb31c);
        cVar1 = cRam200bb31c;
        uVar12 = _uRam200bb314;
        if ((_uRam200bb30c & 0xff) == 0) {
          FUN_0c0f0d90(0x200bb30d,cRam200bb31c);
        }
        else if (iRam200bad94 == 0) {
          FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649dac,0x2c642cf9);
        }
        else if (iRam200bad90 != 0) {
          uVar19 = 0x2c68ec59;
          if (cRam200bb31c == '\0') {
            uVar19 = 0x2c6af372;
          }
          FUN_0c06b0e8(6,0x2c647da2,0x2c7439c5,0x2c649dac,uVar19);
          func_0x0c4349f0(&uStack_150,0x200bb30d,6);
          uStack_148 = uVar12;
          uStack_14c = (uint)CONCAT12(cVar1,(undefined2)uStack_14c);
          (**(code **)(iRam200bad94 + 0x98))(iRam200bad90,&uStack_150);
        }
      }
      else {
        FUN_0c06b0e8(3,0x2c647d64,0x2c7439c5,0x2c649b3b);
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c647d31,0x2c7439c5,0x2c649b3b);
    }
    break;
  default:
    FUN_0c06b0e8(3,0x2c64843a,0x2c7439c5,0x2c649b3b);
    break;
  case 3:
    uVar24 = _uRam200bb30c & 0xff;
    if (uVar24 == 0) {
      FUN_0c0ea0cc(1,0);
    }
    else if (uVar24 == 2) {
      FUN_0c0ea0cc(2,0);
    }
    else if (uVar24 == 3) {
      FUN_0c0ea0cc(3,0);
    }
    else if ((uVar24 == 1) && (uRam200bb30c._1_1_ != '\0')) {
      FUN_0c0ea0cc(4,0x200bb30e);
    }
    break;
  case 4:
    func_0x0c5119c4(&uStack_238,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar17 = func_0x0c512758(&uStack_238,0x2c644dbd,&uStack_218);
    if (iVar17 == 0) {
      iVar17 = uStack_22c;
      if (uStack_22c == 0) {
        iVar17 = 0x2c642844;
      }
      FUN_0c06b0e8(3,0x2c647dc5,0x2c640109,0x2c64a10c,iVar17);
      func_0x0c5128a4(0x2c644dbd,&uStack_218);
    }
    else {
      uVar24 = uStack_214 & 0xffff;
      uStack_258 = 0;
      uStack_254 = uStack_254 & 0xffffff00;
      pbVar22 = uStack_210;
      for (uStack_274 = 0; uStack_274 < uVar24; uStack_274 = uStack_274 + 1) {
        uVar21 = (uint)*pbVar22;
        if (uVar21 < 5) {
          uVar15 = 0x2c649598;
        }
        else {
          unaff_r11 = 0;
          uVar15 = uStack_274;
        }
        puVar20 = *(ushort **)(pbVar22 + 4) + 1;
        uVar27 = (uint)**(ushort **)(pbVar22 + 4);
        if (uVar21 < 5) {
          unaff_r11 = (uint)*(byte *)(uVar15 + uVar21);
        }
        if (unaff_r11 - 2 < 2) {
          uVar3 = 5;
          puStack_26c = &uStack_258;
        }
        else {
          puVar18 = *(undefined2 **)(pbVar22 + 8);
          if (puVar18 == (undefined2 *)0x0) {
            uVar3 = 0;
            puStack_26c = (uint *)0x0;
          }
          else {
            puStack_26c = (uint *)(puVar18 + 1);
            uVar3 = *puVar18;
          }
        }
        if (*(short *)(pbVar22 + 0xc) == 4) {
          iVar17 = FUN_0c454fd0(0,&uStack_150);
          uVar21 = uStack_e0;
          if (-1 < iVar17) goto code_r0x0c0f2e14;
          puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar19 = *puVar7;
          puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar12 = CURL_SSLVERSION_TLSv1_3(*puVar7);
          FUN_0c06b0e8(3,0x2c647de7,0x2c640109,0x2c64a10c,uVar19,uVar12,
                       *(undefined4 *)(pbVar22 + 0x10));
        }
        else {
          uVar21 = (uint)**(ushort **)(pbVar22 + 0x10);
code_r0x0c0f2e14:
          puVar25 = *(ushort **)(pbVar22 + 0x10);
          if (*(short *)(pbVar22 + 0xc) == 4) {
            uVar15 = 0;
            puStack_270 = (ushort *)0x0;
          }
          else {
            puStack_270 = puVar25 + 1;
            uVar15 = (uint)*puVar25;
            puVar25 = (ushort *)0x0;
          }
          piVar8 = (int *)FUN_0c07110c(1,0x28);
          if (piVar8 == (int *)0x0) {
code_r0x0c0f2f16:
            FUN_0c06b0e8(3,0x2c647e16,0x2c640109,0x2c64a1ef);
            if (piVar8 != (int *)0x0) {
              if (piVar8[4] != 0) {
                FUN_0c070790();
              }
              if (piVar8[6] != 0) {
                FUN_0c070790();
              }
              if (piVar8[7] != 0) {
                FUN_0c070790();
              }
              FUN_0c070790(piVar8);
            }
          }
          else {
            piVar8[3] = -1;
            *(char *)(piVar8 + 2) = (char)unaff_r11;
            piVar8[9] = 0;
            if (uVar27 != 0) {
              iVar17 = FUN_0c071170(uVar27);
              piVar8[4] = iVar17;
              if (iVar17 == 0) goto code_r0x0c0f2f16;
              func_0x0c4349f0(iVar17,puVar20,uVar27);
              piVar8[5] = uVar27;
            }
            if (puVar25 == (ushort *)0x0) {
              if (uVar15 != 0) {
                iVar17 = FUN_0c071170(uVar15);
                piVar8[7] = iVar17;
                if (iVar17 == 0) goto code_r0x0c0f2f16;
                func_0x0c4349f0(iVar17,puStack_270,uVar15);
                piVar8[8] = uVar15;
              }
            }
            else {
              iVar17 = func_0x0c434888(puVar25);
              iVar17 = FUN_0c071170(iVar17 + 1);
              piVar8[6] = iVar17;
              if (iVar17 == 0) goto code_r0x0c0f2f16;
              FUN_0c0669b4(iVar17,puVar25);
            }
            FUN_0c06b56e(0x200a095c);
            *piVar8 = (int)piRam200a0938;
            piVar8[1] = 0x200a0938;
            piRam200a0938[1] = (int)piVar8;
            piRam200a0938 = piVar8;
            FUN_0c03cc28(0x200a095c);
          }
          uVar12 = FUN_0c0e9f6c();
          iVar17 = FUN_0c4c8d94(uVar12,unaff_r11,puVar20,uVar27,puStack_26c,uVar3,uVar21,
                                &UNK_0c169fbd);
          if (iVar17 != 0) {
            FUN_0c0ec62c(unaff_r11,puVar20,uVar27);
            FUN_0c06b0e8(3,0x2c647e36,0x2c640109,_FUN_0c0f313c,iVar17);
            if (unaff_r11 == 3) {
              sedentary_cancel_create(puVar25,iVar17);
            }
          }
        }
        pbVar22 = pbVar22 + 0x14;
      }
      func_0x0c5128a4(0x2c644dbd,&uStack_218);
    }
    break;
  case 6:
    if (param_1 == 0) {
      puVar23 = &UNK_0c167a51;
    }
    else {
      puVar23 = &UNK_0c167c5d;
      if (param_1 != 1) {
        puVar23 = &UNK_0c167c75;
      }
    }
    switch(_uRam200bb30c & 0xff) {
    case 0:
      uVar12 = FUN_0c0e9f6c();
      FUN_0c4cddb0(uVar12,(uint)_uRam200bb310 & 0xff,uRam200bb310._1_1_,*(undefined4 *)(param_2 + 8)
                   ,puVar23);
      break;
    case 1:
      uVar12 = FUN_0c0e9f6c();
      FUN_0c4cde84(uVar12,_uRam200bb310 + 1,*_uRam200bb310,*(undefined4 *)(param_2 + 8),puVar23);
      break;
    case 2:
      uVar12 = FUN_0c0e9f6c();
      FUN_0c4cdee0(uVar12,*(undefined4 *)(param_2 + 8),puVar23);
      break;
    case 3:
      uVar12 = FUN_0c0e9f6c();
      ancs_get_noti_attr(uVar12,*(undefined4 *)(param_2 + 8),puVar23);
    }
    break;
  case 7:
    uVar24 = _uRam200bb30c & 0xff;
    if (uVar24 == 0) {
      if (_uRam200bb310 == (ushort *)0x0) {
        if (cRam200a0911 == -1) {
          uStack_218 = uRam2c649515;
          uStack_214 = uRam2c649519;
          uStack_210 = (byte *)uRam2c64951d;
          func_0x0c4349c0(&uStack_20c,0,0x13);
          FUN_0c0efa20(&uStack_238);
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
          puStack_128 = puVar20;
          uStack_12c = 0;
          puStack_130 = &uStack_218;
          FUN_0c0f110c(&uStack_150);
          cRam200a0911 = (byte)uStack_150;
        }
      }
      else {
        uVar2 = *_uRam200bb310;
        uVar21 = (uint)uVar2;
        if (bRam200a0912 == 0xff) {
          if (uVar21 < 0x15) {
            uStack_238 = 0x1c0102;
            func_0x0c4349c0(&uStack_234,0,0x1b);
            uStack_218 = uVar24;
            func_0x0c4349c0(&uStack_214,0,0x1b);
            uStack_238 = CONCAT13((char)uVar2 + '\x03',(undefined3)uStack_238);
            uStack_234 = CONCAT22(uStack_234._2_2_,0x2bff);
            func_0x0c4349f0((int)&uStack_234 + 3,puVar20 + 1,uVar21);
            *(undefined1 *)((int)&uStack_234 + uVar21 + 3) = 3;
            *(undefined1 *)((int)&uStack_230 + uVar21) = 3;
            *(undefined1 *)((int)&uStack_230 + uVar21 + 1) = 2;
            *(undefined1 *)((int)&uStack_230 + uVar21 + 2) = 0x38;
            func_0x0c4349f0(&uStack_218,(int)&uStack_238 + 3,0x1c);
            func_0x0c4349c0(&uStack_150,0,0x30);
            uStack_14c = CONCAT31(uStack_14c._1_3_,5);
            uStack_13c = 0x30;
            uStack_138 = 0xf6;
            uStack_134 = 0x1f;
            uStack_12c = 0x1f;
            cStack_13e = cVar1;
            puStack_130 = &uStack_238;
            puStack_128 = (ushort *)&uStack_218;
            FUN_0c0f110c(&uStack_150);
            FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a376);
            bRam200a0912 = (byte)uStack_150;
          }
          else {
            FUN_0c06b0e8(3,0x2c64816f,0x2c7439c5,0x2c64a376,uVar21);
          }
        }
        else {
          FUN_0c06b0e8(3,0x2c64815c,0x2c7439c5,0x2c64a376,bRam200a0912);
        }
      }
      break;
    }
    if (uVar24 != 1) {
      if (uVar24 == 2) {
        puVar20 = _uRam200bb310 + 1;
        uVar2 = *_uRam200bb310;
        FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a124);
        FUN_0c0f0a88(0x200ba476,0x2c64a474,puVar20,uVar2);
      }
      else if (uVar24 == 4) {
        puVar20 = _uRam200bb310 + 1;
        uVar2 = *_uRam200bb310;
        FUN_0c06b0e8(6,0x2c643037,0x2c7439c5,0x2c64a016,uVar2);
        FUN_0c0f0a88(0x200ba470,0x2c64a474,puVar20,uVar2);
      }
      break;
    }
    if (_uRam200bb310 != (ushort *)0x0) {
      uVar24 = (uint)bRam200a0912;
      FUN_0c06b0e8(6,0x2c64819f,0x2c7439c5,0x2c64a345,uVar24);
      if (bRam200a0912 != 0xff) {
        alipay_index_5_key();
        bRam200a0912 = 0xff;
        uStack_150 = (ushort *)0x0;
        uStack_14c = uStack_14c & 0xffff0000;
        subcribe_vibrator_protobuf(&uStack_218);
        iVar17 = FUN_0c06674e(0x200ba470,&uStack_218,6);
        if (iVar17 == 0) {
          FUN_0c06b0e8(6,0x2c6481ad,0x2c7439c5,0x2c64a210,uVar24);
        }
        else {
          iVar17 = FUN_0c06674e(0x200ba470,&uStack_150,6);
          if (iVar17 == 0) {
            FUN_0c06b0e8(6,0x2c6481f2,0x2c7439c5,0x2c64a210);
          }
          else {
            FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a210);
            FUN_0c0f22d0(0x200ba470);
            func_0x0c4349c0(0x200ba470,0,6);
          }
        }
      }
      break;
    }
    FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64983b);
    if (cRam200a0911 != -1) {
      alipay_index_5_key();
      cRam200a0911 = -1;
      uStack_150 = puVar20;
      uStack_14c = uStack_14c & 0xffff0000;
      subcribe_vibrator_protobuf(&uStack_218);
      iVar17 = FUN_0c06674e(0x200ba476,&uStack_218,6);
      if (iVar17 == 0) {
        uVar12 = 0x2c648212;
      }
      else {
        iVar17 = FUN_0c06674e(0x200ba476,&uStack_150,6);
        if (iVar17 != 0) {
          FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c6497da);
          FUN_0c0f22d0(0x200ba476);
          func_0x0c4349c0(0x200ba476,0,6);
          goto code_r0x0c0f3d5e;
        }
        uVar12 = 0x2c642e7b;
      }
      FUN_0c06b0e8(6,uVar12,0x2c7439c5,0x2c6497da);
    }
code_r0x0c0f3d5e:
    cVar1 = *_FUN_0c0f3e50;
    *_FUN_0c0f3e50 = '\0';
    if (cVar1 != '\0') {
      uVar12 = FUN_0c0e9f6c();
      FUN_0c4ce900(uVar12,0x2c68faa4,0,&UNK_0c165559);
    }
    break;
  case 8:
    if (_uRam200bb30c != 0) {
      FUN_0c06b0e8(6,0x2c648048,0x2c7439c5,0x2c649675);
      uVar24 = _uRam200bb30c;
      bVar5 = bRam200bb207;
      puVar20 = (ushort *)(uint)bRam200bb207;
      if (puVar20 == (ushort *)0x0) {
        if (cRam200bb206 == '\0') {
          widget_refresh_rainbow(0x200ba49e);
          FUN_0c06b0e8(6,0x2c64808d,0x2c7439c5,0x2c649dfd);
        }
        else {
          FUN_0c06b0e8(6,0x2c6480a7,0x2c7439c5,0x2c64a283);
          iVar6 = iRam200bada8;
          iVar17 = iRam200bada4;
          if (iRam200bada8 == 0) {
            FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a283,0x2c642d97);
          }
          else if (iRam200bada4 == 0) {
            FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a283,0x2c642da6);
          }
          else {
            uStack_14c = CONCAT22(uStack_14c._2_2_,(ushort)bVar5);
            uStack_150 = puVar20;
            iVar11 = FUN_0c06674e(0x200bb200,&uStack_150,6);
            if (iVar11 != 0) {
              uStack_214 = CONCAT31(uStack_214._1_3_,uRam2c649514);
              uStack_218._2_2_ = (undefined2)((uint)uRam2c649510 >> 0x10);
              uStack_218._0_1_ = (undefined1)uRam2c649510;
              uStack_218._0_2_ = CONCAT11(*(undefined1 *)(uVar24 + 2),(undefined1)uStack_218);
              (**(code **)(iVar6 + 0x14))(iVar17,0x200bb200,1,&uStack_218,5);
            }
          }
        }
      }
      else {
        FUN_0c06b0e8(6,0x2c64806c,0x2c7439c5,0x2c649dfd);
      }
    }
    break;
  case 9:
    cVar1 = cRam200bb313;
    switch(uRam200bb30c._1_1_) {
    case '\0':
      if (cRam200bb393 != '\x01') {
        if (cRam200bb393 == '\0') {
          if (iRam200bad94 == 0) {
            FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64990f,0x2c642cf9);
          }
          else if (iRam200bad90 != 0) {
            (**(code **)(iRam200bad94 + 0x44))(iRam200bad90,0xf);
          }
        }
        break;
      }
      if (*_FUN_0c0f31bc != 0) {
        FUN_0c06b0e8(3,0x2c647e57,0x2c7439c5,0x2c649b69);
        break;
      }
      FUN_0c0ef698(0x200a17a8);
      FUN_0c0ef698(0x200a1804);
      uStack_150 = puRam2c649504;
      uStack_14c = uRam2c649508;
      uStack_148 = uRam2c64950c;
      iVar6 = FUN_0c071170(0x58);
      piVar4 = _alipay_index_16_key;
      *_alipay_index_16_key = iVar6;
      if (iVar6 == 0) {
        uVar12 = 0x2c647e75;
code_r0x0c0f302a:
        FUN_0c06b0e8(3,uVar12,0x2c7439c5,0x2c649b69);
      }
      else {
        iVar6 = FUN_0c071170(0x58);
        iRam200bb6a8 = iVar6;
        if (iVar6 == 0) {
          uVar12 = 0x2c647e98;
          goto code_r0x0c0f302a;
        }
        iVar11 = *piVar4;
        if (iVar17 == 0) {
          iVar17 = 0xf;
        }
        capture_notify(uRam200ba4d8,iVar11);
        FUN_0c099a74(iVar11,&UNK_0c1700dd,iVar17 * 1000,0,0,0);
        capture_notify(uRam200ba4d8,iVar6);
        FUN_0c099a74(iVar6,&UNK_0c17004d,1000,0,1000,0);
        uStack_218 = CONCAT22(uStack_218._2_2_,0xfe95);
        func_0x0c4349f0(_FUN_0c0f3188,&uStack_218,2);
        *_FUN_0c0f318c = 2;
        if (*_FUN_0c0f3190 == 0) {
          FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e56,0x2c64736d);
          iVar17 = -1;
        }
        else {
          iVar17 = (**(code **)(*_FUN_0c0f3190 + 4))(piVar8,0,&uStack_150,0x200a1720);
          if (iVar17 == 0) {
            FUN_0c06b0e8(6,0x2c647eda,0x2c7439c5,0x2c649b69);
            FUN_0c0efdd8();
            break;
          }
        }
        FUN_0c06b0e8(3,0x2c647ebb,0x2c7439c5,0x2c649b69,iVar17);
      }
      change_code_click_qrcode();
      break;
    case '\x01':
      if (cRam200bb393 == '\x01') {
        FUN_0c06b0e8(6,0x2c647eea,0x2c7439c5,0x2c6495e9);
        change_code_click_qrcode();
        FUN_0c0ef698(0x200a17a8);
        FUN_0c0ef698(0x200a1804);
      }
      else if (cRam200bb393 == '\0') {
        if (iRam200bad94 == 0) {
          FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6498a4,0x2c642cf9);
        }
        else if (iRam200bad90 != 0) {
          (**(code **)(iRam200bad94 + 0x48))();
        }
      }
      break;
    case '\x02':
      if (cRam200bb313 != '\x05') break;
      bVar5 = uRam200bb310._1_1_;
      uVar24 = (uint)uRam200bb310._1_1_;
      uVar12 = FUN_0c3451e0(0x200bb315);
      FUN_0c06b0e8(6,0x2c647ef9,0x2c7439c5,0x2c649dc6,uVar12);
      iVar6 = goto_qrcode_handler(0x200bb315);
      if (iVar6 != 0) {
        uVar12 = FUN_0c3451e0(0x200bb315);
        FUN_0c06b0e8(6,0x2c647f0e,0x2c7439c5,0x2c649dc6,uVar12);
        break;
      }
      if (iVar17 == 0) {
        iVar17 = 0x14;
      }
      func_0x0c4349c0(&uStack_258,0,0x10);
      FUN_0c03b094(0,&uStack_258);
      func_0x0c4349c0(&uStack_218,0,0x80);
      uStack_208 = uStack_258;
      uStack_204 = uStack_254;
      uStack_1d0 = 0x9c4;
      uStack_1cc = 0;
      iStack_1c8 = iVar17 * 1000;
      uStack_238 = 0x5f9b34fb;
      uStack_234 = 0x80000080;
      uStack_230 = 0x1000;
      uStack_22c = 0xfe95;
      cStack_1d7 = cVar1;
      uStack_228 = 2;
      uStack_1dc = 1;
      bStack_1d8 = bVar5;
      uStack_1c0 = 1;
      iStack_1c4 = iVar6;
      func_0x0c4349c0(&uStack_14c,0,0x84);
      uVar12 = uStack_148;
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
      uVar19 = uStack_148;
      puStack_1a0 = &UNK_0c16bb4d;
      uStack_148._3_1_ = SUB41(uVar12,3);
      uStack_148._0_3_ = CONCAT12(0x10,(short)uVar19);
      uStack_11c = 1;
      uStack_104 = 0x80;
      uStack_102 = 0x10;
      uStack_ff = 0x52;
      uStack_d8 = 1;
      if (uVar24 - 0x10 < 3) {
        iVar6 = check_tool_subcribe_protobuf(&uStack_218);
        iVar17 = iRam200a1808;
        if (iVar6 == 0) goto code_r0x0c0f3384;
        for (; iVar17 != 0x200a1804; iVar17 = *(int *)(iVar17 + 4)) {
          iVar11 = FUN_0c3451cc(iVar17 + 8,0x200bb315);
          if (iVar11 != 0) {
            FUN_0c3413a6(iVar6 + 6,iVar17 + 0x10);
            break;
          }
        }
        FUN_0c0ef784(0x200bb315,iVar6 + 0x38);
        FUN_0c44ebe4(0x200bb315,iVar6 + 0x18,0x1f,iVar6 + 0x3d);
        iVar17 = FUN_0c0f05fc(iVar6,0x200bb315);
        if (iVar17 == 0) {
          barcode_pay_create_refresh(0x200bb315,1);
          barcode_auto_refresh_timer_cb();
          FUN_0c0ef964(0x200bb315,1);
          set_current_alipay_settings_page_state(0x200bb315,5,0,0);
          break;
        }
        FUN_0c06b0e8(3,0x2c6409ff,0x2c7439c5,0x2c649dc6);
        FUN_0c0e8f5c(iVar6);
      }
      else {
        FUN_0c06b0e8(3,0x2c642b80,0x2c7439c5,0x2c649d94,uVar24);
code_r0x0c0f3384:
        FUN_0c06b0e8(3,0x2c647f30,0x2c7439c5,0x2c649dc6,uVar24);
      }
      FUN_0c0ef964(0x200bb315,0);
      set_current_alipay_settings_page_state(0x200bb315,4,4,0);
      break;
    case '\x03':
      if (cRam200bb313 == '\x05') {
        uVar12 = FUN_0c3451e0(0x200bb315);
        FUN_0c06b0e8(6,0x2c647f4e,0x2c7439c5,0x2c64993e,uVar12);
        FUN_0c0ef92a(0x200bb315,9);
        iVar17 = goto_qrcode_handler(0x200bb315);
        if (iVar17 == 0) {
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
      iVar6 = FUN_0c071170(0x1000);
      iVar17 = iVar6;
      if (iVar6 != 0) {
        iVar17 = FUN_0c071170(0xf00);
        if (iVar17 != 0) {
          func_0x0c4349c0(iVar17,0,0xf00);
          iVar9 = FUN_0c0f0ec0(iVar17,0x10);
          FUN_0c06b0e8(6,0x2c647f66,0x2c7439c5,0x2c649d7d,iVar9);
          iVar30 = 0;
          iVar11 = iVar17;
          for (iVar28 = 0; iVar28 < iVar9; iVar28 = iVar28 + 1) {
            uVar12 = FUN_0c3451e0(iVar11);
            FUN_0c06b0e8(6,0x2c647f91,0x2c7439c5,0x2c649d7d,uVar12,iVar11 + 8,
                         *(undefined4 *)(iVar11 + 0x4c),*(undefined1 *)(iVar11 + 6));
            pcVar29 = (char *)(iVar11 + 0x4f);
            do {
              pcVar16 = pcVar29;
              while (pcVar16 = pcVar16 + 1, *pcVar16 == '\0') {
                if (pcVar16 == pcVar29 + 0x10) goto code_r0x0c0f36fc;
              }
              func_0x0c4349c0(0x200bb708,0,0x21);
              iVar14 = 0x21;
              iVar26 = 0x200bb708;
              puStack_270 = (ushort *)pcVar29;
              do {
                puStack_270 = (ushort *)((int)puStack_270 + 1);
                FUN_0c068350(iVar26,iVar14,0x2c6e736b,*(char *)puStack_270);
                iVar26 = iVar26 + 2;
                iVar14 = iVar14 + -2;
              } while (iVar14 != 1);
              FUN_0c06b0e8(6,0x2c647fdd,0x2c7439c5,0x2c649d7d,0x200bb708);
code_r0x0c0f36fc:
              pcVar29 = pcVar29 + 0x10;
            } while (pcVar29 != (char *)(iVar11 + 0xef));
            if ((*(uint *)(iVar11 + 0x4c) & 0x201f00) == 0x200400) {
              iVar14 = iVar30 * 0xf0;
              iVar30 = iVar30 + 1;
              func_0x0c4349f0(iVar14 + iVar17,iVar11);
            }
            iVar11 = iVar11 + 0xf0;
          }
          iVar11 = 0;
          uStack_150 = (ushort *)CONCAT22(0x901,(undefined2)uStack_150);
          uStack_f4 = (ushort)iVar30;
          uStack_f8 = 1;
          iStack_f0 = 0;
          if (iVar30 != 0) {
            iStack_f0 = FUN_0c071170(iVar30 * 0x54);
            if (iStack_f0 == 0) goto code_r0x0c0f3694;
            func_0x0c4349c0(iStack_f0,0,iVar30 * 0x54);
            iVar9 = iVar17;
            do {
              iVar28 = iVar11 * 0x54 + iStack_f0;
              func_0x0c4349c0(&uStack_218,0,0xa0);
              *(undefined4 *)(iVar28 + 0x48) = *(undefined4 *)(iVar9 + 0x4c);
              *(undefined1 *)(iVar28 + 0x46) = *(undefined1 *)(iVar9 + 6);
              func_0x0c4349f0(iVar28,iVar9,6);
              uVar12 = func_0x0c434888(iVar9 + 8);
              func_0x0c4349f0(iVar28 + 6,iVar9 + 8,uVar12);
              pcVar29 = (char *)(iVar9 + 0x5f);
              uVar24 = 0;
              do {
                pcVar16 = pcVar29 + -0x10;
                do {
                  pcVar16 = pcVar16 + 1;
                  if (*pcVar16 != '\0') {
                    uVar21 = uVar24 + 1;
                    func_0x0c4349f0(&uStack_218 + uVar24 * 4,pcVar29 + -0xf,0x10);
                    break;
                  }
                  uVar21 = uVar24;
                } while (pcVar29 != pcVar16);
                pcVar29 = pcVar29 + 0x10;
                uVar24 = uVar21;
              } while ((char *)(iVar9 + 0xff) != pcVar29);
              *(char *)(iVar28 + 0x4c) = (char)uVar21;
              if ((uVar21 & 0xff) == 0) {
                puVar18 = (undefined2 *)FUN_0c071170(0x12);
                *(undefined2 **)(iVar28 + 0x50) = puVar18;
                if (puVar18 == (undefined2 *)0x0) goto code_r0x0c0f3694;
                *puVar18 = 0x10;
              }
              else {
                psVar10 = (short *)FUN_0c071170((uVar21 & 0xff) * 0x10 + 2);
                *(short **)(iVar28 + 0x50) = psVar10;
                if (psVar10 == (short *)0x0) goto code_r0x0c0f3694;
                *psVar10 = (ushort)*(byte *)(iVar28 + 0x4c) << 4;
                func_0x0c4349f0(*(int *)(iVar28 + 0x50) + 2,&uStack_218,
                                (uint)*(byte *)(iVar28 + 0x4c) << 4);
              }
              iVar11 = iVar11 + 1;
              iVar9 = iVar9 + 0xf0;
            } while (iVar30 != iVar11);
          }
          iVar11 = bg_grad(9,0xb,&uStack_150,0xc4,iVar6,0x1000);
          if (iVar11 != 0) {
            FUN_0c454e8c(iVar6,iVar11);
          }
        }
code_r0x0c0f3694:
        FUN_0c070790(iVar6);
      }
      for (iVar6 = 0; iVar6 < (int)(uint)uStack_f4; iVar6 = iVar6 + 1) {
        if (*(int *)(iVar6 * 0x54 + iStack_f0 + 0x50) != 0) {
          FUN_0c070790();
        }
      }
      if (iStack_f0 != 0) {
        FUN_0c070790();
      }
      if (iVar17 != 0) {
        FUN_0c070790(iVar17);
      }
      break;
    case '\x06':
      if (iRam200bad94 == 0) {
        FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a29c,0x2c642cf9);
      }
      else if (iRam200bad90 != 0) {
        uStack_150 = (ushort *)CONCAT22(uRam200bb374,sRam200bb372 * 5 + 0x967);
        FUN_0c06b0e8(6,0x2c648009,0x2c7439c5,0x2c64a29c,sRam200bb372,uRam200bb374);
        (**(code **)(iRam200bad94 + 0xe8))(iRam200bad90,&uStack_150,1);
      }
      break;
    case '\a':
      if (cRam200bb379 == '\x01') {
        FUN_0c0e8f2c();
      }
      if (cRam200bb379 == '\0') {
        iVar17 = FUN_0c0e8fc0(0x200ba49e,0);
        if (iVar17 == 0) {
          FUN_0c0e8f2c(1);
        }
        else {
          FUN_0c0e8f2c(0);
        }
      }
      break;
    case '\b':
      if (cRam200bb37a != '\0') {
        if (cRam200bb37b == '\0') {
          if (cRam200bb37c != '\0') {
            uVar12 = FUN_0c0e9f6c();
            FUN_0c4ce900(uVar12,_FUN_0c0f38a0,0,&UNK_0c165559);
          }
        }
        else if (cRam200bb37c != '\0') {
          uVar12 = FUN_0c0e9f6c();
          FUN_0c4ce900(uVar12,_FUN_0c0f38a0,1,&UNK_0c165559);
        }
      }
      break;
    case '\t':
      bt_drv_reg_op_init_rssi_setting(0x10);
      if ((cRam200bb2fc == '\x01') && (cRam200bb2d8 == '\0')) {
        FUN_0c06b0e8(6,0x2c64802b,0x2c7439c5,0x2c649ecb);
        FUN_0c47ca88(1,1);
      }
      break;
    case '\n':
      if ((cRam200bb3a8 != '\0') && (cRam200bb3aa == '\0')) {
        FUN_0c0eaab4(0x200bb200,0,uRam200bb3a9);
      }
    }
    break;
  case 10:
    uVar24 = _uRam200bb30c & 0xff;
    FUN_0c06b0e8(6,0x2c6480c2,0x2c7439c5,0x2c6495c8,uVar24);
    if ((_uRam200bb30c & 0xff) == 3) {
      FUN_0c4d80bc();
    }
    else {
      FUN_0c06b0e8(3,0x2c6480f0,0x2c7439c5,0x2c6495c8,uVar24);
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
        FUN_0c0efa20(&uStack_258);
        uStack_218 = 0;
        func_0x0c4349c0(&uStack_214,0,0x1c);
        FUN_0c068350(&uStack_218,0x20,0x2c6419b5,uStack_254._1_1_,uStack_254 & 0xff,
                     uStack_258 >> 0x18,uStack_258 >> 0x10 & 0xff,uStack_258 >> 8 & 0xff,
                     uStack_258 & 0xff);
        uStack_230 = CONCAT13((undefined1)uStack_218,(undefined3)uStack_230);
        uStack_22c._0_2_ = (undefined2)(uStack_218 >> 8);
        iVar17 = func_0x0c434888(&uStack_218);
        uStack_22c._0_3_ = CONCAT12(auStack_21b[iVar17],(undefined2)uStack_22c);
        iVar17 = func_0x0c434888(&uStack_218);
        uStack_22c = CONCAT13(auStack_21b[iVar17 + 1],(undefined3)uStack_22c);
        iVar17 = func_0x0c434888(&uStack_218);
        uStack_228 = auStack_21b[iVar17 + 2];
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
        FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c64a071);
      }
      break;
    case 1:
      if (cRam200a0910 == -1) {
        uVar12 = 0x2c648253;
      }
      else {
        alipay_index_5_key();
        cRam200a0910 = -1;
        uVar12 = 0x2c648194;
      }
      FUN_0c06b0e8(6,uVar12,0x2c7439c5,0x2c649f77);
      cVar1 = *_FUN_0c0f4188;
      *_FUN_0c0f4188 = '\0';
      if (cVar1 != '\0') {
        uVar12 = FUN_0c0e9f6c();
        FUN_0c4ce900(uVar12,0x2c6931f6,0,&UNK_0c165559);
      }
      break;
    case 2:
      puVar20 = _uRam200bb310 + 1;
      uVar2 = *_uRam200bb310;
      FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c649e2d);
      FUN_0c0f0a88(0x200bab70,0x2c64a6e8,puVar20,uVar2);
      break;
    case 3:
      if (((char)uRam200bb314 != '\0') && (uRam200bb314._1_1_ == '\x02')) {
        subcribe_vibrator_protobuf(&uStack_218);
        iVar17 = FUN_0c06674e(0x200bab70,&uStack_218,6);
        if (iVar17 == 0) {
          FUN_0c06b0e8(6,0x2c648282,0x2c7439c5,0x2c649b96);
        }
        else {
          FUN_0c06b0e8(6,0x2c648194,0x2c7439c5,0x2c649b96);
          FUN_0c0f22d0(0x200bab70);
          func_0x0c4349c0(0x200bab70,0,6);
        }
      }
      break;
    default:
      FUN_0c06b0e8(3,0x2c6482c0,0x2c7439c5,0x2c649b3b);
    }
    break;
  case 0xc:
    if ((_uRam200bb30c & 0xff) == 1) {
      if (*_uRam200bb310 == 8) {
        func_0x0c4349f0(&uStack_218,_uRam200bb310 + 1);
        FUN_0c068350(&uStack_150,0x20,0x2c76e702,uStack_214,uStack_218,uStack_214);
        FUN_0c06b0e8(6,_alipay_index_17_key,0x2c7439c5,0x2c649b3b,&uStack_150);
        uVar3 = uRam200ba4c8;
        uVar12 = func_0x0c434888(&uStack_150);
        FUN_0c4c73b0(uVar3,&uStack_150,uVar12);
      }
    }
    else if (((_uRam200bb30c & 0xff) == 3) && (*_uRam200bb310 == 0x20)) {
      FUN_0c06b0e8(6,0x2c64813d,0x2c7439c5,0x2c649b3b);
      miwear_remove_notification_by_hdl(uRam200ba4c8,_uRam200bb310 + 1);
    }
    break;
  case 0xe:
    if ((_uRam200bb30c & 0xff) == 6) {
      FUN_0c4d9998();
    }
    else {
      switch(_uRam200bb30c & 0xff) {
      case 0:
        FUN_0c4d9848(0);
        break;
      case 1:
        FUN_0c4d9848(1,0);
        break;
      case 2:
        FUN_0c4d9848(2,0);
        break;
      case 3:
        FUN_0c4d9848(3,0);
        break;
      case 4:
        FUN_0c4d9848(4,0);
        break;
      case 5:
        FUN_0c4d9848(5,uRam200bb30e);
        break;
      default:
        FUN_0c06b0e8(3,0x2c6482f0,0x2c7439c5,0x2c649b3b);
      }
    }
    break;
  case 0xf:
    for (iVar17 = 0; iVar17 < (int)(_uRam200bb30c & 0xffff); iVar17 = iVar17 + 1) {
      FUN_0c4d80f8(*(undefined4 *)(_uRam200bb310 + iVar17 * 2));
    }
    break;
  case 0x10:
    uVar24 = _uRam200bb30c & 0xff;
    if (uVar24 == 0) {
      if (((uint)_uRam200bb310 & 0xff) == 0) {
        FUN_0c06b0e8(6,0x2c64833d,0x2c7439c5,0x2c649b3b);
        piVar8 = _FUN_0c0f41d0;
        if (*piVar4 == 0) {
          FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a1a7,0x2c648361);
        }
        else if (*_FUN_0c0f41d0 != 0) {
          piVar13 = (int *)FUN_0c0efa00(6);
          if (piVar13 != (int *)0x0) {
            FUN_0c0ef828();
            iVar17 = *piVar13;
            *(int *)piVar13[1] = iVar17;
            *(int *)(iVar17 + 4) = piVar13[1];
            *piVar13 = 0;
            piVar13[1] = 0;
            FUN_0c070790(piVar13);
          }
          (**(code **)(*piVar4 + 8))(*piVar8,6);
        }
      }
      else {
        FUN_0c06b0e8(6,0x2c648318,0x2c7439c5,0x2c649b3b);
        FUN_0c47cbec(6,0xfeea,0x200a180c);
      }
    }
    else if (uVar24 == 3) {
      FUN_0c06b0e8(6,0x2c64836f,0x2c7439c5,0x2c649b3b);
      uStack_150 = (ushort *)0x0;
      uStack_14c = uStack_14c & 0xffff0000;
      iVar17 = FUN_0c06674e(0x200bb208,&uStack_150,6);
      if (iVar17 != 0) {
        uRam200baf78 = 1;
        if (*_alipay_index_18_key == 0) {
          FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a0af,0x2c648361);
        }
        else if (*_FUN_0c0f446c != 0) {
          (**(code **)(*_alipay_index_18_key + 0x10))(*_FUN_0c0f446c,0x200bb208,uRam200bb20e);
        }
      }
    }
    else if (uVar24 == 4) {
      FUN_0c06b0e8(6,0x2c648392,0x2c7439c5,0x2c649b3b);
      iVar17 = FUN_0c0f2a34(6,_uRam200bb310 + 1,*_uRam200bb310,&UNK_0c16b139,0);
      if (iVar17 != 0) {
        nfc_data_init(0x12,0);
      }
    }
    break;
  case 0x11:
    if ((char)uRam200bb30c == '\x01') {
      FUN_0c06b0e8(6,0x2c6483b4,0x2c7439c5,0x2c649b3b);
      FUN_0c4d602c(uRam200a1802);
    }
    else {
      FUN_0c06b0e8(6,0x2c6483d1,0x2c7439c5,0x2c649b3b);
      FUN_0c4d623c(uRam200a1802);
    }
    break;
  case 0x15:
    if ((_uRam200bb30c & 0xff) != 1) {
      if ((_uRam200bb30c & 0xff) == 2) {
        FUN_0c0ea9c8();
        FUN_0c0ec0f0();
        FUN_0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c649f0f);
        if (0 < iRam200a0994) {
          FUN_0c083436();
          iRam200a0994 = -1;
        }
        piVar8 = _FUN_0c0f4490;
        if (*_FUN_0c0f4490 != 0) {
          FUN_0c0961e8(*_FUN_0c0f4490,&UNK_0c168889);
          *piVar8 = 0;
        }
        piVar8 = _FUN_0c0f4498;
        if (*_FUN_0c0f4498 != 0) {
          FUN_0c0961e8(*_FUN_0c0f4498,&UNK_0c168889);
          *piVar8 = 0;
        }
        uRam200a0948 = 0xffffffff;
      }
      break;
    }
    FUN_0c06b0e8(6,0x2c6483ed,0x2c7439c5,0x2c64a1fd);
    piVar4 = _FUN_0c0f4498;
    piVar8 = _FUN_0c0f4490;
    if (((iRam200a0994 < 1) && (*_FUN_0c0f4490 == 0)) && (*_FUN_0c0f4498 == 0)) {
      iRam200a0994 = FUN_0c084bac(0x2c646fbc);
      if (iRam200a0994 < 0) {
        FUN_0c06b0e8(3,0x2c64841b,0x2c7439c5,0x2c64a1fd);
code_r0x0c0f4352:
        if (0 < iRam200a0994) {
          FUN_0c083436();
          iRam200a0994 = -1;
        }
        if (*piVar8 != 0) {
          FUN_0c070790();
          *piVar8 = 0;
        }
      }
      else {
        if (*piVar8 == 0) {
          iVar17 = FUN_0c07110c(1,0x5c);
          *piVar8 = iVar17;
          if (iVar17 == 0) goto code_r0x0c0f4352;
          sport_base(uRam200ba4d8,iVar17,iRam200a0994);
        }
        FUN_0c0930c0(*piVar8,1,&UNK_0c16a855);
        if (*piVar4 == 0) {
          iVar17 = FUN_0c07110c(1,0x58);
          *piVar4 = iVar17;
          if (iVar17 == 0) goto code_r0x0c0f4352;
          capture_notify(uRam200ba4d8,iVar17);
        }
        FUN_0c099a74(*piVar4,&UNK_0c16a7fd,500,0,500,0);
        uRam200bada2 = 0;
        uRam200a0948 = 0xffffffff;
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6483fb,0x2c7439c5,0x2c64a1fd);
    }
    nfc_data_subscribe_init();
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


