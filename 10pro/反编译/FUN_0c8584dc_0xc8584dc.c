// FUN_0c8584dc @ 0xc8584dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c8584dc(int param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 extraout_r1;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_27c;
  char acStack_278 [4];
  undefined4 uStack_274;
  uint uStack_270;
  undefined1 *puStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  undefined4 auStack_260 [2];
  uint auStack_258 [6];
  undefined4 uStack_240;
  uint uStack_23c;
  uint uStack_238;
  uint uStack_234;
  uint uStack_230;
  int aiStack_22c [18];
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1d4;
  int *piStack_1d0;
  uint *puStack_1cc;
  int *piStack_1c8;
  int aiStack_1a0 [4];
  int *piStack_190;
  undefined1 auStack_188 [8];
  uint uStack_180;
  uint *apuStack_120 [65];
  
  puVar4 = param_3;
  iVar2 = FUN_0c111e9c(param_1,auStack_188);
  if (iVar2 == 0) {
    if ((uStack_180 & 0xf000) == 0x4000) {
      iVar2 = FUN_0c124528(param_1);
      if (iVar2 == 0) {
        FUN_0c1245bc();
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c1306fc(*puVar5);
        FUN_0c85475c(3,0x2cca53e0,0x2cc95938,0x2e4);
        goto LAB_0c858554;
      }
      iVar7 = FUN_0c124590();
      while (iVar7 != 0) {
        if (((*(char *)(iVar7 + 1) != '.') || (*(char *)(iVar7 + 2) != '\0')) &&
           ((*(char *)(iVar7 + 1) != '.' ||
            ((*(char *)(iVar7 + 2) != '.' || (*(char *)(iVar7 + 3) != '\0')))))) {
          FUN_0c12a83c(apuStack_120,0x2cb5c644,param_1);
          piVar3 = (int *)param_2[4];
          if (piVar3 != (int *)0x0) {
            if (piVar3 == param_2) {
              piStack_190 = aiStack_1a0;
              (**(code **)(*param_2 + 0xc))(param_2,aiStack_1a0);
              piVar3 = piStack_190;
            }
            else {
              piVar3 = (int *)(**(code **)(*piVar3 + 8))();
            }
          }
          piStack_190 = piVar3;
          FUN_0c8584dc(apuStack_120,aiStack_1a0,param_3);
          if (piStack_190 == aiStack_1a0) {
            (**(code **)(aiStack_1a0[0] + 0x10))(aiStack_1a0);
          }
          else if (piStack_190 != (int *)0x0) {
            (**(code **)(*piStack_190 + 0x14))();
          }
        }
        iVar7 = FUN_0c124590(iVar2);
      }
      FUN_0c124564(iVar2);
    }
    else if ((uStack_180 & 0xf000) == 0x8000) {
      piVar3 = (int *)param_2[4];
      aiStack_1a0[0] = param_1;
      apuStack_120[0] = param_3;
      if (piVar3 == (int *)0x0) {
        heapcheck();
        puVar6 = *(uint **)((int)aiStack_1a0 + param_1);
        *(short *)((int)param_3 * 2) = (short)puVar6;
        *param_3 = (uint)puVar4;
        param_3[1] = (uint)param_3;
        *(short *)(param_1 + (int)aiStack_1a0) = (short)puVar6;
        *puVar6 = 0;
        puVar6[1] = 0;
        iStack_268 = 0x2ccca650;
        puVar6[2] = 0;
        uStack_274 = 0;
        aiStack_22c[0] = 0x2ccca664;
        uStack_270 = 0;
        puStack_26c = (undefined1 *)0x0;
        uStack_264 = 0;
        iStack_1d4 = param_1;
        piStack_1d0 = param_2;
        puStack_1cc = param_3;
        piStack_1c8 = aiStack_1a0;
        FUN_0c14bdb0(aiStack_22c,auStack_260);
        uStack_1e4 = 0;
        uStack_1e0 = 0xffffffff;
        iStack_268 = _FUN_0c858928;
        aiStack_22c[0] = _FUN_0c858928 + 0x14;
        Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_260);
        uStack_230 = 8;
        uStack_23c = 0;
        uStack_238 = 0;
        uStack_240 = 0;
        uStack_234 = 0;
        auStack_260[0] = 0x2ccca4bc;
        FUN_0c15daf8(&uStack_240,extraout_r1);
        uStack_234 = 0;
        bVar22 = (uStack_240 & 1) == 0;
        bVar1 = (byte)uStack_240;
        if (bVar22) {
          bVar1 = (byte)uStack_240 >> 1;
        }
        uVar12 = uStack_23c;
        uVar19 = uStack_238;
        if (bVar22) {
          uVar12 = (uint)bVar1;
          uVar19 = (int)&uStack_240 + 1;
        }
        if ((int)(uStack_230 << 0x1c) < 0) {
          auStack_258[2] = uVar19 + uVar12;
          auStack_258[0] = uVar19;
          auStack_258[1] = uVar19;
          uStack_234 = auStack_258[2];
        }
        if ((int)(uStack_230 << 0x1b) < 0) {
          uVar18 = uVar19 + uVar12;
          if ((uStack_240 & 1) == 0) {
            iVar2 = 10;
          }
          else {
            iVar2 = (uStack_240 & 0xfffffffe) - 1;
          }
          uStack_234 = uVar18;
          FUN_0c15dd98(&uStack_240,iVar2,0);
          auStack_258[5] = uStack_23c;
          if (-1 < (int)((uStack_240 & 0xff) << 0x1f)) {
            auStack_258[5] = (uStack_240 & 0xff) >> 1;
          }
          auStack_258[5] = auStack_258[5] + uVar19;
          auStack_258[3] = uVar19;
          auStack_258[4] = uVar19;
          if ((uStack_230 & 3) != 0) {
            if ((int)uVar12 < 0) {
              if ((int)(uVar12 + 0x80000001) < 0) {
                uVar18 = uVar19 - 1;
              }
              else {
                uVar18 = uVar19 + 0x7fffffff + uVar12 + 0x80000001;
              }
            }
            else if (uVar12 == 0) goto LAB_0c858740;
            auStack_258[4] = uVar18;
          }
        }
LAB_0c858740:
        do {
          FUN_0c14da6c(acStack_278,&iStack_268,1);
          if (acStack_278[0] != '\0') {
            if ((uStack_274 & 1) == 0) {
              uStack_274 = CONCAT22(uStack_274._2_2_,(ushort)(byte)uStack_274) & 0xffff0001;
            }
            else {
              *puStack_26c = 0;
              uStack_270 = 0;
            }
            iVar2 = 0;
            do {
              piVar3 = *(int **)((int)auStack_258 + *(int *)(iStack_268 + -0xc) + 8);
              pbVar11 = (byte *)piVar3[3];
              if (pbVar11 == (byte *)piVar3[4]) {
                uVar12 = (**(code **)(*piVar3 + 0x28))();
                if (uVar12 == 0xffffffff) {
                  if (iVar2 == 0) {
                    uVar12 = 6;
                  }
                  else {
                    uVar12 = 2;
                  }
                  goto LAB_0c8587a4;
                }
                puVar10 = (uint *)(uVar12 & 0xff);
              }
              else {
                piVar3[3] = (int)(pbVar11 + 1);
                puVar10 = (uint *)(uint)*pbVar11;
              }
              if (puVar4 == puVar10) {
                uVar12 = 0;
                goto LAB_0c8587a4;
              }
              iVar2 = iVar2 + 1;
              FUN_0c15d6e0(&uStack_274);
            } while ((-1 < (int)(uStack_274 << 0x1f)) || (uStack_270 != 0xffffffef));
            uVar12 = 4;
LAB_0c8587a4:
            FUN_0c14bd94((int)&iStack_268 + *(int *)(iStack_268 + -0xc),
                         *(uint *)((int)auStack_258 + *(int *)(iStack_268 + -0xc)) | uVar12);
          }
          puVar9 = puStack_26c;
          uVar12 = uStack_270;
          if ((*(uint *)((int)auStack_258 + *(int *)(iStack_268 + -0xc)) & 5) != 0) {
            iStack_268 = 0x2ccca688;
            aiStack_22c[0] = 0x2ccca69c;
            auStack_260[0] = 0x2ccca4bc;
            if ((int)(uStack_240 << 0x1f) < 0) {
              FUN_0c688864(uStack_238,uStack_240 & 0xfffffffe);
            }
            clearGlobalTimeout(auStack_260);
            FUN_0c14d990(&iStack_268,0x2ccca670);
            iIK(aiStack_22c);
            if ((int)(uStack_274 << 0x1f) < 0) {
              FUN_0c688864(puStack_26c,uStack_274 & 0xfffffffe);
              return puVar6;
            }
            return puVar6;
          }
          puVar10 = (uint *)puVar6[1];
          if (puVar10 == (uint *)puVar6[2]) {
            uVar19 = (int)puVar10 - *puVar6;
            iVar2 = (int)uVar19 >> 2;
            uVar12 = iVar2 * -0x55555555 + 1;
            if (0x15555555 < uVar12) {
LAB_0c858a6e:
              uVar23 = heapcheck();
              puVar6 = (uint *)((ulonglong)uVar23 >> 0x20);
              puVar4 = (uint *)uVar23;
              if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
                uVar12 = puVar6[1];
                pbVar11 = (byte *)puVar6[2];
                if (uVar12 == 0) {
                  *(undefined1 *)puVar4 = 0;
                  *(byte *)((int)puVar4 + 1) = *pbVar11;
                  return puVar4;
                }
              }
              else {
                uVar12 = (uint)(byte)((byte)*puVar6 >> 1);
                if (uVar12 == 0) goto LAB_0c858b08;
                pbVar11 = (byte *)((int)puVar6 + 1);
              }
              pbVar15 = pbVar11;
              goto LAB_0c858aa2;
            }
            if (uVar19 < 0x7fffffed) {
              if ((uint)(iVar2 * 0x55555556) < uVar12) {
                iVar2 = uVar19 + 0xc;
                goto LAB_0c858842;
              }
              if (iVar2 * 0x55555556 != 0) {
                iVar2 = iVar2 << 3;
                goto LAB_0c858842;
              }
              iVar7 = 0;
              uStack_27c = 0;
            }
            else {
              iVar2 = -4;
LAB_0c858842:
              iVar7 = FUN_0c689664(iVar2);
              uStack_27c = iVar7 + iVar2;
            }
            puVar9 = puStack_26c;
            uVar12 = uStack_270;
            puVar10 = (uint *)(iVar7 + uVar19);
            if (puVar10 == (uint *)0x0) {
LAB_0c858864:
              puVar17 = (uint *)*puVar6;
              puVar13 = (uint *)puVar6[1];
              if (puVar13 != puVar17) goto LAB_0c858872;
LAB_0c8589fe:
              *puVar6 = (uint)puVar10;
              puVar6[1] = (uint)(puVar10 + 3);
              uVar12 = puVar6[2];
              puVar6[2] = uStack_27c;
            }
            else {
              if (-1 < (int)(uStack_274 << 0x1f)) {
                *puVar10 = uStack_274;
                puVar10[1] = uStack_270;
                puVar10[2] = (uint)puStack_26c;
                goto LAB_0c858864;
              }
              if (uStack_270 < 0xb) {
                puVar8 = (undefined1 *)((int)puVar10 + 1);
                *(char *)puVar10 = (char)(uStack_270 << 1);
              }
              else {
                if (0xffffffef < uStack_270) goto LAB_0c858a6e;
                uVar19 = uStack_270 + 0x10 & 0xfffffff0;
                puVar8 = (undefined1 *)FUN_0c689664(uVar19);
                *puVar10 = uVar19 | 1;
                puVar10[1] = uVar12;
                puVar10[2] = (uint)puVar8;
              }
              func_0x0c4c7d80(puVar8,puVar9,uVar12 + 1);
              puVar17 = (uint *)*puVar6;
              puVar13 = (uint *)puVar6[1];
              if (puVar13 == puVar17) goto LAB_0c8589fe;
LAB_0c858872:
              puVar16 = puVar10;
              puVar21 = puVar13;
              do {
                puVar20 = puVar21 + -3;
                uVar12 = *puVar20;
                uVar19 = puVar21[-2];
                uVar18 = puVar21[-1];
                puVar21[-3] = 0;
                puVar16[-3] = uVar12;
                puVar16[-2] = uVar19;
                puVar16[-1] = uVar18;
                puVar21[-2] = 0;
                puVar21[-1] = 0;
                puVar16 = puVar16 + -3;
                puVar21 = puVar20;
              } while (puVar17 != puVar20);
              iVar2 = -0xc - (int)puVar17;
              puVar17 = (uint *)*puVar6;
              puVar16 = (uint *)puVar6[1];
              *puVar6 = (uint)(puVar10 +
                              ((((uint)((int)puVar13 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1)
                              * -3);
              uVar12 = puVar6[2];
              puVar6[1] = (uint)(puVar10 + 3);
              puVar6[2] = uStack_27c;
              if (puVar17 != puVar16) {
                do {
                  while (puVar10 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
                    puVar16 = puVar10;
                    if (puVar10 == puVar17) goto LAB_0c8588e6;
                  }
                  FUN_0c688864(puVar16[-1],*puVar10 & 0xfffffffe);
                  puVar16 = puVar10;
                } while (puVar10 != puVar17);
                FUN_0c688864(puVar17,uVar12 - (int)puVar17);
                goto LAB_0c858740;
              }
            }
            if (puVar17 != (uint *)0x0) {
LAB_0c8588e6:
              FUN_0c688864(puVar17,uVar12 - (int)puVar17);
            }
            goto LAB_0c858740;
          }
          if (puVar10 != (uint *)0x0) {
            if ((int)(uStack_274 << 0x1f) < 0) {
              if (uStack_270 < 0xb) {
                puVar8 = (undefined1 *)((int)puVar10 + 1);
                *(char *)puVar10 = (char)(uStack_270 << 1);
              }
              else {
                if (0xffffffef < uStack_270) goto LAB_0c858a6e;
                uVar19 = uStack_270 + 0x10 & 0xfffffff0;
                puVar8 = (undefined1 *)FUN_0c689664(uVar19);
                *puVar10 = uVar19 | 1;
                puVar10[1] = uVar12;
                puVar10[2] = (uint)puVar8;
              }
              func_0x0c4c7d80(puVar8,puVar9,uVar12 + 1);
            }
            else {
              *puVar10 = uStack_274;
              puVar10[1] = uStack_270;
              puVar10[2] = (uint)puStack_26c;
            }
          }
          puVar6[1] = (uint)(puVar10 + 3);
        } while( true );
      }
      (**(code **)(*piVar3 + 0x18))(piVar3,aiStack_1a0,apuStack_120);
    }
    puVar4 = (uint *)0x1;
  }
  else {
    FUN_0c1245bc();
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar5);
    FUN_0c85475c(3,0x2cca53b0,0x2cc95938,0x2de);
LAB_0c858554:
    puVar4 = (uint *)0x0;
  }
  return puVar4;
  while (pbVar15 = pbVar14, pbVar11 + uVar12 != pbVar14) {
LAB_0c858aa2:
    pbVar14 = pbVar15 + 1;
    if (*pbVar15 != 0x20) {
      iVar2 = (int)pbVar15 - (int)pbVar11;
      goto LAB_0c858aae;
    }
  }
  iVar2 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar6,0,iVar2);
  if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
    uVar12 = puVar6[1];
    pbVar11 = (byte *)puVar6[2];
  }
  else {
    pbVar11 = (byte *)((int)puVar6 + 1);
    uVar12 = (uint)(byte)((byte)*puVar6 >> 1);
  }
  pbVar15 = pbVar11 + uVar12;
  do {
    if (pbVar11 == pbVar15) {
      pbVar15 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar15 = pbVar15 + -1;
  } while (*pbVar15 == 0x20);
  pbVar15 = pbVar15 + (1 - (int)pbVar11);
LAB_0c858ad6:
  FUN_0c15d810(puVar6,pbVar15,0xffffffff);
  if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
    uVar12 = puVar6[1];
    uVar19 = puVar6[2];
    if (uVar12 < 0xb) {
      puVar9 = (undefined1 *)((int)puVar4 + 1);
      *(char *)puVar4 = (char)(uVar12 << 1);
    }
    else {
      if (0xffffffef < uVar12) {
        puVar4 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar4;
      }
      uVar18 = uVar12 + 0x10 & 0xfffffff0;
      puVar9 = (undefined1 *)FUN_0c689664(uVar18);
      *puVar4 = uVar18 | 1;
      puVar4[1] = uVar12;
      puVar4[2] = (uint)puVar9;
    }
    func_0x0c4c7d80(puVar9,uVar19,uVar12 + 1);
    return puVar4;
  }
LAB_0c858b08:
  uVar12 = puVar6[1];
  uVar19 = puVar6[2];
  *puVar4 = *puVar6;
  puVar4[1] = uVar12;
  puVar4[2] = uVar19;
  return puVar4;
}


