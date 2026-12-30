// FUN_0c863444 @ 0xc863444  (thumb)

undefined4 FUN_0c863444(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar14;
  byte *unaff_r6;
  byte *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  undefined4 unaff_r10;
  byte *pbVar15;
  uint *puVar16;
  char cVar17;
  char in_CY;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_38 [16];
  byte abStack_28 [16];
  
  do {
    if (in_CY == '\0') {
      param_4 = unaff_r5;
    }
    if (param_4 == (byte *)0x1) {
      pbVar15 = (byte *)unaff_r4[1];
      if (pbVar15 < (byte *)0x2) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar4;
        if (iVar5 != 0) {
          param_4 = (byte *)0x2;
LAB_0c863478:
          FUN_0c688864(iVar5,unaff_r4[1] << 2);
          puVar4 = (undefined4 *)*unaff_r4;
          goto LAB_0c863482;
        }
        param_4 = (byte *)0x2;
        *puVar4 = 0;
        unaff_r4[1] = 2;
LAB_0c86348e:
        iVar5 = 4;
        do {
          param_3 = (byte *)*unaff_r4;
          *(undefined4 *)(param_3 + iVar5) = unaff_r10;
          iVar5 = iVar5 + 4;
        } while ((int)param_4 * 4 - iVar5 != 0);
        pbVar15 = (byte *)unaff_r4[2];
        if (pbVar15 != (byte *)0x0) {
          param_3 = param_4 + -1;
          pbVar6 = *(byte **)(pbVar15 + 4);
          if (((uint)param_4 & (uint)param_3) != 0) {
            if (param_4 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)param_4 * ((uint)pbVar6 / (uint)param_4));
            }
            param_3 = (byte *)0x2013d00c;
            *(undefined4 *)(*unaff_r4 + (int)pbVar6 * 4) = 0x2013d00c;
            pbVar14 = *(byte **)pbVar15;
joined_r0x0c8634c4:
            if (pbVar14 != (byte *)0x0) {
              do {
                pbVar11 = *(byte **)(pbVar14 + 4);
                if (param_4 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)param_4 * ((uint)pbVar11 / (uint)param_4));
                }
                if (pbVar11 != pbVar6) {
                  if (*(int *)(*unaff_r4 + (int)pbVar11 * 4) != 0) goto code_r0x0c8634da;
                  *(byte **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar15;
                }
                param_3 = *(byte **)pbVar14;
                pbVar6 = pbVar11;
                pbVar15 = pbVar14;
                pbVar14 = param_3;
                if (param_3 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c863514;
          }
LAB_0c863742:
          *(undefined4 *)(*unaff_r4 + ((uint)pbVar6 & (uint)param_3) * 4) = 0x2013d00c;
          uVar8 = (uint)pbVar6 & (uint)param_3;
          pbVar6 = *(byte **)pbVar15;
          while (pbVar14 = pbVar6, pbVar14 != (byte *)0x0) {
            uVar13 = *(uint *)(pbVar14 + 4) & (uint)param_3;
            if (uVar13 != uVar8) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(byte **)(*unaff_r4 + uVar13 * 4) = pbVar15;
              }
              else {
                *(undefined4 *)pbVar15 = *(undefined4 *)pbVar14;
                *(undefined4 *)pbVar14 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*unaff_r4 + uVar13 * 4) = pbVar14;
                uVar13 = uVar8;
                pbVar14 = pbVar15;
              }
            }
            uVar8 = uVar13;
            pbVar15 = pbVar14;
            pbVar6 = *(byte **)pbVar14;
          }
        }
      }
      else {
        pbVar6 = (byte *)0x1;
        if (pbVar15 == (byte *)0x2) goto LAB_0c8635a8;
        fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        pbVar6 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
        param_4 = (byte *)0x2;
LAB_0c8637cc:
        if (((uint)(pbVar15 + -1) & (uint)pbVar15) == 0) {
          if ((byte *)0x1 < pbVar6) {
            param_3 = (byte *)(1 << (0x20U - LZCOUNT(pbVar6 + -1) & 0xff));
            if (param_4 < param_3) goto LAB_0c86366c;
            goto LAB_0c863672;
          }
          if (pbVar6 <= param_4) goto LAB_0c8637f4;
          param_3 = (byte *)0x1;
        }
        else {
LAB_0c863660:
          param_3 = (byte *)FUN_0c14b6ec();
          if (param_4 < param_3) {
LAB_0c86366c:
            param_4 = param_3;
            if (pbVar15 <= param_3) goto LAB_0c863514;
          }
          else {
LAB_0c8637f4:
            if (param_4 == (byte *)0x0) {
              iVar5 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar5 != 0) {
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
              }
              unaff_r4[1] = 0;
              pbVar15 = (byte *)0x0;
              pbVar6 = (byte *)0xffffffff;
              goto LAB_0c8635a8;
            }
          }
LAB_0c863672:
          param_3 = param_4;
          param_4 = param_3;
          if ((byte *)0x3fffffff < param_3) goto LAB_0c863882;
        }
        iVar12 = (int)param_3 * 4;
        *(byte **)(unaff_r7 + 4) = param_3;
        iVar5 = FUN_0c689664(iVar12);
        iVar9 = *unaff_r4;
        param_3 = *(byte **)(unaff_r7 + 4);
        *unaff_r4 = iVar5;
        if (iVar9 != 0) {
          iVar5 = unaff_r4[1];
          *(byte **)(unaff_r7 + 4) = param_3;
          FUN_0c688864(iVar9,iVar5 << 2);
          param_3 = *(byte **)(unaff_r7 + 4);
        }
        iVar5 = 0;
        unaff_r4[1] = (int)param_3;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar12 - iVar5 != 0);
        pbVar15 = (byte *)unaff_r4[2];
        if (pbVar15 != (byte *)0x0) {
          pbVar14 = param_3 + -1;
          pbVar6 = *(byte **)(pbVar15 + 4);
          if (((uint)pbVar14 & (uint)param_3) == 0) {
            *(undefined4 *)(*unaff_r4 + ((uint)pbVar6 & (uint)pbVar14) * 4) = 0x2013d00c;
            uVar8 = (uint)pbVar6 & (uint)pbVar14;
            pbVar6 = *(byte **)pbVar15;
            if (*(byte **)pbVar15 == (byte *)0x0) {
              param_3 = (byte *)0x0;
            }
            else {
              do {
                uVar13 = (uint)pbVar14 & *(uint *)(pbVar6 + 4);
                if (uVar13 != uVar8) {
                  if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                    *(byte **)(*unaff_r4 + uVar13 * 4) = pbVar15;
                  }
                  else {
                    *(undefined4 *)pbVar15 = *(undefined4 *)pbVar6;
                    *(undefined4 *)pbVar6 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar13 * 4) = pbVar6;
                    uVar13 = uVar8;
                    pbVar6 = pbVar15;
                  }
                }
                param_3 = *(byte **)pbVar6;
                uVar8 = uVar13;
                pbVar15 = pbVar6;
                pbVar6 = param_3;
              } while (param_3 != (byte *)0x0);
            }
          }
          else {
            if (param_3 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)param_3 * ((uint)pbVar6 / (uint)param_3));
            }
            *(undefined4 *)(*unaff_r4 + (int)pbVar6 * 4) = 0x2013d00c;
            for (pbVar14 = *(byte **)pbVar15; pbVar14 != (byte *)0x0; pbVar14 = *(byte **)pbVar14) {
              pbVar11 = *(byte **)(pbVar14 + 4);
              if (param_3 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)param_3 * ((uint)pbVar11 / (uint)param_3));
              }
              if (pbVar11 != pbVar6) {
                if (*(int *)(*unaff_r4 + (int)pbVar11 * 4) == 0) {
                  *(byte **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar15;
                }
                else {
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar14;
                  pbVar11 = pbVar6;
                  pbVar14 = pbVar15;
                }
              }
              pbVar15 = pbVar14;
              pbVar6 = pbVar11;
            }
          }
        }
      }
LAB_0c863514:
      pbVar15 = (byte *)unaff_r4[1];
    }
    else {
      if (((uint)(param_4 + -1) & (uint)param_4) != 0) {
        param_4 = (byte *)FUN_0c14b6ec(param_4);
      }
      pbVar15 = (byte *)unaff_r4[1];
      if (pbVar15 < param_4) {
        if (param_4 < (byte *)0x40000000) {
          puVar4 = (undefined4 *)FUN_0c689664((int)param_4 << 2);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar4;
          if (iVar5 != 0) goto LAB_0c863478;
LAB_0c863482:
          unaff_r4[1] = (int)param_4;
          *puVar4 = unaff_r10;
          if (param_4 != (byte *)0x1) goto LAB_0c86348e;
          pbVar15 = (byte *)unaff_r4[2];
          if (pbVar15 != (byte *)0x0) {
            param_3 = (byte *)0x0;
            pbVar6 = *(byte **)(pbVar15 + 4);
            goto LAB_0c863742;
          }
          goto LAB_0c863514;
        }
LAB_0c863882:
        cVar17 = param_4 == (byte *)0x40000000;
        heapcheck();
        puVar4 = (undefined4 *)register0x00000054;
        if (cVar17 == '\0') {
          puVar16 = (uint *)auStack_38;
          puVar4 = (undefined4 *)auStack_38;
          unaff_r8 = (byte *)0x13;
          unaff_r7 = abStack_28;
          if ((int)((uint)bRam00000013 << 0x1f) < 0) {
            if (pbRam00000017 == (byte *)0x0) {
              return 0;
            }
            cVar17 = pbRam00000017 == (byte *)0x5;
            param_3 = pbRam00000017;
            puVar4 = (undefined4 *)auStack_38;
            goto LAB_0c8638a4;
          }
          if (bRam00000013 >> 1 == 0) {
            return 0;
          }
          if (bRam00000013 >> 1 == 5) goto LAB_0c863978;
LAB_0c86392e:
          pbVar15 = unaff_r8 + 1;
          param_3 = (byte *)(uint)(*unaff_r8 >> 1);
          if (param_3 < (byte *)0x4) goto LAB_0c8638ae;
        }
        else {
LAB_0c8638a4:
          if (cVar17 != '\0') {
LAB_0c863978:
            *puVar4 = 5;
            iVar5 = FUN_0c15da8c(unaff_r8,0,0xffffffff,0x2cb2d048);
            if (iVar5 == 0) {
              return 0;
            }
            puVar16 = puVar4;
            if (-1 < (int)((uint)*unaff_r8 << 0x1f)) goto LAB_0c86392e;
            param_3 = *(byte **)(unaff_r8 + 4);
          }
          pbVar15 = *(byte **)(unaff_r8 + 8);
          puVar16 = puVar4;
          if ((int)param_3 < 4) goto LAB_0c8638ae;
        }
        pbVar14 = pbVar15 + (int)param_3;
        pbVar6 = pbVar15;
        goto LAB_0c863948;
      }
      if (param_4 < pbVar15) {
        fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        pbVar6 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
        if ((byte *)0x2 < pbVar15) goto LAB_0c8637cc;
        goto LAB_0c863660;
      }
    }
    pbVar6 = pbVar15 + -1;
    if (((uint)pbVar6 & (uint)pbVar15) == 0) {
LAB_0c8635a8:
      iVar9 = *unaff_r4;
      iVar5 = ((uint)pbVar6 & (uint)unaff_r6) * 4;
      puVar4 = *(undefined4 **)(iVar9 + iVar5);
      if (puVar4 != (undefined4 *)0x0) goto LAB_0c86353a;
      goto LAB_0c8635b4;
    }
    if (unaff_r6 < pbVar15) {
      iVar5 = (int)unaff_r6 << 2;
    }
    else {
      iVar5 = ((int)unaff_r6 - (int)pbVar15 * ((uint)unaff_r6 / (uint)pbVar15)) * 4;
    }
    do {
      iVar9 = *unaff_r4;
      puVar4 = *(undefined4 **)(iVar9 + iVar5);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c8635b4:
        iVar12 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *(int *)unaff_r8 = iVar12;
        *(undefined4 *)(iVar9 + iVar5) = 0x2013d00c;
        if (*(int *)unaff_r8 != 0) {
          pbVar6 = *(byte **)(*(int *)unaff_r8 + 4);
          if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
            pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar15 + -1));
          }
          else if (pbVar15 <= pbVar6) {
            pbVar6 = pbVar6 + -((int)pbVar15 * ((uint)pbVar6 / (uint)pbVar15));
          }
          param_3 = (byte *)*unaff_r4;
          *(byte **)(param_3 + (int)pbVar6 * 4) = unaff_r8;
        }
      }
      else {
LAB_0c86353a:
        param_3 = (byte *)*puVar4;
        *(byte **)unaff_r8 = param_3;
        *puVar4 = unaff_r8;
      }
      unaff_r9 = unaff_r9 + 8;
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r7 + 0x70 == unaff_r9) {
LAB_0c863558:
        uVar7 = FUN_0c68871c(0x2013d004,&UNK_0c921cbd,0x200c8944);
        return uVar7;
      }
LAB_0c8633d2:
      pbVar15 = (byte *)unaff_r4[1];
      unaff_r6 = *(byte **)(unaff_r9 + -8);
      if (pbVar15 == (byte *)0x0) {
        iVar5 = 0;
      }
      else {
        pbVar6 = pbVar15 + -1;
        if (((uint)pbVar6 & (uint)pbVar15) == 0) {
          pbVar14 = (byte *)((uint)unaff_r6 & (uint)pbVar6);
        }
        else {
          pbVar14 = unaff_r6;
          if (pbVar15 <= unaff_r6) {
            pbVar14 = unaff_r6 + -((int)pbVar15 * ((uint)unaff_r6 / (uint)pbVar15));
          }
        }
        iVar5 = (int)pbVar14 << 2;
        piVar10 = *(int **)(*unaff_r4 + (int)pbVar14 * 4);
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          if (((uint)pbVar6 & (uint)pbVar15) == 0) {
            do {
              if (unaff_r6 == (byte *)piVar10[1]) {
                param_3 = (byte *)piVar10[2];
                if (unaff_r6 == param_3) goto LAB_0c8633c4;
              }
              else {
                param_3 = (byte *)((uint)pbVar6 & (uint)piVar10[1]);
                if (pbVar14 != param_3) goto LAB_0c8633e2;
              }
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c8633e2;
            } while( true );
          }
          do {
            param_3 = (byte *)piVar10[1];
            if (unaff_r6 == param_3) {
              param_3 = (byte *)piVar10[2];
              if (unaff_r6 == param_3) goto LAB_0c8633c4;
            }
            else {
              if (pbVar15 <= param_3) {
                param_3 = param_3 + -((int)pbVar15 * ((uint)param_3 / (uint)pbVar15));
              }
              if (pbVar14 != param_3) break;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c8633e2:
      unaff_r8 = (byte *)FUN_0c689664(0x10);
      if (unaff_r8 + 8 != (byte *)0x0) {
        uVar7 = *(undefined4 *)(unaff_r9 + -4);
        *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r9 + -8);
        *(undefined4 *)(unaff_r8 + 0xc) = uVar7;
      }
      fVar19 = (float)unaff_r4[4];
      fVar21 = (float)(unaff_r4[3] + 1);
      fVar20 = (float)pbVar15 * fVar19;
      *(byte **)(unaff_r8 + 4) = unaff_r6;
      *(undefined4 *)unaff_r8 = unaff_r10;
      if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) {
        unaff_r5 = (byte *)((int)pbVar15 * 2);
        if (pbVar15 < (byte *)0x3) {
          unaff_r5 = unaff_r5 + 1;
        }
        else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
          unaff_r5 = unaff_r5 + 1;
        }
        goto LAB_0c863432;
      }
    } while (pbVar15 != (byte *)0x0);
    unaff_r5 = (byte *)0x1;
LAB_0c863432:
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    param_4 = (byte *)((uint)(0.0 < fVar19) * (int)fVar19);
    in_CY = unaff_r5 <= param_4;
  } while( true );
code_r0x0c8634da:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar14;
  *(undefined4 *)pbVar14 = **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar14;
  param_3 = *(byte **)pbVar15;
  pbVar14 = param_3;
  goto joined_r0x0c8634c4;
LAB_0c863948:
  pbVar11 = (byte *)func_0x0c4c8538(pbVar6,0x68,param_3 + -3);
  if (pbVar11 == (byte *)0x0) {
LAB_0c8638ae:
    iVar5 = func_0x0c4c7b90(pbVar15,unaff_r7 + 4);
    if (iVar5 == 1) {
      uVar7 = 3;
    }
    else {
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
        pbVar15 = *(byte **)(unaff_r8 + 8);
      }
      else {
        pbVar15 = unaff_r8 + 1;
      }
      iVar5 = aKz(pbVar15,0x2cb87218);
      if (iVar5 == 0) {
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
          pbVar15 = *(byte **)(unaff_r8 + 8);
        }
        else {
          pbVar15 = unaff_r8 + 1;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar7 = FUN_0c1306fc(*puVar4);
        *puVar16 = uVar7;
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b18,pbVar15);
      }
      else {
        unaff_r7[0] = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        iVar9 = FUN_0c12afd0(unaff_r7,4,1,iVar5);
        if (iVar9 == 1) {
          FUN_0c12aea0(iVar5);
          bVar1 = *unaff_r7;
          bVar2 = unaff_r7[1];
          if (((bVar1 == 0x47) && (bVar2 == 0x49)) && (unaff_r7[2] == 0x46)) {
            return 5;
          }
          bVar3 = unaff_r7[3];
          pbVar15 = (byte *)((uint)*unaff_r8 << 0x1f);
          bVar18 = (int)pbVar15 < 0;
          if (bVar18) {
            pbVar15 = *(byte **)(unaff_r8 + 8);
          }
          puVar16[2] = (uint)unaff_r7[2];
          puVar16[3] = (uint)bVar3;
          *puVar16 = (uint)bVar1;
          puVar16[1] = (uint)bVar2;
          if (!bVar18) {
            pbVar15 = unaff_r8 + 1;
          }
          FUN_0c9089b4(2,0x2cca5b34,0x2cca5b64,pbVar15);
        }
        else {
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
            pbVar15 = *(byte **)(unaff_r8 + 8);
          }
          else {
            pbVar15 = unaff_r8 + 1;
          }
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar8 = FUN_0c1306fc(*puVar4);
          *puVar16 = iVar9;
          puVar16[1] = uVar8;
          FUN_0c9089b4(2,0x2cca5b34,0x2cca5b44,pbVar15);
          FUN_0c12aea0(iVar5);
        }
      }
LAB_0c863922:
      uVar7 = 8;
    }
    return uVar7;
  }
  pbVar6 = pbVar11 + 1;
  if ((((*pbVar11 == 0x68) && (pbVar11[1] == 0x74)) && (pbVar11[2] == 0x74)) && (pbVar11[3] == 0x70)
     ) {
    if ((pbVar14 != pbVar11) && (pbVar15 == pbVar11)) goto LAB_0c863922;
    goto LAB_0c8638ae;
  }
  param_3 = pbVar14 + -(int)pbVar6;
  if ((int)param_3 < 4) goto LAB_0c8638ae;
  goto LAB_0c863948;
LAB_0c8633c4:
  unaff_r9 = unaff_r9 + 8;
  if (unaff_r7 + 0x70 == unaff_r9) goto LAB_0c863558;
  goto LAB_0c8633d2;
}


