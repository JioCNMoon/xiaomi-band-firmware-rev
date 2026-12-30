// FUN_0c8633bc @ 0xc8633bc  (thumb)

undefined4 FUN_0c8633bc(byte *param_1,undefined4 param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r4;
  int unaff_r5;
  byte *pbVar14;
  int iVar15;
  byte *unaff_r6;
  byte *unaff_r7;
  byte *unaff_r9;
  undefined4 unaff_r10;
  byte *unaff_r11;
  uint *puVar16;
  char in_ZR;
  char cVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte *pbVar22;
  undefined1 auStack_38 [16];
  byte abStack_28 [16];
  
  while( true ) {
    if (in_ZR == '\0') {
      if (unaff_r11 <= param_3) {
        param_3 = param_3 + -((int)unaff_r11 * ((uint)param_3 / (uint)unaff_r11));
      }
      if (param_1 != param_3) break;
    }
    else {
      param_3 = (byte *)param_4[2];
      if (unaff_r6 == param_3) goto LAB_0c8633c4;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) break;
LAB_0c8633b8:
    param_3 = (byte *)param_4[1];
    in_ZR = unaff_r6 == param_3;
  }
LAB_0c8633e2:
  pbVar4 = (byte *)FUN_0c689664(0x10);
  if (pbVar4 + 8 != (byte *)0x0) {
    uVar10 = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(pbVar4 + 8) = *(undefined4 *)(unaff_r9 + -8);
    *(undefined4 *)(pbVar4 + 0xc) = uVar10;
  }
  fVar19 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)unaff_r11 * fVar19;
  *(byte **)(pbVar4 + 4) = unaff_r6;
  *(undefined4 *)pbVar4 = unaff_r10;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
    if (unaff_r11 == (byte *)0x0) {
      pbVar14 = (byte *)0x1;
      goto LAB_0c863432;
    }
LAB_0c863532:
    iVar6 = *unaff_r4;
    puVar5 = *(undefined4 **)(iVar6 + unaff_r5);
  }
  else {
    pbVar14 = (byte *)((int)unaff_r11 * 2);
    if (unaff_r11 < (byte *)0x3) {
      pbVar14 = pbVar14 + 1;
    }
    else if (((uint)(unaff_r11 + -1) & (uint)unaff_r11) != 0) {
      pbVar14 = pbVar14 + 1;
    }
LAB_0c863432:
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (pbVar22 < pbVar14) {
      pbVar22 = pbVar14;
    }
    if (pbVar22 == (byte *)0x1) {
      unaff_r11 = (byte *)unaff_r4[1];
      if (unaff_r11 < (byte *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar5;
        if (iVar6 == 0) {
          pbVar22 = (byte *)0x2;
          *puVar5 = 0;
          unaff_r4[1] = 2;
LAB_0c86348e:
          iVar6 = 4;
          do {
            param_3 = (byte *)*unaff_r4;
            *(undefined4 *)(param_3 + iVar6) = unaff_r10;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar22 * 4 - iVar6 != 0);
          pbVar14 = (byte *)unaff_r4[2];
          if (pbVar14 == (byte *)0x0) goto LAB_0c863514;
          param_3 = pbVar22 + -1;
          pbVar7 = *(byte **)(pbVar14 + 4);
          if (((uint)pbVar22 & (uint)param_3) != 0) {
            if (pbVar22 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar22 * ((uint)pbVar7 / (uint)pbVar22));
            }
            param_3 = (byte *)0x2013d00c;
            *(undefined4 *)(*unaff_r4 + (int)pbVar7 * 4) = 0x2013d00c;
            pbVar9 = *(byte **)pbVar14;
joined_r0x0c8634c4:
            if (pbVar9 != (byte *)0x0) {
              do {
                pbVar11 = *(byte **)(pbVar9 + 4);
                if (pbVar22 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
                }
                if (pbVar11 != pbVar7) {
                  if (*(int *)(*unaff_r4 + (int)pbVar11 * 4) != 0) goto code_r0x0c8634da;
                  *(byte **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar14;
                }
                param_3 = *(byte **)pbVar9;
                pbVar7 = pbVar11;
                pbVar14 = pbVar9;
                pbVar9 = param_3;
                if (param_3 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c863514;
          }
        }
        else {
          pbVar22 = (byte *)0x2;
LAB_0c863478:
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          puVar5 = (undefined4 *)*unaff_r4;
LAB_0c863482:
          unaff_r4[1] = (int)pbVar22;
          *puVar5 = unaff_r10;
          if (pbVar22 != (byte *)0x1) goto LAB_0c86348e;
          pbVar14 = (byte *)unaff_r4[2];
          if (pbVar14 == (byte *)0x0) goto LAB_0c863514;
          param_3 = (byte *)0x0;
          pbVar7 = *(byte **)(pbVar14 + 4);
        }
        *(undefined4 *)(*unaff_r4 + ((uint)pbVar7 & (uint)param_3) * 4) = 0x2013d00c;
        uVar8 = (uint)pbVar7 & (uint)param_3;
        pbVar22 = *(byte **)pbVar14;
        while (pbVar7 = pbVar22, pbVar7 != (byte *)0x0) {
          uVar13 = *(uint *)(pbVar7 + 4) & (uint)param_3;
          if (uVar13 != uVar8) {
            if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
              *(byte **)(*unaff_r4 + uVar13 * 4) = pbVar14;
            }
            else {
              *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
              *(undefined4 *)pbVar7 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
              **(undefined4 **)(*unaff_r4 + uVar13 * 4) = pbVar7;
              uVar13 = uVar8;
              pbVar7 = pbVar14;
            }
          }
          uVar8 = uVar13;
          pbVar14 = pbVar7;
          pbVar22 = *(byte **)pbVar7;
        }
LAB_0c863514:
        unaff_r11 = (byte *)unaff_r4[1];
        goto LAB_0c863518;
      }
      pbVar14 = (byte *)0x1;
      if (unaff_r11 != (byte *)0x2) {
        fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        pbVar14 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
        pbVar22 = (byte *)0x2;
LAB_0c8637cc:
        if (((uint)(unaff_r11 + -1) & (uint)unaff_r11) != 0) goto LAB_0c863660;
        if ((byte *)0x1 < pbVar14) {
          param_3 = (byte *)(1 << (0x20U - LZCOUNT(pbVar14 + -1) & 0xff));
          if (pbVar22 < param_3) goto LAB_0c86366c;
          goto LAB_0c863672;
        }
        if (pbVar14 <= pbVar22) goto LAB_0c8637f4;
        param_3 = (byte *)0x1;
LAB_0c86367a:
        iVar15 = (int)param_3 * 4;
        *(byte **)(unaff_r7 + 4) = param_3;
        iVar6 = FUN_0c689664(iVar15);
        iVar12 = *unaff_r4;
        param_3 = *(byte **)(unaff_r7 + 4);
        *unaff_r4 = iVar6;
        if (iVar12 != 0) {
          iVar6 = unaff_r4[1];
          *(byte **)(unaff_r7 + 4) = param_3;
          FUN_0c688864(iVar12,iVar6 << 2);
          param_3 = *(byte **)(unaff_r7 + 4);
        }
        iVar6 = 0;
        unaff_r4[1] = (int)param_3;
        do {
          *(undefined4 *)(*unaff_r4 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar15 - iVar6 != 0);
        pbVar14 = (byte *)unaff_r4[2];
        if (pbVar14 != (byte *)0x0) {
          pbVar7 = param_3 + -1;
          pbVar22 = *(byte **)(pbVar14 + 4);
          if (((uint)pbVar7 & (uint)param_3) == 0) {
            *(undefined4 *)(*unaff_r4 + ((uint)pbVar22 & (uint)pbVar7) * 4) = 0x2013d00c;
            uVar8 = (uint)pbVar22 & (uint)pbVar7;
            pbVar22 = *(byte **)pbVar14;
            if (*(byte **)pbVar14 == (byte *)0x0) {
              param_3 = (byte *)0x0;
            }
            else {
              do {
                uVar13 = (uint)pbVar7 & *(uint *)(pbVar22 + 4);
                if (uVar13 != uVar8) {
                  if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                    *(byte **)(*unaff_r4 + uVar13 * 4) = pbVar14;
                  }
                  else {
                    *(undefined4 *)pbVar14 = *(undefined4 *)pbVar22;
                    *(undefined4 *)pbVar22 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar13 * 4) = pbVar22;
                    uVar13 = uVar8;
                    pbVar22 = pbVar14;
                  }
                }
                param_3 = *(byte **)pbVar22;
                uVar8 = uVar13;
                pbVar14 = pbVar22;
                pbVar22 = param_3;
              } while (param_3 != (byte *)0x0);
            }
          }
          else {
            if (param_3 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)param_3 * ((uint)pbVar22 / (uint)param_3));
            }
            *(undefined4 *)(*unaff_r4 + (int)pbVar22 * 4) = 0x2013d00c;
            for (pbVar7 = *(byte **)pbVar14; pbVar7 != (byte *)0x0; pbVar7 = *(byte **)pbVar7) {
              pbVar9 = *(byte **)(pbVar7 + 4);
              if (param_3 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)param_3 * ((uint)pbVar9 / (uint)param_3));
              }
              if (pbVar9 != pbVar22) {
                if (*(int *)(*unaff_r4 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(*unaff_r4 + (int)pbVar9 * 4) = pbVar14;
                }
                else {
                  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
                  *(undefined4 *)pbVar7 = **(undefined4 **)(*unaff_r4 + (int)pbVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)pbVar9 * 4) = pbVar7;
                  pbVar9 = pbVar22;
                  pbVar7 = pbVar14;
                }
              }
              pbVar14 = pbVar7;
              pbVar22 = pbVar9;
            }
          }
        }
        goto LAB_0c863514;
      }
    }
    else {
      if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
        pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
      }
      unaff_r11 = (byte *)unaff_r4[1];
      if (unaff_r11 < pbVar22) {
        if (pbVar22 < (byte *)0x40000000) {
          puVar5 = (undefined4 *)FUN_0c689664((int)pbVar22 << 2);
          iVar6 = *unaff_r4;
          *unaff_r4 = (int)puVar5;
          if (iVar6 != 0) goto LAB_0c863478;
          goto LAB_0c863482;
        }
LAB_0c863882:
        cVar17 = pbVar22 == (byte *)0x40000000;
        heapcheck();
        puVar5 = (undefined4 *)register0x00000054;
        if (cVar17 == '\0') {
          puVar16 = (uint *)auStack_38;
          puVar5 = (undefined4 *)auStack_38;
          pbVar4 = (byte *)0x13;
          unaff_r7 = abStack_28;
          if ((int)((uint)bRam00000013 << 0x1f) < 0) {
            if (pbRam00000017 == (byte *)0x0) {
              return 0;
            }
            cVar17 = pbRam00000017 == (byte *)0x5;
            param_3 = pbRam00000017;
            puVar5 = (undefined4 *)auStack_38;
            goto LAB_0c8638a4;
          }
          if (bRam00000013 >> 1 == 0) {
            return 0;
          }
          if (bRam00000013 >> 1 == 5) goto LAB_0c863978;
LAB_0c86392e:
          pbVar14 = pbVar4 + 1;
          param_3 = (byte *)(uint)(*pbVar4 >> 1);
          if (param_3 < (byte *)0x4) goto LAB_0c8638ae;
        }
        else {
LAB_0c8638a4:
          if (cVar17 != '\0') {
LAB_0c863978:
            *puVar5 = 5;
            iVar6 = FUN_0c15da8c(pbVar4,0,0xffffffff,0x2cb2d048);
            if (iVar6 == 0) {
              return 0;
            }
            puVar16 = puVar5;
            if (-1 < (int)((uint)*pbVar4 << 0x1f)) goto LAB_0c86392e;
            param_3 = *(byte **)(pbVar4 + 4);
          }
          pbVar14 = *(byte **)(pbVar4 + 8);
          puVar16 = puVar5;
          if ((int)param_3 < 4) goto LAB_0c8638ae;
        }
        pbVar7 = pbVar14 + (int)param_3;
        pbVar22 = pbVar14;
        goto LAB_0c863948;
      }
      if (pbVar22 < unaff_r11) {
        fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        pbVar14 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
        if ((byte *)0x2 < unaff_r11) goto LAB_0c8637cc;
LAB_0c863660:
        param_3 = (byte *)FUN_0c14b6ec();
        if (pbVar22 < param_3) {
LAB_0c86366c:
          pbVar22 = param_3;
          if (param_3 < unaff_r11) goto LAB_0c863672;
          goto LAB_0c863514;
        }
LAB_0c8637f4:
        if (pbVar22 == (byte *)0x0) {
          iVar6 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar6 != 0) {
            FUN_0c688864(iVar6,unaff_r4[1] << 2);
          }
          unaff_r4[1] = 0;
          unaff_r11 = (byte *)0x0;
          pbVar14 = (byte *)0xffffffff;
          goto LAB_0c8635a8;
        }
LAB_0c863672:
        param_3 = pbVar22;
        pbVar22 = param_3;
        if (param_3 < (byte *)0x40000000) goto LAB_0c86367a;
        goto LAB_0c863882;
      }
LAB_0c863518:
      pbVar14 = unaff_r11 + -1;
      if (((uint)pbVar14 & (uint)unaff_r11) != 0) {
        if (unaff_r6 < unaff_r11) {
          unaff_r5 = (int)unaff_r6 << 2;
        }
        else {
          unaff_r5 = ((int)unaff_r6 - (int)unaff_r11 * ((uint)unaff_r6 / (uint)unaff_r11)) * 4;
        }
        goto LAB_0c863532;
      }
    }
LAB_0c8635a8:
    iVar6 = *unaff_r4;
    unaff_r5 = ((uint)pbVar14 & (uint)unaff_r6) * 4;
    puVar5 = *(undefined4 **)(iVar6 + unaff_r5);
  }
  if (puVar5 == (undefined4 *)0x0) {
    iVar12 = unaff_r4[2];
    unaff_r4[2] = (int)pbVar4;
    *(int *)pbVar4 = iVar12;
    *(undefined4 *)(iVar6 + unaff_r5) = 0x2013d00c;
    if (*(int *)pbVar4 != 0) {
      pbVar14 = *(byte **)(*(int *)pbVar4 + 4);
      if (((uint)unaff_r11 & (uint)(unaff_r11 + -1)) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(unaff_r11 + -1));
      }
      else if (unaff_r11 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)unaff_r11 * ((uint)pbVar14 / (uint)unaff_r11));
      }
      param_3 = (byte *)*unaff_r4;
      *(byte **)(param_3 + (int)pbVar14 * 4) = pbVar4;
    }
  }
  else {
    param_3 = (byte *)*puVar5;
    *(byte **)pbVar4 = param_3;
    *puVar5 = pbVar4;
  }
  unaff_r9 = unaff_r9 + 8;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r7 + 0x70 == unaff_r9) {
LAB_0c863558:
    uVar10 = FUN_0c68871c(0x2013d004,&UNK_0c921cbd,0x200c8944);
    return uVar10;
  }
LAB_0c8633d2:
  unaff_r11 = (byte *)unaff_r4[1];
  unaff_r6 = *(byte **)(unaff_r9 + -8);
  if (unaff_r11 == (byte *)0x0) {
    unaff_r5 = 0;
  }
  else {
    pbVar4 = unaff_r11 + -1;
    if (((uint)pbVar4 & (uint)unaff_r11) == 0) {
      param_1 = (byte *)((uint)unaff_r6 & (uint)pbVar4);
    }
    else {
      param_1 = unaff_r6;
      if (unaff_r11 <= unaff_r6) {
        param_1 = unaff_r6 + -((int)unaff_r11 * ((uint)unaff_r6 / (uint)unaff_r11));
      }
    }
    unaff_r5 = (int)param_1 << 2;
    param_4 = *(int **)(*unaff_r4 + (int)param_1 * 4);
    if ((param_4 != (int *)0x0) && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
      if (((uint)pbVar4 & (uint)unaff_r11) == 0) {
        do {
          if (unaff_r6 == (byte *)param_4[1]) {
            param_3 = (byte *)param_4[2];
            if (unaff_r6 == param_3) goto LAB_0c8633c4;
          }
          else {
            param_3 = (byte *)((uint)pbVar4 & (uint)param_4[1]);
            if (param_1 != param_3) goto LAB_0c8633e2;
          }
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) goto LAB_0c8633e2;
        } while( true );
      }
      goto LAB_0c8633b8;
    }
  }
  goto LAB_0c8633e2;
code_r0x0c8634da:
  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar9;
  *(undefined4 *)pbVar9 = **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar9;
  param_3 = *(byte **)pbVar14;
  pbVar9 = param_3;
  goto joined_r0x0c8634c4;
LAB_0c863948:
  pbVar9 = (byte *)func_0x0c4c8538(pbVar22,0x68,param_3 + -3);
  if (pbVar9 == (byte *)0x0) {
LAB_0c8638ae:
    iVar6 = func_0x0c4c7b90(pbVar14,unaff_r7 + 4);
    if (iVar6 == 1) {
      uVar10 = 3;
    }
    else {
      if ((int)((uint)*pbVar4 << 0x1f) < 0) {
        pbVar14 = *(byte **)(pbVar4 + 8);
      }
      else {
        pbVar14 = pbVar4 + 1;
      }
      iVar6 = aKz(pbVar14,0x2cb87218);
      if (iVar6 == 0) {
        if ((int)((uint)*pbVar4 << 0x1f) < 0) {
          pbVar4 = *(byte **)(pbVar4 + 8);
        }
        else {
          pbVar4 = pbVar4 + 1;
        }
        puVar5 = (undefined4 *)FUN_0c1245bc();
        uVar10 = FUN_0c1306fc(*puVar5);
        *puVar16 = uVar10;
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b18,pbVar4);
      }
      else {
        unaff_r7[0] = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        iVar12 = FUN_0c12afd0(unaff_r7,4,1,iVar6);
        if (iVar12 == 1) {
          FUN_0c12aea0(iVar6);
          bVar1 = *unaff_r7;
          bVar2 = unaff_r7[1];
          if (((bVar1 == 0x47) && (bVar2 == 0x49)) && (unaff_r7[2] == 0x46)) {
            return 5;
          }
          bVar3 = unaff_r7[3];
          pbVar14 = (byte *)((uint)*pbVar4 << 0x1f);
          bVar18 = (int)pbVar14 < 0;
          if (bVar18) {
            pbVar14 = *(byte **)(pbVar4 + 8);
          }
          puVar16[2] = (uint)unaff_r7[2];
          puVar16[3] = (uint)bVar3;
          *puVar16 = (uint)bVar1;
          puVar16[1] = (uint)bVar2;
          if (!bVar18) {
            pbVar14 = pbVar4 + 1;
          }
          FUN_0c9089b4(2,0x2cca5b34,0x2cca5b64,pbVar14);
        }
        else {
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
            pbVar4 = *(byte **)(pbVar4 + 8);
          }
          else {
            pbVar4 = pbVar4 + 1;
          }
          puVar5 = (undefined4 *)FUN_0c1245bc();
          uVar8 = FUN_0c1306fc(*puVar5);
          *puVar16 = iVar12;
          puVar16[1] = uVar8;
          FUN_0c9089b4(2,0x2cca5b34,0x2cca5b44,pbVar4);
          FUN_0c12aea0(iVar6);
        }
      }
LAB_0c863922:
      uVar10 = 8;
    }
    return uVar10;
  }
  pbVar22 = pbVar9 + 1;
  if ((((*pbVar9 == 0x68) && (pbVar9[1] == 0x74)) && (pbVar9[2] == 0x74)) && (pbVar9[3] == 0x70)) {
    if ((pbVar7 != pbVar9) && (pbVar14 == pbVar9)) goto LAB_0c863922;
    goto LAB_0c8638ae;
  }
  param_3 = pbVar7 + -(int)pbVar22;
  if ((int)param_3 < 4) goto LAB_0c8638ae;
  goto LAB_0c863948;
LAB_0c8633c4:
  unaff_r9 = unaff_r9 + 8;
  if (unaff_r7 + 0x70 == unaff_r9) goto LAB_0c863558;
  goto LAB_0c8633d2;
}


