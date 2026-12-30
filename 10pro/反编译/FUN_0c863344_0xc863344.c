// FUN_0c863344 @ 0xc863344  (thumb)

undefined4 FUN_0c863344(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint *puVar20;
  char cVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  byte *pbVar26;
  undefined1 auStack_c8 [16];
  byte abStack_b8 [16];
  undefined4 uStack_a8;
  byte *pbStack_a4;
  byte *pbStack_a0;
  undefined1 *puStack_9c;
  byte *pbStack_98;
  undefined4 uStack_94;
  byte abStack_90 [4];
  byte *pbStack_8c;
  byte *apbStack_88 [2];
  undefined4 auStack_80 [23];
  
  pbVar18 = abStack_90;
  func_0x0c4c8db0(apbStack_88,0x2cdb0f40,0x60);
  pbVar10 = (byte *)0x0;
  puVar6 = auStack_80;
  pbRam2013d008 = (byte *)0x0;
  pbRam2013d00c = (byte *)0x0;
  pbRam2013d004 = (byte *)0x0;
  fRam2013d014 = 1.0;
  uRam2013d010 = 0;
  pbVar16 = pbRam2013d008;
  pbVar17 = apbStack_88[0];
LAB_0c8633e2:
  pbVar19 = pbRam2013d008;
  pbVar4 = (byte *)FUN_0c689664(0x10);
  if (pbVar4 + 8 != (byte *)0x0) {
    uVar8 = puVar6[-1];
    *(undefined4 *)(pbVar4 + 8) = puVar6[-2];
    *(undefined4 *)(pbVar4 + 0xc) = uVar8;
  }
  fVar25 = fRam2013d014;
  fVar24 = (float)(uRam2013d010 + 1);
  fVar23 = (float)pbVar19 * fRam2013d014;
  *(byte **)(pbVar4 + 4) = pbVar17;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (pbVar19 == (byte *)0x0) {
      pbVar16 = (byte *)0x1;
      goto LAB_0c863432;
    }
LAB_0c863532:
    puVar14 = *(undefined4 **)(pbRam2013d004 + (int)pbVar16);
    pbVar17 = pbRam2013d004;
  }
  else {
    pbVar16 = (byte *)((int)pbVar19 * 2);
    if (pbVar19 < (byte *)0x3) {
      pbVar16 = pbVar16 + 1;
    }
    else if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
      pbVar16 = pbVar16 + 1;
    }
LAB_0c863432:
    fVar25 = (float)FPRoundInt(fVar24 / fVar25,0x20,1,0);
    pbVar26 = (byte *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (pbVar26 < pbVar16) {
      pbVar26 = pbVar16;
    }
    if (pbVar26 != (byte *)0x1) {
      if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
      }
      if (pbRam2013d008 < pbVar26) {
        pbVar16 = pbVar26;
        if (pbVar26 < (byte *)0x40000000) {
          pbVar19 = (byte *)FUN_0c689664((int)pbVar26 << 2);
          bVar22 = pbRam2013d004 != (byte *)0x0;
          pbVar16 = pbRam2013d004;
          pbRam2013d004 = pbVar19;
          if (bVar22) goto LAB_0c863478;
          goto LAB_0c863482;
        }
      }
      else {
        if (pbRam2013d008 <= pbVar26) goto LAB_0c863518;
        fVar25 = (float)FPRoundInt((float)uRam2013d010 / fRam2013d014,0x20,1,0);
        pbVar16 = (byte *)((uint)(0.0 < fVar25) * (int)fVar25);
        if ((byte *)0x2 < pbRam2013d008) goto LAB_0c8637cc;
LAB_0c863660:
        pbVar16 = pbRam2013d008;
        pbVar10 = (byte *)FUN_0c14b6ec();
        if (pbVar26 < pbVar10) {
LAB_0c86366c:
          pbVar19 = pbVar10;
          if (pbVar16 <= pbVar10) goto LAB_0c863518;
        }
        else {
LAB_0c8637f4:
          pbVar16 = pbRam2013d004;
          pbVar19 = pbVar26;
          if (pbVar26 == (byte *)0x0) {
            bVar22 = pbRam2013d004 != (byte *)0x0;
            pbRam2013d004 = pbVar26;
            if (bVar22) {
              FUN_0c688864(pbVar16,(int)pbRam2013d008 << 2);
            }
            pbVar16 = (byte *)0xffffffff;
            pbVar19 = (byte *)0x0;
            pbRam2013d008 = pbVar26;
            goto LAB_0c8635a8;
          }
        }
LAB_0c863672:
        pbVar10 = pbVar19;
        pbVar16 = pbVar10;
        if (pbVar10 < (byte *)0x40000000) goto LAB_0c86367a;
      }
      cVar21 = pbVar16 == (byte *)0x40000000;
      uVar8 = 0xc863887;
      heapcheck();
      pbVar16 = pbVar4;
      pbVar19 = abStack_90;
      if (cVar21 == '\0') {
        uStack_a8 = 0x2013d004;
        puVar20 = (uint *)auStack_c8;
        pbVar19 = auStack_c8;
        pbVar16 = (byte *)0x13;
        pbVar18 = abStack_b8;
        pbStack_a4 = pbVar26;
        pbStack_a0 = pbVar17;
        pbStack_98 = pbVar4;
        uStack_94 = uVar8;
        if ((int)((uint)bRam00000013 << 0x1f) < 0) {
          if (pbRam00000017 == (byte *)0x0) {
            return 0;
          }
          cVar21 = pbRam00000017 == (byte *)0x5;
          pbVar10 = pbRam00000017;
          pbVar19 = auStack_c8;
          puStack_9c = abStack_90;
          goto LAB_0c8638a4;
        }
        if (bRam00000013 >> 1 == 0) {
          return 0;
        }
        puStack_9c = abStack_90;
        pbVar17 = abStack_90;
        if (bRam00000013 >> 1 == 5) goto LAB_0c863978;
LAB_0c86392e:
        pbVar17 = pbVar16 + 1;
        pbVar10 = (byte *)(uint)(*pbVar16 >> 1);
        if (pbVar10 < (byte *)0x4) goto LAB_0c8638ae;
      }
      else {
LAB_0c8638a4:
        pbVar17 = puStack_9c;
        if (cVar21 != '\0') {
LAB_0c863978:
          puStack_9c = pbVar17;
          *(undefined4 *)pbVar19 = 5;
          iVar12 = FUN_0c15da8c(pbVar16,0,0xffffffff,0x2cb2d048);
          if (iVar12 == 0) {
            return 0;
          }
          puVar20 = (uint *)pbVar19;
          if (-1 < (int)((uint)*pbVar16 << 0x1f)) goto LAB_0c86392e;
          pbVar10 = *(byte **)(pbVar16 + 4);
        }
        pbVar17 = *(byte **)(pbVar16 + 8);
        puVar20 = (uint *)pbVar19;
        if ((int)pbVar10 < 4) goto LAB_0c8638ae;
      }
      pbVar4 = pbVar17 + (int)pbVar10;
      pbVar19 = pbVar17;
      goto LAB_0c863948;
    }
    if (pbRam2013d008 < (byte *)0x2) {
      pbVar19 = (byte *)FUN_0c689664(8);
      if (pbRam2013d004 == (byte *)0x0) {
        pbVar26 = (byte *)0x2;
        pbRam2013d004 = pbVar19;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        pbRam2013d008 = (byte *)0x2;
LAB_0c86348e:
        iVar12 = 4;
        do {
          pbVar10 = pbRam2013d004;
          pbVar16 = pbRam2013d004 + iVar12;
          pbVar16[0] = 0;
          pbVar19 = pbRam2013d00c;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar12 = iVar12 + 4;
        } while ((int)pbVar26 * 4 - iVar12 != 0);
        if (pbRam2013d00c == (byte *)0x0) goto LAB_0c863518;
        pbVar10 = pbVar26 + -1;
        pbVar16 = *(byte **)(pbRam2013d00c + 4);
        if (((uint)pbVar26 & (uint)pbVar10) != 0) {
          if (pbVar26 <= pbVar16) {
            pbVar16 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
          }
          pbVar10 = (byte *)0x2013d00c;
          pbVar9 = pbRam2013d004 + (int)pbVar16 * 4;
          pbVar9[0] = 0xc;
          pbVar9[1] = 0xd0;
          pbVar9[2] = 0x13;
          pbVar9[3] = 0x20;
          pbVar9 = *(byte **)pbVar19;
joined_r0x0c8634c4:
          if (pbVar9 != (byte *)0x0) {
            do {
              pbVar13 = *(byte **)(pbVar9 + 4);
              if (pbVar26 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
              }
              if (pbVar13 != pbVar16) {
                if (*(int *)(pbRam2013d004 + (int)pbVar13 * 4) != 0) goto code_r0x0c8634da;
                *(byte **)(pbRam2013d004 + (int)pbVar13 * 4) = pbVar19;
              }
              pbVar10 = *(byte **)pbVar9;
              pbVar16 = pbVar13;
              pbVar19 = pbVar9;
              pbVar9 = pbVar10;
              if (pbVar10 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c863518;
        }
      }
      else {
        pbVar26 = (byte *)0x2;
        pbVar16 = pbRam2013d004;
        pbRam2013d004 = pbVar19;
LAB_0c863478:
        FUN_0c688864(pbVar16,(int)pbRam2013d008 << 2);
LAB_0c863482:
        pbVar16 = pbRam2013d004;
        pbRam2013d008 = pbVar26;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (pbVar26 != (byte *)0x1) goto LAB_0c86348e;
        if (pbRam2013d00c == (byte *)0x0) goto LAB_0c863518;
        pbVar10 = (byte *)0x0;
        pbVar16 = *(byte **)(pbRam2013d00c + 4);
      }
      pbVar26 = pbRam2013d00c;
      pbVar19 = pbRam2013d004 + ((uint)pbVar16 & (uint)pbVar10) * 4;
      pbVar19[0] = 0xc;
      pbVar19[1] = 0xd0;
      pbVar19[2] = 0x13;
      pbVar19[3] = 0x20;
      uVar7 = (uint)pbVar16 & (uint)pbVar10;
      pbVar16 = *(byte **)pbVar26;
      while (pbVar19 = pbVar16, pbVar19 != (byte *)0x0) {
        uVar15 = *(uint *)(pbVar19 + 4) & (uint)pbVar10;
        if (uVar15 != uVar7) {
          if (*(int *)(pbRam2013d004 + uVar15 * 4) == 0) {
            *(byte **)(pbRam2013d004 + uVar15 * 4) = pbVar26;
          }
          else {
            *(undefined4 *)pbVar26 = *(undefined4 *)pbVar19;
            *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d004 + uVar15 * 4);
            **(undefined4 **)(pbRam2013d004 + uVar15 * 4) = pbVar19;
            uVar15 = uVar7;
            pbVar19 = pbVar26;
          }
        }
        uVar7 = uVar15;
        pbVar26 = pbVar19;
        pbVar16 = *(byte **)pbVar19;
      }
LAB_0c863518:
      pbVar16 = pbRam2013d008 + -1;
      pbVar19 = pbRam2013d008;
      if (((uint)pbVar16 & (uint)pbRam2013d008) != 0) {
        if (pbVar17 < pbRam2013d008) {
          pbVar16 = (byte *)((int)pbVar17 << 2);
        }
        else {
          pbVar16 = (byte *)(((int)pbVar17 -
                             (int)pbRam2013d008 * ((uint)pbVar17 / (uint)pbRam2013d008)) * 4);
        }
        goto LAB_0c863532;
      }
    }
    else {
      pbVar16 = (byte *)0x1;
      pbVar19 = pbRam2013d008;
      if (pbRam2013d008 != (byte *)0x2) {
        fVar25 = (float)FPRoundInt((float)uRam2013d010 / fRam2013d014,0x20,1,0);
        pbVar16 = (byte *)((uint)(0.0 < fVar25) * (int)fVar25);
        pbVar26 = (byte *)0x2;
LAB_0c8637cc:
        if (((uint)(pbRam2013d008 + -1) & (uint)pbRam2013d008) != 0) goto LAB_0c863660;
        if ((byte *)0x1 < pbVar16) {
          pbVar10 = (byte *)(1 << (0x20U - LZCOUNT(pbVar16 + -1) & 0xff));
          pbVar19 = pbVar26;
          pbVar16 = pbRam2013d008;
          if (pbVar26 < pbVar10) goto LAB_0c86366c;
          goto LAB_0c863672;
        }
        if (pbVar16 <= pbVar26) goto LAB_0c8637f4;
        pbVar10 = (byte *)0x1;
LAB_0c86367a:
        pbStack_8c = pbVar10;
        pbVar19 = (byte *)FUN_0c689664((int)pbVar10 * 4);
        pbVar16 = pbRam2013d004;
        bVar22 = pbRam2013d004 != (byte *)0x0;
        pbRam2013d004 = pbVar19;
        if (bVar22) {
          FUN_0c688864(pbVar16,(int)pbRam2013d008 << 2);
        }
        iVar12 = 0;
        pbRam2013d008 = pbStack_8c;
        do {
          pbVar16 = pbRam2013d004 + iVar12;
          pbVar16[0] = 0;
          pbVar19 = pbRam2013d00c;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar12 = iVar12 + 4;
        } while ((int)pbVar10 * 4 - iVar12 != 0);
        pbVar10 = pbStack_8c;
        if (pbRam2013d00c != (byte *)0x0) {
          pbVar26 = pbStack_8c + -1;
          pbVar16 = *(byte **)(pbRam2013d00c + 4);
          if (((uint)pbVar26 & (uint)pbStack_8c) == 0) {
            pbVar10 = pbRam2013d004 + ((uint)pbVar16 & (uint)pbVar26) * 4;
            pbVar10[0] = 0xc;
            pbVar10[1] = 0xd0;
            pbVar10[2] = 0x13;
            pbVar10[3] = 0x20;
            uVar7 = (uint)pbVar16 & (uint)pbVar26;
            pbVar16 = *(byte **)pbVar19;
            if (*(byte **)pbVar19 == (byte *)0x0) {
              pbVar10 = (byte *)0x0;
            }
            else {
              do {
                uVar15 = (uint)pbVar26 & *(uint *)(pbVar16 + 4);
                if (uVar15 != uVar7) {
                  if (*(int *)(pbRam2013d004 + uVar15 * 4) == 0) {
                    *(byte **)(pbRam2013d004 + uVar15 * 4) = pbVar19;
                  }
                  else {
                    *(undefined4 *)pbVar19 = *(undefined4 *)pbVar16;
                    *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d004 + uVar15 * 4);
                    **(undefined4 **)(pbRam2013d004 + uVar15 * 4) = pbVar16;
                    uVar15 = uVar7;
                    pbVar16 = pbVar19;
                  }
                }
                pbVar10 = *(byte **)pbVar16;
                uVar7 = uVar15;
                pbVar19 = pbVar16;
                pbVar16 = pbVar10;
              } while (pbVar10 != (byte *)0x0);
            }
          }
          else {
            if (pbStack_8c <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbStack_8c * ((uint)pbVar16 / (uint)pbStack_8c));
            }
            pbVar26 = pbRam2013d004 + (int)pbVar16 * 4;
            pbVar26[0] = 0xc;
            pbVar26[1] = 0xd0;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar26 = *(byte **)pbVar19;
            while (pbVar9 = pbVar26, pbVar9 != (byte *)0x0) {
              pbVar13 = *(byte **)(pbVar9 + 4);
              if (pbStack_8c <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbStack_8c * ((uint)pbVar13 / (uint)pbStack_8c));
              }
              if (pbVar13 != pbVar16) {
                if (*(int *)(pbRam2013d004 + (int)pbVar13 * 4) == 0) {
                  *(byte **)(pbRam2013d004 + (int)pbVar13 * 4) = pbVar19;
                }
                else {
                  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar9;
                  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d004 + (int)pbVar13 * 4);
                  **(undefined4 **)(pbRam2013d004 + (int)pbVar13 * 4) = pbVar9;
                  pbVar13 = pbVar16;
                  pbVar9 = pbVar19;
                }
              }
              pbVar16 = pbVar13;
              pbVar19 = pbVar9;
              pbVar26 = *(byte **)pbVar9;
            }
          }
        }
        goto LAB_0c863518;
      }
    }
LAB_0c8635a8:
    pbVar16 = (byte *)(((uint)pbVar16 & (uint)pbVar17) * 4);
    puVar14 = *(undefined4 **)(pbRam2013d004 + (int)pbVar16);
    pbVar17 = pbRam2013d004;
  }
  pbRam2013d004 = pbVar17;
  if (puVar14 == (undefined4 *)0x0) {
    pbVar26 = pbVar4;
    *(byte **)pbVar4 = pbRam2013d00c;
    pbRam2013d00c = pbVar26;
    pbVar17 = pbVar17 + (int)pbVar16;
    pbVar17[0] = 0xc;
    pbVar16 = pbRam2013d004;
    pbVar17[1] = 0xd0;
    pbVar17[2] = 0x13;
    pbVar17[3] = 0x20;
    if (*(int *)pbVar4 != 0) {
      pbVar10 = *(byte **)(*(int *)pbVar4 + 4);
      if (((uint)pbVar19 & (uint)(pbVar19 + -1)) == 0) {
        pbVar10 = (byte *)((uint)pbVar10 & (uint)(pbVar19 + -1));
      }
      else if (pbVar19 <= pbVar10) {
        pbVar10 = pbVar10 + -((int)pbVar19 * ((uint)pbVar10 / (uint)pbVar19));
      }
      *(byte **)(pbRam2013d004 + (int)pbVar10 * 4) = pbVar4;
      pbVar10 = pbVar16;
    }
  }
  else {
    pbVar10 = (byte *)*puVar14;
    *(byte **)pbVar4 = pbVar10;
    *puVar14 = pbVar4;
  }
  puVar6 = puVar6 + 2;
  uRam2013d010 = uRam2013d010 + 1;
  if ((undefined4 *)&stack0xffffffe0 == puVar6) {
LAB_0c863558:
    uVar8 = FUN_0c68871c(0x2013d004,&UNK_0c921cbd,0x200c8944);
    return uVar8;
  }
LAB_0c8633d2:
  pbVar17 = (byte *)puVar6[-2];
  pbVar16 = pbRam2013d008;
  if (pbRam2013d008 != (byte *)0x0) {
    pbVar19 = pbRam2013d008 + -1;
    if (((uint)pbVar19 & (uint)pbRam2013d008) == 0) {
      pbVar4 = (byte *)((uint)pbVar17 & (uint)pbVar19);
    }
    else {
      pbVar4 = pbVar17;
      if (pbRam2013d008 <= pbVar17) {
        pbVar4 = pbVar17 + -((int)pbRam2013d008 * ((uint)pbVar17 / (uint)pbRam2013d008));
      }
    }
    pbVar16 = (byte *)((int)pbVar4 << 2);
    if ((*(int **)(pbRam2013d004 + (int)pbVar4 * 4) != (int *)0x0) &&
       (piVar11 = (int *)**(int **)(pbRam2013d004 + (int)pbVar4 * 4), piVar11 != (int *)0x0)) {
      if (((uint)pbVar19 & (uint)pbRam2013d008) == 0) {
        do {
          if (pbVar17 == (byte *)piVar11[1]) {
            pbVar10 = (byte *)piVar11[2];
            if (pbVar17 == pbVar10) goto LAB_0c8633c4;
          }
          else {
            pbVar10 = (byte *)((uint)pbVar19 & (uint)piVar11[1]);
            if (pbVar4 != pbVar10) goto LAB_0c8633e2;
          }
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) goto LAB_0c8633e2;
        } while( true );
      }
      do {
        pbVar10 = (byte *)piVar11[1];
        if (pbVar17 == pbVar10) {
          pbVar10 = (byte *)piVar11[2];
          if (pbVar17 == pbVar10) goto LAB_0c8633c4;
        }
        else {
          if (pbRam2013d008 <= pbVar10) {
            pbVar10 = pbVar10 + -((int)pbRam2013d008 * ((uint)pbVar10 / (uint)pbRam2013d008));
          }
          if (pbVar4 != pbVar10) break;
        }
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) break;
      } while( true );
    }
  }
  goto LAB_0c8633e2;
code_r0x0c8634da:
  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar9;
  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d004 + (int)pbVar13 * 4);
  **(undefined4 **)(pbRam2013d004 + (int)pbVar13 * 4) = pbVar9;
  pbVar10 = *(byte **)pbVar19;
  pbVar9 = pbVar10;
  goto joined_r0x0c8634c4;
LAB_0c863948:
  pbVar10 = (byte *)func_0x0c4c8538(pbVar19,0x68,pbVar10 + -3);
  if (pbVar10 == (byte *)0x0) {
LAB_0c8638ae:
    iVar12 = func_0x0c4c7b90(pbVar17,pbVar18 + 4);
    if (iVar12 == 1) {
      uVar8 = 3;
    }
    else {
      if ((int)((uint)*pbVar16 << 0x1f) < 0) {
        pbVar10 = *(byte **)(pbVar16 + 8);
      }
      else {
        pbVar10 = pbVar16 + 1;
      }
      iVar12 = aKz(pbVar10,0x2cb87218);
      if (iVar12 == 0) {
        if ((int)((uint)*pbVar16 << 0x1f) < 0) {
          pbVar16 = *(byte **)(pbVar16 + 8);
        }
        else {
          pbVar16 = pbVar16 + 1;
        }
        puVar6 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar6);
        *puVar20 = uVar8;
        FUN_0c9089b4(2,0x2cca5b34,0x2cca5b18,pbVar16);
      }
      else {
        pbVar18[0] = 0;
        pbVar18[1] = 0;
        pbVar18[2] = 0;
        pbVar18[3] = 0;
        iVar5 = FUN_0c12afd0(pbVar18,4,1,iVar12);
        if (iVar5 == 1) {
          FUN_0c12aea0(iVar12);
          bVar1 = *pbVar18;
          bVar2 = pbVar18[1];
          if (((bVar1 == 0x47) && (bVar2 == 0x49)) && (pbVar18[2] == 0x46)) {
            return 5;
          }
          bVar3 = pbVar18[3];
          pbVar10 = (byte *)((uint)*pbVar16 << 0x1f);
          bVar22 = (int)pbVar10 < 0;
          if (bVar22) {
            pbVar10 = *(byte **)(pbVar16 + 8);
          }
          puVar20[2] = (uint)pbVar18[2];
          puVar20[3] = (uint)bVar3;
          *puVar20 = (uint)bVar1;
          puVar20[1] = (uint)bVar2;
          if (!bVar22) {
            pbVar10 = pbVar16 + 1;
          }
          FUN_0c9089b4(2,0x2cca5b34,0x2cca5b64,pbVar10);
        }
        else {
          if ((int)((uint)*pbVar16 << 0x1f) < 0) {
            pbVar16 = *(byte **)(pbVar16 + 8);
          }
          else {
            pbVar16 = pbVar16 + 1;
          }
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar7 = FUN_0c1306fc(*puVar6);
          *puVar20 = iVar5;
          puVar20[1] = uVar7;
          FUN_0c9089b4(2,0x2cca5b34,0x2cca5b44,pbVar16);
          FUN_0c12aea0(iVar12);
        }
      }
LAB_0c863922:
      uVar8 = 8;
    }
    return uVar8;
  }
  pbVar19 = pbVar10 + 1;
  if ((((*pbVar10 == 0x68) && (pbVar10[1] == 0x74)) && (pbVar10[2] == 0x74)) && (pbVar10[3] == 0x70)
     ) {
    if ((pbVar4 != pbVar10) && (pbVar17 == pbVar10)) goto LAB_0c863922;
    goto LAB_0c8638ae;
  }
  pbVar10 = pbVar4 + -(int)pbVar19;
  if ((int)pbVar10 < 4) goto LAB_0c8638ae;
  goto LAB_0c863948;
LAB_0c8633c4:
  puVar6 = puVar6 + 2;
  if ((undefined4 *)&stack0xffffffe0 == puVar6) goto LAB_0c863558;
  goto LAB_0c8633d2;
}


