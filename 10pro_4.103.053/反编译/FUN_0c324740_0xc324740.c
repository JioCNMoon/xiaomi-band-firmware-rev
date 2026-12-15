// FUN_0c324740 @ 0xc324740  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c324740(int param_1,undefined4 ******param_2,undefined4 ******param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 ******ppppppuVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  uint uVar16;
  undefined4 ******ppppppuVar17;
  undefined4 *****pppppuVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  int iVar22;
  undefined4 *******pppppppuVar23;
  int iVar24;
  undefined4 ******unaff_r5;
  undefined4 ******UNRECOVERED_JUMPTABLE;
  undefined4 ******unaff_r6;
  undefined4 *******pppppppuVar25;
  undefined1 uVar26;
  undefined2 *puVar27;
  undefined2 *puVar28;
  int iVar29;
  int iVar30;
  undefined4 *******pppppppuVar31;
  undefined4 ******ppppppuVar32;
  undefined4 ******ppppppuVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined4 ******appppppuStack_954 [2];
  int iStack_94c;
  char acStack_948 [84];
  uint auStack_8f4 [32];
  uint uStack_874;
  undefined1 auStack_870 [144];
  undefined4 ******ppppppuStack_7e0;
  int iStack_7dc;
  undefined4 ******ppppppuStack_7d8;
  undefined4 *******pppppppuStack_7d4;
  undefined1 *puStack_7d0;
  undefined4 uStack_7cc;
  uint auStack_7c8 [172];
  char acStack_518 [172];
  undefined1 *puStack_46c;
  undefined4 ******ppppppuStack_468;
  undefined4 ******ppppppuStack_464;
  undefined1 *puStack_460;
  undefined1 auStack_448 [7];
  undefined1 auStack_441 [5];
  undefined4 *******pppppppuStack_43c;
  undefined4 ******ppppppuStack_438;
  undefined4 ******ppppppuStack_434;
  undefined4 *******pppppppuStack_430;
  undefined4 ******ppppppuStack_42c;
  undefined4 ******ppppppuStack_428;
  uint uStack_424;
  uint uStack_420;
  uint uStack_41c;
  uint uStack_418;
  uint uStack_414;
  undefined1 *puStack_410;
  uint uStack_40c;
  uint uStack_408;
  uint uStack_404;
  uint uStack_400;
  uint uStack_3fc;
  uint uStack_3f8;
  uint uStack_3f4;
  uint uStack_3f0;
  uint uStack_3ec;
  undefined4 *******pppppppuStack_3e4;
  undefined4 ******ppppppuStack_3e0;
  undefined4 ******ppppppuStack_3dc;
  undefined4 *******pppppppuStack_3d8;
  undefined4 ******ppppppuStack_3d4;
  undefined4 ******ppppppuStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *******pppppppuStack_3c8;
  undefined4 ******ppppppuStack_3c4;
  undefined4 ******ppppppuStack_3c0;
  undefined4 *******pppppppuStack_3bc;
  undefined4 ******ppppppuStack_3b0;
  uint auStack_3ac [2];
  undefined4 *******pppppppuStack_3a4;
  undefined4 ******ppppppuStack_3a0;
  undefined4 ******ppppppuStack_39c;
  undefined4 *******pppppppuStack_398;
  undefined4 ******ppppppuStack_394;
  undefined4 *******pppppppuStack_390;
  undefined4 ******ppppppuStack_38c;
  undefined4 *******pppppppuStack_388;
  undefined4 ******ppppppuStack_384;
  undefined4 ******ppppppuStack_380;
  int iStack_37c;
  undefined2 uStack_374;
  undefined1 uStack_372;
  undefined2 uStack_370;
  undefined1 *puStack_368;
  undefined4 *****apppppuStack_d8 [4];
  undefined1 uStack_c8;
  undefined4 *******pppppppuStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 ******ppppppuStack_64;
  undefined4 *******pppppppuStack_60;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 ******ppppppuStack_30;
  uint uStack_2c;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_24;
  
  iVar22 = *(uint *)(param_1 + 0xa0) << 0x1f;
  iVar5 = param_1;
  ppppppuVar10 = param_3;
  if (iVar22 < 0) {
LAB_0c324828:
    param_3 = unaff_r6;
    param_1 = FUN_0c31bc90(iVar5,0x2cbf7410);
  }
  else if (param_3 == (undefined4 ******)0xd) {
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
    FUN_0c31f788(param_1,&ppppppuStack_30);
    FUN_0c318c5c(param_1,&ppppppuStack_30,0xd);
    FUN_0c324150(param_1);
    ppppppuVar10 = (undefined4 ******)
                   ((int)ppppppuStack_30 << 0x18 | ((uint)ppppppuStack_30 >> 8 & 0xff) << 0x10 |
                    ((uint)ppppppuStack_30 >> 0x10 & 0xff) << 8 | (uint)ppppppuStack_30 >> 0x18);
    if ((-1 < (int)ppppppuVar10) &&
       (uVar16 = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 |
                 (uStack_2c >> 0x10 & 0xff) << 8 | uStack_2c >> 0x18, -1 < (int)uVar16)) {
      uStack_44 = (uint)bStack_27;
      uStack_48 = (uint)bStack_28;
      uStack_3c = (uint)bStack_26;
      uStack_38 = (uint)bStack_25;
      uStack_40 = (uint)bStack_24;
      if (uStack_44 == 4) {
        uVar26 = 2;
        uVar4 = (uStack_48 & 0x7f) << 1;
      }
      else if (uStack_44 == 6) {
        uVar26 = 4;
        uVar4 = (uStack_48 & 0x3f) << 2;
      }
      else if (uStack_44 == 2) {
        uVar26 = 3;
        uVar4 = uStack_48 * 3 & 0xff;
      }
      else {
        uVar26 = 1;
        uVar4 = uStack_48;
      }
      *(undefined4 *******)(param_1 + 300) = ppppppuVar10;
      *(uint *)(param_1 + 0x130) = uVar16;
      *(undefined1 *)(param_1 + 0x17f) = uVar26;
      *(byte *)(param_1 + 0x17c) = bStack_28;
      *(byte *)(param_1 + 0x178) = bStack_24;
      *(byte *)(param_1 + 0x17b) = bStack_27;
      *(byte *)(param_1 + 0x284) = bStack_25;
      *(byte *)(param_1 + 0x2a4) = bStack_26;
      *(char *)(param_1 + 0x17e) = (char)uVar4;
      if (uVar4 < 8) {
        uVar16 = (int)ppppppuVar10 * uVar4 + 7 >> 3;
      }
      else {
        uVar16 = (int)ppppppuVar10 * (uVar4 >> 3);
      }
      *(uint *)(param_1 + 0x13c) = uVar16;
      uVar16 = FUN_0c327920(param_1,param_2);
      return uVar16;
    }
    iVar5 = FUN_0c31bab8(param_1,0x2cbf7364);
    iVar22 = param_1;
    unaff_r5 = param_2;
    unaff_r6 = param_3;
    goto LAB_0c324828;
  }
  ppppppuVar33 = (undefined4 ******)0xc324835;
  uVar35 = FUN_0c31bc90(param_1,0x2cd01e3c);
  ppppppuVar32 = (undefined4 ******)((ulonglong)uVar35 >> 0x20);
  pppppppuVar6 = (undefined4 *******)uVar35;
  *(char *)(iVar22 + 0xd) = (char)iVar22;
  *(char *)(ppppppuVar10 + 4) = (char)uVar35;
  pppppppuVar31 = &ppppppuStack_380;
  ppppppuVar17 = pppppppuVar6[0x28];
  UNRECOVERED_JUMPTABLE = (undefined4 ******)((int)ppppppuVar17 << 0x1f);
  pppppppuVar23 = &ppppppuStack_30;
  pppppppuStack_6c = &ppppppuStack_30;
  ppppppuStack_68 = unaff_r5;
  ppppppuStack_64 = param_3;
  pppppppuStack_60 = &ppppppuStack_30;
  if ((int)UNRECOVERED_JUMPTABLE < 0) {
    pppppppuVar23 = (undefined4 *******)((int)ppppppuVar17 << 0x1e);
    if ((int)pppppppuVar23 < 0) {
      pppppppuVar6 = (undefined4 *******)FUN_0c31bc90(pppppppuVar6,0x2cbf61a4);
      goto LAB_0c3249cc;
    }
    if (-1 < (int)ppppppuVar17 << 0x1d) {
      uVar16 = (uint)*(byte *)((int)pppppppuVar6 + 0x17b);
      pppppppuVar6[0x28] = (undefined4 ******)((uint)ppppppuVar17 | 2);
      if (-1 < (int)(uVar16 << 0x1e)) {
        FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
        uVar8 = 0x2cbf7430;
        pppppppuVar31 = (undefined4 *******)&uStack_48;
        pppppppuVar23 = pppppppuStack_6c;
        ppppppuVar10 = ppppppuStack_68;
        pppppppuVar25 = pppppppuStack_60;
        goto code_r0x0c31bcb0;
      }
      param_3 = (undefined4 ******)(uVar16 << 0x1e);
      if ((ppppppuVar10 < (undefined4 ******)0x301) &&
         (param_3 = ppppppuVar32, (uint)((int)ppppppuVar10 * -0x55555555) < 0x55555556)) {
        bVar34 = uVar16 == 3;
        if (bVar34) {
          uVar4 = 1;
          uVar16 = (uint)*(byte *)(pppppppuVar6 + 0x5f);
        }
        else {
          uVar4 = 0x100;
        }
        if (bVar34) {
          uVar4 = uVar4 << uVar16;
        }
        if ((int)((uint)ppppppuVar10 / 3) <= (int)uVar4) {
          uVar4 = (uint)ppppppuVar10 / 3;
        }
        if ((int)uVar4 < 1) {
          iStack_37c = uVar4 << 1;
        }
        else {
          iStack_37c = uVar4 << 1;
          puVar27 = &uStack_370;
          do {
            FUN_0c31f788(pppppppuVar6,&uStack_374,3);
            FUN_0c318c5c(pppppppuVar6,&uStack_374,3);
            puVar28 = (undefined2 *)((int)puVar27 + 3);
            *puVar27 = uStack_374;
            *(undefined1 *)(puVar27 + 1) = uStack_372;
            puVar27 = puVar28;
          } while ((undefined2 *)(uVar4 * 3 + (int)&uStack_370) != puVar28);
        }
        FUN_0c3245cc(pppppppuVar6,(int)ppppppuVar10 - (iStack_37c + uVar4));
        uVar16 = FUN_0c327c1c(pppppppuVar6,ppppppuVar32,&uStack_370,uVar4);
        if (*(short *)(pppppppuVar6 + 0x5d) == 0) {
          if (ppppppuVar32 == (undefined4 ******)0x0) {
            return uVar16;
          }
          pppppuVar18 = ppppppuVar32[2];
          if (-1 < (int)pppppuVar18 << 0x1b) goto LAB_0c32492a;
        }
        else {
          *(undefined2 *)(pppppppuVar6 + 0x5d) = 0;
          if (ppppppuVar32 == (undefined4 ******)0x0) {
            uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cbf744c);
            return uVar16;
          }
        }
        *(undefined2 *)((int)ppppppuVar32 + 0x16) = 0;
        uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cbf744c);
        pppppuVar18 = ppppppuVar32[2];
LAB_0c32492a:
        if ((int)pppppuVar18 << 0x19 < 0) {
          uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cbf7460);
          pppppuVar18 = ppppppuVar32[2];
        }
        if ((int)pppppuVar18 << 0x1a < 0) {
          uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cbf7474);
        }
        return uVar16;
      }
      FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
      uVar8 = 0x2cd01e3c;
      pppppppuVar23 = pppppppuVar6;
      UNRECOVERED_JUMPTABLE = ppppppuVar10;
      if (*(char *)((int)pppppppuVar6 + 0x17b) != '\x03') {
        pppppppuVar31 = (undefined4 *******)&uStack_48;
        pppppppuVar23 = pppppppuStack_6c;
        ppppppuVar10 = ppppppuStack_68;
        pppppppuVar25 = pppppppuStack_60;
        goto code_r0x0c31bcb0;
      }
      goto LAB_0c3249d2;
    }
    FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
    uVar8 = 0x2cbf7410;
    pppppppuVar31 = (undefined4 *******)&uStack_48;
    pppppppuVar23 = pppppppuStack_6c;
    ppppppuVar10 = ppppppuStack_68;
    pppppppuVar25 = pppppppuStack_60;
  }
  else {
LAB_0c3249cc:
    FUN_0c31bc90(pppppppuVar6,0x2cbf7420);
LAB_0c3249d2:
    ppppppuVar33 = (undefined4 ******)0xc3249d7;
    uVar35 = FUN_0c31bc90();
    pppppppuVar6 = (undefined4 *******)uVar35;
    *(char *)((int)((ulonglong)uVar35 >> 0x20) + 0x11) = (char)pppppppuVar23;
    uStack_370._0_1_ = (undefined1)uVar35;
    *(undefined1 *)(param_3 + 4) = (undefined1)uStack_370;
    *(char *)((int)param_3 + 0x11) = (char)&ppppppuStack_380;
    ppppppuVar10 = (undefined4 ******)((uint)pppppppuVar6[0x28] & 5);
    ppppppuStack_38c = UNRECOVERED_JUMPTABLE;
    ppppppuStack_384 = ppppppuVar33;
    uStack_370._1_1_ = (undefined1)uStack_370;
    uStack_c8 = (undefined1)uStack_370;
    if (ppppppuVar10 == (undefined4 ******)0x5) {
      pppppppuVar6[0x28] = (undefined4 ******)((uint)pppppppuVar6[0x28] | 0x18);
      pppppppuStack_390 = &ppppppuStack_380;
      pppppppuStack_388 = &ppppppuStack_380;
      puStack_368 = (undefined1 *)&ppppppuStack_380;
      uVar16 = FUN_0c3245cc(pppppppuVar6,apppppuStack_d8);
      if (apppppuStack_d8 == (undefined4 ******)0x0) {
        return uVar16;
      }
      uVar8 = 0x2cd01e3c;
      pppppppuVar23 = pppppppuStack_390;
      ppppppuVar10 = ppppppuStack_38c;
      pppppppuVar25 = pppppppuStack_388;
      ppppppuVar33 = ppppppuStack_384;
    }
    else {
      UNRECOVERED_JUMPTABLE = (undefined4 ******)0xc324a37;
      pppppppuStack_390 = &ppppppuStack_380;
      pppppppuStack_388 = &ppppppuStack_380;
      puStack_368 = (undefined1 *)&ppppppuStack_380;
      uVar35 = FUN_0c31bc90(pppppppuVar6,0x2cbf7410);
      pppppppuVar6 = (undefined4 *******)uVar35;
      *(char *)(ppppppuVar10 + 4) = (char)uVar35;
      pppppppuStack_3a4 = &pppppppuStack_390;
      ppppppuStack_3a0 = apppppuStack_d8;
      ppppppuStack_39c = param_3;
      pppppppuStack_398 = &pppppppuStack_390;
      ppppppuStack_394 = UNRECOVERED_JUMPTABLE;
      if ((int)pppppppuVar6[0x28] << 0x1f < 0) {
        if (((uint)pppppppuVar6[0x28] & 6) == 0) {
          if (ppppppuVar10 == (undefined4 ******)0x4) {
            FUN_0c31f788(pppppppuVar6,auStack_3ac);
            FUN_0c318c5c(pppppppuVar6,auStack_3ac,4);
            uVar16 = FUN_0c324150(pppppppuVar6);
            if (uVar16 == 0) {
              uVar16 = auStack_3ac[0] << 0x18 | (auStack_3ac[0] >> 8 & 0xff) << 0x10 |
                       (auStack_3ac[0] >> 0x10 & 0xff) << 8 | auStack_3ac[0] >> 0x18;
              FUN_0c318f80(pppppppuVar6,pppppppuVar6 + 0xc6,uVar16 | (int)uVar16 >> 0x1f);
              uVar16 = FUN_0c31909c(pppppppuVar6,(int)((ulonglong)uVar35 >> 0x20));
            }
            return uVar16;
          }
          FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
          uVar8 = 0x2cd01e3c;
          pppppppuVar31 = &pppppppuStack_390;
          pppppppuVar23 = pppppppuStack_3a4;
          ppppppuVar10 = ppppppuStack_3a0;
          pppppppuVar25 = pppppppuStack_398;
          ppppppuVar33 = ppppppuStack_394;
        }
        else {
          FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
          uVar8 = 0x2cbf7410;
          pppppppuVar31 = &pppppppuStack_390;
          pppppppuVar23 = pppppppuStack_3a4;
          ppppppuVar10 = ppppppuStack_3a0;
          pppppppuVar25 = pppppppuStack_398;
          ppppppuVar33 = ppppppuStack_394;
        }
      }
      else {
        ppppppuVar33 = (undefined4 ******)0xc324ac9;
        uVar35 = FUN_0c31bc90(pppppppuVar6,0x2cbf7420);
        iVar5 = (int)((ulonglong)uVar35 >> 0x20);
        pppppppuVar6 = (undefined4 *******)uVar35;
        *(char *)(ppppppuVar10 + 4) = (char)uVar35;
        ppppppuStack_3a0 = (undefined4 ******)CONCAT31(ppppppuStack_3a0._1_3_,(char)uVar35);
        ppppppuStack_3c4 = apppppuStack_d8;
        ppppppuStack_3c0 = param_3;
        if ((int)pppppppuVar6[0x28] << 0x1f < 0) {
          if (((uint)pppppppuVar6[0x28] & 6) == 0) {
            if ((iVar5 == 0) || (-1 < *(int *)(iVar5 + 8) << 0x1e)) {
              if (*(char *)((int)pppppppuVar6 + 0x17b) == '\x03') {
                if (ppppppuVar10 == (undefined4 ******)0x3) {
                  uStack_3cc = 0x8080808;
                  pppppppuStack_3c8 = &ppppppuStack_3b0;
                  pppppppuStack_3bc = &ppppppuStack_3b0;
                  FUN_0c31f788(pppppppuVar6,&uStack_3cc,3);
                  FUN_0c318c5c(pppppppuVar6,&uStack_3cc,3);
                  uVar16 = FUN_0c324150(pppppppuVar6);
                  if (uVar16 != 0) {
                    return uVar16;
                  }
                  uVar16 = uStack_3cc & 0xff;
                  if ((uVar16 == 0) || (8 < uVar16)) goto LAB_0c324be4;
                  uVar4 = 8;
                  goto LAB_0c324b5a;
                }
              }
              else if ((ppppppuVar10 ==
                        (undefined4 ******)(uint)*(byte *)((int)pppppppuVar6 + 0x17f)) &&
                      (ppppppuVar10 < (undefined4 ******)0x5)) {
                bVar1 = *(byte *)(pppppppuVar6 + 0x5f);
                uVar4 = (uint)bVar1;
                uStack_3cc = CONCAT13(bVar1,CONCAT12(bVar1,CONCAT11(bVar1,bVar1)));
                pppppppuStack_3c8 = &ppppppuStack_3b0;
                pppppppuStack_3bc = &ppppppuStack_3b0;
                FUN_0c31f788(pppppppuVar6,&uStack_3cc,ppppppuVar10);
                FUN_0c318c5c(pppppppuVar6,&uStack_3cc,ppppppuVar10);
                uVar16 = FUN_0c324150(pppppppuVar6);
                if (uVar16 != 0) {
                  return uVar16;
                }
                uVar16 = uStack_3cc & 0xff;
                if (ppppppuVar10 == (undefined4 ******)0x0) goto LAB_0c324b7c;
                if ((uVar16 == 0) || (uVar4 < uVar16)) goto LAB_0c324be4;
                if (ppppppuVar10 == (undefined4 ******)0x1) goto LAB_0c324b7c;
LAB_0c324b5a:
                uVar11 = uStack_3cc >> 8 & 0xff;
                if (((uVar11 == 0) || (uVar4 < uVar11)) ||
                   ((ppppppuVar10 != (undefined4 ******)0x2 &&
                    (((uVar11 = uStack_3cc >> 0x10 & 0xff, uVar11 == 0 || (uVar4 < uVar11)) ||
                     ((ppppppuVar10 == (undefined4 ******)0x4 &&
                      ((uStack_3cc >> 0x18 == 0 || (uVar4 < uStack_3cc >> 0x18)))))))))) {
LAB_0c324be4:
                  uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cd01e3c);
                  return uVar16;
                }
LAB_0c324b7c:
                if ((*(byte *)((int)pppppppuVar6 + 0x17b) & 2) == 0) {
                  pppppppuVar6[0x74] =
                       (undefined4 ******)(uVar16 | uVar16 << 8 | uVar16 << 0x10 | uVar16 << 0x18);
                  uVar26 = (char)(uStack_3cc >> 8);
                }
                else {
                  *(undefined2 *)(pppppppuVar6 + 0x74) = (undefined2)uStack_3cc;
                  *(undefined1 *)((int)pppppppuVar6 + 0x1d2) = uStack_3cc._2_1_;
                  uVar26 = uStack_3cc._3_1_;
                }
                *(undefined1 *)(pppppppuVar6 + 0x75) = uVar26;
                uVar16 = FUN_0c327cec(pppppppuVar6,iVar5,pppppppuVar6 + 0x74);
                return uVar16;
              }
              pppppppuStack_3c8 = &ppppppuStack_3b0;
              pppppppuStack_3bc = &ppppppuStack_3b0;
              FUN_0c31bcb0(pppppppuVar6,0x2cd01e3c);
              if (ppppppuVar10 == (undefined4 ******)0x0) {
LAB_0c324672:
                iVar5 = (int)pppppppuVar6[0x52] << 2;
                ppppppuVar10 = pppppppuVar6[0x29];
                UNRECOVERED_JUMPTABLE = ppppppuStack_3c4;
                if (iVar5 < 0) goto LAB_0c324616;
LAB_0c324680:
                if ((int)ppppppuVar10 << 0x14 < 0) goto LAB_0c324684;
              }
              else {
                if (pppppppuVar6 == (undefined4 *******)0x0) {
                  do {
                    if (ppppppuVar10 < (undefined4 ******)0x401) {
                      ppppppuVar10 = (undefined4 ******)0x0;
                    }
                    else {
                      ppppppuVar10 = ppppppuVar10 + -0x100;
                    }
                  } while (ppppppuVar10 != (undefined4 ******)0x0);
                  goto LAB_0c324672;
                }
                do {
                  UNRECOVERED_JUMPTABLE = ppppppuVar10;
                  if ((undefined4 ******)0x3ff < ppppppuVar10) {
                    UNRECOVERED_JUMPTABLE = (undefined4 ******)0x400;
                  }
                  FUN_0c31f788(pppppppuVar6,auStack_7c8,UNRECOVERED_JUMPTABLE);
                  ppppppuVar10 = (undefined4 ******)((int)ppppppuVar10 - (int)UNRECOVERED_JUMPTABLE)
                  ;
                  FUN_0c318c5c(pppppppuVar6,auStack_7c8,UNRECOVERED_JUMPTABLE);
                } while (ppppppuVar10 != (undefined4 ******)0x0);
                ppppppuVar10 = pppppppuVar6[0x29];
                iVar5 = (int)pppppppuVar6[0x52] << 2;
                if (-1 < iVar5) goto LAB_0c324680;
LAB_0c324616:
                if (((uint)ppppppuVar10 & 0x300) == 0x300) {
LAB_0c324684:
                  pppppppuVar6[0xb7] = (undefined4 ******)0x81;
                  FUN_0c31f788(pppppppuVar6,auStack_7c8,4);
                  return 0;
                }
              }
              pppppppuVar6[0xb7] = (undefined4 ******)0x81;
              FUN_0c31f788(pppppppuVar6,auStack_7c8,4);
              if (pppppppuVar6[0x59] ==
                  (undefined4 ******)
                  (auStack_7c8[0] << 0x18 | (auStack_7c8[0] >> 8 & 0xff) << 0x10 |
                   (auStack_7c8[0] >> 0x10 & 0xff) << 8 | auStack_7c8[0] >> 0x18)) {
                return 0;
              }
              ppppppuVar10 = pppppppuVar6[0x52];
              if ((int)ppppppuVar10 << 2 < 0) {
                if (-1 < (int)pppppppuVar6[0x29] << 0x16) goto LAB_0c32464e;
              }
              else {
                ppppppuVar10 = (undefined4 ******)((int)pppppppuVar6[0x29] << 0x15);
                if ((int)ppppppuVar10 < 0) {
LAB_0c32464e:
                  FUN_0c31b8f4(pppppppuVar6,0x2cbf7340);
                  return 1;
                }
              }
              uVar8 = 0xc3246a5;
              uVar35 = FUN_0c31bc90(pppppppuVar6,0x2cbf7340);
              uVar16 = (uint)((ulonglong)uVar35 >> 0x20);
              iVar22 = (int)uVar35;
              *(char *)(iVar22 + 0xd) = (char)uVar35;
              ppppppuStack_7e0 = ppppppuVar10;
              iStack_7dc = iVar5;
              ppppppuStack_7d8 = UNRECOVERED_JUMPTABLE;
              pppppppuStack_7d4 = pppppppuVar6;
              uStack_7cc = uVar8;
              if (*(int *)(iVar22 + 0x2c0) == 0) {
                uVar4 = *(uint *)(iVar22 + 0x2b4);
                puStack_7d0 = (undefined1 *)auStack_7c8;
              }
              else {
                puStack_7d0 = (undefined1 *)auStack_7c8;
                FUN_0c31c09c();
                uVar4 = *(uint *)(iVar22 + 0x2b4);
                *(undefined4 *)(iVar22 + 0x2c0) = 0;
              }
              if ((uVar4 != 0) && (uVar4 < uVar16)) {
LAB_0c3246fe:
                FUN_0c3245cc(iVar22,uVar16);
                FUN_0c31bcb0(iVar22,0x2cbf73ec);
                return 0;
              }
              uVar4 = *(uint *)(iVar22 + 0x148);
              *(uint *)(iVar22 + 0x2b8) =
                   uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
              *(uint *)(iVar22 + 0x2c4) = uVar16;
              *(char *)(iVar22 + 0x2c8) = (char)*(undefined4 *)(iVar22 + 0xa0);
              *(undefined1 *)(iVar22 + 700) = 0;
              if (uVar16 == 0) {
                *(undefined4 *)(iVar22 + 0x2c0) = 0;
              }
              else {
                iVar5 = FUN_0c31c068(iVar22,uVar16);
                *(int *)(iVar22 + 0x2c0) = iVar5;
                if (iVar5 == 0) goto LAB_0c3246fe;
                FUN_0c31f788(iVar22,iVar5,uVar16);
                FUN_0c318c5c(iVar22,iVar5,uVar16);
              }
              FUN_0c324150(iVar22);
              return 1;
            }
            pppppppuStack_3c8 = &ppppppuStack_3b0;
            pppppppuStack_3bc = &ppppppuStack_3b0;
            FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
            uVar8 = 0x2cbf61a4;
            pppppppuVar31 = &ppppppuStack_3b0;
            pppppppuVar23 = pppppppuStack_3c8;
            ppppppuVar10 = ppppppuStack_3c4;
            pppppppuVar25 = pppppppuStack_3bc;
          }
          else {
            pppppppuStack_3c8 = &ppppppuStack_3b0;
            pppppppuStack_3bc = &ppppppuStack_3b0;
            FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
            uVar8 = 0x2cbf7410;
            pppppppuVar31 = &ppppppuStack_3b0;
            pppppppuVar23 = pppppppuStack_3c8;
            ppppppuVar10 = ppppppuStack_3c4;
            pppppppuVar25 = pppppppuStack_3bc;
          }
        }
        else {
          UNRECOVERED_JUMPTABLE = (undefined4 ******)0xc324c4d;
          pppppppuStack_3c8 = &ppppppuStack_3b0;
          pppppppuStack_3bc = &ppppppuStack_3b0;
          uVar35 = FUN_0c31bc90(pppppppuVar6,0x2cbf7420);
          uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
          pppppppuVar6 = (undefined4 *******)uVar35;
          *(char *)(ppppppuVar10 + 4) = (char)uVar35;
          ppppppuStack_3c0 = (undefined4 ******)CONCAT31(ppppppuStack_3c0._1_3_,(char)uVar35);
          ppppppuStack_3e0 = apppppuStack_d8;
          ppppppuStack_3dc = param_3;
          ppppppuStack_3d4 = UNRECOVERED_JUMPTABLE;
          if ((int)pppppppuVar6[0x28] << 0x1f < 0) {
            if (((uint)pppppppuVar6[0x28] & 6) == 0) {
              if (ppppppuVar10 == (undefined4 ******)0x20) {
                pppppppuStack_3e4 = &ppppppuStack_3d0;
                pppppppuStack_3d8 = &ppppppuStack_3d0;
                FUN_0c31f788(pppppppuVar6,&ppppppuStack_428);
                FUN_0c318c5c(pppppppuVar6,&ppppppuStack_428,0x20);
                uStack_3f8 = FUN_0c324150(pppppppuVar6);
                if (uStack_3f8 == 0) {
                  uVar19 = (int)ppppppuStack_428 << 0x18 |
                           ((uint)ppppppuStack_428 >> 8 & 0xff) << 0x10 |
                           ((uint)ppppppuStack_428 >> 0x10 & 0xff) << 8 |
                           (uint)ppppppuStack_428 >> 0x18;
                  uVar12 = uStack_424 << 0x18 | (uStack_424 >> 8 & 0xff) << 0x10 |
                           (uStack_424 >> 0x10 & 0xff) << 8 | uStack_424 >> 0x18;
                  uStack_3f0 = uVar19 | (int)uVar19 >> 0x1f;
                  uVar16 = uStack_420 << 0x18 | (uStack_420 >> 8 & 0xff) << 0x10 |
                           (uStack_420 >> 0x10 & 0xff) << 8 | uStack_420 >> 0x18;
                  uStack_3ec = uVar12 | (int)uVar12 >> 0x1f;
                  uVar13 = uStack_41c << 0x18 | (uStack_41c >> 8 & 0xff) << 0x10 |
                           (uStack_41c >> 0x10 & 0xff) << 8 | uStack_41c >> 0x18;
                  uVar4 = uStack_418 << 0x18 | (uStack_418 >> 8 & 0xff) << 0x10 |
                          (uStack_418 >> 0x10 & 0xff) << 8 | uStack_418 >> 0x18;
                  uStack_400 = uVar4 | (int)uVar4 >> 0x1f;
                  uStack_404 = uVar13 | (int)uVar13 >> 0x1f;
                  uVar11 = uStack_414 << 0x18 | (uStack_414 >> 8 & 0xff) << 0x10 |
                           (uStack_414 >> 0x10 & 0xff) << 8 | uStack_414 >> 0x18;
                  uStack_3fc = uVar11 | (int)uVar11 >> 0x1f;
                  uVar9 = (int)puStack_410 << 0x18 | ((uint)puStack_410 >> 8 & 0xff) << 0x10 |
                          ((uint)puStack_410 >> 0x10 & 0xff) << 8 | (uint)puStack_410 >> 0x18;
                  uStack_408 = uVar16 | (int)uVar16 >> 0x1f;
                  uVar14 = uStack_40c << 0x18 | (uStack_40c >> 8 & 0xff) << 0x10 |
                           (uStack_40c >> 0x10 & 0xff) << 8 | uStack_40c >> 0x18;
                  uStack_3f8 = uVar9 | (int)uVar9 >> 0x1f;
                  uStack_3f4 = uVar14 | (int)uVar14 >> 0x1f;
                  if ((int)(uVar19 | uVar12 | uVar16 | uVar13 | uVar4 | uVar11 | uVar9 | uVar14) < 0
                     ) {
                    uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cbf7488);
                    return uVar16;
                  }
                  uVar2 = *(ushort *)((int)pppppppuVar6 + 0x362);
                  if (-1 < *(short *)((int)pppppppuVar6 + 0x362)) {
                    if ((int)((uint)uVar2 << 0x1b) < 0) {
                      *(ushort *)((int)pppppppuVar6 + 0x362) =
                           ~((ushort)~(ushort)(((uint)uVar2 << 0x11) >> 0x10) >> 1);
                      FUN_0c31909c(pppppppuVar6,uVar8);
                      uStack_3f8 = FUN_0c31bcb0(pppppppuVar6,0x2cbf61a4);
                    }
                    else {
                      *(ushort *)((int)pppppppuVar6 + 0x362) = uVar2 | 0x10;
                      FUN_0c31a4e8(pppppppuVar6,pppppppuVar6 + 0xc6,&uStack_408,1);
                      uStack_3f8 = FUN_0c31909c(pppppppuVar6,uVar8);
                    }
                  }
                }
                return uStack_3f8;
              }
              pppppppuStack_3e4 = &ppppppuStack_3d0;
              pppppppuStack_3d8 = &ppppppuStack_3d0;
              FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
              uVar8 = 0x2cd01e3c;
              pppppppuVar31 = &ppppppuStack_3d0;
              pppppppuVar23 = pppppppuStack_3e4;
              ppppppuVar10 = ppppppuStack_3e0;
              pppppppuVar25 = pppppppuStack_3d8;
              ppppppuVar33 = ppppppuStack_3d4;
            }
            else {
              pppppppuStack_3e4 = &ppppppuStack_3d0;
              pppppppuStack_3d8 = &ppppppuStack_3d0;
              FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
              uVar8 = 0x2cbf7410;
              pppppppuVar31 = &ppppppuStack_3d0;
              pppppppuVar23 = pppppppuStack_3e4;
              ppppppuVar10 = ppppppuStack_3e0;
              pppppppuVar25 = pppppppuStack_3d8;
              ppppppuVar33 = ppppppuStack_3d4;
            }
          }
          else {
            ppppppuVar33 = (undefined4 ******)0xc324d8b;
            pppppppuStack_3e4 = &ppppppuStack_3d0;
            pppppppuStack_3d8 = &ppppppuStack_3d0;
            uVar35 = FUN_0c31bc90(pppppppuVar6,0x2cbf7420);
            iVar5 = (int)((ulonglong)uVar35 >> 0x20);
            pppppppuVar6 = (undefined4 *******)uVar35;
            uVar26 = (undefined1)uVar35;
            *(undefined1 *)(ppppppuVar10 + 4) = uVar26;
            *(undefined1 *)(iVar5 + 0x12) = uVar26;
            uStack_418 = CONCAT31(uStack_418._1_3_,uVar26);
            puStack_460 = auStack_448;
            puStack_46c = auStack_448;
            UNRECOVERED_JUMPTABLE = pppppppuVar6[0x28];
            ppppppuStack_438 = apppppuStack_d8;
            ppppppuStack_434 = param_3;
            ppppppuStack_42c = ppppppuVar33;
            if (-1 < (int)UNRECOVERED_JUMPTABLE << 0x1f) {
              pppppppuStack_43c = &ppppppuStack_428;
              pppppppuStack_430 = &ppppppuStack_428;
              puStack_410 = (undefined1 *)&ppppppuStack_428;
              uVar35 = FUN_0c31bc90(pppppppuVar6,0x2cbf7420);
              iVar22 = (int)((ulonglong)uVar35 >> 0x20);
              iVar5 = (int)uVar35;
              uVar26 = (undefined1)uVar35;
              *(undefined1 *)(ppppppuVar10 + 4) = uVar26;
              *(undefined1 *)((int)UNRECOVERED_JUMPTABLE + 0x12) = uVar26;
              ppppppuStack_438 = (undefined4 ******)CONCAT31(ppppppuStack_438._1_3_,uVar26);
              iVar24 = *(uint *)(iVar5 + 0xa0) << 0x1f;
              appppppuStack_954[0] = ppppppuVar10;
              ppppppuStack_468 = apppppuStack_d8;
              ppppppuStack_464 = param_3;
              if (iVar24 < 0) {
                if ((*(uint *)(iVar5 + 0xa0) & 6) != 0) {
                  puStack_46c = auStack_448;
                  puStack_460 = auStack_448;
                  FUN_0c3245cc(iVar5,ppppppuVar10);
                  uVar16 = FUN_0c31bcb0(iVar5,0x2cbf7410);
                  return uVar16;
                }
                if (ppppppuVar10 < (undefined4 ******)0xe) {
                  puStack_46c = auStack_448;
                  puStack_460 = auStack_448;
                  FUN_0c3245cc(iVar5,ppppppuVar10);
                  uVar16 = FUN_0c31bcb0(iVar5,0x2cbbea88);
                  return uVar16;
                }
                if (*(short *)(iVar5 + 0x362) < 0) {
                  puStack_46c = auStack_448;
                  puStack_460 = auStack_448;
                  uVar16 = FUN_0c3245cc(iVar5,ppppppuVar10);
                  return uVar16;
                }
                if ((int)((uint)*(ushort *)(iVar5 + 0x362) << 0x1d) < 0) {
                  iVar24 = 0x2cbf7498;
                  puStack_46c = auStack_448;
                  puStack_460 = auStack_448;
                }
                else {
                  UNRECOVERED_JUMPTABLE = ppppppuVar10;
                  if ((undefined4 ******)0x50 < ppppppuVar10) {
                    UNRECOVERED_JUMPTABLE = (undefined4 ******)0x51;
                  }
                  puStack_46c = auStack_448;
                  puStack_460 = auStack_448;
                  FUN_0c31f788(iVar5,acStack_948,UNRECOVERED_JUMPTABLE);
                  ppppppuVar10 = (undefined4 ******)((int)ppppppuVar10 - (int)UNRECOVERED_JUMPTABLE)
                  ;
                  FUN_0c318c5c(iVar5,acStack_948,UNRECOVERED_JUMPTABLE);
                  appppppuStack_954[0] = ppppppuVar10;
                  if (ppppppuVar10 < (undefined4 ******)0xb) {
                    FUN_0c3245cc(iVar5,ppppppuVar10);
                    uVar16 = FUN_0c31bcb0(iVar5,0x2cbbea88);
                    return uVar16;
                  }
                  ppppppuVar33 = (undefined4 ******)0x0;
                  pcVar20 = acStack_948;
                  do {
                    if (*pcVar20 == '\0') {
                      if (0x4e < (int)ppppppuVar33 - 1U) goto LAB_0c324eea;
                      ppppppuVar32 = (undefined4 ******)((int)ppppppuVar33 + 1);
                      if ((ppppppuVar32 < UNRECOVERED_JUMPTABLE) &&
                         (acStack_948[(int)ppppppuVar32] == '\0')) {
                        iVar24 = FUN_0c323da8(iVar5,0x69434350);
                        if (iVar24 != 0) {
                          iVar24 = *(int *)(iVar5 + 200);
                          goto LAB_0c324ffa;
                        }
                        func_0x0c596e18(auStack_8f4,0,0x84);
                        *(int *)(iVar5 + 0xb4) =
                             (int)UNRECOVERED_JUMPTABLE + (-2 - (int)ppppppuVar33);
                        *(char **)(iVar5 + 0xb0) =
                             (char *)((int)ppppppuVar33 + (int)(acStack_948 + 2));
                        iStack_94c = 0x84;
                        if (*(int *)(iVar5 + 0xac) != *(int *)(iVar5 + 0x148)) goto LAB_0c325170;
                        *(uint **)(iVar5 + 0xbc) = auStack_8f4;
                        *(undefined4 *)(iVar5 + 0xc0) = 0;
                        FUN_0c323fdc(iVar5,auStack_870,appppppuStack_954,&iStack_94c,0);
                        if (iStack_94c != 0) goto LAB_0c324fec;
                        iVar30 = iVar5 + 0x318;
                        uVar16 = auStack_8f4[0] << 0x18 | (auStack_8f4[0] >> 8 & 0xff) << 0x10 |
                                 (auStack_8f4[0] >> 0x10 & 0xff) << 8 | auStack_8f4[0] >> 0x18;
                        iVar24 = FUN_0c3192a0(iVar5,iVar30,acStack_948,uVar16);
                        if ((iVar24 == 0) ||
                           (iVar24 = FUN_0c3192f8(iVar5,iVar30,acStack_948,uVar16,auStack_8f4,
                                                  *(undefined1 *)(iVar5 + 0x17b)), iVar24 == 0))
                        goto LAB_0c32504a;
                        iVar24 = *(int *)(iVar5 + 0x2d0);
                        if (iVar24 == 0) {
LAB_0c325186:
                          iVar24 = FUN_0c31bf40(iVar5,uVar16);
                          if (iVar24 == 0) {
                            iVar24 = 0x2cbf6e20;
                            *(undefined4 *)(iVar5 + 0xac) = 0;
                            goto LAB_0c324ef0;
                          }
                          func_0x0c596e18(iVar24,0,uVar16);
                          *(int *)(iVar5 + 0x2d0) = iVar24;
                          *(uint *)(iVar5 + 0x2d4) = uVar16;
                        }
                        else if (*(uint *)(iVar5 + 0x2d4) < uVar16) {
                          *(undefined4 *)(iVar5 + 0x2d0) = 0;
                          *(undefined4 *)(iVar5 + 0x2d4) = 0;
                          FUN_0c31c09c(iVar5,iVar24);
                          goto LAB_0c325186;
                        }
                        func_0x0c595e30(iVar24,auStack_8f4,0x84);
                        uVar4 = uStack_874 << 0x18 | (uStack_874 >> 8 & 0xff) << 0x10 |
                                (uStack_874 >> 0x10 & 0xff) << 8 | uStack_874 >> 0x18;
                        iVar29 = uVar4 * 0xc;
                        iStack_94c = iVar29;
                        if (*(int *)(iVar5 + 0xac) == *(int *)(iVar5 + 0x148)) {
                          *(int *)(iVar5 + 0xbc) = iVar24 + 0x84;
                          *(undefined4 *)(iVar5 + 0xc0) = 0;
                          FUN_0c323fdc(iVar5,auStack_870,appppppuStack_954,&iStack_94c,0);
                        }
                        else {
                          *(undefined4 *)(iVar5 + 200) = 0x2cbf732c;
                        }
                        if (iStack_94c != 0) goto LAB_0c324fec;
                        iVar7 = FUN_0c319558(iVar5,iVar30,acStack_948,uVar16,iVar24);
                        if (iVar7 == 0) {
LAB_0c32504a:
                          *(undefined4 *)(iVar5 + 0xac) = 0;
                          FUN_0c3245cc(iVar5,appppppuStack_954[0]);
                          *(ushort *)(iVar5 + 0x362) =
                               ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 0x362) << 0x11) >>
                                                  0x10) >> 1);
                          uVar16 = FUN_0c31909c(iVar5,iVar22);
                          return uVar16;
                        }
                        iStack_94c = (uVar16 - 0x84) + uVar4 * -0xc;
                        if (*(int *)(iVar5 + 0xac) == *(int *)(iVar5 + 0x148)) {
                          *(int *)(iVar5 + 0xbc) = iVar29 + 0x84 + iVar24;
                          *(undefined4 *)(iVar5 + 0xc0) = 0;
                          FUN_0c323fdc(iVar5,auStack_870,appppppuStack_954,&iStack_94c,1);
                        }
                        else {
                          *(undefined4 *)(iVar5 + 200) = 0x2cbf732c;
                        }
                        ppppppuVar10 = appppppuStack_954[0];
                        if (appppppuStack_954[0] == (undefined4 ******)0x0) {
                          if (iStack_94c != 0) {
LAB_0c325230:
                            iVar24 = *(int *)(iVar5 + 200);
                            *(undefined4 *)(iVar5 + 0xac) = 0;
                            goto LAB_0c324ffa;
                          }
                        }
                        else {
                          if ((*(uint *)(iVar5 + 0xa4) & 0x100000) == 0) {
                            iVar24 = 0x2cbf734c;
                            *(undefined4 *)(iVar5 + 0xac) = 0;
                            goto LAB_0c324ef0;
                          }
                          if (iStack_94c != 0) goto LAB_0c325230;
                          FUN_0c31b8f4(iVar5,0x2cbf734c);
                        }
                        FUN_0c3245cc(iVar5,ppppppuVar10);
                        uVar4 = FUN_0c3195e8(iVar5,iVar30,iVar24,*(undefined4 *)(iVar5 + 0xe0));
                        if (iVar22 != 0) {
                          FUN_0c318e7c(iVar5,iVar22,0x10,0);
                          iVar30 = FUN_0c31bf40(iVar5,ppppppuVar32);
                          *(int *)(iVar22 + 0x74) = iVar30;
                          if (iVar30 == 0) {
                            *(ushort *)(iVar5 + 0x362) = *(ushort *)(iVar5 + 0x362) | 0x8000;
                            FUN_0c31909c(iVar5,iVar22);
                            *(undefined4 *)(iVar5 + 0xac) = 0;
                            *(ushort *)(iVar5 + 0x362) = *(ushort *)(iVar5 + 0x362) | 0x8000;
                            FUN_0c31909c(iVar5,iVar22);
                            iVar24 = 0x2cbf6e20;
                            goto LAB_0c324f10;
                          }
                          func_0x0c595e30(iVar30,acStack_948,ppppppuVar32);
                          uVar4 = *(uint *)(iVar22 + 0xf4);
                          *(undefined4 *)(iVar5 + 0x2d0) = 0;
                          *(uint *)(iVar22 + 0x7c) = uVar16;
                          *(int *)(iVar22 + 0x78) = iVar24;
                          *(uint *)(iVar22 + 0xf4) = uVar4 | 0x10;
                          *(uint *)(iVar22 + 8) = *(uint *)(iVar22 + 8) | 0x1000;
                          uVar4 = FUN_0c31909c(iVar5,iVar22);
                        }
                        *(undefined4 *)(iVar5 + 0xac) = 0;
                        return uVar4;
                      }
                      break;
                    }
                    ppppppuVar33 = (undefined4 ******)((int)ppppppuVar33 + 1);
                    if (ppppppuVar33 == (undefined4 ******)0x50) {
LAB_0c324eea:
                      iVar24 = 0x2cbf74c4;
                      goto LAB_0c324ef0;
                    }
                    pcVar20 = pcVar20 + 1;
                  } while (ppppppuVar33 != UNRECOVERED_JUMPTABLE);
                  iVar24 = 0x2cbf74ac;
                }
LAB_0c324ef0:
                FUN_0c3245cc(iVar5,appppppuStack_954[0]);
                *(ushort *)(iVar5 + 0x362) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 0x362) << 0x11) >> 0x10) >> 1);
                FUN_0c31909c(iVar5,iVar22);
              }
              else {
                FUN_0c31bc90(iVar5,0x2cbf7420);
                uVar35 = CONCAT44(apppppuStack_d8,iVar24);
LAB_0c325170:
                *(undefined4 *)((int)uVar35 + 200) = 0x2cbf732c;
LAB_0c324fec:
                iVar24 = *(int *)((int)uVar35 + 200);
                *(undefined4 *)((int)uVar35 + 0xac) = 0;
                ppppppuVar10 = appppppuStack_954[0];
LAB_0c324ffa:
                iVar5 = (int)uVar35;
                FUN_0c3245cc(iVar5,ppppppuVar10);
                *(ushort *)(iVar5 + 0x362) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 0x362) << 0x11) >> 0x10) >> 1);
                uVar16 = FUN_0c31909c(iVar5,(int)((ulonglong)uVar35 >> 0x20));
                if (iVar24 == 0) {
                  return uVar16;
                }
              }
LAB_0c324f10:
              uVar16 = FUN_0c31bcb0(iVar5,iVar24);
              return uVar16;
            }
            if (((uint)UNRECOVERED_JUMPTABLE & 6) == 0) {
              if (ppppppuVar10 == (undefined4 ******)0x1) {
                pppppppuStack_43c = &ppppppuStack_428;
                pppppppuStack_430 = &ppppppuStack_428;
                puStack_410 = (undefined1 *)&ppppppuStack_428;
                FUN_0c31f788(pppppppuVar6,auStack_441);
                FUN_0c318c5c(pppppppuVar6,auStack_441,1);
                uVar16 = FUN_0c324150(pppppppuVar6);
                if ((uVar16 == 0) && (-1 < *(short *)((int)pppppppuVar6 + 0x362))) {
                  if ((int)((uint)*(ushort *)((int)pppppppuVar6 + 0x362) << 0x1d) < 0) {
                    *(ushort *)((int)pppppppuVar6 + 0x362) =
                         ~((ushort)~(ushort)(((uint)*(ushort *)((int)pppppppuVar6 + 0x362) << 0x11)
                                            >> 0x10) >> 1);
                    FUN_0c31909c(pppppppuVar6,iVar5);
                    uVar16 = FUN_0c31bcb0(pppppppuVar6,0x2cbf7498);
                  }
                  else {
                    FUN_0c319110(pppppppuVar6,pppppppuVar6 + 0xc6,auStack_441[0]);
                    uVar16 = FUN_0c31909c(pppppppuVar6,iVar5);
                  }
                }
                return uVar16;
              }
              pppppppuStack_43c = &ppppppuStack_428;
              pppppppuStack_430 = &ppppppuStack_428;
              puStack_410 = (undefined1 *)&ppppppuStack_428;
              FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
              uVar8 = 0x2cd01e3c;
              pppppppuVar31 = &ppppppuStack_428;
              pppppppuVar23 = pppppppuStack_43c;
              ppppppuVar10 = ppppppuStack_438;
              pppppppuVar25 = pppppppuStack_430;
              ppppppuVar33 = ppppppuStack_42c;
            }
            else {
              pppppppuStack_43c = &ppppppuStack_428;
              pppppppuStack_430 = &ppppppuStack_428;
              puStack_410 = (undefined1 *)&ppppppuStack_428;
              FUN_0c3245cc(pppppppuVar6,ppppppuVar10);
              uVar8 = 0x2cbf7410;
              pppppppuVar31 = &ppppppuStack_428;
              pppppppuVar23 = pppppppuStack_43c;
              ppppppuVar10 = ppppppuStack_438;
              pppppppuVar25 = pppppppuStack_430;
              ppppppuVar33 = ppppppuStack_42c;
            }
          }
        }
      }
    }
  }
code_r0x0c31bcb0:
  uVar35 = CONCAT44(uVar8,pppppppuVar6);
  UNRECOVERED_JUMPTABLE = (undefined4 ******)((int)pppppppuVar6[0x29] << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    pppppppuVar31[-1] = ppppppuVar33;
    pppppppuVar31[-2] = pppppppuVar25;
    ppppppuVar33 = (undefined4 ******)0xc31bcc5;
    uVar35 = FUN_0c31bc90();
    pcVar20 = (char *)((ulonglong)uVar35 >> 0x20);
    iVar5 = (int)uVar35;
    pppppppuVar31[-3] = ppppppuVar33;
    pppppppuVar31[-4] = pppppppuVar31 + -2;
    pppppppuVar6 = pppppppuVar31 + -5;
    *pppppppuVar6 = pppppppuVar23;
    pppppppuVar31[-6] = UNRECOVERED_JUMPTABLE;
    uVar16 = *(uint *)(iVar5 + 0xa0) & 0x8000;
    if (*(int *)(iVar5 + 0xa4) << 0xb < 0) {
      if ((uVar16 == 0) || (uVar16 = *(uint *)(iVar5 + 0x148), uVar16 == 0)) {
        UNRECOVERED_JUMPTABLE = pppppppuVar31[-6];
        ppppppuVar33 = *pppppppuVar6;
        pppppppuVar31[-3] = pppppppuVar31[-3];
        pppppppuVar31[-4] = pppppppuVar31[-4];
        *pppppppuVar6 = ppppppuVar10;
        pppppppuVar31[-6] = ppppppuVar33;
        pcVar21 = pcVar20;
        if (iVar5 != 0) {
          if (*pcVar20 == '#') {
            if (pcVar20[1] == ' ') {
              pcVar21 = pcVar20 + 1;
            }
            else if (pcVar20[2] == ' ') {
              pcVar21 = pcVar20 + 2;
            }
            else if (pcVar20[3] == ' ') {
              pcVar21 = pcVar20 + 3;
            }
            else if (pcVar20[4] == ' ') {
              pcVar21 = pcVar20 + 4;
            }
            else if (pcVar20[5] == ' ') {
              pcVar21 = pcVar20 + 5;
            }
            else if (pcVar20[6] == ' ') {
              pcVar21 = pcVar20 + 6;
            }
            else if (pcVar20[7] == ' ') {
              pcVar21 = pcVar20 + 7;
            }
            else if (pcVar20[8] == ' ') {
              pcVar21 = pcVar20 + 8;
            }
            else if (pcVar20[9] == ' ') {
              pcVar21 = pcVar20 + 9;
            }
            else if (pcVar20[10] == ' ') {
              pcVar21 = pcVar20 + 10;
            }
            else if (pcVar20[0xb] == ' ') {
              pcVar21 = pcVar20 + 0xb;
            }
            else if (pcVar20[0xc] == ' ') {
              pcVar21 = pcVar20 + 0xc;
            }
            else if (pcVar20[0xd] == ' ') {
              pcVar21 = pcVar20 + 0xd;
            }
            else if (pcVar20[0xe] == ' ') {
              pcVar21 = pcVar20 + 0xe;
            }
            else {
              pcVar21 = pcVar20 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(undefined4 *******)(iVar5 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (undefined4 ******)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar16 = (*(code *)UNRECOVERED_JUMPTABLE)(iVar5,pcVar21);
            return uVar16;
          }
        }
        uVar8 = FUN_0ca47eb0(2,pcVar20,uVar16,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar8,0x2cbf6854,pcVar21);
        iVar5 = FUN_0ca47eb0(2);
        ppppppuVar10 = pppppppuVar31[-6];
        UNRECOVERED_JUMPTABLE = *pppppppuVar6;
        ppppppuVar33 = pppppppuVar31[-4];
        ppppppuVar32 = pppppppuVar31[-3];
        pppppppuVar31 = pppppppuVar31 + -2;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar16 == 0) || (*(int *)(iVar5 + 0x148) == 0)) {
        FUN_0c31bab8(iVar5,pcVar20);
      }
      uVar35 = FUN_0c31bc90();
    }
    pppppppuVar23 = (undefined4 *******)*pppppppuVar6;
    pppppppuVar25 = (undefined4 *******)pppppppuVar31[-4];
    ppppppuVar33 = pppppppuVar31[-3];
    pppppppuVar31 = pppppppuVar31 + -2;
  }
  uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar5 = (int)uVar35;
  pppppppuVar31[-1] = ppppppuVar33;
  pppppppuVar31[-2] = pppppppuVar25;
  pppppppuVar31[-3] = ppppppuVar10;
  pppppppuVar31[-4] = pppppppuVar23;
  pppppppuVar23 = pppppppuVar31 + -0x3a;
  if (iVar5 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar8);
    iVar5 = FUN_0ca47eb0(2);
    ppppppuVar10 = pppppppuVar31[-4];
    UNRECOVERED_JUMPTABLE = pppppppuVar31[-3];
    ppppppuVar33 = pppppppuVar31[-2];
    ppppppuVar32 = pppppppuVar31[-1];
code_r0x0ca47a88:
    pppppppuVar31[-1] = ppppppuVar32;
    pppppppuVar31[-2] = ppppppuVar33;
    pppppppuVar31[-3] = UNRECOVERED_JUMPTABLE;
    pppppppuVar31[-4] = ppppppuVar10;
    uVar16 = 10;
    FUN_0ca47e70(iVar5);
    *(undefined1 *)((int)pppppppuVar31 + -0x11) = 10;
    iVar22 = FUN_0ca4773c((undefined1 *)((int)pppppppuVar31 + -0x11),1,iVar5);
    if ((iVar22 < 1) ||
       (((int)((uint)*(byte *)(iVar5 + 0x7e) << 0x1d) < 0 &&
        (iVar22 = FUN_0ca47954(iVar5), iVar22 < 0)))) {
      uVar16 = 0xffffffff;
    }
    FUN_0ca47e80(iVar5);
    return uVar16;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar5 + 0x148),pppppppuVar31 + -0x3a,uVar8);
  if (*(char *)(pppppppuVar31 + -0x3a) == '#') {
    if (*(char *)((int)pppppppuVar31 + -0xe7) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xe7);
    }
    else if (*(char *)((int)pppppppuVar31 + -0xe6) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xe6);
    }
    else if (*(char *)((int)pppppppuVar31 + -0xe5) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xe5);
    }
    else if (*(char *)(pppppppuVar31 + -0x39) == ' ') {
      pppppppuVar23 = pppppppuVar31 + -0x39;
    }
    else if (*(char *)((int)pppppppuVar31 + -0xe3) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xe3);
    }
    else if (*(char *)((int)pppppppuVar31 + -0xe2) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xe2);
    }
    else if (*(char *)((int)pppppppuVar31 + -0xe1) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xe1);
    }
    else if (*(char *)(pppppppuVar31 + -0x38) == ' ') {
      pppppppuVar23 = pppppppuVar31 + -0x38;
    }
    else if (*(char *)((int)pppppppuVar31 + -0xdf) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xdf);
    }
    else if (*(char *)((int)pppppppuVar31 + -0xde) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xde);
    }
    else if (*(char *)((int)pppppppuVar31 + -0xdd) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xdd);
    }
    else if (*(char *)(pppppppuVar31 + -0x37) == ' ') {
      pppppppuVar23 = pppppppuVar31 + -0x37;
    }
    else if (*(char *)((int)pppppppuVar31 + -0xdb) == ' ') {
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xdb);
    }
    else {
      if (*(char *)((int)pppppppuVar31 + -0xda) != ' ') {
        pcVar15 = *(code **)(iVar5 + 0x7c);
        pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      pppppppuVar23 = (undefined4 *******)((int)pppppppuVar31 + -0xda);
    }
  }
  pcVar15 = *(code **)(iVar5 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar15 == (code *)0x0) {
    uVar8 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar8,0x2cbf6854,pppppppuVar23);
    uVar8 = FUN_0ca47eb0(2);
    uVar16 = FUN_0ca47a88(10,uVar8);
    return uVar16;
  }
  uVar16 = (*pcVar15)(iVar5,pppppppuVar23);
  return uVar16;
}


