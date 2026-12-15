// FUN_0c651af0 @ 0xc651af0  (thumb)

undefined4 FUN_0c651af0(undefined4 *param_1,uint *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte *pbVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  ushort uVar18;
  undefined2 *puVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 uVar22;
  byte bVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined8 uVar27;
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
  undefined1 auStack_22d [3];
  byte bStack_22a;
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
  undefined1 auStack_1fd [453];
  uint uStack_38;
  uint uStack_34;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (uint *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8fc);
    return 0xffffffff;
  }
  uStack_38 = (uint)*(byte *)((int)param_2 + 9);
  if (*(byte *)((int)param_1 + 5) != uStack_38) {
    FUN_0ca4ef40(3,0,0x2cc556f8,0x2cdca8fc);
    return 0xfffffffe;
  }
  iVar16 = 0x20106bc4;
  do {
    iVar6 = FUN_0ca4ed90((byte *)((int)param_2 + 1),iVar16,8);
    iVar16 = iVar16 + 8;
    if (iVar6 == 0) goto LAB_0c651b58;
  } while (iVar16 != 0x20106c14);
  uVar7 = *(undefined4 *)((int)param_2 + 5);
  iVar16 = (uint)bRam20106bc0 * 8;
  uVar14 = bRam20106bc0 + 1;
  uVar15 = uVar14 & 0xff;
  bRam20106bc0 = (byte)uVar14;
  bVar23 = bRam20106bc0;
  if (9 < uVar15) {
    bVar23 = 0;
  }
  *(undefined4 *)(iVar16 + 0x20106bc4) = *(undefined4 *)((int)param_2 + 1);
  *(undefined4 *)(iVar16 + 0x20106bc8) = uVar7;
  if (9 < uVar15) {
    bRam20106bc0 = bVar23;
  }
LAB_0c651b58:
  puVar17 = (uint *)param_1[2];
  uVar14 = *param_2;
  puVar17[1] = param_2[1];
  *puVar17 = uVar14;
  uVar14 = param_3 - 10;
  *(short *)(puVar17 + 2) = (short)param_2[2];
  uStack_38 = uVar14;
  if ((byte)*param_2 == 0) {
    if (0x3f6 < uVar14) {
      uStack_38 = 0x3f6;
      uStack_34 = uVar14;
      FUN_0ca4ef40(3,0,0x2cc555fc,0x2cdca8d8);
      uStack_38 = 0xffffffff;
      goto LAB_0c651bdc;
    }
    func_0x0c595e30(param_1[2] + 10,(byte *)((int)param_2 + 10),uVar14);
  }
  else {
    uStack_2c = *param_1;
    uStack_34 = (uint)(byte)*param_2;
    pbStack_30 = (byte *)((int)param_2 + 1);
    uStack_38 = (*(code *)param_1[5])(param_1,param_1[2] + 10,0x3f6);
  }
  if ((int)uStack_38 < 1) {
LAB_0c651bdc:
    FUN_0ca4ef40(3,0,0x2cc55720,0x2cdca8e8);
    uVar14 = puVar17[1];
    puVar9 = (uint *)param_1[2];
    *puVar9 = *puVar17;
    puVar9[1] = uVar14;
    uVar14 = puVar17[2];
    *(undefined1 *)((int)puVar9 + 10) = 4;
    *(short *)(puVar9 + 2) = (short)uVar14;
    uStack_38 = *param_1;
    uVar7 = (*(code *)param_1[3])(param_1,0,param_1[2],0xb);
    return uVar7;
  }
  uStack_38 = (uint)*(byte *)((int)puVar17 + 10);
  if (uStack_38 < 0x11) {
    uStack_34 = *(undefined4 *)(uStack_38 * 4 + 0x2cdca820);
  }
  else {
    uStack_34 = 0x2cc55620;
  }
  FUN_0ca4ef40(6,0,0x2cc55740,0x2cdca8e8);
  bVar23 = *(byte *)((int)puVar17 + 10);
  uVar15 = (uint)bVar23;
  uVar1 = *(undefined1 *)((int)puVar17 + 9);
  func_0x0c596e18(abStack_2e0,0,0xb0);
  uVar14 = uVar15;
  abStack_2e0[0] = bVar23;
  bStack_230 = bVar23;
  switch(uVar15) {
  case 1:
    uVar8 = *(undefined4 *)((int)puVar17 + 0x15);
    uVar12 = *(undefined4 *)((int)puVar17 + 0x19);
    uVar22 = *(undefined4 *)((int)puVar17 + 0xd);
    uVar10 = *(undefined4 *)((int)puVar17 + 0x1d);
    uVar24 = *(undefined4 *)((int)puVar17 + 0x11);
    uVar11 = *(undefined4 *)((int)puVar17 + 0x21);
    uVar7 = FUN_0c64eae0(*(undefined2 *)((int)puVar17 + 0x26));
    puVar19 = (undefined2 *)FUN_0ca57fd4();
    if (puVar19 == (undefined2 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5562c,0x2cdca8a8,uVar7);
    }
    else {
      if (param_1 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8d8);
      }
      else {
        uVar14 = (*(code *)param_1[5])
                           (param_1,puVar19,uVar7,puVar17 + 10,uVar7,1,(int)puVar17 + 1,*param_1);
        if (0 < (int)uVar14) {
          uVar7 = FUN_0c64eb10(uVar22);
          uStack_2d8 = (undefined1)uVar7;
          uStack_2d7 = (undefined1)((uint)uVar7 >> 8);
          uStack_2d6 = (undefined2)((uint)uVar7 >> 0x10);
          uStack_2d0 = FUN_0c64eb40(uVar24,uVar8);
          uStack_2c8 = FUN_0c64eb10(uVar12);
          uStack_2c4 = FUN_0c64eb10(uVar10);
          uStack_2c0 = FUN_0c64eb10(uVar11);
          if (uVar14 < 3) {
            uVar20 = 0;
            FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
            uStack_2f8 = 2;
            iStack_2fc = 0;
LAB_0c651686:
            FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
          }
          else {
            iVar16 = FUN_0c64eae0(*puVar19);
            if (iVar16 == 0) {
              uVar20 = 2;
              uStack_2f8 = 4;
              iStack_2fc = 0;
            }
            else if ((int)uVar14 < (int)(iVar16 + 2U)) {
              FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
              uVar20 = 2;
              iStack_2fc = -1;
              uStack_2f8 = 4;
            }
            else {
              puStack_2b8 = puVar19 + 1;
              uVar20 = iVar16 + 2U & 0xffff;
              iStack_2fc = 0;
              uStack_2f8 = uVar20 + 2;
              uStack_2bc = CONCAT22((short)iVar16,(undefined2)uStack_2bc);
            }
            if (uVar14 <= uStack_2f8) goto LAB_0c651686;
            iVar16 = FUN_0c64eae0(*(undefined2 *)((int)puVar19 + uVar20));
            uVar20 = uVar20 + 2 & 0xffff;
            if (iVar16 == 0) {
LAB_0c65131e:
              uStack_2f8 = uVar20 + 2;
            }
            else {
              if ((int)(uVar20 + iVar16) <= (int)uVar14) {
                uVar20 = uVar20 + iVar16 & 0xffff;
                uStack_2b4 = CONCAT22(uStack_2b4._2_2_,(short)iVar16);
                iStack_2b0 = (int)puVar19 + (uStack_2f8 & 0xffff);
                goto LAB_0c65131e;
              }
              FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
              iStack_2fc = -1;
              uStack_2f8 = uVar20 + 2;
            }
          }
          if (uStack_2f8 < uVar14) {
            iVar16 = FUN_0c64eae0(*(undefined2 *)((int)puVar19 + uVar20));
            uVar20 = uVar20 + 2 & 0xffff;
            if (iVar16 != 0) {
              if ((int)uVar14 < (int)(uVar20 + iVar16)) {
                FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
                iStack_2fc = -1;
              }
              else {
                uStack_2ac = (undefined2)iVar16;
                iStack_2a8 = (int)puVar19 + (uStack_2f8 & 0xffff);
                uVar20 = uVar20 + iVar16 & 0xffff;
              }
            }
            if (uVar14 <= uVar20 + 2) goto LAB_0c65133a;
            iVar16 = FUN_0c64eae0(*(undefined2 *)((int)puVar19 + uVar20));
            uVar20 = uVar20 + 2 & 0xffff;
            if (iVar16 == 0) {
LAB_0c6518c4:
              uVar13 = uVar20 + 2;
              if (uVar13 < uVar14) goto LAB_0c6518d0;
            }
            else {
              if ((int)(uVar20 + iVar16) <= (int)uVar14) {
                iStack_2a0 = (int)puVar19 + uVar20;
                uStack_2a4 = (undefined2)iVar16;
                uVar20 = uVar20 + iVar16 & 0xffff;
                goto LAB_0c6518c4;
              }
              FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
              uVar13 = uVar20 + 2;
              if (uVar14 <= uVar13) goto LAB_0c651654;
              iStack_2fc = -1;
LAB_0c6518d0:
              uStack_29c = FUN_0c64eae0(*(undefined2 *)((int)puVar19 + uVar20));
              if ((uVar13 & 0xffff) + 2 < uVar14) {
                iVar16 = FUN_0c64eae0(*(undefined2 *)((int)puVar19 + (uVar13 & 0xffff)));
                uVar20 = uVar20 + 4 & 0xffff;
                if (iVar16 != 0) {
                  if ((int)uVar14 < (int)(uVar20 + iVar16)) {
                    FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
                    iStack_2fc = -1;
                  }
                  else {
                    iStack_298 = (int)puVar19 + uVar20;
                    uStack_29a = (undefined2)iVar16;
                    uVar20 = uVar20 + iVar16 & 0xffff;
                  }
                }
              }
              else {
                uVar20 = uVar20 + 2 & 0xffff;
                FUN_0ca4ef40(3,0,0x2cc5566c,0x2cdca8a8);
              }
              uVar13 = uVar20 + 2;
              if (uVar14 <= uVar13) goto LAB_0c65133a;
              iVar16 = FUN_0c64eae0(*(undefined2 *)((int)puVar19 + uVar20));
              if (iVar16 != 0) {
                if ((int)uVar14 < (int)(iVar16 + (uVar13 & 0xffff))) {
                  FUN_0ca4ef40(3,0,0x2cc55684,0x2cdca8a8);
                  goto LAB_0c651654;
                }
                iStack_290 = (int)puVar19 + (uVar13 & 0xffff);
                uStack_294 = (undefined2)iVar16;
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
            _auStack_22d = CONCAT13(bStack_22a,0x100);
            _auStack_22d = CONCAT31(stack0xfffffdd4,uVar1);
            iVar16 = (*(code *)param_1[4])(param_1,abStack_2e0,*param_1);
            uVar14 = 1;
            if (iVar16 != 0) {
              bVar23 = 2;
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
    bVar23 = 2;
    bStack_230 = 1;
    auStack_22d = (undefined1  [3])CONCAT21(1,uVar1);
    goto LAB_0c6513d0;
  default:
    auStack_22d = (undefined1  [3])CONCAT21(1,uVar1);
    iVar16 = (*(code *)param_1[4])(param_1,abStack_2e0,*param_1);
    if (iVar16 == 0) {
      switch(uVar15) {
      case 6:
        goto __ci___5;
      default:
        bVar23 = 1;
        goto LAB_0c651188;
      case 9:
        auStack_229 = (undefined1  [2])FUN_0c64eae0(uStack_288 & 0xffff);
        uVar27 = FUN_0c64eb40(uStack_280,uStack_27c);
        uStack_227 = (undefined1)uVar27;
        uStack_226 = (undefined1)((ulonglong)uVar27 >> 8);
        uStack_225 = (undefined1)((ulonglong)uVar27 >> 0x10);
        uStack_224 = (undefined1)((ulonglong)uVar27 >> 0x18);
        uStack_223 = (undefined1)((ulonglong)uVar27 >> 0x20);
        uStack_222 = (undefined1)((ulonglong)uVar27 >> 0x28);
        auStack_221 = SUB82((ulonglong)uVar27 >> 0x30,0);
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
          uVar20 = 0x2e;
          uVar14 = 0x2c;
        }
        else {
          func_0x0c595e30(auStack_1fd,uStack_254);
          uVar20 = (uint)(ushort)(sStack_258 + 0x2e);
          uVar14 = (uint)(ushort)(sStack_258 + 0x2c);
        }
        uVar5 = FUN_0c64eae0(uStack_250);
        *(undefined2 *)(auStack_229 + uVar14) = uVar5;
        if (uStack_250 != 0) {
          func_0x0c595e30(auStack_229 + uVar20,uStack_24c);
          uVar20 = uStack_250 + uVar20 & 0xffff;
        }
        uVar5 = FUN_0c64eae0(uStack_248);
        *(undefined2 *)(auStack_229 + uVar20) = uVar5;
        uVar14 = uVar20 + 2 & 0xffff;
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
          auStack_22d = (undefined1  [3])CONCAT21(sVar4 + auStack_22d._1_2_,auStack_22d[0]);
        }
        else {
          func_0x0c595e30(auStack_229 + (uVar14 + 2 & 0xffff),uStack_234);
          auStack_22d = (undefined1  [3])
                        CONCAT21(sStack_238 + auStack_22d._1_2_ + sVar4,auStack_22d[0]);
        }
        bVar23 = 1;
        uVar14 = 9;
        puVar19 = (undefined2 *)0x0;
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
          auStack_22d = (undefined1  [3])CONCAT21(auStack_22d._1_2_ + 7,auStack_22d[0]);
        }
        else {
          func_0x0c595e30(&uStack_222,uStack_280);
          auStack_22d = (undefined1  [3])
                        CONCAT21(auStack_22d._1_2_ + uStack_284._2_2_ + 7,auStack_22d[0]);
        }
        bVar23 = 1;
        uVar14 = 10;
        puVar19 = (undefined2 *)0x0;
        break;
      case 0xc:
        goto __cb___4;
      }
      goto LAB_0c6513d0;
    }
    bVar23 = 2;
LAB_0c651188:
    puVar19 = (undefined2 *)0x0;
    if (uVar15 < 0x11) goto LAB_0c6513d0;
    uVar7 = 0x2cc55620;
    goto LAB_0c651198;
  case 3:
    iVar16 = FUN_0c64eae0(*(undefined2 *)((int)puVar17 + 0xd));
    uVar7 = FUN_0c64eb10(*(undefined4 *)((int)puVar17 + 0xf + iVar16));
    uStack_2d4 = (undefined1)iVar16;
    uStack_2d3 = (undefined1)((uint)iVar16 >> 8);
    uStack_2d8 = (undefined1)uVar7;
    uStack_2d7 = (undefined1)((uint)uVar7 >> 8);
    uStack_2d6 = (undefined2)((uint)uVar7 >> 0x10);
    uStack_2d0._0_4_ = (int)puVar17 + 0xf;
    break;
  case 5:
    uVar5 = FUN_0c64eae0(*(undefined2 *)((int)puVar17 + 0xd));
    uStack_2d8 = (undefined1)uVar5;
    uStack_2d7 = (undefined1)((ushort)uVar5 >> 8);
    break;
  case 6:
    uVar2 = *(undefined1 *)((int)puVar17 + 0x11);
    uVar7 = FUN_0c64eb10(*(undefined4 *)((int)puVar17 + 0xd));
    uStack_2d8 = (undefined1)uVar7;
    uStack_2d7 = (undefined1)((uint)uVar7 >> 8);
    uStack_2d6 = (undefined2)((uint)uVar7 >> 0x10);
    bStack_230 = 6;
    _auStack_22d = CONCAT13(bStack_22a,0x100);
    _auStack_22d = CONCAT31(stack0xfffffdd4,uVar1);
    uStack_2d4 = uVar2;
    iVar16 = (*(code *)param_1[4])(param_1,abStack_2e0,*param_1);
    if (iVar16 == 0) {
__ci___5:
      uVar7 = FUN_0c64eb10(uStack_288);
      bVar23 = 1;
      uVar14 = 6;
      puVar19 = (undefined2 *)0x0;
      auStack_229 = SUB42(uVar7,0);
      uStack_227 = (undefined1)((uint)uVar7 >> 0x10);
      uStack_226 = (undefined1)((uint)uVar7 >> 0x18);
      auStack_22d = (undefined1  [3])CONCAT21(auStack_22d._1_2_ + 4,auStack_22d[0]);
      goto LAB_0c6513d0;
    }
    goto LAB_0c6513c6;
  case 0xc:
    uStack_2d8 = *(undefined1 *)((int)puVar17 + 0xd);
    uVar7 = *(undefined4 *)((int)puVar17 + 1);
    bStack_230 = 0xc;
    uStack_2d7 = (undefined1)uVar7;
    uStack_2d6 = (undefined2)((uint)uVar7 >> 8);
    uStack_2d4 = (undefined1)((uint)uVar7 >> 0x18);
    uVar7 = *(undefined4 *)((int)puVar17 + 5);
    _auStack_22d = CONCAT13(bStack_22a,0x100);
    uStack_2d3 = (undefined1)uVar7;
    uStack_2d2 = (undefined2)((uint)uVar7 >> 8);
    uStack_2d0._0_1_ = (undefined1)((uint)uVar7 >> 0x18);
    _auStack_22d = CONCAT31(stack0xfffffdd4,uVar1);
    iVar16 = (*(code *)param_1[4])(param_1,abStack_2e0,*param_1);
    if (iVar16 != 0) goto LAB_0c6513c6;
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
      uVar20 = 0xc;
      uVar14 = 10;
    }
    else {
      func_0x0c595e30(&uStack_21f,uStack_27c);
      uVar20 = (uint)(ushort)((short)uStack_280 + 0xc);
      uVar14 = (uint)(ushort)((short)uStack_280 + 10);
    }
    uVar5 = FUN_0c64eae0(uStack_278 & 0xffff);
    *(undefined2 *)(auStack_229 + uVar14) = uVar5;
    if ((uStack_278 & 0xffff) != 0) {
      func_0x0c595e30(auStack_229 + uVar20,uStack_274);
      uVar20 = (uStack_278 & 0xffff) + uVar20 & 0xffff;
    }
    uVar5 = FUN_0c64eae0(uStack_270 & 0xffff);
    *(undefined2 *)(auStack_229 + uVar20) = uVar5;
    sVar4 = (short)(uVar20 + 2);
    if ((uStack_270 & 0xffff) == 0) {
      auStack_22d = (undefined1  [3])CONCAT21(sVar4 + auStack_22d._1_2_,auStack_22d[0]);
    }
    else {
      func_0x0c595e30(auStack_229 + (uVar20 + 2 & 0xffff),uStack_26c);
      auStack_22d = (undefined1  [3])
                    CONCAT21(auStack_22d._1_2_ + (short)uStack_270 + sVar4,auStack_22d[0]);
    }
    bVar23 = 1;
    uVar14 = 0xc;
    puVar19 = (undefined2 *)0x0;
    goto LAB_0c6513d0;
  case 0xd:
    pbVar3 = &bStack_230;
    puVar26 = (undefined4 *)((int)puVar17 + 10);
    do {
      puVar25 = puVar26;
      pbVar21 = pbVar3;
      uVar7 = puVar25[1];
      uVar8 = puVar25[2];
      uVar12 = puVar25[3];
      puVar26 = puVar25 + 4;
      *(undefined4 *)pbVar21 = *puVar25;
      *(undefined4 *)(pbVar21 + 4) = uVar7;
      *(undefined4 *)(pbVar21 + 8) = uVar8;
      *(undefined4 *)(pbVar21 + 0xc) = uVar12;
      pbVar3 = pbVar21 + 0x10;
    } while (puVar26 != (undefined4 *)((int)puVar17 + 0x2a));
    uVar7 = puVar25[5];
    *(undefined4 *)(pbVar21 + 0x10) = *puVar26;
    *(undefined4 *)(pbVar21 + 0x14) = uVar7;
    bVar23 = *(byte *)((int)puVar25 + 0x1a);
    *(undefined2 *)(pbVar21 + 0x18) = *(undefined2 *)(puVar25 + 6);
    pbVar21[0x1a] = bVar23;
    uStack_2d8 = (undefined1)_auStack_22d;
    uStack_2d7 = (undefined1)((uint)_auStack_22d >> 8);
    uStack_2d6 = (undefined2)((uint)_auStack_22d >> 0x10);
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
  auStack_22d = (undefined1  [3])CONCAT21(1,uVar1);
  iVar16 = (*(code *)param_1[4])(param_1,abStack_2e0,*param_1);
  if (iVar16 == 0) {
    puVar19 = (undefined2 *)0x0;
    bVar23 = 1;
  }
  else {
LAB_0c6513c6:
    puVar19 = (undefined2 *)0x0;
    bVar23 = 2;
  }
LAB_0c6513d0:
  uVar7 = *(undefined4 *)(uVar15 * 4 + 0x2cdca820);
LAB_0c651198:
  FUN_0ca4ef40(6,0,0x2cc556a0,0x2cdca898,uVar14,uVar7);
  uVar18 = auStack_22d._1_2_ + 6;
  if (0x207 < uVar18) {
    FUN_0ca4ef40(3,0,0x2cc556bc,0x2cdca898,uVar14,uVar7);
    uVar7 = 2;
    goto LAB_0c651210;
  }
  sVar4 = auStack_22d._1_2_ + 3;
  _auStack_22d = CONCAT13(bVar23,auStack_22d);
  uStack_22f = FUN_0c64eae0(sVar4);
  uVar5 = FUN_0c64eae0(auStack_22d._1_2_);
  auStack_22d = (undefined1  [3])CONCAT21(uVar5,auStack_22d[0]);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8cc,uVar14,uVar7);
LAB_0c651a3e:
    uVar7 = 0xffffffff;
  }
  else {
    uStack_2e8 = puVar17[1];
    uStack_2ec = *puVar17;
    uStack_2e4 = (undefined2)puVar17[2];
    puVar9 = (uint *)param_1[2];
    *puVar9 = uStack_2ec;
    puVar9[1] = uStack_2e8;
    uVar14 = puVar17[2];
    *(byte *)((int)puVar9 + 10) = bVar23;
    *(short *)(puVar9 + 2) = (short)uVar14;
    iVar16 = param_1[2];
    if (uVar18 == 0) {
      iVar6 = 0xb;
    }
    else {
      iVar6 = FUN_0c65109c(param_1,iVar16 + 0xb,0x3f5,&bStack_230,uVar18,(int)&uStack_2ec + 1,
                           uStack_2ec & 0xff);
      if (iVar6 < 1) {
        FUN_0ca4ef40(3,0,0x2cc556d8,0x2cdca8cc,iVar6);
        goto LAB_0c651a3e;
      }
      iVar16 = param_1[2];
      iVar6 = iVar6 + 0xb;
    }
    uVar7 = (*(code *)param_1[3])(param_1,0,iVar16,iVar6,*param_1);
  }
LAB_0c651210:
  if (puVar19 != (undefined2 *)0x0) {
    FUN_0ca57f88(puVar19);
  }
  return uVar7;
}


