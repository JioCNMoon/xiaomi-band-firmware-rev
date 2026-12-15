// FUN_0c9c81fc @ 0xc9c81fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c81fc(uint *param_1,uint *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  uint uVar26;
  bool bVar27;
  byte *pbVar28;
  uint uVar29;
  int iVar30;
  undefined4 *puVar31;
  uint uVar32;
  char *pcStack_60;
  uint uStack_5c;
  uint uStack_58;
  char *pcStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    if (param_2[1] == 0) {
      puVar8 = (undefined1 *)param_2[2];
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 1) = *puVar8;
      return param_1;
    }
  }
  else if ((byte)((byte)*param_2 >> 1) == 0) {
    uVar11 = param_2[1];
    uVar32 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar11;
    param_1[2] = uVar32;
    return param_1;
  }
  puStack_48 = (undefined4 *)FUN_0c9c1e5c(0x180);
  bVar1 = (byte)*param_2;
  puStack_44 = puStack_48;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    pbVar28 = (byte *)param_2[2];
    pbVar19 = pbVar28 + param_2[1];
    if (pbVar28 != pbVar19) {
      if (pbVar28 != (byte *)0x0) goto LAB_0c9c826c;
      pcStack_54 = (char *)0x0;
      goto LAB_0c9c829c;
    }
  }
  else {
    pbVar28 = (byte *)((int)param_2 + 1);
    pbVar19 = pbVar28 + (bVar1 >> 1);
    if (bVar1 >> 1 != 0) {
LAB_0c9c826c:
      if (*pbVar28 == 0x2f) {
        pbVar24 = pbVar28;
        if (pbVar28 < pbVar19) {
          pbVar15 = pbVar28 + 1;
          pbVar24 = pbVar19;
          while ((pbVar19 != pbVar15 && (pbVar24 = pbVar15, *pbVar15 == 0x2f))) {
            pbVar15 = pbVar15 + 1;
            pbVar24 = pbVar15;
          }
        }
        else {
          do {
            pbVar24 = pbVar24 + -1;
            if (pbVar24 == pbVar19) break;
          } while (*pbVar24 == 0x2f);
        }
        iVar13 = 3;
        pcStack_54 = (char *)((int)pbVar24 - (int)pbVar28);
        goto LAB_0c9c8304;
      }
      if (pbVar28 < pbVar19) {
        pbVar24 = pbVar28 + 1;
        if (pbVar28 + 1 == pbVar19) {
          pcStack_54 = (char *)0x1;
        }
        else {
          do {
            pbVar18 = pbVar24 + 1;
            pbVar15 = pbVar19;
            if (*pbVar24 == 0x2f) break;
            pbVar24 = pbVar18;
            pbVar15 = pbVar18;
          } while (pbVar19 != pbVar18);
LAB_0c9c8296:
          pcStack_54 = (char *)((int)pbVar24 - (int)pbVar28);
          pbVar19 = pbVar15;
        }
      }
      else {
        pbVar24 = pbVar28 + -1;
        if (pbVar24 != pbVar19) {
          do {
            pbVar15 = pbVar19;
            if (*pbVar24 == 0x2f) break;
            pbVar24 = pbVar24 + -1;
            pbVar15 = pbVar24;
          } while (pbVar24 != pbVar19);
          goto LAB_0c9c8296;
        }
        pcStack_54 = (char *)0xffffffff;
      }
LAB_0c9c829c:
      iVar13 = 4;
LAB_0c9c8304:
      puStack_50 = puStack_48 + 0x60;
      if (iVar13 == 4) {
        iVar13 = 0;
        pcVar21 = pcStack_54;
        goto LAB_0c9c8388;
      }
      if (*pbVar28 == 0x5c) {
        iVar13 = 0;
        pbVar24 = (byte *)0x2cd053f8;
        iStack_4c = 3;
        goto LAB_0c9c8ab0;
      }
      pcVar21 = (char *)0x1;
      iVar13 = 0;
      uVar7 = 1;
      iStack_4c = 3;
      pbVar15 = (byte *)0x2cbef188;
      pbVar24 = pbVar28;
LAB_0c9c832e:
      do {
        iVar13 = iVar13 + (int)pcVar21;
        if (puStack_48 < puStack_50) {
          puVar31 = puStack_48 + 3;
          if (puStack_48 != (undefined4 *)0x0) {
            *puStack_48 = pbVar15;
            puStack_48[1] = pcVar21;
            *(undefined1 *)(puStack_48 + 2) = uVar7;
          }
        }
        else {
          iVar30 = (int)puStack_48 - (int)puStack_44;
          uVar11 = (iVar30 >> 2) * -0x55555555 + 1;
          if (0x15555555 < uVar11) goto LAB_0c9c8e36;
          uVar32 = (int)puStack_50 - (int)puStack_44;
          iVar16 = (int)uVar32 >> 2;
          if (uVar32 < 0x7fffffed) {
            if ((uint)(iVar16 * 0x55555556) < uVar11) {
              iVar16 = iVar30 + 0xc;
              goto LAB_0c9c89ee;
            }
            if (iVar16 * 0x55555556 != 0) {
              iVar16 = iVar16 * 8;
              goto LAB_0c9c89ee;
            }
            iVar3 = 0;
            puStack_50 = (undefined4 *)0x0;
          }
          else {
            iVar16 = -4;
LAB_0c9c89ee:
            iVar3 = FUN_0c9c1e5c(iVar16);
            puStack_50 = (undefined4 *)(iVar3 + iVar16);
          }
          puVar31 = (undefined4 *)(iVar3 + iVar30);
          if (puVar31 != (undefined4 *)0x0) {
            *(byte **)(iVar3 + iVar30) = pbVar15;
            puVar31[1] = pcVar21;
            *(undefined1 *)(puVar31 + 2) = uVar7;
          }
          puVar17 = puVar31;
          puVar25 = puStack_48;
          if (puStack_48 != puStack_44) {
            do {
              puVar10 = puVar25 + -3;
              uVar6 = puVar25[-2];
              uVar12 = puVar25[-1];
              puVar17[-3] = *puVar10;
              puVar17[-2] = uVar6;
              puVar17[-1] = uVar12;
              puVar25 = puVar10;
              puVar17 = puVar17 + -3;
            } while (puStack_44 != puVar10);
            puVar17 = puVar31 + ((((uint)((int)puStack_48 + (-0xc - (int)puStack_44)) >> 2) *
                                  0x2aaaaaab & 0x3fffffff) + 1) * -3;
          }
          if (puStack_44 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puStack_44,uVar32);
          }
          puVar31 = puVar31 + 3;
          puStack_44 = puVar17;
        }
        bVar27 = false;
        pcVar21 = pcStack_54;
        puStack_48 = puVar31;
LAB_0c9c8350:
        do {
          pbVar24 = pbVar24 + (int)pcVar21;
          if (pbVar24 == pbVar19) {
LAB_0c9c86c4:
            if (puStack_48 == puStack_44) goto LAB_0c9c82a8;
            if (bVar27) {
LAB_0c9c83c0:
              uVar11 = (uint)(*(char *)(puStack_48 + -1) == '\x02');
            }
            else {
              uVar11 = 0;
            }
            uVar22 = 0;
            uVar32 = ((int)puStack_48 - (int)puStack_44 >> 2) * -0x55555555 + iVar13 + uVar11;
            uStack_40 = 0;
            uStack_3c = 0;
            pcStack_38 = (char *)0x0;
            if (0xffffffef < uVar32) goto LAB_0c9c8e36;
            if (10 < uVar32) {
              uVar32 = uVar32 + 0x10 & 0xfffffff0;
              pcVar2 = (char *)FUN_0c9c1e5c(uVar32);
              pcVar21 = pcStack_38;
              if ((int)(uStack_40 << 0x1f) < 0) {
                if (uStack_3c != 0xffffffff) {
                  func_0x0cbbb490(pcVar2,pcStack_38);
                }
                FUN_0c9c1eac(pcVar21,0xb);
              }
              else {
                func_0x0cbbb388(pcVar2,(int)&uStack_40 + 1,((byte)uStack_40 >> 1) + 1);
              }
              uStack_40 = uVar32 | 1;
              uVar22 = 1;
              pcStack_38 = pcVar2;
            }
            uStack_3c = 0;
            puVar31 = puStack_44;
            goto LAB_0c9c845e;
          }
          if (iStack_4c != 3) goto LAB_0c9c83ac;
          pbVar28 = pbVar24;
          if (pbVar24 == (byte *)0x0) goto LAB_0c9c86ba;
          if (*pbVar24 == 0x2f) {
            pcVar21 = (char *)-(int)pbVar24;
            iVar30 = iVar13;
LAB_0c9c838e:
            iVar13 = iVar30;
            if (pcVar21 != (char *)0x1) {
              if (((pcVar21 != (char *)0x2) || (*pbVar24 != 0x2e)) || (pbVar24[1] != 0x2e)) {
LAB_0c9c83a0:
                uVar7 = 2;
                iStack_4c = 4;
                pbVar15 = pbVar24;
                pcStack_54 = pcVar21;
                goto LAB_0c9c832e;
              }
              if (puStack_44 == puStack_48) {
                iVar13 = iVar30 + 2;
                if (puStack_44 < puStack_50) {
                  puVar31 = puStack_44;
                  if (puStack_44 == (undefined4 *)0x0) {
                    puStack_48 = (undefined4 *)0xc;
                  }
                  else {
LAB_0c9c8d1a:
                    iVar13 = iVar30 + 2;
                    puStack_48[1] = 2;
                    *(undefined1 *)(puStack_48 + 2) = 4;
                    *puStack_48 = 0x2cbc9d20;
                    puStack_48 = puVar31 + 3;
                  }
                  goto LAB_0c9c8ad2;
                }
                iVar16 = 0;
                uVar11 = 1;
LAB_0c9c8b94:
                iVar13 = iVar30 + 2;
                uVar32 = (int)puStack_50 - (int)puStack_44;
                iVar30 = (int)uVar32 >> 2;
                if (uVar32 < 0x7fffffed) {
                  if ((uint)(iVar30 * 0x55555556) < uVar11) {
                    iVar30 = uVar11 * 0xc;
                    goto LAB_0c9c8bc2;
                  }
                  if (iVar30 * 0x55555556 != 0) {
                    iVar30 = iVar30 * 8;
                    goto LAB_0c9c8bc2;
                  }
                  iVar3 = 0;
                  puStack_50 = (undefined4 *)0x0;
                }
                else {
                  iVar30 = -4;
LAB_0c9c8bc2:
                  iVar3 = FUN_0c9c1e5c(iVar30);
                  puStack_50 = (undefined4 *)(iVar3 + iVar30);
                }
                puVar31 = (undefined4 *)(iVar3 + iVar16);
                if (puVar31 != (undefined4 *)0x0) {
                  *(undefined4 *)(iVar3 + iVar16) = 0x2cbc9d20;
                  puVar31[1] = 2;
                  *(undefined1 *)(puVar31 + 2) = 4;
                }
                puVar17 = puVar31;
                puVar25 = puStack_48;
                if (puStack_44 != puStack_48) {
                  do {
                    puVar10 = puVar25 + -3;
                    uVar6 = puVar25[-2];
                    uVar12 = puVar25[-1];
                    puVar17[-3] = *puVar10;
                    puVar17[-2] = uVar6;
                    puVar17[-1] = uVar12;
                    puVar25 = puVar10;
                    puVar17 = puVar17 + -3;
                  } while (puStack_44 != puVar10);
                  puVar17 = puVar31 + ((((uint)((int)puStack_48 + (-0xc - (int)puStack_44)) >> 2) *
                                        0x2aaaaaab & 0x3fffffff) + 1) * -3;
                }
                if (puStack_44 != (undefined4 *)0x0) {
                  FUN_0c9c1eac(puStack_44,uVar32);
                }
                puStack_48 = puVar31 + 3;
                puStack_44 = puVar17;
LAB_0c9c8ad2:
                bVar27 = false;
              }
              else {
                if (*(char *)(puStack_48 + -1) != '\x02') {
                  if (*(char *)(puStack_48 + -1) == '\x01') goto LAB_0c9c8ad2;
                  puVar31 = puStack_48;
                  if (puStack_48 < puStack_50) goto LAB_0c9c8d1a;
                  iVar16 = (int)puStack_48 - (int)puStack_44;
                  uVar11 = (iVar16 >> 2) * -0x55555555 + 1;
                  if (uVar11 < 0x15555556) goto LAB_0c9c8b94;
                  goto LAB_0c9c8e36;
                }
                bVar27 = true;
                iVar13 = iVar30 - puStack_48[-2];
                puStack_48 = puStack_48 + -3;
              }
              iStack_4c = 4;
              goto LAB_0c9c8350;
            }
          }
          else {
            if (pbVar24 < pbVar19) {
              pbVar28 = pbVar24 + 1;
              if (pbVar24 + 1 != pbVar19) {
                do {
                  pbVar15 = pbVar28 + 1;
                  if (*pbVar28 == 0x2f) break;
                  pbVar28 = pbVar15;
                } while (pbVar19 != pbVar15);
                goto LAB_0c9c8386;
              }
            }
            else {
              pbVar28 = pbVar24 + -1;
              if (pbVar28 == pbVar19) {
LAB_0c9c8df6:
                pcVar21 = (char *)0xffffffff;
                goto LAB_0c9c83a0;
              }
              do {
                if (*pbVar28 == 0x2f) break;
                pbVar28 = pbVar28 + -1;
              } while (pbVar28 != pbVar19);
LAB_0c9c8386:
              pcVar21 = (char *)((int)pbVar28 - (int)pbVar24);
              pbVar28 = pbVar24;
LAB_0c9c8388:
              pbVar24 = pbVar28;
              iVar30 = iVar13;
              if (pcVar21 != (char *)0x0) goto LAB_0c9c838e;
LAB_0c9c86ba:
              pbVar24 = pbVar28;
              if (pbVar28 == pbVar19) {
                bVar27 = true;
                goto LAB_0c9c86c4;
              }
LAB_0c9c83ac:
              if ((pbVar24 == (byte *)0x0) || (*pbVar24 != 0x2f)) {
LAB_0c9c83b6:
                if (puStack_44 == puStack_48) goto LAB_0c9c82a8;
                goto LAB_0c9c83c0;
              }
              if (pbVar24 < pbVar19) {
                do {
                  pbVar24 = pbVar24 + 1;
                  if (pbVar24 == pbVar19) goto LAB_0c9c83b6;
                } while (*pbVar24 == 0x2f);
              }
              else {
                do {
                  pbVar24 = pbVar24 + -1;
                  if (pbVar24 == pbVar19) goto LAB_0c9c83b6;
                } while (*pbVar24 == 0x2f);
              }
              if ((pbVar19 == pbVar24) || (*pbVar24 == 0x2f)) goto LAB_0c9c83b6;
              if (pbVar19 <= pbVar24) {
                pbVar28 = pbVar24 + -1;
                if (pbVar28 == pbVar19) goto LAB_0c9c8df6;
                do {
                  if (*pbVar28 == 0x2f) break;
                  pbVar28 = pbVar28 + -1;
                } while (pbVar19 != pbVar28);
                goto LAB_0c9c8386;
              }
              pbVar15 = pbVar24 + 1;
              if (pbVar24 + 1 != pbVar19) {
                do {
                  pbVar18 = pbVar15 + 1;
                  pbVar28 = pbVar15;
                  if (*pbVar15 == 0x2f) break;
                  pbVar15 = pbVar18;
                  pbVar28 = pbVar19;
                } while (pbVar19 != pbVar18);
                goto LAB_0c9c8386;
              }
            }
            pcVar21 = (char *)0x1;
          }
          bVar27 = true;
          uVar7 = 1;
          iStack_4c = 4;
        } while (*pbVar24 == 0x2e);
        if (*pbVar24 == 0x2f) {
          pcStack_54 = (char *)0x1;
          pbVar15 = pbVar24;
        }
        else {
          pcStack_54 = (char *)0x1;
          pbVar28 = pbVar24;
LAB_0c9c8ab0:
          pcVar21 = (char *)0x1;
          uVar7 = 2;
          pbVar15 = pbVar24;
          pbVar24 = pbVar28;
        }
      } while( true );
    }
  }
  puStack_50 = puStack_48 + 0x60;
LAB_0c9c82a8:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(ushort *)param_1 = (ushort)*param_1 & 1 | 0x2e02;
  goto LAB_0c9c82c6;
LAB_0c9c845e:
  uVar32 = puVar31[1];
  uVar22 = uVar22 & 1;
  if ((uVar32 == 0) || (pcVar21 = (char *)*puVar31, *pcVar21 != '/')) {
    FUN_0c9c803c(&uStack_34,&uStack_40);
    pcVar21 = pcStack_38;
    uVar20 = uStack_3c;
    if (uStack_30 != 0) {
      if (uVar22 == 0) {
        bVar1 = (byte)uStack_40 >> 1;
        if (bVar1 == 10) {
          uVar22 = 0x14;
          uVar32 = 10;
          uVar20 = 10;
          pcVar21 = (char *)((int)&uStack_40 + 1);
LAB_0c9c8844:
          uVar23 = uVar22 + 0x10 & 0xfffffff0;
          uVar22 = uVar23 >> 1;
LAB_0c9c884e:
          pcVar4 = (char *)FUN_0c9c1e5c(uVar23);
          pcVar2 = pcVar4;
          if (uVar20 != 0) goto LAB_0c9c898a;
          uVar20 = 1;
LAB_0c9c885e:
          if (uVar32 != 10) {
            FUN_0c9c1eac(pcVar21,uVar32 + 1);
          }
          uStack_40 = uVar22 << 1 | 1;
          uStack_3c = uVar20;
          pcStack_38 = pcVar2;
        }
        else {
          uStack_40 = CONCAT31(uStack_40._1_3_,(bVar1 + 1) * '\x02');
          pcVar4 = (char *)((int)&uStack_40 + bVar1 + 1);
        }
      }
      else {
        uVar22 = uStack_40 & 0xfffffffe;
        uVar32 = uVar22 - 1;
        if (uVar32 == uStack_3c) {
          if (uVar32 != 0xffffffef) {
            if (uVar32 < 0x7fffffe7) {
              if (uVar22 < uVar32 * 2) {
                uVar22 = uVar32 * 2;
              }
              if (10 < uVar22) goto LAB_0c9c8844;
              uVar22 = 5;
              uVar23 = 0xb;
              goto LAB_0c9c884e;
            }
            pcVar2 = (char *)FUN_0c9c1e5c(0xffffffef);
            uVar22 = 0x7ffffff7;
LAB_0c9c898a:
            func_0x0cbbb490(pcVar2,pcVar21,uVar20);
            pcVar4 = pcVar2 + uVar20;
            uVar20 = uVar20 + 1;
            goto LAB_0c9c885e;
          }
          goto LAB_0c9c8e36;
        }
        pcVar4 = pcStack_38 + uStack_3c;
        uStack_3c = uStack_3c + 1;
      }
      pcVar4[0] = '/';
      pcVar4[1] = '\0';
      uVar32 = puVar31[1];
      uVar22 = uStack_40 & 1;
    }
LAB_0c9c848e:
    pcVar21 = (char *)*puVar31;
    pcVar2 = pcVar21 + uVar32;
    uVar20 = uStack_3c;
    if (uVar22 == 0) {
      uVar22 = uStack_40 >> 1 & 0x7f;
      if (uVar32 != 0) {
        uVar23 = 10;
        pcVar4 = (char *)((int)&uStack_40 + 1);
        goto LAB_0c9c84b0;
      }
    }
    else if (uVar32 != 0) {
      uVar23 = (uStack_40 & 0xfffffffe) - 1;
      pcVar4 = pcStack_38;
      uVar22 = uStack_3c;
      goto LAB_0c9c84b0;
    }
  }
  else {
    if (uVar22 != 0) {
      *pcStack_38 = '\0';
      uVar32 = puVar31[1];
      uStack_3c = 0;
      uVar22 = uStack_40 & 1;
      goto LAB_0c9c848e;
    }
    uVar23 = 10;
    uStack_40 = uStack_40 & 0xffff0000;
    pcVar2 = pcVar21 + uVar32;
    pcVar4 = (char *)((int)&uStack_40 + 1);
    uVar22 = 0;
LAB_0c9c84b0:
    if ((pcVar21 < pcVar4) || (pcVar4 + uVar22 + 1 <= pcVar21)) {
      uVar20 = uVar22 + uVar32;
      if (uVar23 - uVar22 < uVar32) {
        if (-uVar23 - 0x11 < uVar20 - uVar23) goto LAB_0c9c8e36;
        if (uVar23 < 0x7fffffe7) {
          uVar32 = uVar23 << 1;
          if (uVar23 << 1 < uVar20) {
            uVar32 = uVar20;
          }
          if (uVar32 < 0xb) {
            uVar32 = 5;
            uVar26 = 0xb;
          }
          else {
            uVar26 = uVar32 + 0x10 & 0xfffffff0;
            uVar32 = uVar26 >> 1;
          }
          pcVar14 = (char *)FUN_0c9c1e5c(uVar26);
          if (uVar22 != 0) {
            func_0x0cbbb490();
          }
          if (uVar23 != 10) goto LAB_0c9c8708;
        }
        else {
          pcVar14 = (char *)FUN_0c9c1e5c();
          if (uVar22 != 0) {
            func_0x0cbbb490();
          }
          uVar32 = 0x7ffffff7;
LAB_0c9c8708:
          FUN_0c9c1eac(pcVar4,uVar23 + 1);
        }
        uStack_40 = uVar32 << 1 | 1;
        uStack_3c = uVar22;
        pcStack_38 = pcVar14;
      }
      pcVar4 = pcStack_38;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        pcVar4 = (char *)((int)&uStack_40 + 1);
      }
      pcVar4 = pcVar4 + uVar22;
      pcVar14 = pcVar4;
      if (pcVar21 != pcVar2) {
        uVar32 = (int)pcVar2 - (int)pcVar21;
        if ((uVar32 - 1 < 6) || ((uint)((int)pcVar4 - (int)(pcVar21 + 1)) < 3)) {
          pcVar21 = pcVar21 + -1;
          pcVar14 = pcVar4 + uVar32;
          do {
            pcVar21 = pcVar21 + 1;
            pcVar2 = pcVar4 + 1;
            *pcVar4 = *pcVar21;
            pcVar4 = pcVar2;
          } while (pcVar14 != pcVar2);
        }
        else {
          uVar22 = uVar32 & 0xfffffffc;
          pcVar14 = pcVar21;
          pcVar9 = pcVar4;
          do {
            pcVar5 = pcVar9;
            pcVar9 = pcVar5 + 4;
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar14;
            pcVar14 = pcVar14 + 4;
          } while (pcVar9 != pcVar4 + uVar22);
          if (uVar22 == uVar32) {
            pcVar14 = pcVar4 + uVar22;
          }
          else {
            *pcVar9 = pcVar21[uVar32 & 0xfffffffc];
            if (pcVar2 == pcVar21 + uVar22 + 1) {
              pcVar14 = pcVar4 + uVar32;
            }
            else {
              pcVar14 = pcVar4 + uVar32;
              pcVar5[5] = pcVar21[uVar22 + 1];
              if (pcVar2 != pcVar21 + uVar22 + 2) {
                pcVar4 = (char *)(uint)(byte)pcVar21[uVar22 + 2];
              }
              if (pcVar2 != pcVar21 + uVar22 + 2) {
                pcVar5[6] = (char)pcVar4;
              }
            }
          }
        }
      }
      *pcVar14 = '\0';
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar20 * '\x02');
        uVar20 = uStack_3c;
      }
    }
    else {
      if (0xffffffef < uVar32) goto LAB_0c9c8e36;
      if (uVar32 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar32 << 1));
        pcVar4 = (char *)((int)&uStack_34 + 1);
      }
      else {
        uVar22 = uVar32 + 0x10 & 0xfffffff0;
        pcVar4 = (char *)FUN_0c9c1e5c(uVar22);
        uStack_34 = uVar22 | 1;
        uStack_30 = uVar32;
        pcStack_2c = pcVar4;
      }
      uVar32 = uStack_3c;
      pcVar14 = pcVar4;
      if (pcVar21 != pcVar2) {
        uVar22 = (int)pcVar2 - (int)pcVar21;
        if ((uVar22 - 1 < 6) || ((uint)((int)pcVar4 - (int)(pcVar21 + 1)) < 3)) {
          pcVar21 = pcVar21 + -1;
          pcVar14 = pcVar4 + uVar22;
          do {
            pcVar21 = pcVar21 + 1;
            pcVar2 = pcVar4 + 1;
            *pcVar4 = *pcVar21;
            pcVar4 = pcVar2;
          } while (pcVar14 != pcVar2);
        }
        else {
          uVar20 = uVar22 & 0xfffffffc;
          pcVar14 = pcVar21;
          pcVar9 = pcVar4;
          do {
            pcVar5 = pcVar9;
            pcVar9 = pcVar5 + 4;
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar14;
            pcVar14 = pcVar14 + 4;
          } while (pcVar9 != pcVar4 + uVar20);
          if (uVar20 == uVar22) {
            pcVar14 = pcVar4 + uVar20;
          }
          else {
            *pcVar9 = pcVar21[uVar22 & 0xfffffffc];
            if ((pcVar2 == pcVar21 + uVar20 + 1) ||
               (pcVar5[5] = pcVar21[uVar20 + 1], pcVar2 == pcVar21 + uVar20 + 2)) {
              pcVar14 = pcVar4 + uVar22;
            }
            else {
              pcVar14 = pcVar4 + uVar22;
              pcVar5[6] = pcVar21[uVar20 + 2];
            }
          }
        }
      }
      *pcVar14 = '\0';
      uVar22 = uStack_34 & 1;
      pcVar21 = pcStack_2c;
      uVar20 = uStack_30;
      if ((uStack_34 & 1) == 0) {
        pcVar21 = (char *)((int)&uStack_34 + 1);
        uVar20 = uStack_34 >> 1 & 0x7f;
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        uVar29 = uStack_40 & 0xfffffffe;
        uVar26 = uVar29 - 1;
        if (uVar26 - uStack_3c < uVar20) {
          uStack_58 = uVar20 + uStack_3c;
          if (-uVar26 - 0x12 < uStack_58 - uVar26) goto LAB_0c9c8e36;
          pcStack_60 = pcStack_38;
          if (uVar26 < 0x7fffffe7) {
            uVar23 = uVar26 * 2;
            if (uVar26 * 2 < uStack_58) {
              uVar23 = uStack_58;
            }
            if (10 < uVar23) goto LAB_0c9c893c;
            uVar23 = 0xb;
            uStack_5c = 5;
            goto LAB_0c9c8946;
          }
          pcStack_54 = (char *)FUN_0c9c1e5c(0xffffffef);
          if (uVar32 != 0) {
            uStack_5c = 0x7ffffff7;
            goto LAB_0c9c8a6a;
          }
          func_0x0cbbb388(pcStack_54,pcVar21,uStack_58);
          uStack_5c = 0x7ffffff7;
LAB_0c9c88e6:
          FUN_0c9c1eac(pcStack_60,uVar29);
LAB_0c9c88ee:
          pcStack_38 = pcStack_54;
          uStack_40 = uStack_5c << 1 | 1;
          uStack_3c = uStack_58;
          pcStack_54[uStack_58] = '\0';
        }
        else {
          pcVar2 = pcStack_38;
          if (uVar20 != 0) {
LAB_0c9c8540:
            func_0x0cbbb490(pcVar2 + uVar32,pcVar21,uVar20);
            uVar20 = uVar20 + uVar32;
            uVar32 = uVar20;
            if (-1 < (int)(uStack_40 << 0x1f)) {
              uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar20 * '\x02');
              uVar32 = uStack_3c;
            }
            uStack_3c = uVar32;
            pcVar2[uVar20] = '\0';
          }
        }
      }
      else {
        uVar32 = uStack_40 >> 1 & 0x7f;
        if (10 - uVar32 < uVar20) {
          uStack_58 = uVar20 + uVar32;
          if (uStack_58 - 10 < 0xffffffe5) {
            uVar26 = 10;
            uVar23 = uStack_58;
            if (uStack_58 < 0x14) {
              uVar23 = 0x14;
            }
            uVar29 = 0xb;
            pcStack_60 = (char *)((int)&uStack_40 + 1);
LAB_0c9c893c:
            uVar23 = uVar23 + 0x10 & 0xfffffff0;
            uStack_5c = uVar23 >> 1;
LAB_0c9c8946:
            pcStack_54 = (char *)FUN_0c9c1e5c(uVar23);
            if (uVar32 != 0) {
LAB_0c9c8a6a:
              func_0x0cbbb490(pcStack_54,pcStack_60,uVar32);
            }
            func_0x0cbbb388(pcStack_54 + uVar32,pcVar21,uVar20);
            if (uVar26 != 10) goto LAB_0c9c88e6;
            goto LAB_0c9c88ee;
          }
          goto LAB_0c9c8e36;
        }
        if (uVar20 != 0) {
          pcVar2 = (char *)((int)&uStack_40 + 1);
          goto LAB_0c9c8540;
        }
      }
      uVar20 = uStack_3c;
      if (uVar22 != 0) {
        FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
        uVar20 = uStack_3c;
      }
    }
  }
  uStack_3c = uVar20;
  if (puStack_48 == puVar31 + 3) goto LAB_0c9c85e4;
  uVar22 = uStack_40 & 0xff;
  puVar31 = puVar31 + 3;
  goto LAB_0c9c845e;
LAB_0c9c85e4:
  if ((uVar11 != 0) &&
     (FUN_0c9c803c(&uStack_34,&uStack_40), pcVar21 = pcStack_38, uVar11 = uStack_3c, uStack_30 != 0)
     ) {
    if ((int)(uStack_40 << 0x1f) < 0) {
      uVar22 = uStack_40 & 0xfffffffe;
      uVar32 = uVar22 - 1;
      if (uVar32 == uStack_3c) {
        if (uVar32 == 0xffffffef) {
LAB_0c9c8e36:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar32 < 0x7fffffe7) {
          uVar20 = uVar32 * 2;
          if (uVar32 * 2 < uVar22) {
            uVar20 = uVar22;
          }
          if (10 < uVar20) goto LAB_0c9c8d7e;
          uVar22 = 0xb;
          goto LAB_0c9c8d86;
        }
        pcVar2 = (char *)FUN_0c9c1e5c(0xffffffef);
        uVar22 = 0x7ffffff7;
LAB_0c9c8dd8:
        func_0x0cbbb490(pcVar2,pcVar21,uVar11);
        pcVar4 = pcVar2 + uVar11;
        uVar11 = uVar11 + 1;
        goto LAB_0c9c8d96;
      }
      pcVar4 = pcStack_38 + uStack_3c;
      uStack_3c = uStack_3c + 1;
    }
    else {
      bVar1 = (byte)uStack_40 >> 1;
      if (bVar1 == 10) {
        uVar20 = 0x14;
        uVar32 = 10;
        uVar11 = 10;
        pcVar21 = (char *)((int)&uStack_40 + 1);
LAB_0c9c8d7e:
        uVar22 = uVar20 + 0x10 & 0xfffffff0;
LAB_0c9c8d86:
        pcVar4 = (char *)FUN_0c9c1e5c(uVar22);
        uVar22 = uVar22 >> 1;
        pcVar2 = pcVar4;
        if (uVar11 != 0) goto LAB_0c9c8dd8;
        uVar11 = 1;
LAB_0c9c8d96:
        if (uVar32 != 10) {
          FUN_0c9c1eac(pcVar21,uVar32 + 1);
        }
        uStack_40 = uVar22 << 1 | 1;
        uStack_3c = uVar11;
        pcStack_38 = pcVar2;
      }
      else {
        pcVar4 = (char *)((int)&uStack_40 + bVar1 + 1);
        uStack_40 = CONCAT31(uStack_40._1_3_,(bVar1 + 1) * '\x02');
      }
    }
    pcVar4[0] = '/';
    pcVar4[1] = '\0';
  }
  *param_1 = uStack_40;
  param_1[1] = uStack_3c;
  param_1[2] = (uint)pcStack_38;
LAB_0c9c82c6:
  if (puStack_44 == (undefined4 *)0x0) {
    return param_1;
  }
  FUN_0c9c1eac(puStack_44,(int)puStack_50 - (int)puStack_44);
  return param_1;
}


