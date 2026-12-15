// FUN_0c3d275c @ 0xc3d275c  (thumb)

uint * FUN_0c3d275c(uint *param_1,uint param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint *puVar13;
  code *pcVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  code *pcVar19;
  uint uVar20;
  code *pcVar21;
  code *pcVar22;
  byte *pbVar23;
  code *pcVar24;
  uint *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined1 **ppuVar28;
  uint uVar29;
  uint *puVar30;
  uint *unaff_r9;
  uint *puVar31;
  uint *puVar32;
  uint *unaff_r11;
  uint uVar33;
  uint *puVar34;
  uint *puVar35;
  code *pcVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 **ppuStack_208;
  code *pcStack_204;
  uint uStack_200;
  code *pcStack_1fc;
  undefined1 *puStack_1f8;
  undefined1 **ppuStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  code *pcStack_1e0;
  uint *puStack_1dc;
  undefined1 auStack_1d4 [16];
  undefined1 *puStack_1c4;
  undefined1 *apuStack_1c0 [22];
  undefined1 auStack_168 [324];
  byte *pbVar6;
  
  puVar30 = puRam2cda6564;
  uVar20 = 0x28aaeef9;
  puStack_1dc = puRam2cda6564;
  if (uRam2cda6548 != 0x28aaeef9) {
    uVar17 = uRam2cda6548;
    FUN_0ca3dfe4(0x2cbf7ddc,0xbf2,0);
    goto LAB_0c32cd74;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x200d31f0;
  }
  uVar33 = param_2;
  puStack_1ec = (uint *)(*(code *)*param_1)(param_1[2],uRam2cda655c);
  if (puStack_1ec == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1c4 = auStack_168;
  uVar20 = (uint)(pcRam2cda6560 + 7) >> 3;
  if (pcRam2cda6560 + 7 < (code *)0x88) {
    puStack_1f8 = auStack_1d4;
    func_0x0c596e18(puStack_1f8,0,uVar20);
    puStack_1dc = (uint *)0x0;
    puVar32 = puStack_1dc;
    if (pcRam2cda6574 == (code *)0x0) goto LAB_0c32c8d2;
LAB_0c32c7d4:
    puStack_1dc = puVar32;
    (*pcRam2cda6574)(puStack_1ec);
  }
  else {
    puStack_1f8 = (undefined1 *)(*(code *)*param_1)(param_1[2],uVar20);
    if (puStack_1f8 == (undefined1 *)0x0) {
      (*(code *)param_1[1])(param_1[2],puStack_1ec);
      return (uint *)0x0;
    }
    func_0x0c596e18(puStack_1f8,0,uVar20);
    puStack_1dc = (uint *)0x1;
    puVar32 = (uint *)0x1;
    if (pcRam2cda6574 != (code *)0x0) goto LAB_0c32c7d4;
LAB_0c32c8d2:
    pcVar21 = pcRam2cda6574;
    func_0x0c596e18(puStack_1ec,pcRam2cda6574,uRam2cda655c);
    *puStack_1ec = 0x2cda6548;
    if (pcRam2cda6560 != (code *)0x0) {
      uVar33 = 0x2c;
      pcVar22 = pcRam2cda6560;
      do {
        while ((puVar16 = (undefined4 *)puRam2cda6564[(int)pcVar21 * 0xb + 6], puStack_1e4 = param_3
               , puVar16 == (undefined4 *)0x0 || ((byte)puRam2cda6564[(int)pcVar21 * 0xb + 2] == 2))
              ) {
LAB_0c32c918:
          pcVar21 = pcVar21 + 1;
          if (pcVar22 <= pcVar21) goto LAB_0c32c7d8;
        }
        uVar20 = (uint)*(byte *)((int)puRam2cda6564 + (int)pcVar21 * 0x2c + 9);
        pbVar23 = (byte *)(puRam2cda6564[(int)pcVar21 * 0xb + 4] + (int)puStack_1ec);
        if (0xc < uVar20) {
          if (uVar20 - 0xd < 4) {
            switch(uVar20) {
            case 0xe:
            case 0x10:
              *(undefined4 **)pbVar23 = puVar16;
              pcVar22 = pcRam2cda6560;
              break;
            case 0xf:
              goto LAB_0c32cd48;
            default:
              goto LAB_0c32c910;
            }
          }
          goto LAB_0c32c918;
        }
        if ((1 << uVar20 & 0xb38U) == 0) {
LAB_0c32c910:
          *(undefined4 *)pbVar23 = *puVar16;
          pcVar22 = pcRam2cda6560;
          goto LAB_0c32c918;
        }
LAB_0c32cd48:
        uVar9 = puVar16[1];
        *(undefined4 *)pbVar23 = *puVar16;
        *(undefined4 *)(pbVar23 + 4) = uVar9;
        pcVar21 = pcVar21 + 1;
        pcVar22 = pcRam2cda6560;
      } while (pcVar21 < pcRam2cda6560);
    }
  }
LAB_0c32c7d8:
  if (param_2 != 0) {
    unaff_r11 = (uint *)0x0;
    uStack_200 = 0;
    pcStack_1fc = (code *)0x0;
    pcStack_1e0 = (code *)0x0;
    ppuStack_1f4 = (undefined1 **)0x2cda6548;
    puStack_1f0 = puStack_1dc;
    puStack_1e4 = param_1;
code_r0x0c32c7f8:
    uVar17 = (uint)(byte)*param_3;
    if (uVar17 < 8) goto FUN_0c32c85e;
    puStack_1dc = (uint *)(uVar17 & 7);
    uVar20 = (uVar17 << 0x19) >> 0x1c;
    if ((int)(uVar17 << 0x18) < 0) {
      if (param_2 == 1) goto FUN_0c32c85e;
      uVar17 = (uint)*(byte *)((int)param_3 + 1);
      unaff_r9 = puVar30;
      if ((char)*(byte *)((int)param_3 + 1) < '\0') {
        uVar20 = uVar20 | (uVar17 & 0x7f) << 4;
        if (param_2 < 3) goto FUN_0c32c85e;
        uVar17 = (uint)*(byte *)((int)param_3 + 2);
        if ((char)*(byte *)((int)param_3 + 2) < '\0') {
          uVar20 = uVar20 | (uVar17 & 0x7f) << 0xb;
          if (param_2 < 4) goto FUN_0c32c85e;
          uVar17 = (uint)*(byte *)((int)param_3 + 3);
          if ((char)*(byte *)((int)param_3 + 3) < '\0') {
            if ((param_2 < 5) || ((char)(byte)param_3[1] < '\0')) goto FUN_0c32c85e;
            uVar20 = uVar20 | (uVar17 & 0x7f) << 0x12;
            uVar33 = 5;
            iVar15 = 0x19;
            uVar17 = (uint)(byte)param_3[1];
          }
          else {
            uVar33 = 4;
            iVar15 = 0x12;
          }
        }
        else {
          uVar33 = 3;
          iVar15 = 0xb;
        }
      }
      else {
LAB_0c32cd74:
        uVar33 = 2;
        iVar15 = 4;
        puVar30 = unaff_r9;
      }
      uVar20 = uVar20 | uVar17 << iVar15;
    }
    else {
      uVar33 = 1;
    }
    if ((puVar30 == (uint *)0x0) || (puVar30[1] != uVar20)) {
      puVar4 = ppuStack_1f4[10];
      if (ppuStack_1f4[9] != (undefined1 *)0x0) {
        puVar3 = ppuStack_1f4[9];
        iVar15 = 0;
        while (puVar18 = puVar3, (undefined1 *)0x1 < puVar18) {
          iVar10 = iVar15 + ((uint)puVar18 >> 1);
          iVar11 = *(int *)(puVar4 + iVar10 * 8);
          puVar3 = (undefined1 *)((uint)puVar18 >> 1);
          if (iVar11 <= (int)uVar20) {
            if ((int)uVar20 <
                (*(int *)(puVar4 + iVar10 * 8 + 0xc) - *(int *)(puVar4 + iVar10 * 8 + 4)) + iVar11)
            {
              pcVar21 = (code *)((uVar20 - iVar11) + *(int *)(puVar4 + iVar10 * 8 + 4));
              goto LAB_0c32c9c6;
            }
            puVar3 = puVar18 + (iVar15 - (iVar10 + 1));
            iVar15 = iVar10 + 1;
          }
        }
        if (puVar18 != (undefined1 *)0x0) {
          iVar11 = *(int *)(puVar4 + iVar15 * 8);
          if ((iVar11 <= (int)uVar20) &&
             ((int)uVar20 <
              (*(int *)(puVar4 + iVar15 * 8 + 0xc) - *(int *)(puVar4 + iVar15 * 8 + 4)) + iVar11)) {
            pcVar21 = (code *)((uVar20 - iVar11) + *(int *)(puVar4 + iVar15 * 8 + 4));
LAB_0c32c9c6:
            if (-1 < (int)pcVar21) {
              puVar30 = (uint *)(ppuStack_1f4[7] + (int)pcVar21 * 0x2c);
              pcStack_1fc = pcVar21;
              puVar32 = puVar30;
              if (puVar30 != (uint *)0x0) goto LAB_0c32c9dc;
              goto LAB_0c32c9fe;
            }
          }
        }
      }
      uStack_200 = uStack_200 + 1;
      puVar32 = (uint *)0x0;
    }
    else {
LAB_0c32c9dc:
      puVar32 = puVar30;
      if ((byte)puVar30[2] == 0) {
        puStack_1f8[(uint)pcStack_1fc >> 3] =
             (byte)(1 << ((uint)pcStack_1fc & 7)) | puStack_1f8[(uint)pcStack_1fc >> 3];
      }
    }
LAB_0c32c9fe:
    pbVar23 = (byte *)((int)param_3 + uVar33);
    pbVar26 = (byte *)(param_2 - uVar33);
    switch(puStack_1dc) {
    case (uint *)0x0:
      if (pbVar26 == (byte *)0x0) break;
      if ((char)*pbVar23 < '\0') {
        if (pbVar26 < (byte *)0x2) {
          pbVar27 = (byte *)0x1;
code_r0x0c32d9ac:
          pbVar12 = pbVar26;
          if ((byte *)0x9 < pbVar26) {
            pbVar12 = (byte *)0xa;
          }
          if (pbVar12 == pbVar27) break;
        }
        else if ((char)pbVar23[1] < '\0') {
          if (pbVar26 < (byte *)0x3) {
            pbVar27 = (byte *)0x2;
            goto code_r0x0c32d9ac;
          }
          if ((char)pbVar23[2] < '\0') {
            if (pbVar26 < (byte *)0x4) {
              pbVar27 = (byte *)0x3;
              goto code_r0x0c32d9ac;
            }
            if ((char)pbVar23[3] < '\0') {
              if (pbVar26 < (byte *)0x5) {
                pbVar27 = (byte *)0x4;
                goto code_r0x0c32d9ac;
              }
              if ((char)pbVar23[4] < '\0') {
                if (pbVar26 < (byte *)0x6) {
                  pbVar27 = (byte *)0x5;
                  goto code_r0x0c32d9ac;
                }
                if ((char)pbVar23[5] < '\0') {
                  if (pbVar26 < (byte *)0x7) {
                    pbVar27 = (byte *)0x6;
                    goto code_r0x0c32d9ac;
                  }
                  if ((char)pbVar23[6] < '\0') {
                    if (pbVar26 < (byte *)0x8) {
                      pbVar27 = (byte *)0x7;
                      goto code_r0x0c32d9ac;
                    }
                    if ((char)pbVar23[7] < '\0') {
                      if (pbVar26 < (byte *)0x9) {
                        pbVar27 = (byte *)0x8;
                        goto code_r0x0c32d9ac;
                      }
                      if ((char)pbVar23[8] < '\0') {
                        if (pbVar26 < (byte *)0xa) {
                          pbVar27 = (byte *)0x9;
                          goto code_r0x0c32d9ac;
                        }
                        if ((char)pbVar23[9] < '\0') break;
                        pbVar27 = (byte *)0x9;
                      }
                      else {
                        pbVar27 = (byte *)0x8;
                      }
                    }
                    else {
                      pbVar27 = (byte *)0x7;
                    }
                  }
                  else {
                    pbVar27 = (byte *)0x6;
                  }
                }
                else {
                  pbVar27 = (byte *)0x5;
                }
              }
              else {
                pbVar27 = (byte *)0x4;
              }
            }
            else {
              pbVar27 = (byte *)0x3;
            }
          }
          else {
            pbVar27 = (byte *)0x2;
          }
        }
        else {
          pbVar27 = (byte *)0x1;
        }
      }
      else {
        pbVar27 = (byte *)0x0;
      }
      pbVar27 = pbVar27 + 1;
      puStack_1e8 = puStack_1dc;
code_r0x0c32ca42:
      if ((uint *)(1 << ((uint)(pcStack_1e0 + 4) & 0xff)) == unaff_r11) {
        if (pcStack_1e0 != (code *)0x16) {
          pcVar21 = pcStack_1e0 + 5;
          pcStack_1e0 = pcStack_1e0 + 1;
          puVar31 = (uint *)(*(code *)*puStack_1e4)(puStack_1e4[2],0x14 << ((uint)pcVar21 & 0xff));
          apuStack_1c0[(int)(pcStack_1e0 + -1)] = (undefined1 *)puVar31;
          if (puVar31 != (uint *)0x0) {
            unaff_r11 = (uint *)0x1;
            goto code_r0x0c32ca64;
          }
          goto code_r0x0c32c866;
        }
        (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1ec);
        goto code_r0x0c32c872;
      }
      puVar31 = (uint *)(apuStack_1c0[(int)(pcStack_1e0 + -1)] + (int)unaff_r11 * 0x14);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
code_r0x0c32ca64:
      puVar31[2] = (uint)puVar32;
      puVar31[3] = (uint)pbVar27;
      *(char *)(puVar31 + 1) = (char)puStack_1dc;
      *puVar31 = uVar20;
      *(char *)((int)puVar31 + 5) = (char)puStack_1e8;
      puVar31[4] = (uint)pbVar23;
      if ((puVar32 != (uint *)0x0) && ((byte)puVar32[2] == 2)) {
        pbVar12 = (byte *)(puVar32[3] + (int)puStack_1ec);
        if ((puStack_1dc == (uint *)0x2) &&
           ((uVar20 = (uint)*(byte *)((int)puVar32 + 9), (int)(puVar32[7] << 0x1f) < 0 ||
            (2 < uVar20 - 0xe)))) {
          uVar17 = (int)pbVar27 - (int)puStack_1e8;
          if (uVar20 < 0xb) {
            uVar20 = 1 << uVar20;
            if ((uVar20 & 0x15b) != 0) goto code_r0x0c32cd8a;
            if ((uVar20 & 0x484) == 0) {
              if ((uVar20 & 0x220) != 0) {
code_r0x0c32cd2e:
                if ((uVar17 & 7) == 0) {
                  uVar17 = uVar17 >> 3;
                  goto code_r0x0c32cd38;
                }
              }
              break;
            }
            if ((uVar17 & 3) != 0) break;
            uVar17 = uVar17 >> 2;
          }
          else {
            if (uVar20 == 0xc) goto code_r0x0c32cd38;
            if (uVar20 != 0xd) {
              if (uVar20 == 0xb) goto code_r0x0c32cd2e;
              break;
            }
code_r0x0c32cd8a:
            if (uVar17 != 0) {
              uVar17 = 0;
              pbVar6 = (byte *)((int)puStack_1e8 + (int)pbVar23);
              do {
                pbVar5 = pbVar6 + 1;
                if (-1 < (char)*pbVar6) {
                  uVar17 = uVar17 + 1;
                }
                pbVar6 = pbVar5;
              } while (pbVar5 != pbVar23 + (int)pbVar27);
            }
          }
code_r0x0c32cd38:
          *(uint *)pbVar12 = *(int *)pbVar12 + uVar17;
        }
        else {
          *(int *)pbVar12 = *(int *)pbVar12 + 1;
        }
      }
      param_3 = (uint *)(pbVar23 + (int)pbVar27);
      param_2 = (int)pbVar26 - (int)pbVar27;
      if (param_2 == 0) goto code_r0x0c32ca8e;
      goto code_r0x0c32c7f8;
    case (uint *)0x1:
      if ((byte *)0x7 < pbVar26) {
        pbVar27 = (byte *)0x8;
        puStack_1e8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x2:
      if (pbVar26 != (byte *)0x0) {
        uVar17 = *pbVar23 & 0x7f;
        if ((int)((uint)*pbVar23 << 0x18) < 0) {
          if (pbVar26 < (byte *)0x2) {
            pbVar27 = (byte *)0x1;
code_r0x0c32d9c0:
            pbVar12 = pbVar26;
            if ((byte *)0x4 < pbVar26) {
              pbVar12 = (byte *)0x5;
            }
            if (pbVar12 == pbVar27) break;
            puStack_1e8 = (uint *)(pbVar27 + 1);
          }
          else {
            uVar17 = uVar17 | (pbVar23[1] & 0x7f) << 7;
            if ((int)((uint)pbVar23[1] << 0x18) < 0) {
              if (pbVar26 < (byte *)0x3) {
                pbVar27 = (byte *)0x2;
                goto code_r0x0c32d9c0;
              }
              uVar17 = uVar17 | (pbVar23[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                if (pbVar26 < (byte *)0x4) {
                  pbVar27 = (byte *)0x3;
                  goto code_r0x0c32d9c0;
                }
                uVar17 = uVar17 | (pbVar23[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                  if (pbVar26 < (byte *)0x5) {
                    pbVar27 = (byte *)0x4;
                    goto code_r0x0c32d9c0;
                  }
                  if (((char)pbVar23[4] < '\0') ||
                     (uVar17 = uVar17 | (uint)pbVar23[4] << 0x1c, (int)uVar17 < 0)) break;
                  puStack_1e8 = (uint *)0x5;
                }
                else {
                  puStack_1e8 = (uint *)0x4;
                }
              }
              else {
                puStack_1e8 = (uint *)0x3;
              }
            }
            else {
              puStack_1e8 = (uint *)0x2;
            }
          }
        }
        else {
          puStack_1e8 = (uint *)0x1;
        }
        pbVar27 = (byte *)(uVar17 + (int)puStack_1e8);
        if (pbVar27 <= pbVar26) goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x5:
      if ((byte *)0x3 < pbVar26) {
        pbVar27 = (byte *)0x4;
        puStack_1e8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
    }
FUN_0c32c85e:
code_r0x0c32c866:
    (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1ec);
    if (pcStack_1e0 != (code *)0x0) {
code_r0x0c32c872:
      pcVar21 = (code *)0x1;
      ppuVar28 = &puStack_1c4;
      do {
        ppuVar28 = ppuVar28 + 1;
        if (*ppuVar28 != (undefined1 *)0x0) {
          (*(code *)puStack_1e4[1])(puStack_1e4[2]);
        }
        pcVar21 = pcVar21 + 1;
      } while (pcVar21 <= pcStack_1e0);
    }
    goto LAB_0c32c88c;
  }
  pcStack_1e0 = pcRam2cda6560;
  puStack_1f0 = (uint *)0x0;
  if (pcRam2cda6560 == (code *)0x0) goto LAB_0c32ce3e;
  uStack_200 = 0;
  pcStack_1e0 = (code *)0x0;
  pcVar21 = pcRam2cda6560;
  ppuVar28 = (undefined1 **)0x2cda6548;
LAB_0c32caa8:
  pcVar22 = (code *)0x0;
  puVar30 = (uint *)0x2c;
  puVar32 = (uint *)0x174c7;
  do {
    pcVar19 = (code *)0x1;
    puVar4 = ppuVar28[7];
    pcVar24 = (code *)(puVar4 + (int)pcVar22 * 0x2c);
    if (pcVar24 != (code *)0x0) {
      if (pcVar24[8] == (code)0x2) {
        puVar31 = puStack_1ec;
        if (0x10 < (byte)pcVar24[9]) goto LAB_0c32d956;
        uVar20 = 1 << (uint)(byte)pcVar24[9];
        if ((uVar20 & 0x174c7) == 0) {
          if ((uVar20 & 0x8b38) == 0) goto LAB_0c32d956;
          uVar33 = 8;
        }
        else {
          uVar33 = 4;
        }
        iVar15 = *(int *)((int)puStack_1ec + *(int *)(pcVar24 + 0xc));
        if (iVar15 != 0) {
          pbVar23 = (byte *)((int)puStack_1ec + *(int *)(pcVar24 + 0xc));
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          if (*puStack_1ec == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            puVar34 = puStack_1ec;
            goto code_r0x0c32dae8;
          }
          iVar15 = (*(code *)*param_1)(param_1[2],uVar33 * iVar15);
          if (iVar15 == 0) {
            pcVar21 = (code *)ppuVar28[6];
            pcVar22 = pcVar22 + 1;
            if (pcVar22 < pcVar21) {
              do {
                while (ppuVar28[7][(int)pcVar22 * 0x2c + 8] != '\x02') {
                  pcVar22 = pcVar22 + 1;
                  if (pcVar21 <= pcVar22) goto LAB_0c32cdd8;
                }
                iVar15 = (int)pcVar22 * 0x2c;
                pcVar22 = pcVar22 + 1;
                pbVar23 = (byte *)((int)puStack_1ec + *(int *)(ppuVar28[7] + iVar15 + 0xc));
                pbVar23[0] = 0;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                pcVar21 = (code *)ppuVar28[6];
              } while (pcVar22 < pcVar21);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puStack_1ec + *(int *)(pcVar24 + 0x10)) = iVar15;
          pcVar21 = (code *)ppuVar28[6];
        }
      }
      else if (((pcVar24[8] == (code)0x0) && (*(int *)(pcVar24 + 0x18) == 0)) &&
              (bVar2 = (byte)puStack_1f8[(uint)pcVar22 >> 3] >> ((uint)pcVar22 & 7),
              (bVar2 & 1) == 0)) {
        pcVar22 = pcVar22 + 1;
        if (pcVar21 <= pcVar22) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
    pcVar22 = pcVar22 + 1;
  } while (pcVar22 < pcVar21);
code_r0x0c32ce26:
  if (uStack_200 != 0) {
    uVar20 = (*(code *)*param_1)(param_1[2],uStack_200 << 4);
    puStack_1ec[2] = uVar20;
    if (uVar20 == 0) {
LAB_0c32cdd8:
      FUN_0c32c594(puStack_1ec,param_1);
      puStack_1e4 = param_1;
      puStack_1f0 = puStack_1dc;
      if (pcStack_1e0 != (code *)0x0) {
        pcVar21 = (code *)0x1;
        ppuVar28 = &puStack_1c4;
        do {
          ppuVar28 = ppuVar28 + 1;
          if (*ppuVar28 != (undefined1 *)0x0) {
            (*(code *)param_1[1])(param_1[2]);
          }
          pcVar21 = pcVar21 + 1;
        } while (pcVar21 <= pcStack_1e0);
      }
LAB_0c32c88c:
      if (puStack_1f0 != (uint *)0x0) {
        (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1f8);
      }
      return (uint *)0x0;
    }
  }
LAB_0c32ce3e:
  ppuStack_208 = &puStack_1c4;
  pcStack_204 = (code *)0x0;
  puVar31 = puStack_1dc;
  puVar32 = puStack_1ec;
  ppuStack_1f4 = ppuStack_208;
LAB_0c32ce50:
  pcVar22 = (code *)*ppuStack_208;
  if (pcStack_204 == pcStack_1e0) {
    if (puStack_1f0 == (uint *)0x0) goto LAB_0c32cfaa;
    puStack_1e8 = puStack_1f0;
  }
  else {
    puStack_1e8 = (uint *)(1 << ((uint)(pcStack_204 + 4) & 0xff));
  }
  puVar30 = (uint *)0x0;
  ppuStack_208 = ppuStack_208 + 1;
LAB_0c32ce6c:
  uVar20 = *(uint *)(pcVar22 + 8);
  if (uVar20 == 0) {
    uVar20 = puVar32[1];
    uVar17 = puVar32[2];
    puVar32[1] = uVar20 + 1;
    *(undefined4 *)(uVar17 + uVar20 * 0x10) = *(undefined4 *)pcVar22;
    iVar11 = uVar17 + uVar20 * 0x10;
    *(code *)(iVar11 + 4) = pcVar22[4];
    *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(pcVar22 + 0xc);
    iVar15 = (*(code *)*param_1)(param_1[2]);
    *(int *)(iVar11 + 0xc) = iVar15;
    if (iVar15 != 0) {
      func_0x0c595e30(iVar15,*(undefined4 *)(pcVar22 + 0x10),*(undefined4 *)(iVar11 + 8));
      goto LAB_0c32cf8e;
    }
    goto LAB_0c32cdd8;
  }
  pcVar24 = (code *)(*(int *)(uVar20 + 0x10) + (int)puVar32);
  switch(*(undefined1 *)(uVar20 + 8)) {
  case 0:
    iVar15 = FUN_0c32e0dc(pcVar22,pcVar24,param_1,1);
    if (iVar15 != 0) goto LAB_0c32cf8e;
    goto LAB_0c32cdd8;
  case 1:
  case 3:
    if (*(int *)(uVar20 + 0x1c) << 0x1d < 0) {
      uVar33 = *(uint *)((int)puVar32 + *(int *)(uVar20 + 0xc));
      ppuVar28 = (undefined1 **)((int)puVar32 + *(int *)(uVar20 + 0xc));
      if (uVar33 != 0) {
        uStack_200 = *puVar32;
        iVar15 = *(int *)(uStack_200 + 0x28);
        if (*(code **)(uStack_200 + 0x24) != (code *)0x0) {
          pcVar14 = (code *)0x0;
          pcVar21 = *(code **)(uStack_200 + 0x24);
          pcStack_1fc = pcVar24;
LAB_0c32ced4:
          while (pcVar19 = pcVar21, (code *)0x1 < pcVar19) {
            pcVar24 = pcVar14 + ((uint)pcVar19 >> 1);
            iVar11 = *(int *)(iVar15 + (int)pcVar24 * 8);
            uVar37 = CONCAT44(iVar11,iVar15);
            puStack_1e4 = (uint *)(iVar15 + (int)pcVar24 * 8);
            pcVar21 = (code *)((uint)pcVar19 >> 1);
            pcVar36 = pcVar14;
            if (iVar11 <= (int)uVar33) goto LAB_0c32d95a;
          }
          if (pcVar19 != (code *)0x0) {
            iVar10 = iVar15 + (int)pcVar14 * 8;
            iVar15 = *(int *)(iVar15 + (int)pcVar14 * 8);
            iVar11 = *(int *)(iVar10 + 4);
            if ((iVar15 <= (int)uVar33) &&
               ((int)uVar33 < (*(int *)(iVar10 + 0xc) - iVar11) + iVar15)) {
              iVar11 = (uVar33 - iVar15) + iVar11;
              do {
                if (iVar11 < 0) break;
                pcVar19 = (code *)(iVar11 * 0x2c + *(int *)(uStack_200 + 0x1c));
                uVar20 = (uint)(byte)pcVar19[9];
                pcVar24 = pcStack_1fc;
                puVar31 = puVar30;
                if (uVar20 < 0x11) {
                  if ((1 << uVar20 & 0x174c7U) == 0) {
                    if ((1 << uVar20 & 0x8b38U) == 0) goto LAB_0c32d956;
                    puVar31 = (uint *)0x8;
                  }
                  else {
                    puVar31 = (uint *)0x4;
                  }
                  if (uVar20 == 0xf) {
                    if ((*(int *)(pcStack_1fc + 4) != 0) &&
                       ((*(int *)(pcVar19 + 0x18) == 0 ||
                        (*(int *)(pcStack_1fc + 4) != *(int *)(*(int *)(pcVar19 + 0x18) + 4))))) {
LAB_0c32cf52:
                      (*(code *)param_1[1])(param_1[2]);
                    }
                  }
                  else if (uVar20 == 0x10) {
                    iVar15 = *(int *)pcStack_1fc;
                    if ((iVar15 != 0) && (*(int *)(pcVar19 + 0x18) != iVar15)) {
                      FUN_0c32c594(iVar15,param_1);
                    }
                  }
                  else if (((uVar20 == 0xe) && (*(int *)pcStack_1fc != 0)) &&
                          (*(int *)(pcVar19 + 0x18) != *(int *)pcStack_1fc)) goto LAB_0c32cf52;
                  func_0x0c596e18(pcStack_1fc,0,puVar31);
                  goto code_r0x0c32cf62;
                }
LAB_0c32d956:
                pcVar36 = (code *)0xc32d95b;
                uVar37 = FUN_0c32ac44();
                puVar30 = puVar31;
LAB_0c32d95a:
                iVar11 = (int)((ulonglong)uVar37 >> 0x20);
                iVar15 = (int)uVar37;
                pcVar14 = pcVar24 + 1;
                if ((int)((puStack_1e4[3] - puStack_1e4[1]) + iVar11) <= (int)uVar33)
                goto code_r0x0c32d96c;
                iVar11 = (uVar33 - iVar11) + puStack_1e4[1];
              } while( true );
            }
          }
        }
        goto LAB_0c32cdd8;
      }
code_r0x0c32cf62:
      iVar15 = FUN_0c32e0dc(pcVar22,pcVar24,param_1,1);
      if (iVar15 == 0) goto LAB_0c32cdd8;
      *ppuVar28 = *(undefined1 **)pcVar22;
    }
    else {
      iVar15 = FUN_0c32e0dc(pcVar22,pcVar24,param_1,1);
      if (iVar15 == 0) goto LAB_0c32cdd8;
      if (*(int *)(*(int *)(pcVar22 + 8) + 0xc) != 0) {
        pbVar23 = (byte *)((int)puVar32 + *(int *)(*(int *)(pcVar22 + 8) + 0xc));
        pbVar23[0] = 1;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
      }
    }
    goto LAB_0c32cf8e;
  case 2:
    uVar33 = (uint)*(byte *)(uVar20 + 9);
    if (pcVar22[4] != (code)0x2) {
      pcVar19 = *(code **)(uVar20 + 0xc);
      ppuVar28 = (undefined1 **)((int)puVar32 + (int)pcVar19);
      if (0x10 < uVar33) goto LAB_0c32d956;
code_r0x0c32d8e6:
      uVar33 = 1 << uVar33;
      if ((uVar33 & 0x174c7) == 0) {
        pcVar19 = (code *)0x8b38;
        if ((uVar33 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar15 = 8;
      }
      else {
        iVar15 = 4;
      }
      iVar15 = FUN_0c32e0dc(pcVar22,(int)*ppuVar28 * iVar15 + *(int *)pcVar24,param_1,0);
      if (iVar15 != 0) {
        *ppuVar28 = *ppuVar28 + 1;
        goto LAB_0c32cf8e;
      }
      goto LAB_0c32cdd8;
    }
    pcVar19 = *(code **)(uVar20 + 0xc);
    ppuVar28 = (undefined1 **)((int)puVar32 + (int)pcVar19);
    if ((-1 < *(int *)(uVar20 + 0x1c) << 0x1f) && (uVar33 - 0xe < 3)) goto code_r0x0c32d8e6;
    if (0x10 < uVar33) goto LAB_0c32d956;
    pcVar19 = (code *)(1 << uVar33);
    if (((uint)pcVar19 & 0x174c7) == 0) {
      if (((uint)pcVar19 & 0x8b38) == 0) goto LAB_0c32d956;
      iVar15 = 8;
    }
    else {
      iVar15 = 4;
    }
    uVar20 = (uint)(byte)pcVar22[5];
    puVar4 = *ppuVar28;
    iVar11 = (int)puVar4 * iVar15 + *(int *)pcVar24;
    pbVar23 = (byte *)(*(int *)(pcVar22 + 0x10) + uVar20);
    puVar25 = (uint *)(*(int *)(pcVar22 + 0xc) - uVar20);
    switch(uVar33) {
    case 0:
    case 0xd:
      if (puVar25 != (uint *)0x0) {
        puVar34 = puVar25;
        if ((uint *)0x9 < puVar25) {
          puVar34 = (uint *)0xa;
        }
        puVar35 = (uint *)(iVar11 + -4);
        uVar20 = (uint)*pbVar23;
        puVar7 = (uint *)0x0;
        if (-1 < (char)*pbVar23) goto code_r0x0c32d31c;
code_r0x0c32d212:
        if (puVar25 < (uint *)0x2) {
          puVar13 = (uint *)0x1;
          goto code_r0x0c32d2a4;
        }
        if (-1 < (char)pbVar23[1]) {
          if (puVar34 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar26 = (byte *)0x2;
          uVar20 = uVar20 & 0x7f | (pbVar23[1] & 0x7f) << 7;
          goto code_r0x0c32d2f4;
        }
        if (puVar25 < (uint *)0x3) {
          puVar13 = (uint *)0x2;
code_r0x0c32d2a4:
          if (puVar34 == puVar13) goto LAB_0c32cdd8;
          uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
          pbVar26 = (byte *)((int)puVar13 + 1);
          if (puVar13 == (uint *)0x1) goto code_r0x0c32d2f4;
        }
        else {
          if ((char)pbVar23[2] < '\0') {
            if (puVar25 < (uint *)0x4) {
              puVar13 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar23[3]) {
                if (puVar34 != (uint *)0x3) {
                  pbVar26 = (byte *)0x4;
                  goto code_r0x0c32df3e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar25 < (uint *)0x5) {
                puVar13 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar23[4]) {
                  if (puVar34 != (uint *)0x4) {
                    pbVar26 = (byte *)0x5;
                    goto code_r0x0c32df3e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar25 < (uint *)0x6) {
                  puVar13 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar23[5]) {
                    if (puVar34 != (uint *)0x5) {
                      pbVar26 = (byte *)0x6;
                      goto code_r0x0c32df3e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar25 < (uint *)0x7) {
                    puVar13 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar23[6]) {
                      if (puVar34 != (uint *)0x6) {
                        pbVar26 = (byte *)0x7;
                        goto code_r0x0c32df3e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar25 < (uint *)0x8) {
                      puVar13 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar23[7]) {
                        if (puVar34 != (uint *)0x7) {
                          pbVar26 = (byte *)0x8;
                          goto code_r0x0c32df3e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar25 < (uint *)0x9) {
                        puVar13 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar23[8]) {
                          if (puVar34 != (uint *)0x8) {
                            pbVar26 = (byte *)0x9;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar25) {
                          if ((char)pbVar23[9] < '\0') {
                            puVar13 = (uint *)0xa;
                            goto code_r0x0c32d2a4;
                          }
                          if (puVar34 != (uint *)0x9) {
                            pbVar26 = (byte *)0xa;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar13 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d2a4;
          }
          if (puVar34 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar26 = (byte *)0x3;
code_r0x0c32df3e:
          uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
        }
        uVar20 = uVar20 | (pbVar23[2] & 0x7f) << 0xe;
        if (pbVar26 != (byte *)0x3) {
          uVar17 = (pbVar23[3] & 0x7f) << 0x15;
          uVar20 = uVar20 | uVar17;
          if (pbVar26 != (byte *)0x4) {
            uVar17 = (uint)pbVar23[4];
          }
          if (pbVar26 != (byte *)0x4) {
            uVar20 = uVar20 | uVar17 << 0x1c;
          }
        }
code_r0x0c32d2f4:
        while( true ) {
          puVar25 = (uint *)((int)puVar25 - (int)pbVar26);
          puVar35 = puVar35 + 1;
          *puVar35 = uVar20;
          puVar7 = (uint *)((int)puVar7 + 1);
          pbVar23 = pbVar23 + (int)pbVar26;
          if (puVar25 == (uint *)0x0) goto code_r0x0c32db80;
          puVar34 = puVar25;
          if ((uint *)0x9 < puVar25) {
            puVar34 = (uint *)0xa;
          }
          uVar20 = (uint)*pbVar23;
          if ((char)*pbVar23 < '\0') break;
code_r0x0c32d31c:
          pbVar26 = (byte *)0x1;
        }
        goto code_r0x0c32d212;
      }
      break;
    case 1:
      if (puVar25 != (uint *)0x0) {
        puVar34 = puVar25;
        if ((uint *)0x9 < puVar25) {
          puVar34 = (uint *)0xa;
        }
        puVar35 = (uint *)(iVar11 + -4);
        uVar20 = (uint)*pbVar23;
        puVar7 = (uint *)0x0;
        if (-1 < (char)*pbVar23) goto code_r0x0c32d8a2;
code_r0x0c32d792:
        if (puVar25 < (uint *)0x2) {
          puVar13 = (uint *)0x1;
          goto code_r0x0c32d824;
        }
        if (-1 < (char)pbVar23[1]) {
          if (puVar34 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar26 = (byte *)0x2;
          uVar20 = uVar20 & 0x7f | (pbVar23[1] & 0x7f) << 7;
          goto code_r0x0c32d872;
        }
        if (puVar25 < (uint *)0x3) {
          puVar13 = (uint *)0x2;
code_r0x0c32d824:
          if (puVar34 == puVar13) goto LAB_0c32cdd8;
          uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
          pbVar26 = (byte *)((int)puVar13 + 1);
          if (puVar13 == (uint *)0x1) goto code_r0x0c32d872;
        }
        else {
          if ((char)pbVar23[2] < '\0') {
            if (puVar25 < (uint *)0x4) {
              puVar13 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar23[3]) {
                if (puVar34 != (uint *)0x3) {
                  pbVar26 = (byte *)0x4;
                  goto code_r0x0c32dbe6;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar25 < (uint *)0x5) {
                puVar13 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar23[4]) {
                  if (puVar34 != (uint *)0x4) {
                    pbVar26 = (byte *)0x5;
                    goto code_r0x0c32dbe6;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar25 < (uint *)0x6) {
                  puVar13 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar23[5]) {
                    if (puVar34 != (uint *)0x5) {
                      pbVar26 = (byte *)0x6;
                      goto code_r0x0c32dbe6;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar25 < (uint *)0x7) {
                    puVar13 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar23[6]) {
                      if (puVar34 != (uint *)0x6) {
                        pbVar26 = (byte *)0x7;
                        goto code_r0x0c32dbe6;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar25 < (uint *)0x8) {
                      puVar13 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar23[7]) {
                        if (puVar34 != (uint *)0x7) {
                          pbVar26 = (byte *)0x8;
                          goto code_r0x0c32dbe6;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar25 < (uint *)0x9) {
                        puVar13 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar23[8]) {
                          if (puVar34 != (uint *)0x8) {
                            pbVar26 = (byte *)0x9;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar25) {
                          if ((char)pbVar23[9] < '\0') {
                            puVar13 = (uint *)0xa;
                            goto code_r0x0c32d824;
                          }
                          if (puVar34 != (uint *)0x9) {
                            pbVar26 = (byte *)0xa;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar13 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d824;
          }
          if (puVar34 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar26 = (byte *)0x3;
code_r0x0c32dbe6:
          uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
        }
        uVar20 = uVar20 | (pbVar23[2] & 0x7f) << 0xe;
        if (pbVar26 != (byte *)0x3) {
          uVar17 = (pbVar23[3] & 0x7f) << 0x15;
          uVar20 = uVar20 | uVar17;
          if (pbVar26 != (byte *)0x4) {
            uVar17 = (uint)pbVar23[4];
          }
          if (pbVar26 != (byte *)0x4) {
            uVar20 = uVar20 | uVar17 << 0x1c;
          }
        }
code_r0x0c32d872:
        while( true ) {
          puVar25 = (uint *)((int)puVar25 - (int)pbVar26);
          puVar7 = (uint *)((int)puVar7 + 1);
          pbVar23 = pbVar23 + (int)pbVar26;
          puVar35 = puVar35 + 1;
          *puVar35 = (int)(uVar20 << 0x1f) >> 0x1f ^ uVar20 >> 1;
          if (puVar25 == (uint *)0x0) goto code_r0x0c32db80;
          puVar34 = puVar25;
          if ((uint *)0x9 < puVar25) {
            puVar34 = (uint *)0xa;
          }
          uVar20 = (uint)*pbVar23;
          if ((char)*pbVar23 < '\0') break;
code_r0x0c32d8a2:
          pbVar26 = (byte *)0x1;
        }
        goto code_r0x0c32d792;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar20 = (uint)puVar25 >> 2;
      goto code_r0x0c32d066;
    case 3:
    case 8:
      if (puVar25 != (uint *)0x0) {
        puVar31 = puVar25;
        if ((uint *)0x9 < puVar25) {
          puVar31 = (uint *)0xa;
        }
        puVar34 = (uint *)0x0;
        uVar20 = (uint)*pbVar23;
        puVar35 = (uint *)(iVar11 + -8);
        if (-1 < (char)*pbVar23) goto code_r0x0c32d1e8;
code_r0x0c32d0a2:
        if (puVar25 < (uint *)0x2) {
          puVar7 = (uint *)0x1;
code_r0x0c32dd9e:
          if (puVar7 != puVar31) {
            uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
            pbVar26 = (byte *)((int)puVar7 + 1);
            if (puVar7 == (uint *)0x1) goto code_r0x0c32dddc;
code_r0x0c32ddbe:
            uVar20 = uVar20 | (pbVar23[2] & 0x7f) << 0xe;
            if (pbVar26 == (byte *)0x3) goto code_r0x0c32dddc;
            pbVar26 = (byte *)0x4;
            uVar20 = uVar20 | (pbVar23[3] & 0x7f) << 0x15;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar23[1]) {
          if (puVar31 != (uint *)0x1) {
            uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
            pbVar26 = (byte *)0x2;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar25 < (uint *)0x3) {
          puVar7 = (uint *)0x2;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar23[2]) {
          if (puVar31 != (uint *)0x2) {
            pbVar26 = (byte *)0x3;
code_r0x0c32ddf0:
            uVar20 = uVar20 & 0x7f | (pbVar23[1] & 0x7f) << 7;
            goto code_r0x0c32ddbe;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar25 < (uint *)0x4) {
          puVar7 = (uint *)0x3;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar23[3]) {
          if (puVar31 != (uint *)0x3) {
            pbVar26 = (byte *)0x4;
            goto code_r0x0c32ddf0;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar25 < (uint *)0x5) {
          puVar7 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar23[4]) {
            if (puVar31 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar26 = (byte *)0x5;
            goto code_r0x0c32d140;
          }
          if (puVar25 < (uint *)0x6) {
            puVar7 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar23[5]) {
              if (puVar31 != (uint *)0x5) {
                pbVar26 = (byte *)0x6;
                goto code_r0x0c32d140;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar25 < (uint *)0x7) {
              puVar7 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar23[6]) {
                if (puVar31 != (uint *)0x6) {
                  pbVar26 = (byte *)0x7;
                  goto code_r0x0c32d140;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar25 < (uint *)0x8) {
                puVar7 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar23[7]) {
                  if (puVar31 != (uint *)0x7) {
                    pbVar26 = (byte *)0x8;
                    goto code_r0x0c32d140;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar25 < (uint *)0x9) {
                  puVar7 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar23[8]) {
                    if (puVar31 != (uint *)0x8) {
                      pbVar26 = (byte *)0x9;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar25) {
                    if ((char)pbVar23[9] < '\0') {
                      puVar7 = (uint *)0xa;
                      goto code_r0x0c32d134;
                    }
                    if (puVar31 != (uint *)0x9) {
                      pbVar26 = (byte *)0xa;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar7 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d134:
        if (puVar7 == puVar31) goto LAB_0c32cdd8;
        pbVar26 = (byte *)((int)puVar7 + 1);
code_r0x0c32d140:
        uVar20 = uVar20 & 0x7f | (pbVar23[1] & 0x7f) << 7 | (pbVar23[2] & 0x7f) << 0xe |
                 (pbVar23[3] & 0x7f) << 0x15 | (uint)pbVar23[4] << 0x1c;
        uVar17 = ((uint)pbVar23[4] << 0x19) >> 0x1d;
        puVar31 = puVar35;
        if (((pbVar26 != (byte *)0x5) &&
            (uVar17 = uVar17 | (pbVar23[5] & 0x7f) << 3, pbVar26 != (byte *)0x6)) &&
           ((uVar17 = uVar17 | (pbVar23[6] & 0x7f) << 10, pbVar26 != (byte *)0x7 &&
            (uVar17 = uVar17 | (pbVar23[7] & 0x7f) << 0x11, pbVar26 != (byte *)0x8)))) {
          uVar33 = pbVar23[8] & 0x7f;
          uVar17 = uVar17 | uVar33 << 0x18;
          if (pbVar26 != (byte *)0x9) {
            uVar33 = (uint)pbVar23[9];
          }
          if (pbVar26 != (byte *)0x9) {
            uVar17 = uVar17 | uVar33 << 0x1f;
          }
        }
        while( true ) {
          puVar35 = puVar31 + 2;
          *puVar35 = uVar20;
          puVar25 = (uint *)((int)puVar25 - (int)pbVar26);
          puVar31[3] = uVar17;
          puVar34 = (uint *)((int)puVar34 + 1);
          pbVar23 = pbVar23 + (int)pbVar26;
          puVar31 = puVar34;
          if (puVar25 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar31 = puVar25;
          if ((uint *)0x9 < puVar25) {
            puVar31 = (uint *)0xa;
          }
          uVar20 = (uint)*pbVar23;
          if ((char)*pbVar23 < '\0') break;
code_r0x0c32d1e8:
          pbVar26 = (byte *)0x1;
code_r0x0c32dddc:
          uVar17 = 0;
          puVar31 = puVar35;
        }
        goto code_r0x0c32d0a2;
      }
      break;
    case 4:
      if (puVar25 != (uint *)0x0) {
        puVar34 = puVar25;
        if ((uint *)0x9 < puVar25) {
          puVar34 = (uint *)0xa;
        }
        puStack_1e4 = (uint *)0x0;
        puVar31 = (uint *)(iVar11 + -8);
        uVar20 = (uint)*pbVar23;
        puVar35 = puVar25;
        if (-1 < (char)*pbVar23) goto code_r0x0c32d4ae;
code_r0x0c32d34e:
        if (puVar35 < (uint *)0x2) {
          puVar25 = (uint *)0x1;
code_r0x0c32deda:
          if (puVar34 != puVar25) {
            uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
            pbVar26 = (byte *)((int)puVar25 + 1);
            if (puVar25 == (uint *)0x1) goto code_r0x0c32ded2;
code_r0x0c32deb4:
            uVar20 = uVar20 | (pbVar23[2] & 0x7f) << 0xe;
            if (pbVar26 == (byte *)0x3) goto code_r0x0c32ded2;
            pbVar26 = (byte *)0x4;
            uVar20 = uVar20 | (pbVar23[3] & 0x7f) << 0x15;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar23[1]) {
          if (puVar34 != (uint *)0x1) {
            uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
            pbVar26 = (byte *)0x2;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar35 < (uint *)0x3) {
          puVar25 = (uint *)0x2;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar23[2]) {
          if (puVar34 != (uint *)0x2) {
            pbVar26 = (byte *)0x3;
code_r0x0c32deaa:
            uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
            goto code_r0x0c32deb4;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar35 < (uint *)0x4) {
          puVar25 = (uint *)0x3;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar23[3]) {
          if (puVar34 != (uint *)0x3) {
            pbVar26 = (byte *)0x4;
            goto code_r0x0c32deaa;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar35 < (uint *)0x5) {
          puVar25 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar23[4]) {
            if (puVar34 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar26 = (byte *)0x5;
            goto code_r0x0c32d3ec;
          }
          if (puVar35 < (uint *)0x6) {
            puVar25 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar23[5]) {
              if (puVar34 != (uint *)0x5) {
                pbVar26 = (byte *)0x6;
                goto code_r0x0c32d3ec;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar35 < (uint *)0x7) {
              puVar25 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar23[6]) {
                if (puVar34 != (uint *)0x6) {
                  pbVar26 = (byte *)0x7;
                  goto code_r0x0c32d3ec;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar35 < (uint *)0x8) {
                puVar25 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar23[7]) {
                  if (puVar34 != (uint *)0x7) {
                    pbVar26 = (byte *)0x8;
                    goto code_r0x0c32d3ec;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar35 < (uint *)0x9) {
                  puVar25 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar23[8]) {
                    if (puVar34 != (uint *)0x8) {
                      pbVar26 = (byte *)0x9;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar35) {
                    if ((char)pbVar23[9] < '\0') {
                      puVar25 = (uint *)0xa;
                      goto code_r0x0c32d3e0;
                    }
                    if (puVar34 != (uint *)0x9) {
                      pbVar26 = (byte *)0xa;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar25 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d3e0:
        if (puVar34 == puVar25) goto LAB_0c32cdd8;
        pbVar26 = (byte *)((int)puVar25 + 1);
code_r0x0c32d3ec:
        uVar20 = uVar20 & 0x7f | (pbVar23[1] & 0x7f) << 7 | (pbVar23[2] & 0x7f) << 0xe |
                 (pbVar23[3] & 0x7f) << 0x15 | (uint)pbVar23[4] << 0x1c;
        uVar17 = ((uint)pbVar23[4] << 0x19) >> 0x1d;
        puVar34 = puVar31;
        if ((((pbVar26 != (byte *)0x5) &&
             (uVar17 = uVar17 | (pbVar23[5] & 0x7f) << 3, pbVar26 != (byte *)0x6)) &&
            (uVar17 = uVar17 | (pbVar23[6] & 0x7f) << 10, pbVar26 != (byte *)0x7)) &&
           (uVar17 = uVar17 | (pbVar23[7] & 0x7f) << 0x11, pbVar26 != (byte *)0x8)) {
          uVar33 = pbVar23[8] & 0x7f;
          uVar17 = uVar17 | uVar33 << 0x18;
          if (pbVar26 != (byte *)0x9) {
            uVar33 = (uint)pbVar23[9];
          }
          if (pbVar26 != (byte *)0x9) {
            uVar17 = uVar17 | uVar33 << 0x1f;
          }
        }
        while( true ) {
          puVar25 = (uint *)((int)puStack_1e4 + 1);
          puVar31 = puVar34 + 2;
          *puVar31 = (int)(uVar20 << 0x1f) >> 0x1f ^ (uVar20 >> 1 | uVar17 << 0x1f);
          puVar35 = (uint *)((int)puVar35 - (int)pbVar26);
          pbVar23 = pbVar23 + (int)pbVar26;
          puVar34[3] = (int)(uVar20 << 0x1f) >> 0x1f ^ uVar17 >> 1;
          puStack_1e4 = puVar25;
          if (puVar35 == (uint *)0x0) {
            puVar4 = *ppuVar28;
            pcStack_1fc = pcVar22;
            goto code_r0x0c32daec;
          }
          puVar34 = puVar35;
          if ((uint *)0x9 < puVar35) {
            puVar34 = (uint *)0xa;
          }
          uVar20 = (uint)*pbVar23;
          if ((char)*pbVar23 < '\0') break;
code_r0x0c32d4ae:
          pbVar26 = (byte *)0x1;
code_r0x0c32ded2:
          uVar17 = 0;
          puVar34 = puVar31;
        }
        goto code_r0x0c32d34e;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar20 = (uint)puVar25 >> 3;
code_r0x0c32d066:
      func_0x0c595e30(iVar11,pbVar23,uVar20 * iVar15);
      *ppuVar28 = *ppuVar28 + uVar20;
      goto LAB_0c32cf8e;
    case 6:
      if (puVar25 != (uint *)0x0) {
        puVar35 = (uint *)(iVar11 + -4);
        puVar7 = puVar25;
        if ((uint *)0x9 < puVar25) {
          puVar7 = (uint *)0xa;
        }
        uVar20 = (uint)*pbVar23;
        puVar34 = (uint *)0x0;
        puVar13 = puVar34;
        if (-1 < (char)*pbVar23) goto code_r0x0c32d766;
code_r0x0c32d65c:
        if (puVar25 < (uint *)0x2) {
          puVar8 = (uint *)0x1;
          goto code_r0x0c32d6ee;
        }
        if (-1 < (char)pbVar23[1]) {
          if (puVar7 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar26 = (byte *)0x2;
          puVar34 = (uint *)((int)puVar13 + 1);
          uVar20 = uVar20 & 0x7f | (pbVar23[1] & 0x7f) << 7;
          goto code_r0x0c32d742;
        }
        if (puVar25 < (uint *)0x3) {
          puVar8 = (uint *)0x2;
code_r0x0c32d6ee:
          if (puVar7 == puVar8) goto LAB_0c32cdd8;
          uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
          puVar34 = (uint *)((int)puVar13 + 1);
          pbVar26 = (byte *)((int)puVar8 + 1);
          if (puVar8 == (uint *)0x1) goto code_r0x0c32d742;
        }
        else {
          if ((char)pbVar23[2] < '\0') {
            if (puVar25 < (uint *)0x4) {
              puVar8 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar23[3]) {
                if (puVar7 != (uint *)0x3) {
                  pbVar26 = (byte *)0x4;
                  goto code_r0x0c32dc9e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar25 < (uint *)0x5) {
                puVar8 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar23[4]) {
                  if (puVar7 != (uint *)0x4) {
                    pbVar26 = (byte *)0x5;
                    goto code_r0x0c32dc9e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar25 < (uint *)0x6) {
                  puVar8 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar23[5]) {
                    if (puVar7 != (uint *)0x5) {
                      pbVar26 = (byte *)0x6;
                      goto code_r0x0c32dc9e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar25 < (uint *)0x7) {
                    puVar8 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar23[6]) {
                      if (puVar7 != (uint *)0x6) {
                        pbVar26 = (byte *)0x7;
                        goto code_r0x0c32dc9e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar25 < (uint *)0x8) {
                      puVar8 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar23[7]) {
                        if (puVar7 != (uint *)0x7) {
                          pbVar26 = (byte *)0x8;
                          goto code_r0x0c32dc9e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar25 < (uint *)0x9) {
                        puVar8 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar23[8]) {
                          if (puVar7 != (uint *)0x8) {
                            pbVar26 = (byte *)0x9;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar25) {
                          if ((char)pbVar23[9] < '\0') {
                            puVar8 = (uint *)0xa;
                            goto code_r0x0c32d6ee;
                          }
                          if (puVar7 != (uint *)0x9) {
                            pbVar26 = (byte *)0xa;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar8 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d6ee;
          }
          if (puVar7 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar26 = (byte *)0x3;
code_r0x0c32dc9e:
          uVar20 = (pbVar23[1] & 0x7f) << 7 | uVar20 & 0x7f;
        }
        puVar34 = (uint *)((int)puVar13 + 1);
        uVar20 = uVar20 | (pbVar23[2] & 0x7f) << 0xe;
        if (pbVar26 != (byte *)0x3) {
          uVar17 = (pbVar23[3] & 0x7f) << 0x15;
          uVar20 = uVar20 | uVar17;
          if (pbVar26 != (byte *)0x4) {
            uVar17 = (uint)pbVar23[4];
          }
          if (pbVar26 != (byte *)0x4) {
            uVar20 = uVar20 | uVar17 << 0x1c;
          }
        }
code_r0x0c32d742:
        while( true ) {
          puVar25 = (uint *)((int)puVar25 - (int)pbVar26);
          puVar35 = puVar35 + 1;
          *puVar35 = uVar20;
          pbVar23 = pbVar23 + (int)pbVar26;
          if (puVar25 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar7 = puVar25;
          if ((uint *)0x9 < puVar25) {
            puVar7 = (uint *)0xa;
          }
          uVar20 = (uint)*pbVar23;
          puVar13 = puVar34;
          if ((char)*pbVar23 < '\0') break;
code_r0x0c32d766:
          pbVar26 = (byte *)0x1;
          puVar34 = (uint *)((int)puVar34 + 1);
        }
        goto code_r0x0c32d65c;
      }
      break;
    case 0xc:
      if (puVar25 != (uint *)0x0) {
        puVar35 = puVar25;
        if ((uint *)0x9 < puVar25) {
          puVar35 = (uint *)0xa;
        }
        puVar7 = (uint *)(iVar11 + -4);
        uVar20 = (uint)*pbVar23;
        puVar34 = (uint *)0x0;
        if (-1 < (char)*pbVar23) goto code_r0x0c32d62a;
        while( true ) {
          if ((puVar25 < (uint *)0x2) || (-1 < (char)pbVar23[1])) {
            puVar13 = (uint *)0x1;
          }
          else if ((puVar25 < (uint *)0x3) || (-1 < (char)pbVar23[2])) {
            puVar13 = (uint *)0x2;
          }
          else if ((puVar25 < (uint *)0x4) || (-1 < (char)pbVar23[3])) {
            puVar13 = (uint *)0x3;
          }
          else if ((puVar25 < (uint *)0x5) || (-1 < (char)pbVar23[4])) {
            puVar13 = (uint *)0x4;
          }
          else if ((puVar25 < (uint *)0x6) || (-1 < (char)pbVar23[5])) {
            puVar13 = (uint *)0x5;
          }
          else if ((puVar25 < (uint *)0x7) || (-1 < (char)pbVar23[6])) {
            puVar13 = (uint *)0x6;
          }
          else if ((puVar25 < (uint *)0x8) || (-1 < (char)pbVar23[7])) {
            puVar13 = (uint *)0x7;
          }
          else if ((puVar25 < (uint *)0x9) || (-1 < (char)pbVar23[8])) {
            puVar13 = (uint *)0x8;
          }
          else if (puVar25 < (uint *)0xa) {
            puVar13 = (uint *)0x9;
          }
          else if ((char)pbVar23[9] < '\0') {
            puVar13 = (uint *)0xa;
          }
          else {
            puVar13 = (uint *)0x9;
          }
          if (puVar13 == puVar35) break;
          pbVar26 = (byte *)((int)puVar13 + 1);
          puVar34 = (uint *)((int)puVar34 + 1);
          if (((uVar20 & 0x7f) == 0) && (uVar20 = pbVar23[1] & 0x7f, (pbVar23[1] & 0x7f) == 0)) {
            if (pbVar26 != (byte *)0x2) {
              uVar20 = pbVar23[2] & 0x7f;
              if ((pbVar23[2] & 0x7f) != 0) goto code_r0x0c32db2c;
              if (pbVar26 != (byte *)0x3) {
                uVar20 = pbVar23[3] & 0x7f;
                if ((pbVar23[3] & 0x7f) != 0) goto code_r0x0c32db2c;
                if (pbVar26 != (byte *)0x4) {
                  if ((pbVar23[4] & 0x7f) != 0) goto code_r0x0c32db2c;
                  if (pbVar26 == (byte *)0x5) {
code_r0x0c32dbd2:
                    uVar20 = 0;
                  }
                  else {
                    uVar20 = pbVar23[5] & 0x7f;
                    if ((pbVar23[5] & 0x7f) != 0) goto code_r0x0c32db2c;
                    if (pbVar26 != (byte *)0x6) {
                      uVar20 = pbVar23[6] & 0x7f;
                      if ((pbVar23[6] & 0x7f) != 0) goto code_r0x0c32db2c;
                      if (pbVar26 != (byte *)0x7) {
                        uVar20 = pbVar23[7] & 0x7f;
                        if ((pbVar23[7] & 0x7f) != 0) goto code_r0x0c32db2c;
                        if (pbVar26 != (byte *)0x8) {
                          uVar20 = pbVar23[8] & 0x7f;
                          if ((pbVar23[8] & 0x7f) != 0) goto code_r0x0c32db2c;
                          if (pbVar26 != (byte *)0x9) {
                            if ((pbVar23[9] & 0x7f) != 0) goto code_r0x0c32db2c;
                            if (pbVar26 != (byte *)0xb) {
                              pbVar26 = (byte *)0xa;
                              goto code_r0x0c32dbd2;
                            }
                            uVar20 = pbVar23[10] & 0x7f;
                            if ((pbVar23[10] & 0x7f) != 0) {
                              uVar20 = 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
code_r0x0c32db2c:
            uVar20 = 1;
          }
          while( true ) {
            puVar25 = (uint *)((int)puVar25 - (int)pbVar26);
            puVar7 = puVar7 + 1;
            *puVar7 = uVar20;
            pbVar23 = pbVar23 + (int)pbVar26;
            if (puVar25 == (uint *)0x0) goto code_r0x0c32dae8;
            puVar35 = puVar25;
            if ((uint *)0x9 < puVar25) {
              puVar35 = (uint *)0xa;
            }
            uVar20 = (uint)*pbVar23;
            if ((char)*pbVar23 < '\0') break;
code_r0x0c32d62a:
            if (uVar20 != 0) {
              uVar20 = 1;
            }
            pbVar26 = (byte *)0x1;
            puVar34 = (uint *)((int)puVar34 + 1);
          }
        }
        goto LAB_0c32cdd8;
      }
      break;
    default:
      goto code_r0x0c32e0ca;
    }
    break;
  default:
    FUN_0ca3dfe4(0x2cbf7ddc,0xb75,0);
code_r0x0c32e0ca:
    puVar16 = (undefined4 *)0x0;
    uVar37 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
    puVar30 = (uint *)((ulonglong)uVar37 >> 0x20);
    iVar15 = (int)uVar37;
    iVar11 = *(int *)(iVar15 + 8);
    uVar17 = *(uint *)(iVar15 + 0xc);
    puVar32 = *(uint **)(iVar15 + 0x10);
    cVar1 = *(char *)(iVar15 + 4);
    switch(*(undefined1 *)(iVar11 + 9)) {
    case 0:
    case 6:
    case 0xd:
      if (cVar1 == '\0') {
        uVar20 = (byte)*puVar32 & 0x7f;
        if (((1 < uVar17) &&
            (uVar20 = uVar20 | (*(byte *)((int)puVar32 + 1) & 0x7f) << 7, uVar17 != 2)) &&
           (uVar20 = uVar20 | (*(byte *)((int)puVar32 + 2) & 0x7f) << 0xe, uVar17 != 3)) {
          pbVar23 = (byte *)((int)puVar32 + 3);
          if (uVar17 != 4) {
            puVar32 = (uint *)(uint)(byte)puVar32[1];
          }
          uVar20 = uVar20 | (*pbVar23 & 0x7f) << 0x15;
          if (uVar17 != 4) {
            uVar20 = uVar20 | (int)puVar32 << 0x1c;
          }
        }
        *puVar30 = uVar20;
        return (uint *)0x1;
      }
      break;
    case 1:
      if (cVar1 == '\0') {
        uVar20 = (byte)*puVar32 & 0x7f;
        if (((1 < uVar17) &&
            (uVar20 = uVar20 | (*(byte *)((int)puVar32 + 1) & 0x7f) << 7, uVar17 != 2)) &&
           (uVar20 = uVar20 | (*(byte *)((int)puVar32 + 2) & 0x7f) << 0xe, uVar17 != 3)) {
          pbVar23 = (byte *)((int)puVar32 + 3);
          if (uVar17 != 4) {
            puVar32 = (uint *)(uint)(byte)puVar32[1];
          }
          uVar20 = uVar20 | (*pbVar23 & 0x7f) << 0x15;
          if (uVar17 != 4) {
            uVar20 = uVar20 | (int)puVar32 << 0x1c;
          }
        }
        *puVar30 = (int)(uVar20 << 0x1f) >> 0x1f ^ uVar20 >> 1;
        return (uint *)0x1;
      }
      break;
    case 2:
    case 7:
    case 10:
      if (cVar1 == '\x05') {
        *puVar30 = *puVar32;
        return (uint *)0x1;
      }
      break;
    case 3:
    case 8:
      if (cVar1 == '\0') {
        uVar37 = FUN_0c32acc8(uVar17,puVar32);
        *(undefined8 *)puVar30 = uVar37;
        return (uint *)0x1;
      }
      break;
    case 4:
      if (cVar1 == '\0') {
        uVar38 = FUN_0c32acc8(uVar17,puVar32);
        uVar20 = ((int)uVar38 << 0x1f) >> 0x1f;
        *puVar30 = uVar20 ^ (uint)(uVar38 >> 1);
        puVar30[1] = uVar20 ^ (uint)((uVar38 >> 1) >> 0x20);
        return (uint *)0x1;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      if (cVar1 == '\x01') {
        uVar20 = puVar32[1];
        *puVar30 = *puVar32;
        puVar30[1] = uVar20;
        return (uint *)0x1;
      }
      break;
    case 0xc:
      if (uVar17 != 0) {
        pbVar23 = (byte *)((int)puVar32 + -1);
        goto code_r0x0c32e1d6;
      }
      uVar20 = 0;
      goto code_r0x0c32e1e2;
    case 0xe:
      bVar2 = *(byte *)(iVar15 + 5);
      if (cVar1 == '\x02') {
        if (((uVar20 != 0) && (*puVar30 != 0)) && (*puVar30 != *(uint *)(iVar11 + 0x18))) {
          (*(code *)puVar16[1])(puVar16[2]);
        }
        iVar15 = uVar17 - bVar2;
        uVar20 = (*(code *)*puVar16)(puVar16[2],iVar15 + 1);
        *puVar30 = uVar20;
        if (uVar20 != 0) {
          func_0x0c595e30(uVar20,(byte *)((int)puVar32 + (uint)bVar2),iVar15);
          *(undefined1 *)(*puVar30 + iVar15) = 0;
          return (uint *)0x1;
        }
      }
      break;
    case 0xf:
      uVar33 = (uint)*(byte *)(iVar15 + 5);
      if (cVar1 == '\x02') {
        if (((uVar20 != 0) && (puVar30[1] != 0)) &&
           ((*(int *)(iVar11 + 0x18) == 0 || (puVar30[1] != *(uint *)(*(int *)(iVar11 + 0x18) + 4)))
           )) {
          (*(code *)puVar16[1])(puVar16[2]);
        }
        uVar20 = uVar17 - uVar33;
        if (uVar33 < uVar17) {
          uVar17 = (*(code *)*puVar16)(puVar16[2],uVar20);
          puVar30[1] = uVar17;
          if (uVar17 == 0) {
            return (uint *)0x0;
          }
          func_0x0c595e30(uVar17,(byte *)((int)puVar32 + uVar33),uVar20);
        }
        else {
          puVar30[1] = 0;
        }
        *puVar30 = uVar20;
        return (uint *)0x1;
      }
      break;
    case 0x10:
      uVar33 = (uint)*(byte *)(iVar15 + 5);
      if (cVar1 == '\x02') {
        uVar29 = *(uint *)(iVar11 + 0x18);
        if (uVar17 < uVar33) {
          if (uVar20 != 0) {
            uVar20 = *puVar30;
            if (uVar20 == 0) {
              return (uint *)0x0;
            }
            if (uVar29 != uVar20) {
              FUN_0c32c594(uVar20,puVar16);
            }
          }
          *puVar30 = 0;
        }
        else {
          puVar32 = (uint *)FUN_0c32c76c(*(undefined4 *)(iVar11 + 0x14),puVar16,uVar17 - uVar33,
                                         (byte *)((int)puVar32 + uVar33));
          if (((uVar20 == 0) || (uVar20 = *puVar30, uVar20 == 0)) || (uVar20 == uVar29)) {
            puVar31 = puVar32;
            if (puVar32 != (uint *)0x0) {
              puVar31 = (uint *)0x1;
            }
            *puVar30 = (uint)puVar32;
            return puVar31;
          }
          if (puVar32 != (uint *)0x0) {
            puVar31 = (uint *)FUN_0c32ad6c(uVar20,puVar32,puVar16);
            FUN_0c32c594(*puVar30,puVar16);
            if (puVar31 != (uint *)0x0) {
              puVar31 = (uint *)0x1;
            }
            *puVar30 = (uint)puVar32;
            return puVar31;
          }
          FUN_0c32c594(uVar20,puVar16);
          *puVar30 = 0;
        }
      }
    }
    return (uint *)0x0;
  }
  goto code_r0x0c32daec;
code_r0x0c32ca8e:
  pcVar21 = (code *)ppuStack_1f4[6];
  ppuVar28 = ppuStack_1f4;
  param_1 = puStack_1e4;
  puStack_1dc = puStack_1f0;
  puStack_1f0 = unaff_r11;
  if (pcVar21 != (code *)0x0) goto LAB_0c32caa8;
  goto code_r0x0c32ce26;
  while (pcVar22 = pcVar22 + 1, pcVar22 < pcVar21) {
LAB_0c32cdc6:
    if (puVar4[(int)pcVar22 * 0x2c + 8] == '\x02') {
      iVar15 = (int)pcVar22 * 0x2c;
      pcVar22 = pcVar22 + 1;
      *(uint *)((int)puStack_1ec + *(int *)(puVar4 + iVar15 + 0xc)) = bVar2 & 1;
      pcVar21 = (code *)ppuVar28[6];
      if (pcVar21 <= pcVar22) break;
      puVar4 = ppuVar28[7];
      goto LAB_0c32cdc6;
    }
  }
  goto LAB_0c32cdd8;
code_r0x0c32dae8:
  puVar4 = *ppuVar28;
  puVar25 = puVar34;
  goto code_r0x0c32daec;
code_r0x0c32db80:
  puVar4 = *ppuVar28;
  puVar25 = puVar7;
code_r0x0c32daec:
  *ppuVar28 = (byte *)((int)puVar25 + (int)puVar4);
LAB_0c32cf8e:
  puVar30 = (uint *)((int)puVar30 + 1);
  pcVar22 = pcVar22 + 0x14;
  if (puStack_1e8 <= puVar30) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  pcVar21 = pcVar36 + ((int)pcVar19 - (int)pcVar14);
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  pcStack_204 = pcStack_204 + 1;
  if (pcStack_1e0 < pcStack_204) {
LAB_0c32cfaa:
    pcVar21 = (code *)0x1;
    if (pcStack_1e0 != (code *)0x0) {
      do {
        ppuStack_1f4 = ppuStack_1f4 + 1;
        if (*ppuStack_1f4 != (undefined1 *)0x0) {
          (*(code *)param_1[1])(param_1[2]);
        }
        pcVar21 = pcVar21 + 1;
      } while (pcVar21 <= pcStack_1e0);
    }
    if (puStack_1dc != (uint *)0x0) {
      (*(code *)param_1[1])(param_1[2],puStack_1f8);
      return puStack_1ec;
    }
    return puStack_1ec;
  }
  goto LAB_0c32ce50;
  while ((byte *)((uVar17 - 1) + (int)puVar32) != pbVar23) {
code_r0x0c32e1d6:
    pbVar23 = pbVar23 + 1;
    uVar20 = *pbVar23 & 0x7f;
    if ((*pbVar23 & 0x7f) != 0) {
      uVar20 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar30 = uVar20;
  return (uint *)0x1;
}


