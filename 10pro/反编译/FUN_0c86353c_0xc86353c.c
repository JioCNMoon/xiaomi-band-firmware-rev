// FUN_0c86353c @ 0xc86353c  (thumb)

undefined4 FUN_0c86353c(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r4;
  byte *pbVar14;
  byte *pbVar15;
  byte *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  undefined4 unaff_r10;
  byte *pbVar16;
  byte *pbVar17;
  uint *puVar18;
  char cVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  byte *pbVar24;
  undefined1 auStack_38 [16];
  byte abStack_28 [16];
  
  do {
    *(byte **)unaff_r8 = param_3;
    *param_4 = unaff_r8;
LAB_0c863544:
    unaff_r9 = unaff_r9 + 8;
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r7 + 0x70 == unaff_r9) {
LAB_0c863558:
      uVar7 = FUN_0c68871c(0x2013d004,&UNK_0c921cbd,0x200c8944);
      return uVar7;
    }
LAB_0c8633d2:
    pbVar16 = (byte *)unaff_r4[1];
    pbVar15 = *(byte **)(unaff_r9 + -8);
    if (pbVar16 == (byte *)0x0) {
      iVar6 = 0;
    }
    else {
      pbVar14 = pbVar16 + -1;
      if (((uint)pbVar14 & (uint)pbVar16) == 0) {
        pbVar24 = (byte *)((uint)pbVar15 & (uint)pbVar14);
      }
      else {
        pbVar24 = pbVar15;
        if (pbVar16 <= pbVar15) {
          pbVar24 = pbVar15 + -((int)pbVar16 * ((uint)pbVar15 / (uint)pbVar16));
        }
      }
      iVar6 = (int)pbVar24 << 2;
      piVar10 = *(int **)(*unaff_r4 + (int)pbVar24 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if (((uint)pbVar14 & (uint)pbVar16) == 0) {
          do {
            if (pbVar15 == (byte *)piVar10[1]) {
              param_3 = (byte *)piVar10[2];
              if (pbVar15 == param_3) goto LAB_0c8633c4;
            }
            else {
              param_3 = (byte *)((uint)pbVar14 & (uint)piVar10[1]);
              if (pbVar24 != param_3) goto LAB_0c8633e2;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c8633e2;
          } while( true );
        }
        do {
          param_3 = (byte *)piVar10[1];
          if (pbVar15 == param_3) {
            param_3 = (byte *)piVar10[2];
            if (pbVar15 == param_3) goto LAB_0c8633c4;
          }
          else {
            if (pbVar16 <= param_3) {
              param_3 = param_3 + -((int)pbVar16 * ((uint)param_3 / (uint)pbVar16));
            }
            if (pbVar24 != param_3) break;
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
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)pbVar16 * fVar21;
    *(byte **)(unaff_r8 + 4) = pbVar15;
    *(undefined4 *)unaff_r8 = unaff_r10;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (pbVar16 == (byte *)0x0) {
        pbVar14 = (byte *)0x1;
        goto LAB_0c863432;
      }
LAB_0c863532:
      iVar9 = *unaff_r4;
      param_4 = *(undefined4 **)(iVar9 + iVar6);
    }
    else {
      pbVar14 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        pbVar14 = pbVar14 + 1;
      }
      else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
        pbVar14 = pbVar14 + 1;
      }
LAB_0c863432:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (pbVar24 < pbVar14) {
        pbVar24 = pbVar14;
      }
      if (pbVar24 != (byte *)0x1) {
        if (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        }
        pbVar16 = (byte *)unaff_r4[1];
        if (pbVar16 < pbVar24) {
          if (pbVar24 < (byte *)0x40000000) {
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar24 << 2);
            iVar6 = *unaff_r4;
            *unaff_r4 = (int)puVar5;
            if (iVar6 != 0) goto LAB_0c863478;
            goto LAB_0c863482;
          }
        }
        else {
          if (pbVar16 <= pbVar24) goto LAB_0c863518;
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          pbVar14 = (byte *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((byte *)0x2 < pbVar16) goto LAB_0c8637cc;
LAB_0c863660:
          param_3 = (byte *)FUN_0c14b6ec();
          if (pbVar24 < param_3) {
LAB_0c86366c:
            pbVar24 = param_3;
            if (param_3 < pbVar16) goto LAB_0c863672;
            goto LAB_0c863514;
          }
LAB_0c8637f4:
          if (pbVar24 == (byte *)0x0) {
            iVar6 = *unaff_r4;
            *unaff_r4 = 0;
            if (iVar6 != 0) {
              FUN_0c688864(iVar6,unaff_r4[1] << 2);
            }
            unaff_r4[1] = 0;
            pbVar16 = (byte *)0x0;
            pbVar14 = (byte *)0xffffffff;
            goto LAB_0c8635a8;
          }
LAB_0c863672:
          param_3 = pbVar24;
          pbVar24 = param_3;
          if (param_3 < (byte *)0x40000000) goto LAB_0c86367a;
        }
        cVar19 = pbVar24 == (byte *)0x40000000;
        heapcheck();
        puVar5 = (undefined4 *)register0x00000054;
        if (cVar19 == '\0') {
          puVar18 = (uint *)auStack_38;
          puVar5 = (undefined4 *)auStack_38;
          unaff_r8 = (byte *)0x13;
          unaff_r7 = abStack_28;
          if ((int)((uint)bRam00000013 << 0x1f) < 0) {
            if (pbRam00000017 == (byte *)0x0) {
              return 0;
            }
            cVar19 = pbRam00000017 == (byte *)0x5;
            param_3 = pbRam00000017;
            puVar5 = (undefined4 *)auStack_38;
            goto LAB_0c8638a4;
          }
          if (bRam00000013 >> 1 == 0) {
            return 0;
          }
          if (bRam00000013 >> 1 == 5) goto LAB_0c863978;
LAB_0c86392e:
          pbVar16 = unaff_r8 + 1;
          param_3 = (byte *)(uint)(*unaff_r8 >> 1);
          if (param_3 < (byte *)0x4) goto LAB_0c8638ae;
        }
        else {
LAB_0c8638a4:
          if (cVar19 != '\0') {
LAB_0c863978:
            *puVar5 = 5;
            iVar6 = FUN_0c15da8c(unaff_r8,0,0xffffffff,0x2cb2d048);
            if (iVar6 == 0) {
              return 0;
            }
            puVar18 = puVar5;
            if (-1 < (int)((uint)*unaff_r8 << 0x1f)) goto LAB_0c86392e;
            param_3 = *(byte **)(unaff_r8 + 4);
          }
          pbVar16 = *(byte **)(unaff_r8 + 8);
          puVar18 = puVar5;
          if ((int)param_3 < 4) goto LAB_0c8638ae;
        }
        pbVar14 = pbVar16 + (int)param_3;
        pbVar15 = pbVar16;
        goto LAB_0c863948;
      }
      pbVar16 = (byte *)unaff_r4[1];
      if (pbVar16 < (byte *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar5;
        if (iVar6 == 0) {
          pbVar24 = (byte *)0x2;
          *puVar5 = 0;
          unaff_r4[1] = 2;
LAB_0c86348e:
          iVar6 = 4;
          do {
            param_3 = (byte *)*unaff_r4;
            *(undefined4 *)(param_3 + iVar6) = unaff_r10;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar24 * 4 - iVar6 != 0);
          pbVar16 = (byte *)unaff_r4[2];
          if (pbVar16 != (byte *)0x0) {
            param_3 = pbVar24 + -1;
            pbVar14 = *(byte **)(pbVar16 + 4);
            if (((uint)pbVar24 & (uint)param_3) == 0) goto LAB_0c863742;
            if (pbVar24 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar24 * ((uint)pbVar14 / (uint)pbVar24));
            }
            *(undefined4 *)(*unaff_r4 + (int)pbVar14 * 4) = 0x2013d00c;
            pbVar17 = *(byte **)pbVar16;
            param_3 = (byte *)0x2013d00c;
            if (pbVar17 == (byte *)0x0) goto LAB_0c863514;
            do {
              pbVar11 = *(byte **)(pbVar17 + 4);
              if (pbVar24 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar24 * ((uint)pbVar11 / (uint)pbVar24));
              }
              if (pbVar11 == pbVar14) {
LAB_0c86350c:
                pbVar4 = *(byte **)pbVar17;
                pbVar14 = pbVar11;
                pbVar16 = pbVar17;
              }
              else {
                if (*(int *)(*unaff_r4 + (int)pbVar11 * 4) == 0) {
                  *(byte **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar16;
                  goto LAB_0c86350c;
                }
                *(undefined4 *)pbVar16 = *(undefined4 *)pbVar17;
                *(undefined4 *)pbVar17 = **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4);
                **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar17;
                pbVar4 = *(byte **)pbVar16;
              }
              pbVar17 = pbVar4;
              param_3 = pbVar17;
            } while (pbVar17 != (byte *)0x0);
          }
        }
        else {
          pbVar24 = (byte *)0x2;
LAB_0c863478:
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          puVar5 = (undefined4 *)*unaff_r4;
LAB_0c863482:
          unaff_r4[1] = (int)pbVar24;
          *puVar5 = unaff_r10;
          if (pbVar24 != (byte *)0x1) goto LAB_0c86348e;
          pbVar16 = (byte *)unaff_r4[2];
          if (pbVar16 == (byte *)0x0) goto LAB_0c863514;
          param_3 = (byte *)0x0;
          pbVar14 = *(byte **)(pbVar16 + 4);
LAB_0c863742:
          *(undefined4 *)(*unaff_r4 + ((uint)pbVar14 & (uint)param_3) * 4) = 0x2013d00c;
          uVar8 = (uint)pbVar14 & (uint)param_3;
          pbVar14 = *(byte **)pbVar16;
          while (pbVar24 = pbVar14, pbVar24 != (byte *)0x0) {
            uVar13 = *(uint *)(pbVar24 + 4) & (uint)param_3;
            if (uVar13 != uVar8) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(byte **)(*unaff_r4 + uVar13 * 4) = pbVar16;
              }
              else {
                *(undefined4 *)pbVar16 = *(undefined4 *)pbVar24;
                *(undefined4 *)pbVar24 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*unaff_r4 + uVar13 * 4) = pbVar24;
                uVar13 = uVar8;
                pbVar24 = pbVar16;
              }
            }
            uVar8 = uVar13;
            pbVar16 = pbVar24;
            pbVar14 = *(byte **)pbVar24;
          }
        }
LAB_0c863514:
        pbVar16 = (byte *)unaff_r4[1];
LAB_0c863518:
        pbVar14 = pbVar16 + -1;
        if (((uint)pbVar14 & (uint)pbVar16) != 0) {
          if (pbVar15 < pbVar16) {
            iVar6 = (int)pbVar15 << 2;
          }
          else {
            iVar6 = ((int)pbVar15 - (int)pbVar16 * ((uint)pbVar15 / (uint)pbVar16)) * 4;
          }
          goto LAB_0c863532;
        }
      }
      else {
        pbVar14 = (byte *)0x1;
        if (pbVar16 != (byte *)0x2) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          pbVar14 = (byte *)((uint)(0.0 < fVar21) * (int)fVar21);
          pbVar24 = (byte *)0x2;
LAB_0c8637cc:
          if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) goto LAB_0c863660;
          if ((byte *)0x1 < pbVar14) {
            param_3 = (byte *)(1 << (0x20U - LZCOUNT(pbVar14 + -1) & 0xff));
            if (pbVar24 < param_3) goto LAB_0c86366c;
            goto LAB_0c863672;
          }
          if (pbVar14 <= pbVar24) goto LAB_0c8637f4;
          param_3 = (byte *)0x1;
LAB_0c86367a:
          *(byte **)(unaff_r7 + 4) = param_3;
          iVar6 = FUN_0c689664((int)param_3 * 4);
          iVar9 = *unaff_r4;
          pbVar16 = *(byte **)(unaff_r7 + 4);
          *unaff_r4 = iVar6;
          if (iVar9 != 0) {
            iVar6 = unaff_r4[1];
            *(byte **)(unaff_r7 + 4) = pbVar16;
            FUN_0c688864(iVar9,iVar6 << 2);
            pbVar16 = *(byte **)(unaff_r7 + 4);
          }
          iVar6 = 0;
          unaff_r4[1] = (int)pbVar16;
          do {
            *(undefined4 *)(*unaff_r4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)param_3 * 4 - iVar6 != 0);
          pbVar14 = (byte *)unaff_r4[2];
          param_3 = pbVar16;
          if (pbVar14 != (byte *)0x0) {
            pbVar17 = pbVar16 + -1;
            pbVar24 = *(byte **)(pbVar14 + 4);
            if (((uint)pbVar17 & (uint)pbVar16) == 0) {
              *(undefined4 *)(*unaff_r4 + ((uint)pbVar24 & (uint)pbVar17) * 4) = 0x2013d00c;
              uVar8 = (uint)pbVar24 & (uint)pbVar17;
              pbVar16 = *(byte **)pbVar14;
              if (*(byte **)pbVar14 == (byte *)0x0) {
                param_3 = (byte *)0x0;
              }
              else {
                do {
                  uVar13 = (uint)pbVar17 & *(uint *)(pbVar16 + 4);
                  if (uVar13 != uVar8) {
                    if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                      *(byte **)(*unaff_r4 + uVar13 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar13 * 4) = pbVar16;
                      uVar13 = uVar8;
                      pbVar16 = pbVar14;
                    }
                  }
                  param_3 = *(byte **)pbVar16;
                  uVar8 = uVar13;
                  pbVar14 = pbVar16;
                  pbVar16 = param_3;
                } while (param_3 != (byte *)0x0);
              }
            }
            else {
              if (pbVar16 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar16 * ((uint)pbVar24 / (uint)pbVar16));
              }
              *(undefined4 *)(*unaff_r4 + (int)pbVar24 * 4) = 0x2013d00c;
              for (pbVar17 = *(byte **)pbVar14; pbVar17 != (byte *)0x0; pbVar17 = *(byte **)pbVar17)
              {
                pbVar11 = *(byte **)(pbVar17 + 4);
                if (pbVar16 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar16 * ((uint)pbVar11 / (uint)pbVar16));
                }
                if (pbVar11 != pbVar24) {
                  if (*(int *)(*unaff_r4 + (int)pbVar11 * 4) == 0) {
                    *(byte **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar14;
                  }
                  else {
                    *(undefined4 *)pbVar14 = *(undefined4 *)pbVar17;
                    *(undefined4 *)pbVar17 = **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)pbVar11 * 4) = pbVar17;
                    pbVar11 = pbVar24;
                    pbVar17 = pbVar14;
                  }
                }
                pbVar14 = pbVar17;
                pbVar24 = pbVar11;
              }
            }
          }
          goto LAB_0c863514;
        }
      }
LAB_0c8635a8:
      iVar9 = *unaff_r4;
      iVar6 = ((uint)pbVar14 & (uint)pbVar15) * 4;
      param_4 = *(undefined4 **)(iVar9 + iVar6);
    }
    if (param_4 == (undefined4 *)0x0) {
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(int *)unaff_r8 = iVar12;
      *(undefined4 *)(iVar9 + iVar6) = 0x2013d00c;
      if (*(int *)unaff_r8 != 0) {
        pbVar15 = *(byte **)(*(int *)unaff_r8 + 4);
        if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar16 + -1));
        }
        else if (pbVar16 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar16 * ((uint)pbVar15 / (uint)pbVar16));
        }
        param_3 = (byte *)*unaff_r4;
        *(byte **)(param_3 + (int)pbVar15 * 4) = unaff_r8;
      }
      goto LAB_0c863544;
    }
    param_3 = (byte *)*param_4;
  } while( true );
LAB_0c8633c4:
  unaff_r9 = unaff_r9 + 8;
  if (unaff_r7 + 0x70 == unaff_r9) goto LAB_0c863558;
  goto LAB_0c8633d2;
LAB_0c863948:
  pbVar24 = (byte *)func_0x0c4c8538(pbVar15,0x68,param_3 + -3);
  if (pbVar24 == (byte *)0x0) {
LAB_0c8638ae:
    iVar6 = func_0x0c4c7b90(pbVar16,unaff_r7 + 4);
    if (iVar6 == 1) {
      return 3;
    }
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      pbVar16 = *(byte **)(unaff_r8 + 8);
    }
    else {
      pbVar16 = unaff_r8 + 1;
    }
    iVar6 = aKz(pbVar16,0x2cb87218);
    if (iVar6 == 0) {
      if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
        pbVar16 = *(byte **)(unaff_r8 + 8);
      }
      else {
        pbVar16 = unaff_r8 + 1;
      }
      puVar5 = (undefined4 *)FUN_0c1245bc();
      uVar7 = FUN_0c1306fc(*puVar5);
      *puVar18 = uVar7;
      FUN_0c9089b4(2,0x2cca5b34,0x2cca5b18,pbVar16);
    }
    else {
      unaff_r7[0] = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      iVar9 = FUN_0c12afd0(unaff_r7,4,1,iVar6);
      if (iVar9 == 1) {
        FUN_0c12aea0(iVar6);
        bVar1 = *unaff_r7;
        bVar2 = unaff_r7[1];
        if (((bVar1 == 0x47) && (bVar2 == 0x49)) && (unaff_r7[2] == 0x46)) {
          return 5;
        }
        bVar3 = unaff_r7[3];
        pbVar16 = (byte *)((uint)*unaff_r8 << 0x1f);
        bVar20 = (int)pbVar16 < 0;
        if (bVar20) {
          pbVar16 = *(byte **)(unaff_r8 + 8);
        }
        puVar18[2] = (uint)unaff_r7[2];
        puVar18[3] = (uint)bVar3;
        *puVar18 = (uint)bVar1;
        puVar18[1] = (uint)bVar2;
        if (!bVar20) {
          pbVar16 = unaff_r8 + 1;
        }
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b64,pbVar16);
      }
      else {
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
          pbVar16 = *(byte **)(unaff_r8 + 8);
        }
        else {
          pbVar16 = unaff_r8 + 1;
        }
        puVar5 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar5);
        *puVar18 = iVar9;
        puVar18[1] = uVar8;
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b44,pbVar16);
        FUN_0c12aea0(iVar6);
      }
    }
    return 8;
  }
  pbVar15 = pbVar24 + 1;
  if ((((*pbVar24 == 0x68) && (pbVar24[1] == 0x74)) && (pbVar24[2] == 0x74)) && (pbVar24[3] == 0x70)
     ) {
    if ((pbVar14 != pbVar24) && (pbVar16 == pbVar24)) {
      return 8;
    }
    goto LAB_0c8638ae;
  }
  param_3 = pbVar14 + -(int)pbVar15;
  if ((int)param_3 < 4) goto LAB_0c8638ae;
  goto LAB_0c863948;
}


