// FUN_0c8634f8 @ 0xc8634f8  (thumb)

undefined4 FUN_0c8634f8(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  byte *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  undefined4 unaff_r10;
  byte *pbVar16;
  uint *puVar17;
  byte *in_lr;
  char cVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_38 [16];
  byte abStack_28 [16];
  
  do {
    if (unaff_r5 <= param_4) {
      param_4 = param_4 + -((int)unaff_r5 * ((uint)param_4 / (uint)unaff_r5));
    }
    if (param_4 == param_1) {
LAB_0c86350c:
      pbVar7 = *(byte **)param_3;
      param_1 = param_4;
      param_2 = param_3;
    }
    else {
      if (*(int *)(*unaff_r4 + (int)param_4 * 4) == 0) {
        *(byte **)(*unaff_r4 + (int)param_4 * 4) = param_2;
        goto LAB_0c86350c;
      }
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = **(undefined4 **)(*unaff_r4 + (int)param_4 * 4);
      **(undefined4 **)(*unaff_r4 + (int)param_4 * 4) = param_3;
      pbVar7 = *(byte **)param_2;
    }
    param_3 = pbVar7;
    pbVar7 = param_3;
    if (param_3 == (byte *)0x0) {
LAB_0c863514:
      do {
        pbVar16 = (byte *)unaff_r4[1];
LAB_0c863518:
        pbVar12 = pbVar16 + -1;
        if (((uint)pbVar12 & (uint)pbVar16) == 0) goto LAB_0c8635a8;
        if (in_lr < pbVar16) {
          iVar13 = (int)in_lr << 2;
        }
        else {
          iVar13 = ((int)in_lr - (int)pbVar16 * ((uint)in_lr / (uint)pbVar16)) * 4;
        }
LAB_0c863532:
        iVar6 = *unaff_r4;
        puVar9 = *(undefined4 **)(iVar6 + iVar13);
joined_r0x0c863538:
        if (puVar9 == (undefined4 *)0x0) {
          iVar14 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *(int *)unaff_r8 = iVar14;
          *(undefined4 *)(iVar6 + iVar13) = 0x2013d00c;
          if (*(int *)unaff_r8 != 0) {
            pbVar12 = *(byte **)(*(int *)unaff_r8 + 4);
            if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
              pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbVar16 + -1));
            }
            else if (pbVar16 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)pbVar16 * ((uint)pbVar12 / (uint)pbVar16));
            }
            pbVar7 = (byte *)*unaff_r4;
            *(byte **)(pbVar7 + (int)pbVar12 * 4) = unaff_r8;
          }
        }
        else {
          pbVar7 = (byte *)*puVar9;
          *(byte **)unaff_r8 = pbVar7;
          *puVar9 = unaff_r8;
        }
        unaff_r9 = unaff_r9 + 8;
        unaff_r4[3] = unaff_r4[3] + 1;
        if (unaff_r7 + 0x70 == unaff_r9) {
LAB_0c863558:
          uVar4 = FUN_0c68871c(0x2013d004,&UNK_0c921cbd,0x200c8944);
          return uVar4;
        }
LAB_0c8633d2:
        pbVar16 = (byte *)unaff_r4[1];
        in_lr = *(byte **)(unaff_r9 + -8);
        if (pbVar16 == (byte *)0x0) {
          iVar13 = 0;
        }
        else {
          pbVar12 = pbVar16 + -1;
          if (((uint)pbVar12 & (uint)pbVar16) == 0) {
            pbVar15 = (byte *)((uint)in_lr & (uint)pbVar12);
          }
          else {
            pbVar15 = in_lr;
            if (pbVar16 <= in_lr) {
              pbVar15 = in_lr + -((int)pbVar16 * ((uint)in_lr / (uint)pbVar16));
            }
          }
          iVar13 = (int)pbVar15 << 2;
          piVar8 = *(int **)(*unaff_r4 + (int)pbVar15 * 4);
          if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
            if (((uint)pbVar12 & (uint)pbVar16) == 0) {
              do {
                if (in_lr == (byte *)piVar8[1]) {
                  pbVar7 = (byte *)piVar8[2];
                  if (in_lr == pbVar7) goto LAB_0c8633c4;
                }
                else {
                  pbVar7 = (byte *)((uint)pbVar12 & (uint)piVar8[1]);
                  if (pbVar15 != pbVar7) goto LAB_0c8633e2;
                }
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) goto LAB_0c8633e2;
              } while( true );
            }
            do {
              pbVar7 = (byte *)piVar8[1];
              if (in_lr == pbVar7) {
                pbVar7 = (byte *)piVar8[2];
                if (in_lr == pbVar7) goto LAB_0c8633c4;
              }
              else {
                if (pbVar16 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar16 * ((uint)pbVar7 / (uint)pbVar16));
                }
                if (pbVar15 != pbVar7) break;
              }
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c8633e2:
        unaff_r8 = (byte *)FUN_0c689664(0x10);
        if (unaff_r8 + 8 != (byte *)0x0) {
          uVar4 = *(undefined4 *)(unaff_r9 + -4);
          *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r9 + -8);
          *(undefined4 *)(unaff_r8 + 0xc) = uVar4;
        }
        fVar20 = (float)unaff_r4[4];
        fVar22 = (float)(unaff_r4[3] + 1);
        fVar21 = (float)pbVar16 * fVar20;
        *(byte **)(unaff_r8 + 4) = in_lr;
        *(undefined4 *)unaff_r8 = unaff_r10;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
          if (pbVar16 != (byte *)0x0) goto LAB_0c863532;
          pbVar12 = (byte *)0x1;
        }
        else {
          pbVar12 = (byte *)((int)pbVar16 * 2);
          if (pbVar16 < (byte *)0x3) {
            pbVar12 = pbVar12 + 1;
          }
          else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
            pbVar12 = pbVar12 + 1;
          }
        }
        fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar20) * (int)fVar20);
        if (unaff_r5 < pbVar12) {
          unaff_r5 = pbVar12;
        }
        if (unaff_r5 != (byte *)0x1) {
          if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
          }
          pbVar16 = (byte *)unaff_r4[1];
          if (pbVar16 < unaff_r5) {
            if (unaff_r5 < (byte *)0x40000000) {
              puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar13 = *unaff_r4;
              *unaff_r4 = (int)puVar9;
              if (iVar13 != 0) goto LAB_0c863478;
              goto LAB_0c863482;
            }
          }
          else {
            if (pbVar16 <= unaff_r5) goto LAB_0c863518;
            fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            pbVar12 = (byte *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((byte *)0x2 < pbVar16) goto LAB_0c8637cc;
LAB_0c863660:
            pbVar7 = (byte *)FUN_0c14b6ec();
            if (unaff_r5 < pbVar7) {
LAB_0c86366c:
              unaff_r5 = pbVar7;
              if (pbVar16 <= pbVar7) goto LAB_0c863514;
            }
            else {
LAB_0c8637f4:
              if (unaff_r5 == (byte *)0x0) {
                iVar13 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar13 != 0) {
                  FUN_0c688864(iVar13,unaff_r4[1] << 2);
                }
                unaff_r4[1] = 0;
                pbVar16 = (byte *)0x0;
                pbVar12 = (byte *)0xffffffff;
                goto LAB_0c8635a8;
              }
            }
LAB_0c863672:
            pbVar7 = unaff_r5;
            unaff_r5 = pbVar7;
            if (pbVar7 < (byte *)0x40000000) goto LAB_0c86367a;
          }
          cVar18 = unaff_r5 == (byte *)0x40000000;
          heapcheck();
          puVar9 = (undefined4 *)register0x00000054;
          if (cVar18 == '\0') {
            puVar17 = (uint *)auStack_38;
            puVar9 = (undefined4 *)auStack_38;
            unaff_r8 = (byte *)0x13;
            unaff_r7 = abStack_28;
            if ((int)((uint)bRam00000013 << 0x1f) < 0) {
              if (pbRam00000017 == (byte *)0x0) {
                return 0;
              }
              cVar18 = pbRam00000017 == (byte *)0x5;
              pbVar7 = pbRam00000017;
              puVar9 = (undefined4 *)auStack_38;
              goto LAB_0c8638a4;
            }
            if (bRam00000013 >> 1 == 0) {
              return 0;
            }
            if (bRam00000013 >> 1 == 5) goto LAB_0c863978;
LAB_0c86392e:
            pbVar16 = unaff_r8 + 1;
            pbVar7 = (byte *)(uint)(*unaff_r8 >> 1);
            if (pbVar7 < (byte *)0x4) goto LAB_0c8638ae;
          }
          else {
LAB_0c8638a4:
            if (cVar18 != '\0') {
LAB_0c863978:
              *puVar9 = 5;
              iVar13 = FUN_0c15da8c(unaff_r8,0,0xffffffff,0x2cb2d048);
              if (iVar13 == 0) {
                return 0;
              }
              puVar17 = puVar9;
              if (-1 < (int)((uint)*unaff_r8 << 0x1f)) goto LAB_0c86392e;
              pbVar7 = *(byte **)(unaff_r8 + 4);
            }
            pbVar16 = *(byte **)(unaff_r8 + 8);
            puVar17 = puVar9;
            if ((int)pbVar7 < 4) goto LAB_0c8638ae;
          }
          pbVar15 = pbVar16 + (int)pbVar7;
          pbVar12 = pbVar16;
          goto LAB_0c863948;
        }
        pbVar16 = (byte *)unaff_r4[1];
        if (pbVar16 < (byte *)0x2) {
          puVar9 = (undefined4 *)FUN_0c689664(8);
          iVar13 = *unaff_r4;
          *unaff_r4 = (int)puVar9;
          if (iVar13 == 0) {
            unaff_r5 = (byte *)0x2;
            *puVar9 = 0;
            unaff_r4[1] = 2;
LAB_0c86348e:
            iVar13 = 4;
            do {
              pbVar7 = (byte *)*unaff_r4;
              *(undefined4 *)(pbVar7 + iVar13) = unaff_r10;
              iVar13 = iVar13 + 4;
            } while ((int)unaff_r5 * 4 - iVar13 != 0);
            param_2 = (byte *)unaff_r4[2];
            if (param_2 != (byte *)0x0) {
              pbVar7 = unaff_r5 + -1;
              param_1 = *(byte **)(param_2 + 4);
              if (((uint)unaff_r5 & (uint)pbVar7) == 0) goto LAB_0c863742;
              if (unaff_r5 <= param_1) {
                param_1 = param_1 + -((int)unaff_r5 * ((uint)param_1 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d00c;
              param_3 = *(byte **)param_2;
              pbVar7 = (byte *)0x2013d00c;
              if (param_3 != (byte *)0x0) break;
            }
          }
          else {
            unaff_r5 = (byte *)0x2;
LAB_0c863478:
            FUN_0c688864(iVar13,unaff_r4[1] << 2);
            puVar9 = (undefined4 *)*unaff_r4;
LAB_0c863482:
            unaff_r4[1] = (int)unaff_r5;
            *puVar9 = unaff_r10;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c86348e;
            param_2 = (byte *)unaff_r4[2];
            if (param_2 != (byte *)0x0) {
              pbVar7 = (byte *)0x0;
              param_1 = *(byte **)(param_2 + 4);
LAB_0c863742:
              *(undefined4 *)(*unaff_r4 + ((uint)param_1 & (uint)pbVar7) * 4) = 0x2013d00c;
              uVar5 = (uint)param_1 & (uint)pbVar7;
              pbVar16 = *(byte **)param_2;
              while (pbVar12 = pbVar16, pbVar12 != (byte *)0x0) {
                uVar11 = *(uint *)(pbVar12 + 4) & (uint)pbVar7;
                if (uVar11 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(byte **)(*unaff_r4 + uVar11 * 4) = param_2;
                  }
                  else {
                    *(undefined4 *)param_2 = *(undefined4 *)pbVar12;
                    *(undefined4 *)pbVar12 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar11 * 4) = pbVar12;
                    uVar11 = uVar5;
                    pbVar12 = param_2;
                  }
                }
                uVar5 = uVar11;
                param_2 = pbVar12;
                pbVar16 = *(byte **)pbVar12;
              }
            }
          }
          goto LAB_0c863514;
        }
        pbVar12 = (byte *)0x1;
        if (pbVar16 == (byte *)0x2) {
LAB_0c8635a8:
          iVar6 = *unaff_r4;
          iVar13 = ((uint)pbVar12 & (uint)in_lr) * 4;
          puVar9 = *(undefined4 **)(iVar6 + iVar13);
          goto joined_r0x0c863538;
        }
        fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        pbVar12 = (byte *)((uint)(0.0 < fVar20) * (int)fVar20);
        unaff_r5 = (byte *)0x2;
LAB_0c8637cc:
        if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) goto LAB_0c863660;
        if ((byte *)0x1 < pbVar12) {
          pbVar7 = (byte *)(1 << (0x20U - LZCOUNT(pbVar12 + -1) & 0xff));
          if (unaff_r5 < pbVar7) goto LAB_0c86366c;
          goto LAB_0c863672;
        }
        if (pbVar12 <= unaff_r5) goto LAB_0c8637f4;
        pbVar7 = (byte *)0x1;
LAB_0c86367a:
        iVar14 = (int)pbVar7 * 4;
        *(byte **)(unaff_r7 + 4) = pbVar7;
        iVar13 = FUN_0c689664(iVar14);
        iVar6 = *unaff_r4;
        pbVar7 = *(byte **)(unaff_r7 + 4);
        *unaff_r4 = iVar13;
        if (iVar6 != 0) {
          iVar13 = unaff_r4[1];
          *(byte **)(unaff_r7 + 4) = pbVar7;
          FUN_0c688864(iVar6,iVar13 << 2);
          pbVar7 = *(byte **)(unaff_r7 + 4);
        }
        iVar13 = 0;
        unaff_r4[1] = (int)pbVar7;
        do {
          *(undefined4 *)(*unaff_r4 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while (iVar14 - iVar13 != 0);
        pbVar16 = (byte *)unaff_r4[2];
        if (pbVar16 != (byte *)0x0) {
          pbVar15 = pbVar7 + -1;
          pbVar12 = *(byte **)(pbVar16 + 4);
          if (((uint)pbVar15 & (uint)pbVar7) == 0) {
            *(undefined4 *)(*unaff_r4 + ((uint)pbVar12 & (uint)pbVar15) * 4) = 0x2013d00c;
            uVar5 = (uint)pbVar12 & (uint)pbVar15;
            pbVar12 = *(byte **)pbVar16;
            if (*(byte **)pbVar16 == (byte *)0x0) {
              pbVar7 = (byte *)0x0;
            }
            else {
              do {
                uVar11 = (uint)pbVar15 & *(uint *)(pbVar12 + 4);
                if (uVar11 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(byte **)(*unaff_r4 + uVar11 * 4) = pbVar16;
                  }
                  else {
                    *(undefined4 *)pbVar16 = *(undefined4 *)pbVar12;
                    *(undefined4 *)pbVar12 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar11 * 4) = pbVar12;
                    uVar11 = uVar5;
                    pbVar12 = pbVar16;
                  }
                }
                pbVar7 = *(byte **)pbVar12;
                uVar5 = uVar11;
                pbVar16 = pbVar12;
                pbVar12 = pbVar7;
              } while (pbVar7 != (byte *)0x0);
            }
          }
          else {
            if (pbVar7 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)pbVar7 * ((uint)pbVar12 / (uint)pbVar7));
            }
            *(undefined4 *)(*unaff_r4 + (int)pbVar12 * 4) = 0x2013d00c;
            for (pbVar15 = *(byte **)pbVar16; pbVar15 != (byte *)0x0; pbVar15 = *(byte **)pbVar15) {
              pbVar10 = *(byte **)(pbVar15 + 4);
              if (pbVar7 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar7 * ((uint)pbVar10 / (uint)pbVar7));
              }
              if (pbVar10 != pbVar12) {
                if (*(int *)(*unaff_r4 + (int)pbVar10 * 4) == 0) {
                  *(byte **)(*unaff_r4 + (int)pbVar10 * 4) = pbVar16;
                }
                else {
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(*unaff_r4 + (int)pbVar10 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)pbVar10 * 4) = pbVar15;
                  pbVar10 = pbVar12;
                  pbVar15 = pbVar16;
                }
              }
              pbVar16 = pbVar15;
              pbVar12 = pbVar10;
            }
          }
        }
      } while( true );
    }
    param_4 = *(byte **)(param_3 + 4);
  } while( true );
LAB_0c8633c4:
  unaff_r9 = unaff_r9 + 8;
  if (unaff_r7 + 0x70 == unaff_r9) goto LAB_0c863558;
  goto LAB_0c8633d2;
LAB_0c863948:
  pbVar7 = (byte *)func_0x0c4c8538(pbVar12,0x68,pbVar7 + -3);
  if (pbVar7 == (byte *)0x0) {
LAB_0c8638ae:
    iVar13 = func_0x0c4c7b90(pbVar16,unaff_r7 + 4);
    if (iVar13 == 1) {
      return 3;
    }
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      pbVar7 = *(byte **)(unaff_r8 + 8);
    }
    else {
      pbVar7 = unaff_r8 + 1;
    }
    iVar13 = aKz(pbVar7,0x2cb87218);
    if (iVar13 == 0) {
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
        pbVar7 = *(byte **)(unaff_r8 + 8);
      }
      else {
        pbVar7 = unaff_r8 + 1;
      }
      puVar9 = (undefined4 *)FUN_0c1245bc();
      uVar4 = FUN_0c1306fc(*puVar9);
      *puVar17 = uVar4;
      FUN_0c9089b4(2,0x2cca5b34,0x2cca5b18,pbVar7);
    }
    else {
      unaff_r7[0] = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      iVar6 = FUN_0c12afd0(unaff_r7,4,1,iVar13);
      if (iVar6 == 1) {
        FUN_0c12aea0(iVar13);
        bVar1 = *unaff_r7;
        bVar2 = unaff_r7[1];
        if (((bVar1 == 0x47) && (bVar2 == 0x49)) && (unaff_r7[2] == 0x46)) {
          return 5;
        }
        bVar3 = unaff_r7[3];
        pbVar7 = (byte *)((uint)*unaff_r8 << 0x1f);
        bVar19 = (int)pbVar7 < 0;
        if (bVar19) {
          pbVar7 = *(byte **)(unaff_r8 + 8);
        }
        puVar17[2] = (uint)unaff_r7[2];
        puVar17[3] = (uint)bVar3;
        *puVar17 = (uint)bVar1;
        puVar17[1] = (uint)bVar2;
        if (!bVar19) {
          pbVar7 = unaff_r8 + 1;
        }
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b64,pbVar7);
      }
      else {
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
          pbVar7 = *(byte **)(unaff_r8 + 8);
        }
        else {
          pbVar7 = unaff_r8 + 1;
        }
        puVar9 = (undefined4 *)FUN_0c1245bc();
        uVar5 = FUN_0c1306fc(*puVar9);
        *puVar17 = iVar6;
        puVar17[1] = uVar5;
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b44,pbVar7);
        FUN_0c12aea0(iVar13);
      }
    }
    return 8;
  }
  pbVar12 = pbVar7 + 1;
  if ((((*pbVar7 == 0x68) && (pbVar7[1] == 0x74)) && (pbVar7[2] == 0x74)) && (pbVar7[3] == 0x70)) {
    if ((pbVar15 != pbVar7) && (pbVar16 == pbVar7)) {
      return 8;
    }
    goto LAB_0c8638ae;
  }
  pbVar7 = pbVar15 + -(int)pbVar12;
  if ((int)pbVar7 < 4) goto LAB_0c8638ae;
  goto LAB_0c863948;
}


