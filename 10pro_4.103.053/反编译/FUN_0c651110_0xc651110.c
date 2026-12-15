// FUN_0c651110 @ 0xc651110  (thumb)

undefined4 FUN_0c651110(uint *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte *pbVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  ushort uVar17;
  undefined2 *puVar18;
  uint uVar19;
  byte *pbVar20;
  undefined4 uVar21;
  byte bVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined8 uVar26;
  int iStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined2 uStack_2e4;
  byte abStack_2e0 [8];
  undefined1 uStack_2d8;
  undefined1 uStack_2d7;
  undefined2 uStack_2d6;
  undefined1 uStack_2d4;
  undefined1 uStack_2d3;
  undefined2 uStack_2d2;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined2 *puStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined2 uStack_2ac;
  int iStack_2a8;
  undefined2 uStack_2a4;
  int iStack_2a0;
  undefined2 uStack_29c;
  undefined2 uStack_29a;
  int iStack_298;
  undefined2 uStack_294;
  int iStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  short sStack_258;
  undefined4 uStack_254;
  ushort uStack_250;
  undefined4 uStack_24c;
  ushort uStack_248;
  undefined4 uStack_244;
  undefined1 uStack_240;
  undefined1 uStack_23f;
  ushort uStack_23e;
  undefined4 uStack_23c;
  short sStack_238;
  undefined4 uStack_234;
  byte bStack_230;
  undefined2 uStack_22f;
  undefined1 uStack_22d;
  undefined1 auStack_22c [3];
  undefined1 auStack_229 [2];
  undefined1 uStack_227;
  undefined1 uStack_226;
  undefined1 uStack_225;
  undefined1 uStack_224;
  undefined1 uStack_223;
  undefined1 uStack_222;
  undefined1 auStack_221 [2];
  undefined2 uStack_21f;
  undefined1 auStack_21d [2];
  undefined2 uStack_21b;
  undefined1 auStack_219 [2];
  undefined2 uStack_217;
  undefined2 uStack_215;
  undefined2 uStack_213;
  undefined2 uStack_211;
  undefined2 uStack_20f;
  undefined2 uStack_20d;
  undefined2 uStack_20b;
  undefined2 uStack_209;
  undefined2 uStack_207;
  undefined2 uStack_205;
  undefined4 uStack_203;
  undefined2 uStack_1ff;
  undefined1 auStack_1fd [473];
  
  bVar22 = *(byte *)((int)param_1 + 10);
  uVar9 = (uint)bVar22;
  uVar1 = *(undefined1 *)((int)param_1 + 9);
  func_0x0c596e18(abStack_2e0,0,0xb0);
  uVar14 = uVar9;
  abStack_2e0[0] = bVar22;
  bStack_230 = bVar22;
  switch(uVar9) {
  case 1:
    uVar8 = *(undefined4 *)((int)param_1 + 0x15);
    uVar15 = *(undefined4 *)((int)param_1 + 0x19);
    uVar21 = *(undefined4 *)((int)param_1 + 0xd);
    uVar12 = *(undefined4 *)((int)param_1 + 0x1d);
    uVar23 = *(undefined4 *)((int)param_1 + 0x11);
    uVar13 = *(undefined4 *)((int)param_1 + 0x21);
    uVar7 = FUN_0c64eae0(*(undefined2 *)((int)param_1 + 0x26));
    puVar18 = (undefined2 *)FUN_0ca57fd4();
    if (puVar18 == (undefined2 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5562c,0x2cdca8a8,uVar7);
    }
    else {
      if (param_2 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8d8);
      }
      else {
        uVar14 = (*(code *)param_2[5])
                           (param_2,puVar18,uVar7,param_1 + 10,uVar7,1,(int)param_1 + 1,*param_2);
        if (0 < (int)uVar14) {
          uVar7 = FUN_0c64eb10(uVar21);
          uStack_2d8 = (undefined1)uVar7;
          uStack_2d7 = (undefined1)((uint)uVar7 >> 8);
          uStack_2d6 = (undefined2)((uint)uVar7 >> 0x10);
          uStack_2d0 = FUN_0c64eb40(uVar23,uVar8);
          uStack_2c8 = FUN_0c64eb10(uVar15);
          uStack_2c4 = FUN_0c64eb10(uVar12);
          uStack_2c0 = FUN_0c64eb10(uVar13);
          if (uVar14 < 3) {
            uVar19 = 0;
            FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
            uStack_2f8 = 2;
            iStack_2fc = 0;
LAB_0c651686:
            FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
          }
          else {
            iVar6 = FUN_0c64eae0(*puVar18);
            if (iVar6 == 0) {
              uVar19 = 2;
              uStack_2f8 = 4;
              iStack_2fc = 0;
            }
            else if ((int)uVar14 < (int)(iVar6 + 2U)) {
              FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
              uVar19 = 2;
              iStack_2fc = -1;
              uStack_2f8 = 4;
            }
            else {
              puStack_2b8 = puVar18 + 1;
              uVar19 = iVar6 + 2U & 0xffff;
              iStack_2fc = 0;
              uStack_2f8 = uVar19 + 2;
              uStack_2bc = CONCAT22((short)iVar6,(undefined2)uStack_2bc);
            }
            if (uVar14 <= uStack_2f8) goto LAB_0c651686;
            iVar6 = FUN_0c64eae0(*(undefined2 *)((int)puVar18 + uVar19));
            uVar19 = uVar19 + 2 & 0xffff;
            if (iVar6 == 0) {
LAB_0c65131e:
              uStack_2f8 = uVar19 + 2;
            }
            else {
              if ((int)(uVar19 + iVar6) <= (int)uVar14) {
                uVar19 = uVar19 + iVar6 & 0xffff;
                uStack_2b4 = CONCAT22(uStack_2b4._2_2_,(short)iVar6);
                iStack_2b0 = (int)puVar18 + (uStack_2f8 & 0xffff);
                goto LAB_0c65131e;
              }
              FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
              iStack_2fc = -1;
              uStack_2f8 = uVar19 + 2;
            }
          }
          if (uStack_2f8 < uVar14) {
            iVar6 = FUN_0c64eae0(*(undefined2 *)((int)puVar18 + uVar19));
            uVar19 = uVar19 + 2 & 0xffff;
            if (iVar6 != 0) {
              if ((int)uVar14 < (int)(uVar19 + iVar6)) {
                FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
                iStack_2fc = -1;
              }
              else {
                uStack_2ac = (undefined2)iVar6;
                iStack_2a8 = (int)puVar18 + (uStack_2f8 & 0xffff);
                uVar19 = uVar19 + iVar6 & 0xffff;
              }
            }
            if (uVar14 <= uVar19 + 2) goto LAB_0c65133a;
            iVar6 = FUN_0c64eae0(*(undefined2 *)((int)puVar18 + uVar19));
            uVar19 = uVar19 + 2 & 0xffff;
            if (iVar6 == 0) {
LAB_0c6518c4:
              uVar16 = uVar19 + 2;
              if (uVar16 < uVar14) goto LAB_0c6518d0;
            }
            else {
              if ((int)(uVar19 + iVar6) <= (int)uVar14) {
                iStack_2a0 = (int)puVar18 + uVar19;
                uStack_2a4 = (undefined2)iVar6;
                uVar19 = uVar19 + iVar6 & 0xffff;
                goto LAB_0c6518c4;
              }
              FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
              uVar16 = uVar19 + 2;
              if (uVar14 <= uVar16) goto LAB_0c651654;
              iStack_2fc = -1;
LAB_0c6518d0:
              uStack_29c = FUN_0c64eae0(*(undefined2 *)((int)puVar18 + uVar19));
              if ((uVar16 & 0xffff) + 2 < uVar14) {
                iVar6 = FUN_0c64eae0(*(undefined2 *)((int)puVar18 + (uVar16 & 0xffff)));
                uVar19 = uVar19 + 4 & 0xffff;
                if (iVar6 != 0) {
                  if ((int)uVar14 < (int)(uVar19 + iVar6)) {
                    FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
                    iStack_2fc = -1;
                  }
                  else {
                    iStack_298 = (int)puVar18 + uVar19;
                    uStack_29a = (undefined2)iVar6;
                    uVar19 = uVar19 + iVar6 & 0xffff;
                  }
                }
              }
              else {
                uVar19 = uVar19 + 2 & 0xffff;
                FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
              }
              uVar16 = uVar19 + 2;
              if (uVar14 <= uVar16) goto LAB_0c65133a;
              iVar6 = FUN_0c64eae0(*(undefined2 *)((int)puVar18 + uVar19));
              if (iVar6 != 0) {
                if ((int)uVar14 < (int)(iVar6 + (uVar16 & 0xffff))) {
                  FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
                  goto LAB_0c651654;
                }
                iStack_290 = (int)puVar18 + (uVar16 & 0xffff);
                uStack_294 = (undefined2)iVar6;
              }
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
LAB_0c65133a:
            FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
          }
          if (iStack_2fc == 0) {
            bStack_230 = 1;
            _uStack_22d = CONCAT13(auStack_22c[2],0x100);
            _uStack_22d = CONCAT31(auStack_22c,uVar1);
            iVar6 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
            uVar14 = 1;
            if (iVar6 != 0) {
              bVar22 = 2;
            }
            goto LAB_0c6513d0;
          }
          goto LAB_0c651654;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc55648,0x2cdca8a8);
    }
LAB_0c651654:
    uVar14 = 1;
    bVar22 = 2;
    bStack_230 = 1;
    _uStack_22d = CONCAT21(1,uVar1);
    goto LAB_0c6513d0;
  default:
    _uStack_22d = CONCAT21(1,uVar1);
    iVar6 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
    if (iVar6 == 0) {
      switch(uVar9) {
      case 6:
        goto __ci___5;
      default:
        bVar22 = 1;
        goto LAB_0c651188;
      case 9:
        auStack_229 = (undefined1  [2])FUN_0c64eae0(uStack_288 & 0xffff);
        uVar26 = FUN_0c64eb40(uStack_280,uStack_27c);
        uStack_227 = (undefined1)uVar26;
        uStack_226 = (undefined1)((ulonglong)uVar26 >> 8);
        uStack_225 = (undefined1)((ulonglong)uVar26 >> 0x10);
        uStack_224 = (undefined1)((ulonglong)uVar26 >> 0x18);
        uStack_223 = (undefined1)((ulonglong)uVar26 >> 0x20);
        uStack_222 = (undefined1)((ulonglong)uVar26 >> 0x28);
        auStack_221 = SUB82((ulonglong)uVar26 >> 0x30,0);
        uStack_21f = (undefined2)uStack_278;
        auStack_21d = SUB42(uStack_278 >> 0x10,0);
        uStack_21b = (undefined2)uStack_274;
        auStack_219 = SUB42((uint)uStack_274 >> 0x10,0);
        uStack_217 = (undefined2)uStack_270;
        uStack_215 = (undefined2)(uStack_270 >> 0x10);
        uStack_213 = (undefined2)uStack_26c;
        uStack_211 = (undefined2)((uint)uStack_26c >> 0x10);
        uStack_20f = (undefined2)uStack_268;
        uStack_20d = (undefined2)((uint)uStack_268 >> 0x10);
        uStack_207 = (undefined2)uStack_260;
        uStack_205 = (undefined2)((uint)uStack_260 >> 0x10);
        uStack_20b = (undefined2)uStack_264;
        uStack_209 = (undefined2)((uint)uStack_264 >> 0x10);
        uStack_203 = uStack_25c;
        uStack_1ff = FUN_0c64eae0(sStack_258);
        if (sStack_258 == 0) {
          uVar19 = 0x2e;
          uVar14 = 0x2c;
        }
        else {
          func_0x0c595e30(auStack_1fd,uStack_254);
          uVar19 = (uint)(ushort)(sStack_258 + 0x2e);
          uVar14 = (uint)(ushort)(sStack_258 + 0x2c);
        }
        uVar5 = FUN_0c64eae0(uStack_250);
        *(undefined2 *)(auStack_229 + uVar14) = uVar5;
        if (uStack_250 != 0) {
          func_0x0c595e30(auStack_229 + uVar19,uStack_24c);
          uVar19 = uStack_250 + uVar19 & 0xffff;
        }
        uVar5 = FUN_0c64eae0(uStack_248);
        *(undefined2 *)(auStack_229 + uVar19) = uVar5;
        uVar14 = uVar19 + 2 & 0xffff;
        if (uStack_248 != 0) {
          func_0x0c595e30(auStack_229 + uVar14,uStack_244);
          uVar14 = uStack_248 + uVar14 & 0xffff;
        }
        auStack_229[uVar14] = uStack_240;
        auStack_229[uVar14 + 1 & 0xffff] = uStack_23f;
        uVar5 = FUN_0c64eae0(uStack_23e);
        *(undefined2 *)(auStack_229 + (uVar14 + 2 & 0xffff)) = uVar5;
        uVar14 = uVar14 + 4 & 0xffff;
        if (uStack_23e != 0) {
          func_0x0c595e30(auStack_229 + uVar14,uStack_23c);
          uVar14 = uStack_23e + uVar14 & 0xffff;
        }
        uVar5 = FUN_0c64eae0(sStack_238);
        *(undefined2 *)(auStack_229 + uVar14) = uVar5;
        sVar4 = (short)(uVar14 + 2);
        if (sStack_238 == 0) {
          _uStack_22d = CONCAT21(sVar4 + auStack_22c._0_2_,uStack_22d);
        }
        else {
          func_0x0c595e30(auStack_229 + (uVar14 + 2 & 0xffff),uStack_234);
          _uStack_22d = CONCAT21(sStack_238 + auStack_22c._0_2_ + sVar4,uStack_22d);
        }
        bVar22 = 1;
        uVar14 = 9;
        puVar18 = (undefined2 *)0x0;
        break;
      case 10:
        auStack_229 = (undefined1  [2])FUN_0c64eae0(uStack_288 & 0xffff);
        uStack_227 = uStack_288._2_1_;
        uVar5 = FUN_0c64eae0(uStack_284 & 0xffff);
        uStack_226 = (undefined1)uVar5;
        uStack_225 = (undefined1)((ushort)uVar5 >> 8);
        uVar5 = FUN_0c64eae0(uStack_284._2_2_);
        uStack_224 = (undefined1)uVar5;
        uStack_223 = (undefined1)((ushort)uVar5 >> 8);
        if (uStack_284._2_2_ == 0) {
          _uStack_22d = CONCAT21(auStack_22c._0_2_ + 7,uStack_22d);
        }
        else {
          func_0x0c595e30(&uStack_222,uStack_280);
          _uStack_22d = CONCAT21(auStack_22c._0_2_ + uStack_284._2_2_ + 7,uStack_22d);
        }
        bVar22 = 1;
        uVar14 = 10;
        puVar18 = (undefined2 *)0x0;
        break;
      case 0xc:
        goto __cb___4;
      }
      goto LAB_0c6513d0;
    }
    bVar22 = 2;
LAB_0c651188:
    puVar18 = (undefined2 *)0x0;
    if (uVar9 < 0x11) goto LAB_0c6513d0;
    uVar7 = 0x2cc55620;
    goto LAB_0c651198;
  case 3:
    iVar6 = FUN_0c64eae0(*(undefined2 *)((int)param_1 + 0xd));
    uVar7 = FUN_0c64eb10(*(undefined4 *)((int)param_1 + 0xf + iVar6));
    uStack_2d4 = (undefined1)iVar6;
    uStack_2d3 = (undefined1)((uint)iVar6 >> 8);
    uStack_2d8 = (undefined1)uVar7;
    uStack_2d7 = (undefined1)((uint)uVar7 >> 8);
    uStack_2d6 = (undefined2)((uint)uVar7 >> 0x10);
    uStack_2d0._0_4_ = (int)param_1 + 0xf;
    break;
  case 5:
    uVar5 = FUN_0c64eae0(*(undefined2 *)((int)param_1 + 0xd));
    uStack_2d8 = (undefined1)uVar5;
    uStack_2d7 = (undefined1)((ushort)uVar5 >> 8);
    break;
  case 6:
    uVar2 = *(undefined1 *)((int)param_1 + 0x11);
    uVar7 = FUN_0c64eb10(*(undefined4 *)((int)param_1 + 0xd));
    uStack_2d8 = (undefined1)uVar7;
    uStack_2d7 = (undefined1)((uint)uVar7 >> 8);
    uStack_2d6 = (undefined2)((uint)uVar7 >> 0x10);
    bStack_230 = 6;
    _uStack_22d = CONCAT13(auStack_22c[2],0x100);
    _uStack_22d = CONCAT31(auStack_22c,uVar1);
    uStack_2d4 = uVar2;
    iVar6 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
    if (iVar6 == 0) {
__ci___5:
      uVar7 = FUN_0c64eb10(uStack_288);
      bVar22 = 1;
      uVar14 = 6;
      puVar18 = (undefined2 *)0x0;
      auStack_229 = SUB42(uVar7,0);
      uStack_227 = (undefined1)((uint)uVar7 >> 0x10);
      uStack_226 = (undefined1)((uint)uVar7 >> 0x18);
      _uStack_22d = CONCAT21(auStack_22c._0_2_ + 4,uStack_22d);
      goto LAB_0c6513d0;
    }
    goto LAB_0c6513c6;
  case 0xc:
    uStack_2d8 = *(undefined1 *)((int)param_1 + 0xd);
    uVar7 = *(undefined4 *)((int)param_1 + 1);
    bStack_230 = 0xc;
    uStack_2d7 = (undefined1)uVar7;
    uStack_2d6 = (undefined2)((uint)uVar7 >> 8);
    uStack_2d4 = (undefined1)((uint)uVar7 >> 0x18);
    uVar7 = *(undefined4 *)((int)param_1 + 5);
    _uStack_22d = CONCAT13(auStack_22c[2],0x100);
    uStack_2d3 = (undefined1)uVar7;
    uStack_2d2 = (undefined2)((uint)uVar7 >> 8);
    uStack_2d0._0_1_ = (undefined1)((uint)uVar7 >> 0x18);
    _uStack_22d = CONCAT31(auStack_22c,uVar1);
    iVar6 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
    if (iVar6 != 0) goto LAB_0c6513c6;
__cb___4:
    auStack_229 = SUB42(uStack_288,0);
    uStack_227 = (undefined1)(uStack_288 >> 0x10);
    uStack_226 = (undefined1)(uStack_288 >> 0x18);
    uStack_225 = (undefined1)uStack_284;
    uStack_224 = (undefined1)(uStack_284 >> 8);
    uStack_223 = (undefined1)(uStack_284 >> 0x10);
    uStack_222 = (undefined1)(uStack_284 >> 0x18);
    auStack_221 = (undefined1  [2])FUN_0c64eae0(uStack_280 & 0xffff);
    if ((uStack_280 & 0xffff) == 0) {
      uVar19 = 0xc;
      uVar14 = 10;
    }
    else {
      func_0x0c595e30(&uStack_21f,uStack_27c);
      uVar19 = (uint)(ushort)((short)uStack_280 + 0xc);
      uVar14 = (uint)(ushort)((short)uStack_280 + 10);
    }
    uVar5 = FUN_0c64eae0(uStack_278 & 0xffff);
    *(undefined2 *)(auStack_229 + uVar14) = uVar5;
    if ((uStack_278 & 0xffff) != 0) {
      func_0x0c595e30(auStack_229 + uVar19,uStack_274);
      uVar19 = (uStack_278 & 0xffff) + uVar19 & 0xffff;
    }
    uVar5 = FUN_0c64eae0(uStack_270 & 0xffff);
    *(undefined2 *)(auStack_229 + uVar19) = uVar5;
    sVar4 = (short)(uVar19 + 2);
    if ((uStack_270 & 0xffff) == 0) {
      _uStack_22d = CONCAT21(sVar4 + auStack_22c._0_2_,uStack_22d);
    }
    else {
      func_0x0c595e30(auStack_229 + (uVar19 + 2 & 0xffff),uStack_26c);
      _uStack_22d = CONCAT21(auStack_22c._0_2_ + (short)uStack_270 + sVar4,uStack_22d);
    }
    bVar22 = 1;
    uVar14 = 0xc;
    puVar18 = (undefined2 *)0x0;
    goto LAB_0c6513d0;
  case 0xd:
    pbVar3 = &bStack_230;
    puVar25 = (undefined4 *)((int)param_1 + 10);
    do {
      puVar24 = puVar25;
      pbVar20 = pbVar3;
      uVar7 = puVar24[1];
      uVar8 = puVar24[2];
      uVar15 = puVar24[3];
      puVar25 = puVar24 + 4;
      *(undefined4 *)pbVar20 = *puVar24;
      *(undefined4 *)(pbVar20 + 4) = uVar7;
      *(undefined4 *)(pbVar20 + 8) = uVar8;
      *(undefined4 *)(pbVar20 + 0xc) = uVar15;
      pbVar3 = pbVar20 + 0x10;
    } while (puVar25 != (undefined4 *)((int)param_1 + 0x2a));
    uVar7 = puVar24[5];
    *(undefined4 *)(pbVar20 + 0x10) = *puVar25;
    *(undefined4 *)(pbVar20 + 0x14) = uVar7;
    bVar22 = *(byte *)((int)puVar24 + 0x1a);
    *(undefined2 *)(pbVar20 + 0x18) = *(undefined2 *)(puVar24 + 6);
    pbVar20[0x1a] = bVar22;
    uStack_2d8 = (undefined1)_uStack_22d;
    uStack_2d7 = (undefined1)((uint)_uStack_22d >> 8);
    uStack_2d6 = (undefined2)((uint)_uStack_22d >> 0x10);
    uStack_2d4 = auStack_229[0];
    uStack_2d3 = auStack_229[1];
    uStack_2d2 = (undefined2)(CONCAT13(uStack_226,CONCAT12(uStack_227,auStack_229)) >> 0x10);
    uStack_2c8 = CONCAT22(uStack_21b,auStack_21d);
    uStack_2d0._4_4_ = CONCAT22(uStack_21f,auStack_221);
    uStack_2c4 = CONCAT22(uStack_217,auStack_219);
    uStack_2c0 = CONCAT22(uStack_213,uStack_215);
    uStack_2bc = CONCAT22(uStack_20f,uStack_211);
    puStack_2b8 = (undefined2 *)CONCAT22(uStack_20b,uStack_20d);
    uStack_2b4 = CONCAT22(uStack_207,uStack_209);
    uStack_2d0._0_4_ = CONCAT13(uStack_222,CONCAT12(uStack_223,CONCAT11(uStack_224,uStack_225)));
  }
  _uStack_22d = CONCAT21(1,uVar1);
  iVar6 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
  if (iVar6 == 0) {
    puVar18 = (undefined2 *)0x0;
    bVar22 = 1;
  }
  else {
LAB_0c6513c6:
    puVar18 = (undefined2 *)0x0;
    bVar22 = 2;
  }
LAB_0c6513d0:
  uVar7 = *(undefined4 *)(uVar9 * 4 + 0x2cdca820);
LAB_0c651198:
  FUN_0ca4ef40(6,0,0x2cc556a0,0x2cdca898,uVar14,uVar7);
  uVar17 = auStack_22c._0_2_ + 6;
  if (0x207 < uVar17) {
    FUN_0ca4ef40(3,0,0x2cc556bc,0x2cdca898,uVar14,uVar7);
    uVar7 = 2;
    goto LAB_0c651210;
  }
  sVar4 = auStack_22c._0_2_ + 3;
  _uStack_22d = CONCAT13(bVar22,_uStack_22d);
  uStack_22f = FUN_0c64eae0(sVar4);
  uVar5 = FUN_0c64eae0(auStack_22c._0_2_);
  _uStack_22d = CONCAT21(uVar5,uStack_22d);
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8cc,uVar14,uVar7);
LAB_0c651a3e:
    uVar7 = 0xffffffff;
  }
  else {
    uStack_2e8 = param_1[1];
    uStack_2ec = *param_1;
    uStack_2e4 = (undefined2)param_1[2];
    puVar10 = (uint *)param_2[2];
    *puVar10 = uStack_2ec;
    puVar10[1] = uStack_2e8;
    uVar14 = param_1[2];
    *(byte *)((int)puVar10 + 10) = bVar22;
    *(short *)(puVar10 + 2) = (short)uVar14;
    iVar6 = param_2[2];
    if (uVar17 == 0) {
      iVar11 = 0xb;
    }
    else {
      iVar11 = FUN_0c65109c(param_2,iVar6 + 0xb,0x3f5,&bStack_230,uVar17,(int)&uStack_2ec + 1,
                            uStack_2ec & 0xff);
      if (iVar11 < 1) {
        FUN_0ca4ef40(3,0,0x2cc556d8,0x2cdca8cc,iVar11);
        goto LAB_0c651a3e;
      }
      iVar6 = param_2[2];
      iVar11 = iVar11 + 0xb;
    }
    uVar7 = (*(code *)param_2[3])(param_2,0,iVar6,iVar11,*param_2);
  }
LAB_0c651210:
  if (puVar18 != (undefined2 *)0x0) {
    FUN_0ca57f88(puVar18);
  }
  return uVar7;
}


