// FUN_0c3d2744 @ 0xc3d2744  (thumb)

uint * FUN_0c3d2744(void)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  code *pcVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  code *pcVar22;
  uint uVar23;
  code *pcVar24;
  code *pcVar25;
  byte *pbVar26;
  code *pcVar27;
  uint *puVar28;
  byte *pbVar29;
  int unaff_r6;
  byte *pbVar30;
  undefined1 **ppuVar31;
  uint *puVar32;
  uint *unaff_r9;
  uint *puVar33;
  uint *unaff_r11;
  uint uVar34;
  uint *puVar35;
  uint *puVar36;
  code *pcVar37;
  ulonglong uVar38;
  undefined8 uVar39;
  undefined1 **ppuStack_210;
  code *pcStack_20c;
  uint uStack_208;
  code *pcStack_204;
  undefined1 *puStack_200;
  undefined1 **ppuStack_1fc;
  uint *puStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  code *pcStack_1e8;
  uint *puStack_1e4;
  undefined1 auStack_1dc [16];
  undefined1 *puStack_1cc;
  undefined1 *apuStack_1c8 [22];
  undefined1 auStack_170 [324];
  byte *pbVar6;
  
  puVar19 = (uint *)0x0;
  uVar39 = FUN_0ca3dfe4(0x2cc16cb0,0x17);
  uVar13 = (uint)((ulonglong)uVar39 >> 0x20);
  *(int *)(uVar13 + 0x54) = (int)uVar39;
  puVar32 = puRam2cda6564;
  puVar9 = *(uint **)(unaff_r6 + 0x48);
  uVar23 = 0x28aaeef9;
  puStack_1e4 = puRam2cda6564;
  if (uRam2cda6548 != 0x28aaeef9) {
    uVar20 = uRam2cda6548;
    FUN_0ca3dfe4(0x2cbf7ddc,0xbf2,0);
    goto LAB_0c32cd74;
  }
  if (puVar9 == (uint *)0x0) {
    puVar9 = (uint *)0x200d31f0;
  }
  uVar34 = uVar13;
  puStack_1f4 = (uint *)(*(code *)*puVar9)(puVar9[2],uRam2cda655c);
  if (puStack_1f4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1cc = auStack_170;
  uVar23 = (uint)(pcRam2cda6560 + 7) >> 3;
  if (pcRam2cda6560 + 7 < (code *)0x88) {
    puStack_200 = auStack_1dc;
    func_0x0c596e18(puStack_200,0,uVar23);
    puStack_1e4 = (uint *)0x0;
    puVar33 = puStack_1e4;
    if (pcRam2cda6574 == (code *)0x0) goto LAB_0c32c8d2;
LAB_0c32c7d4:
    puStack_1e4 = puVar33;
    (*pcRam2cda6574)(puStack_1f4);
  }
  else {
    puStack_200 = (undefined1 *)(*(code *)*puVar9)(puVar9[2],uVar23);
    if (puStack_200 == (undefined1 *)0x0) {
      (*(code *)puVar9[1])(puVar9[2],puStack_1f4);
      return (uint *)0x0;
    }
    func_0x0c596e18(puStack_200,0,uVar23);
    puStack_1e4 = (uint *)0x1;
    puVar33 = (uint *)0x1;
    if (pcRam2cda6574 != (code *)0x0) goto LAB_0c32c7d4;
LAB_0c32c8d2:
    pcVar24 = pcRam2cda6574;
    func_0x0c596e18(puStack_1f4,pcRam2cda6574,uRam2cda655c);
    *puStack_1f4 = 0x2cda6548;
    if (pcRam2cda6560 != (code *)0x0) {
      uVar34 = 0x2c;
      pcVar25 = pcRam2cda6560;
      do {
        while ((puVar18 = (undefined4 *)puRam2cda6564[(int)pcVar24 * 0xb + 6], puStack_1ec = puVar19
               , puVar18 == (undefined4 *)0x0 || ((byte)puRam2cda6564[(int)pcVar24 * 0xb + 2] == 2))
              ) {
LAB_0c32c918:
          pcVar24 = pcVar24 + 1;
          if (pcVar25 <= pcVar24) goto LAB_0c32c7d8;
        }
        uVar23 = (uint)*(byte *)((int)puRam2cda6564 + (int)pcVar24 * 0x2c + 9);
        pbVar26 = (byte *)(puRam2cda6564[(int)pcVar24 * 0xb + 4] + (int)puStack_1f4);
        if (0xc < uVar23) {
          if (uVar23 - 0xd < 4) {
            switch(uVar23) {
            case 0xe:
            case 0x10:
              *(undefined4 **)pbVar26 = puVar18;
              pcVar25 = pcRam2cda6560;
              break;
            case 0xf:
              goto LAB_0c32cd48;
            default:
              goto LAB_0c32c910;
            }
          }
          goto LAB_0c32c918;
        }
        if ((1 << uVar23 & 0xb38U) == 0) {
LAB_0c32c910:
          *(undefined4 *)pbVar26 = *puVar18;
          pcVar25 = pcRam2cda6560;
          goto LAB_0c32c918;
        }
LAB_0c32cd48:
        uVar10 = puVar18[1];
        *(undefined4 *)pbVar26 = *puVar18;
        *(undefined4 *)(pbVar26 + 4) = uVar10;
        pcVar24 = pcVar24 + 1;
        pcVar25 = pcRam2cda6560;
      } while (pcVar24 < pcRam2cda6560);
    }
  }
LAB_0c32c7d8:
  if (uVar13 != 0) {
    unaff_r11 = (uint *)0x0;
    uStack_208 = 0;
    pcStack_204 = (code *)0x0;
    pcStack_1e8 = (code *)0x0;
    ppuStack_1fc = (undefined1 **)0x2cda6548;
    puStack_1f8 = puStack_1e4;
    puStack_1ec = puVar9;
code_r0x0c32c7f8:
    uVar20 = (uint)(byte)*puVar19;
    if (uVar20 < 8) goto FUN_0c32c85e;
    puStack_1e4 = (uint *)(uVar20 & 7);
    uVar23 = (uVar20 << 0x19) >> 0x1c;
    if ((int)(uVar20 << 0x18) < 0) {
      if (uVar13 == 1) goto FUN_0c32c85e;
      uVar20 = (uint)*(byte *)((int)puVar19 + 1);
      unaff_r9 = puVar32;
      if ((char)*(byte *)((int)puVar19 + 1) < '\0') {
        uVar23 = uVar23 | (uVar20 & 0x7f) << 4;
        if (uVar13 < 3) goto FUN_0c32c85e;
        uVar20 = (uint)*(byte *)((int)puVar19 + 2);
        if ((char)*(byte *)((int)puVar19 + 2) < '\0') {
          uVar23 = uVar23 | (uVar20 & 0x7f) << 0xb;
          if (uVar13 < 4) goto FUN_0c32c85e;
          uVar20 = (uint)*(byte *)((int)puVar19 + 3);
          if ((char)*(byte *)((int)puVar19 + 3) < '\0') {
            if ((uVar13 < 5) || ((char)(byte)puVar19[1] < '\0')) goto FUN_0c32c85e;
            uVar23 = uVar23 | (uVar20 & 0x7f) << 0x12;
            uVar34 = 5;
            iVar17 = 0x19;
            uVar20 = (uint)(byte)puVar19[1];
          }
          else {
            uVar34 = 4;
            iVar17 = 0x12;
          }
        }
        else {
          uVar34 = 3;
          iVar17 = 0xb;
        }
      }
      else {
LAB_0c32cd74:
        uVar34 = 2;
        iVar17 = 4;
        puVar32 = unaff_r9;
      }
      uVar23 = uVar23 | uVar20 << iVar17;
    }
    else {
      uVar34 = 1;
    }
    if ((puVar32 == (uint *)0x0) || (puVar32[1] != uVar23)) {
      puVar4 = ppuStack_1fc[10];
      if (ppuStack_1fc[9] != (undefined1 *)0x0) {
        puVar3 = ppuStack_1fc[9];
        iVar17 = 0;
        while (puVar21 = puVar3, (undefined1 *)0x1 < puVar21) {
          iVar11 = iVar17 + ((uint)puVar21 >> 1);
          iVar12 = *(int *)(puVar4 + iVar11 * 8);
          puVar3 = (undefined1 *)((uint)puVar21 >> 1);
          if (iVar12 <= (int)uVar23) {
            if ((int)uVar23 <
                (*(int *)(puVar4 + iVar11 * 8 + 0xc) - *(int *)(puVar4 + iVar11 * 8 + 4)) + iVar12)
            {
              pcVar24 = (code *)((uVar23 - iVar12) + *(int *)(puVar4 + iVar11 * 8 + 4));
              goto LAB_0c32c9c6;
            }
            puVar3 = puVar21 + (iVar17 - (iVar11 + 1));
            iVar17 = iVar11 + 1;
          }
        }
        if (puVar21 != (undefined1 *)0x0) {
          iVar12 = *(int *)(puVar4 + iVar17 * 8);
          if ((iVar12 <= (int)uVar23) &&
             ((int)uVar23 <
              (*(int *)(puVar4 + iVar17 * 8 + 0xc) - *(int *)(puVar4 + iVar17 * 8 + 4)) + iVar12)) {
            pcVar24 = (code *)((uVar23 - iVar12) + *(int *)(puVar4 + iVar17 * 8 + 4));
LAB_0c32c9c6:
            if (-1 < (int)pcVar24) {
              puVar32 = (uint *)(ppuStack_1fc[7] + (int)pcVar24 * 0x2c);
              pcStack_204 = pcVar24;
              puVar9 = puVar32;
              if (puVar32 != (uint *)0x0) goto LAB_0c32c9dc;
              goto LAB_0c32c9fe;
            }
          }
        }
      }
      uStack_208 = uStack_208 + 1;
      puVar9 = (uint *)0x0;
    }
    else {
LAB_0c32c9dc:
      puVar9 = puVar32;
      if ((byte)puVar32[2] == 0) {
        puStack_200[(uint)pcStack_204 >> 3] =
             (byte)(1 << ((uint)pcStack_204 & 7)) | puStack_200[(uint)pcStack_204 >> 3];
      }
    }
LAB_0c32c9fe:
    pbVar26 = (byte *)((int)puVar19 + uVar34);
    pbVar29 = (byte *)(uVar13 - uVar34);
    switch(puStack_1e4) {
    case (uint *)0x0:
      if (pbVar29 == (byte *)0x0) break;
      if ((char)*pbVar26 < '\0') {
        if (pbVar29 < (byte *)0x2) {
          pbVar30 = (byte *)0x1;
code_r0x0c32d9ac:
          pbVar14 = pbVar29;
          if ((byte *)0x9 < pbVar29) {
            pbVar14 = (byte *)0xa;
          }
          if (pbVar14 == pbVar30) break;
        }
        else if ((char)pbVar26[1] < '\0') {
          if (pbVar29 < (byte *)0x3) {
            pbVar30 = (byte *)0x2;
            goto code_r0x0c32d9ac;
          }
          if ((char)pbVar26[2] < '\0') {
            if (pbVar29 < (byte *)0x4) {
              pbVar30 = (byte *)0x3;
              goto code_r0x0c32d9ac;
            }
            if ((char)pbVar26[3] < '\0') {
              if (pbVar29 < (byte *)0x5) {
                pbVar30 = (byte *)0x4;
                goto code_r0x0c32d9ac;
              }
              if ((char)pbVar26[4] < '\0') {
                if (pbVar29 < (byte *)0x6) {
                  pbVar30 = (byte *)0x5;
                  goto code_r0x0c32d9ac;
                }
                if ((char)pbVar26[5] < '\0') {
                  if (pbVar29 < (byte *)0x7) {
                    pbVar30 = (byte *)0x6;
                    goto code_r0x0c32d9ac;
                  }
                  if ((char)pbVar26[6] < '\0') {
                    if (pbVar29 < (byte *)0x8) {
                      pbVar30 = (byte *)0x7;
                      goto code_r0x0c32d9ac;
                    }
                    if ((char)pbVar26[7] < '\0') {
                      if (pbVar29 < (byte *)0x9) {
                        pbVar30 = (byte *)0x8;
                        goto code_r0x0c32d9ac;
                      }
                      if ((char)pbVar26[8] < '\0') {
                        if (pbVar29 < (byte *)0xa) {
                          pbVar30 = (byte *)0x9;
                          goto code_r0x0c32d9ac;
                        }
                        if ((char)pbVar26[9] < '\0') break;
                        pbVar30 = (byte *)0x9;
                      }
                      else {
                        pbVar30 = (byte *)0x8;
                      }
                    }
                    else {
                      pbVar30 = (byte *)0x7;
                    }
                  }
                  else {
                    pbVar30 = (byte *)0x6;
                  }
                }
                else {
                  pbVar30 = (byte *)0x5;
                }
              }
              else {
                pbVar30 = (byte *)0x4;
              }
            }
            else {
              pbVar30 = (byte *)0x3;
            }
          }
          else {
            pbVar30 = (byte *)0x2;
          }
        }
        else {
          pbVar30 = (byte *)0x1;
        }
      }
      else {
        pbVar30 = (byte *)0x0;
      }
      pbVar30 = pbVar30 + 1;
      puStack_1f0 = puStack_1e4;
code_r0x0c32ca42:
      if ((uint *)(1 << ((uint)(pcStack_1e8 + 4) & 0xff)) == unaff_r11) {
        if (pcStack_1e8 != (code *)0x16) {
          pcVar24 = pcStack_1e8 + 5;
          pcStack_1e8 = pcStack_1e8 + 1;
          puVar19 = (uint *)(*(code *)*puStack_1ec)(puStack_1ec[2],0x14 << ((uint)pcVar24 & 0xff));
          apuStack_1c8[(int)(pcStack_1e8 + -1)] = (undefined1 *)puVar19;
          if (puVar19 != (uint *)0x0) {
            unaff_r11 = (uint *)0x1;
            goto code_r0x0c32ca64;
          }
          goto code_r0x0c32c866;
        }
        (*(code *)puStack_1ec[1])(puStack_1ec[2],puStack_1f4);
        goto code_r0x0c32c872;
      }
      puVar19 = (uint *)(apuStack_1c8[(int)(pcStack_1e8 + -1)] + (int)unaff_r11 * 0x14);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
code_r0x0c32ca64:
      puVar19[2] = (uint)puVar9;
      puVar19[3] = (uint)pbVar30;
      *(char *)(puVar19 + 1) = (char)puStack_1e4;
      *puVar19 = uVar23;
      *(char *)((int)puVar19 + 5) = (char)puStack_1f0;
      puVar19[4] = (uint)pbVar26;
      if ((puVar9 != (uint *)0x0) && ((byte)puVar9[2] == 2)) {
        pbVar14 = (byte *)(puVar9[3] + (int)puStack_1f4);
        if ((puStack_1e4 == (uint *)0x2) &&
           ((uVar13 = (uint)*(byte *)((int)puVar9 + 9), (int)(puVar9[7] << 0x1f) < 0 ||
            (2 < uVar13 - 0xe)))) {
          uVar23 = (int)pbVar30 - (int)puStack_1f0;
          if (uVar13 < 0xb) {
            uVar13 = 1 << uVar13;
            if ((uVar13 & 0x15b) != 0) goto code_r0x0c32cd8a;
            if ((uVar13 & 0x484) == 0) {
              if ((uVar13 & 0x220) != 0) {
code_r0x0c32cd2e:
                if ((uVar23 & 7) == 0) {
                  uVar23 = uVar23 >> 3;
                  goto code_r0x0c32cd38;
                }
              }
              break;
            }
            if ((uVar23 & 3) != 0) break;
            uVar23 = uVar23 >> 2;
          }
          else {
            if (uVar13 == 0xc) goto code_r0x0c32cd38;
            if (uVar13 != 0xd) {
              if (uVar13 == 0xb) goto code_r0x0c32cd2e;
              break;
            }
code_r0x0c32cd8a:
            if (uVar23 != 0) {
              uVar23 = 0;
              pbVar6 = (byte *)((int)puStack_1f0 + (int)pbVar26);
              do {
                pbVar5 = pbVar6 + 1;
                if (-1 < (char)*pbVar6) {
                  uVar23 = uVar23 + 1;
                }
                pbVar6 = pbVar5;
              } while (pbVar5 != pbVar26 + (int)pbVar30);
            }
          }
code_r0x0c32cd38:
          *(uint *)pbVar14 = *(int *)pbVar14 + uVar23;
        }
        else {
          *(int *)pbVar14 = *(int *)pbVar14 + 1;
        }
      }
      puVar19 = (uint *)(pbVar26 + (int)pbVar30);
      uVar13 = (int)pbVar29 - (int)pbVar30;
      if (uVar13 == 0) goto code_r0x0c32ca8e;
      goto code_r0x0c32c7f8;
    case (uint *)0x1:
      if ((byte *)0x7 < pbVar29) {
        pbVar30 = (byte *)0x8;
        puStack_1f0 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x2:
      if (pbVar29 != (byte *)0x0) {
        uVar13 = *pbVar26 & 0x7f;
        if ((int)((uint)*pbVar26 << 0x18) < 0) {
          if (pbVar29 < (byte *)0x2) {
            pbVar30 = (byte *)0x1;
code_r0x0c32d9c0:
            pbVar14 = pbVar29;
            if ((byte *)0x4 < pbVar29) {
              pbVar14 = (byte *)0x5;
            }
            if (pbVar14 == pbVar30) break;
            puStack_1f0 = (uint *)(pbVar30 + 1);
          }
          else {
            uVar13 = uVar13 | (pbVar26[1] & 0x7f) << 7;
            if ((int)((uint)pbVar26[1] << 0x18) < 0) {
              if (pbVar29 < (byte *)0x3) {
                pbVar30 = (byte *)0x2;
                goto code_r0x0c32d9c0;
              }
              uVar13 = uVar13 | (pbVar26[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar26[2] << 0x18) < 0) {
                if (pbVar29 < (byte *)0x4) {
                  pbVar30 = (byte *)0x3;
                  goto code_r0x0c32d9c0;
                }
                uVar13 = uVar13 | (pbVar26[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar26[3] << 0x18) < 0) {
                  if (pbVar29 < (byte *)0x5) {
                    pbVar30 = (byte *)0x4;
                    goto code_r0x0c32d9c0;
                  }
                  if (((char)pbVar26[4] < '\0') ||
                     (uVar13 = uVar13 | (uint)pbVar26[4] << 0x1c, (int)uVar13 < 0)) break;
                  puStack_1f0 = (uint *)0x5;
                }
                else {
                  puStack_1f0 = (uint *)0x4;
                }
              }
              else {
                puStack_1f0 = (uint *)0x3;
              }
            }
            else {
              puStack_1f0 = (uint *)0x2;
            }
          }
        }
        else {
          puStack_1f0 = (uint *)0x1;
        }
        pbVar30 = (byte *)(uVar13 + (int)puStack_1f0);
        if (pbVar30 <= pbVar29) goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x5:
      if ((byte *)0x3 < pbVar29) {
        pbVar30 = (byte *)0x4;
        puStack_1f0 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
    }
FUN_0c32c85e:
code_r0x0c32c866:
    (*(code *)puStack_1ec[1])(puStack_1ec[2],puStack_1f4);
    puVar9 = puStack_1ec;
    if (pcStack_1e8 != (code *)0x0) {
code_r0x0c32c872:
      pcVar24 = (code *)0x1;
      ppuVar31 = &puStack_1cc;
      do {
        ppuVar31 = ppuVar31 + 1;
        if (*ppuVar31 != (undefined1 *)0x0) {
          (*(code *)puStack_1ec[1])(puStack_1ec[2]);
        }
        pcVar24 = pcVar24 + 1;
        puVar9 = puStack_1ec;
      } while (pcVar24 <= pcStack_1e8);
    }
    goto LAB_0c32c88c;
  }
  pcStack_1e8 = pcRam2cda6560;
  puStack_1f8 = (uint *)0x0;
  if (pcRam2cda6560 == (code *)0x0) goto LAB_0c32ce3e;
  uStack_208 = 0;
  pcStack_1e8 = (code *)0x0;
  pcVar24 = pcRam2cda6560;
  ppuVar31 = (undefined1 **)0x2cda6548;
LAB_0c32caa8:
  pcVar25 = (code *)0x0;
  puVar32 = (uint *)0x2c;
  puVar19 = (uint *)0x174c7;
  do {
    pcVar22 = (code *)0x1;
    puVar4 = ppuVar31[7];
    pcVar27 = (code *)(puVar4 + (int)pcVar25 * 0x2c);
    if (pcVar27 != (code *)0x0) {
      if (pcVar27[8] == (code)0x2) {
        puVar33 = puStack_1f4;
        if (0x10 < (byte)pcVar27[9]) goto LAB_0c32d956;
        uVar13 = 1 << (uint)(byte)pcVar27[9];
        if ((uVar13 & 0x174c7) == 0) {
          if ((uVar13 & 0x8b38) == 0) goto LAB_0c32d956;
          uVar34 = 8;
        }
        else {
          uVar34 = 4;
        }
        iVar17 = *(int *)((int)puStack_1f4 + *(int *)(pcVar27 + 0xc));
        if (iVar17 != 0) {
          pbVar26 = (byte *)((int)puStack_1f4 + *(int *)(pcVar27 + 0xc));
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          if (*puStack_1f4 == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            puVar35 = puStack_1f4;
            goto code_r0x0c32dae8;
          }
          iVar17 = (*(code *)*puVar9)(puVar9[2],uVar34 * iVar17);
          if (iVar17 == 0) {
            pcVar24 = (code *)ppuVar31[6];
            pcVar25 = pcVar25 + 1;
            if (pcVar25 < pcVar24) {
              do {
                while (ppuVar31[7][(int)pcVar25 * 0x2c + 8] != '\x02') {
                  pcVar25 = pcVar25 + 1;
                  if (pcVar24 <= pcVar25) goto LAB_0c32cdd8;
                }
                iVar17 = (int)pcVar25 * 0x2c;
                pcVar25 = pcVar25 + 1;
                pbVar26 = (byte *)((int)puStack_1f4 + *(int *)(ppuVar31[7] + iVar17 + 0xc));
                pbVar26[0] = 0;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                pcVar24 = (code *)ppuVar31[6];
              } while (pcVar25 < pcVar24);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puStack_1f4 + *(int *)(pcVar27 + 0x10)) = iVar17;
          pcVar24 = (code *)ppuVar31[6];
        }
      }
      else if (((pcVar27[8] == (code)0x0) && (*(int *)(pcVar27 + 0x18) == 0)) &&
              (bVar2 = (byte)puStack_200[(uint)pcVar25 >> 3] >> ((uint)pcVar25 & 7),
              (bVar2 & 1) == 0)) {
        pcVar25 = pcVar25 + 1;
        if (pcVar24 <= pcVar25) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
    pcVar25 = pcVar25 + 1;
  } while (pcVar25 < pcVar24);
code_r0x0c32ce26:
  if (uStack_208 != 0) {
    uVar13 = (*(code *)*puVar9)(puVar9[2],uStack_208 << 4);
    puStack_1f4[2] = uVar13;
    if (uVar13 == 0) {
LAB_0c32cdd8:
      FUN_0c32c594(puStack_1f4,puVar9);
      puStack_1f8 = puStack_1e4;
      if (pcStack_1e8 != (code *)0x0) {
        pcVar24 = (code *)0x1;
        ppuVar31 = &puStack_1cc;
        do {
          ppuVar31 = ppuVar31 + 1;
          if (*ppuVar31 != (undefined1 *)0x0) {
            (*(code *)puVar9[1])(puVar9[2]);
          }
          pcVar24 = pcVar24 + 1;
        } while (pcVar24 <= pcStack_1e8);
      }
LAB_0c32c88c:
      if (puStack_1f8 != (uint *)0x0) {
        (*(code *)puVar9[1])(puVar9[2],puStack_200);
      }
      return (uint *)0x0;
    }
  }
LAB_0c32ce3e:
  ppuStack_210 = &puStack_1cc;
  pcStack_20c = (code *)0x0;
  puVar33 = puStack_1e4;
  puVar19 = puStack_1f4;
  ppuStack_1fc = ppuStack_210;
LAB_0c32ce50:
  pcVar25 = (code *)*ppuStack_210;
  if (pcStack_20c == pcStack_1e8) {
    if (puStack_1f8 == (uint *)0x0) goto LAB_0c32cfaa;
    puStack_1f0 = puStack_1f8;
  }
  else {
    puStack_1f0 = (uint *)(1 << ((uint)(pcStack_20c + 4) & 0xff));
  }
  puVar32 = (uint *)0x0;
  ppuStack_210 = ppuStack_210 + 1;
LAB_0c32ce6c:
  uVar13 = *(uint *)(pcVar25 + 8);
  if (uVar13 == 0) {
    uVar13 = puVar19[1];
    uVar23 = puVar19[2];
    puVar19[1] = uVar13 + 1;
    *(undefined4 *)(uVar23 + uVar13 * 0x10) = *(undefined4 *)pcVar25;
    iVar12 = uVar23 + uVar13 * 0x10;
    *(code *)(iVar12 + 4) = pcVar25[4];
    *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(pcVar25 + 0xc);
    iVar17 = (*(code *)*puVar9)(puVar9[2]);
    *(int *)(iVar12 + 0xc) = iVar17;
    if (iVar17 != 0) {
      func_0x0c595e30(iVar17,*(undefined4 *)(pcVar25 + 0x10),*(undefined4 *)(iVar12 + 8));
      goto LAB_0c32cf8e;
    }
    goto LAB_0c32cdd8;
  }
  pcVar27 = (code *)(*(int *)(uVar13 + 0x10) + (int)puVar19);
  switch(*(undefined1 *)(uVar13 + 8)) {
  case 0:
    iVar17 = FUN_0c32e0dc(pcVar25,pcVar27,puVar9,1);
    if (iVar17 != 0) goto LAB_0c32cf8e;
    goto LAB_0c32cdd8;
  case 1:
  case 3:
    if (*(int *)(uVar13 + 0x1c) << 0x1d < 0) {
      uVar34 = *(uint *)((int)puVar19 + *(int *)(uVar13 + 0xc));
      ppuVar31 = (undefined1 **)((int)puVar19 + *(int *)(uVar13 + 0xc));
      if (uVar34 != 0) {
        uStack_208 = *puVar19;
        iVar17 = *(int *)(uStack_208 + 0x28);
        if (*(code **)(uStack_208 + 0x24) != (code *)0x0) {
          pcVar16 = (code *)0x0;
          pcVar24 = *(code **)(uStack_208 + 0x24);
          pcStack_204 = pcVar27;
LAB_0c32ced4:
          while (pcVar22 = pcVar24, (code *)0x1 < pcVar22) {
            pcVar27 = pcVar16 + ((uint)pcVar22 >> 1);
            iVar12 = *(int *)(iVar17 + (int)pcVar27 * 8);
            uVar39 = CONCAT44(iVar12,iVar17);
            puStack_1ec = (uint *)(iVar17 + (int)pcVar27 * 8);
            pcVar24 = (code *)((uint)pcVar22 >> 1);
            pcVar37 = pcVar16;
            if (iVar12 <= (int)uVar34) goto LAB_0c32d95a;
          }
          if (pcVar22 != (code *)0x0) {
            iVar11 = iVar17 + (int)pcVar16 * 8;
            iVar17 = *(int *)(iVar17 + (int)pcVar16 * 8);
            iVar12 = *(int *)(iVar11 + 4);
            if ((iVar17 <= (int)uVar34) &&
               ((int)uVar34 < (*(int *)(iVar11 + 0xc) - iVar12) + iVar17)) {
              iVar12 = (uVar34 - iVar17) + iVar12;
              do {
                if (iVar12 < 0) break;
                pcVar22 = (code *)(iVar12 * 0x2c + *(int *)(uStack_208 + 0x1c));
                uVar13 = (uint)(byte)pcVar22[9];
                pcVar27 = pcStack_204;
                puVar33 = puVar32;
                if (uVar13 < 0x11) {
                  if ((1 << uVar13 & 0x174c7U) == 0) {
                    if ((1 << uVar13 & 0x8b38U) == 0) goto LAB_0c32d956;
                    puVar33 = (uint *)0x8;
                  }
                  else {
                    puVar33 = (uint *)0x4;
                  }
                  if (uVar13 == 0xf) {
                    if ((*(int *)(pcStack_204 + 4) != 0) &&
                       ((*(int *)(pcVar22 + 0x18) == 0 ||
                        (*(int *)(pcStack_204 + 4) != *(int *)(*(int *)(pcVar22 + 0x18) + 4))))) {
LAB_0c32cf52:
                      (*(code *)puVar9[1])(puVar9[2]);
                    }
                  }
                  else if (uVar13 == 0x10) {
                    iVar17 = *(int *)pcStack_204;
                    if ((iVar17 != 0) && (*(int *)(pcVar22 + 0x18) != iVar17)) {
                      FUN_0c32c594(iVar17,puVar9);
                    }
                  }
                  else if (((uVar13 == 0xe) && (*(int *)pcStack_204 != 0)) &&
                          (*(int *)(pcVar22 + 0x18) != *(int *)pcStack_204)) goto LAB_0c32cf52;
                  func_0x0c596e18(pcStack_204,0,puVar33);
                  goto code_r0x0c32cf62;
                }
LAB_0c32d956:
                pcVar37 = (code *)0xc32d95b;
                uVar39 = FUN_0c32ac44();
                puVar32 = puVar33;
LAB_0c32d95a:
                iVar12 = (int)((ulonglong)uVar39 >> 0x20);
                iVar17 = (int)uVar39;
                pcVar16 = pcVar27 + 1;
                if ((int)((puStack_1ec[3] - puStack_1ec[1]) + iVar12) <= (int)uVar34)
                goto code_r0x0c32d96c;
                iVar12 = (uVar34 - iVar12) + puStack_1ec[1];
              } while( true );
            }
          }
        }
        goto LAB_0c32cdd8;
      }
code_r0x0c32cf62:
      iVar17 = FUN_0c32e0dc(pcVar25,pcVar27,puVar9,1);
      if (iVar17 == 0) goto LAB_0c32cdd8;
      *ppuVar31 = *(undefined1 **)pcVar25;
    }
    else {
      iVar17 = FUN_0c32e0dc(pcVar25,pcVar27,puVar9,1);
      if (iVar17 == 0) goto LAB_0c32cdd8;
      if (*(int *)(*(int *)(pcVar25 + 8) + 0xc) != 0) {
        pbVar26 = (byte *)((int)puVar19 + *(int *)(*(int *)(pcVar25 + 8) + 0xc));
        pbVar26[0] = 1;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
      }
    }
    goto LAB_0c32cf8e;
  case 2:
    uVar34 = (uint)*(byte *)(uVar13 + 9);
    if (pcVar25[4] != (code)0x2) {
      pcVar22 = *(code **)(uVar13 + 0xc);
      ppuVar31 = (undefined1 **)((int)puVar19 + (int)pcVar22);
      if (0x10 < uVar34) goto LAB_0c32d956;
code_r0x0c32d8e6:
      uVar34 = 1 << uVar34;
      if ((uVar34 & 0x174c7) == 0) {
        pcVar22 = (code *)0x8b38;
        if ((uVar34 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar17 = 8;
      }
      else {
        iVar17 = 4;
      }
      iVar17 = FUN_0c32e0dc(pcVar25,(int)*ppuVar31 * iVar17 + *(int *)pcVar27,puVar9,0);
      if (iVar17 != 0) {
        *ppuVar31 = *ppuVar31 + 1;
        goto LAB_0c32cf8e;
      }
      goto LAB_0c32cdd8;
    }
    pcVar22 = *(code **)(uVar13 + 0xc);
    ppuVar31 = (undefined1 **)((int)puVar19 + (int)pcVar22);
    if ((-1 < *(int *)(uVar13 + 0x1c) << 0x1f) && (uVar34 - 0xe < 3)) goto code_r0x0c32d8e6;
    if (0x10 < uVar34) goto LAB_0c32d956;
    pcVar22 = (code *)(1 << uVar34);
    if (((uint)pcVar22 & 0x174c7) == 0) {
      if (((uint)pcVar22 & 0x8b38) == 0) goto LAB_0c32d956;
      iVar17 = 8;
    }
    else {
      iVar17 = 4;
    }
    uVar13 = (uint)(byte)pcVar25[5];
    puVar4 = *ppuVar31;
    iVar12 = (int)puVar4 * iVar17 + *(int *)pcVar27;
    pbVar26 = (byte *)(*(int *)(pcVar25 + 0x10) + uVar13);
    puVar28 = (uint *)(*(int *)(pcVar25 + 0xc) - uVar13);
    switch(uVar34) {
    case 0:
    case 0xd:
      if (puVar28 != (uint *)0x0) {
        puVar35 = puVar28;
        if ((uint *)0x9 < puVar28) {
          puVar35 = (uint *)0xa;
        }
        puVar36 = (uint *)(iVar12 + -4);
        uVar13 = (uint)*pbVar26;
        puVar7 = (uint *)0x0;
        if (-1 < (char)*pbVar26) goto code_r0x0c32d31c;
code_r0x0c32d212:
        if (puVar28 < (uint *)0x2) {
          puVar15 = (uint *)0x1;
          goto code_r0x0c32d2a4;
        }
        if (-1 < (char)pbVar26[1]) {
          if (puVar35 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar29 = (byte *)0x2;
          uVar13 = uVar13 & 0x7f | (pbVar26[1] & 0x7f) << 7;
          goto code_r0x0c32d2f4;
        }
        if (puVar28 < (uint *)0x3) {
          puVar15 = (uint *)0x2;
code_r0x0c32d2a4:
          if (puVar35 == puVar15) goto LAB_0c32cdd8;
          uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
          pbVar29 = (byte *)((int)puVar15 + 1);
          if (puVar15 == (uint *)0x1) goto code_r0x0c32d2f4;
        }
        else {
          if ((char)pbVar26[2] < '\0') {
            if (puVar28 < (uint *)0x4) {
              puVar15 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar26[3]) {
                if (puVar35 != (uint *)0x3) {
                  pbVar29 = (byte *)0x4;
                  goto code_r0x0c32df3e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar28 < (uint *)0x5) {
                puVar15 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar26[4]) {
                  if (puVar35 != (uint *)0x4) {
                    pbVar29 = (byte *)0x5;
                    goto code_r0x0c32df3e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar28 < (uint *)0x6) {
                  puVar15 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar26[5]) {
                    if (puVar35 != (uint *)0x5) {
                      pbVar29 = (byte *)0x6;
                      goto code_r0x0c32df3e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar28 < (uint *)0x7) {
                    puVar15 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar26[6]) {
                      if (puVar35 != (uint *)0x6) {
                        pbVar29 = (byte *)0x7;
                        goto code_r0x0c32df3e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar28 < (uint *)0x8) {
                      puVar15 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar26[7]) {
                        if (puVar35 != (uint *)0x7) {
                          pbVar29 = (byte *)0x8;
                          goto code_r0x0c32df3e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar28 < (uint *)0x9) {
                        puVar15 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar26[8]) {
                          if (puVar35 != (uint *)0x8) {
                            pbVar29 = (byte *)0x9;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar28) {
                          if ((char)pbVar26[9] < '\0') {
                            puVar15 = (uint *)0xa;
                            goto code_r0x0c32d2a4;
                          }
                          if (puVar35 != (uint *)0x9) {
                            pbVar29 = (byte *)0xa;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar15 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d2a4;
          }
          if (puVar35 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar29 = (byte *)0x3;
code_r0x0c32df3e:
          uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
        }
        uVar13 = uVar13 | (pbVar26[2] & 0x7f) << 0xe;
        if (pbVar29 != (byte *)0x3) {
          uVar23 = (pbVar26[3] & 0x7f) << 0x15;
          uVar13 = uVar13 | uVar23;
          if (pbVar29 != (byte *)0x4) {
            uVar23 = (uint)pbVar26[4];
          }
          if (pbVar29 != (byte *)0x4) {
            uVar13 = uVar13 | uVar23 << 0x1c;
          }
        }
code_r0x0c32d2f4:
        while( true ) {
          puVar28 = (uint *)((int)puVar28 - (int)pbVar29);
          puVar36 = puVar36 + 1;
          *puVar36 = uVar13;
          puVar7 = (uint *)((int)puVar7 + 1);
          pbVar26 = pbVar26 + (int)pbVar29;
          if (puVar28 == (uint *)0x0) goto code_r0x0c32db80;
          puVar35 = puVar28;
          if ((uint *)0x9 < puVar28) {
            puVar35 = (uint *)0xa;
          }
          uVar13 = (uint)*pbVar26;
          if ((char)*pbVar26 < '\0') break;
code_r0x0c32d31c:
          pbVar29 = (byte *)0x1;
        }
        goto code_r0x0c32d212;
      }
      break;
    case 1:
      if (puVar28 != (uint *)0x0) {
        puVar35 = puVar28;
        if ((uint *)0x9 < puVar28) {
          puVar35 = (uint *)0xa;
        }
        puVar36 = (uint *)(iVar12 + -4);
        uVar13 = (uint)*pbVar26;
        puVar7 = (uint *)0x0;
        if (-1 < (char)*pbVar26) goto code_r0x0c32d8a2;
code_r0x0c32d792:
        if (puVar28 < (uint *)0x2) {
          puVar15 = (uint *)0x1;
          goto code_r0x0c32d824;
        }
        if (-1 < (char)pbVar26[1]) {
          if (puVar35 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar29 = (byte *)0x2;
          uVar13 = uVar13 & 0x7f | (pbVar26[1] & 0x7f) << 7;
          goto code_r0x0c32d872;
        }
        if (puVar28 < (uint *)0x3) {
          puVar15 = (uint *)0x2;
code_r0x0c32d824:
          if (puVar35 == puVar15) goto LAB_0c32cdd8;
          uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
          pbVar29 = (byte *)((int)puVar15 + 1);
          if (puVar15 == (uint *)0x1) goto code_r0x0c32d872;
        }
        else {
          if ((char)pbVar26[2] < '\0') {
            if (puVar28 < (uint *)0x4) {
              puVar15 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar26[3]) {
                if (puVar35 != (uint *)0x3) {
                  pbVar29 = (byte *)0x4;
                  goto code_r0x0c32dbe6;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar28 < (uint *)0x5) {
                puVar15 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar26[4]) {
                  if (puVar35 != (uint *)0x4) {
                    pbVar29 = (byte *)0x5;
                    goto code_r0x0c32dbe6;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar28 < (uint *)0x6) {
                  puVar15 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar26[5]) {
                    if (puVar35 != (uint *)0x5) {
                      pbVar29 = (byte *)0x6;
                      goto code_r0x0c32dbe6;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar28 < (uint *)0x7) {
                    puVar15 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar26[6]) {
                      if (puVar35 != (uint *)0x6) {
                        pbVar29 = (byte *)0x7;
                        goto code_r0x0c32dbe6;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar28 < (uint *)0x8) {
                      puVar15 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar26[7]) {
                        if (puVar35 != (uint *)0x7) {
                          pbVar29 = (byte *)0x8;
                          goto code_r0x0c32dbe6;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar28 < (uint *)0x9) {
                        puVar15 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar26[8]) {
                          if (puVar35 != (uint *)0x8) {
                            pbVar29 = (byte *)0x9;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar28) {
                          if ((char)pbVar26[9] < '\0') {
                            puVar15 = (uint *)0xa;
                            goto code_r0x0c32d824;
                          }
                          if (puVar35 != (uint *)0x9) {
                            pbVar29 = (byte *)0xa;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar15 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d824;
          }
          if (puVar35 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar29 = (byte *)0x3;
code_r0x0c32dbe6:
          uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
        }
        uVar13 = uVar13 | (pbVar26[2] & 0x7f) << 0xe;
        if (pbVar29 != (byte *)0x3) {
          uVar23 = (pbVar26[3] & 0x7f) << 0x15;
          uVar13 = uVar13 | uVar23;
          if (pbVar29 != (byte *)0x4) {
            uVar23 = (uint)pbVar26[4];
          }
          if (pbVar29 != (byte *)0x4) {
            uVar13 = uVar13 | uVar23 << 0x1c;
          }
        }
code_r0x0c32d872:
        while( true ) {
          puVar28 = (uint *)((int)puVar28 - (int)pbVar29);
          puVar7 = (uint *)((int)puVar7 + 1);
          pbVar26 = pbVar26 + (int)pbVar29;
          puVar36 = puVar36 + 1;
          *puVar36 = (int)(uVar13 << 0x1f) >> 0x1f ^ uVar13 >> 1;
          if (puVar28 == (uint *)0x0) goto code_r0x0c32db80;
          puVar35 = puVar28;
          if ((uint *)0x9 < puVar28) {
            puVar35 = (uint *)0xa;
          }
          uVar13 = (uint)*pbVar26;
          if ((char)*pbVar26 < '\0') break;
code_r0x0c32d8a2:
          pbVar29 = (byte *)0x1;
        }
        goto code_r0x0c32d792;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar13 = (uint)puVar28 >> 2;
      goto code_r0x0c32d066;
    case 3:
    case 8:
      if (puVar28 != (uint *)0x0) {
        puVar33 = puVar28;
        if ((uint *)0x9 < puVar28) {
          puVar33 = (uint *)0xa;
        }
        puVar35 = (uint *)0x0;
        uVar13 = (uint)*pbVar26;
        puVar36 = (uint *)(iVar12 + -8);
        if (-1 < (char)*pbVar26) goto code_r0x0c32d1e8;
code_r0x0c32d0a2:
        if (puVar28 < (uint *)0x2) {
          puVar7 = (uint *)0x1;
code_r0x0c32dd9e:
          if (puVar7 != puVar33) {
            uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
            pbVar29 = (byte *)((int)puVar7 + 1);
            if (puVar7 == (uint *)0x1) goto code_r0x0c32dddc;
code_r0x0c32ddbe:
            uVar13 = uVar13 | (pbVar26[2] & 0x7f) << 0xe;
            if (pbVar29 == (byte *)0x3) goto code_r0x0c32dddc;
            pbVar29 = (byte *)0x4;
            uVar13 = uVar13 | (pbVar26[3] & 0x7f) << 0x15;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar26[1]) {
          if (puVar33 != (uint *)0x1) {
            uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
            pbVar29 = (byte *)0x2;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar28 < (uint *)0x3) {
          puVar7 = (uint *)0x2;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar26[2]) {
          if (puVar33 != (uint *)0x2) {
            pbVar29 = (byte *)0x3;
code_r0x0c32ddf0:
            uVar13 = uVar13 & 0x7f | (pbVar26[1] & 0x7f) << 7;
            goto code_r0x0c32ddbe;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar28 < (uint *)0x4) {
          puVar7 = (uint *)0x3;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar26[3]) {
          if (puVar33 != (uint *)0x3) {
            pbVar29 = (byte *)0x4;
            goto code_r0x0c32ddf0;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar28 < (uint *)0x5) {
          puVar7 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (puVar33 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar29 = (byte *)0x5;
            goto code_r0x0c32d140;
          }
          if (puVar28 < (uint *)0x6) {
            puVar7 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (puVar33 != (uint *)0x5) {
                pbVar29 = (byte *)0x6;
                goto code_r0x0c32d140;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar28 < (uint *)0x7) {
              puVar7 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (puVar33 != (uint *)0x6) {
                  pbVar29 = (byte *)0x7;
                  goto code_r0x0c32d140;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar28 < (uint *)0x8) {
                puVar7 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (puVar33 != (uint *)0x7) {
                    pbVar29 = (byte *)0x8;
                    goto code_r0x0c32d140;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar28 < (uint *)0x9) {
                  puVar7 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (puVar33 != (uint *)0x8) {
                      pbVar29 = (byte *)0x9;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar28) {
                    if ((char)pbVar26[9] < '\0') {
                      puVar7 = (uint *)0xa;
                      goto code_r0x0c32d134;
                    }
                    if (puVar33 != (uint *)0x9) {
                      pbVar29 = (byte *)0xa;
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
        if (puVar7 == puVar33) goto LAB_0c32cdd8;
        pbVar29 = (byte *)((int)puVar7 + 1);
code_r0x0c32d140:
        uVar13 = uVar13 & 0x7f | (pbVar26[1] & 0x7f) << 7 | (pbVar26[2] & 0x7f) << 0xe |
                 (pbVar26[3] & 0x7f) << 0x15 | (uint)pbVar26[4] << 0x1c;
        uVar23 = ((uint)pbVar26[4] << 0x19) >> 0x1d;
        puVar33 = puVar36;
        if (((pbVar29 != (byte *)0x5) &&
            (uVar23 = uVar23 | (pbVar26[5] & 0x7f) << 3, pbVar29 != (byte *)0x6)) &&
           ((uVar23 = uVar23 | (pbVar26[6] & 0x7f) << 10, pbVar29 != (byte *)0x7 &&
            (uVar23 = uVar23 | (pbVar26[7] & 0x7f) << 0x11, pbVar29 != (byte *)0x8)))) {
          uVar20 = pbVar26[8] & 0x7f;
          uVar23 = uVar23 | uVar20 << 0x18;
          if (pbVar29 != (byte *)0x9) {
            uVar20 = (uint)pbVar26[9];
          }
          if (pbVar29 != (byte *)0x9) {
            uVar23 = uVar23 | uVar20 << 0x1f;
          }
        }
        while( true ) {
          puVar36 = puVar33 + 2;
          *puVar36 = uVar13;
          puVar28 = (uint *)((int)puVar28 - (int)pbVar29);
          puVar33[3] = uVar23;
          puVar35 = (uint *)((int)puVar35 + 1);
          pbVar26 = pbVar26 + (int)pbVar29;
          puVar33 = puVar35;
          if (puVar28 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar33 = puVar28;
          if ((uint *)0x9 < puVar28) {
            puVar33 = (uint *)0xa;
          }
          uVar13 = (uint)*pbVar26;
          if ((char)*pbVar26 < '\0') break;
code_r0x0c32d1e8:
          pbVar29 = (byte *)0x1;
code_r0x0c32dddc:
          uVar23 = 0;
          puVar33 = puVar36;
        }
        goto code_r0x0c32d0a2;
      }
      break;
    case 4:
      if (puVar28 != (uint *)0x0) {
        puVar35 = puVar28;
        if ((uint *)0x9 < puVar28) {
          puVar35 = (uint *)0xa;
        }
        puStack_1ec = (uint *)0x0;
        puVar33 = (uint *)(iVar12 + -8);
        uVar13 = (uint)*pbVar26;
        puVar36 = puVar28;
        if (-1 < (char)*pbVar26) goto code_r0x0c32d4ae;
code_r0x0c32d34e:
        if (puVar36 < (uint *)0x2) {
          puVar28 = (uint *)0x1;
code_r0x0c32deda:
          if (puVar35 != puVar28) {
            uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
            pbVar29 = (byte *)((int)puVar28 + 1);
            if (puVar28 == (uint *)0x1) goto code_r0x0c32ded2;
code_r0x0c32deb4:
            uVar13 = uVar13 | (pbVar26[2] & 0x7f) << 0xe;
            if (pbVar29 == (byte *)0x3) goto code_r0x0c32ded2;
            pbVar29 = (byte *)0x4;
            uVar13 = uVar13 | (pbVar26[3] & 0x7f) << 0x15;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar26[1]) {
          if (puVar35 != (uint *)0x1) {
            uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
            pbVar29 = (byte *)0x2;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar36 < (uint *)0x3) {
          puVar28 = (uint *)0x2;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar26[2]) {
          if (puVar35 != (uint *)0x2) {
            pbVar29 = (byte *)0x3;
code_r0x0c32deaa:
            uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
            goto code_r0x0c32deb4;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar36 < (uint *)0x4) {
          puVar28 = (uint *)0x3;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar26[3]) {
          if (puVar35 != (uint *)0x3) {
            pbVar29 = (byte *)0x4;
            goto code_r0x0c32deaa;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar36 < (uint *)0x5) {
          puVar28 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (puVar35 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar29 = (byte *)0x5;
            goto code_r0x0c32d3ec;
          }
          if (puVar36 < (uint *)0x6) {
            puVar28 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (puVar35 != (uint *)0x5) {
                pbVar29 = (byte *)0x6;
                goto code_r0x0c32d3ec;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar36 < (uint *)0x7) {
              puVar28 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (puVar35 != (uint *)0x6) {
                  pbVar29 = (byte *)0x7;
                  goto code_r0x0c32d3ec;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar36 < (uint *)0x8) {
                puVar28 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (puVar35 != (uint *)0x7) {
                    pbVar29 = (byte *)0x8;
                    goto code_r0x0c32d3ec;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar36 < (uint *)0x9) {
                  puVar28 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (puVar35 != (uint *)0x8) {
                      pbVar29 = (byte *)0x9;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar36) {
                    if ((char)pbVar26[9] < '\0') {
                      puVar28 = (uint *)0xa;
                      goto code_r0x0c32d3e0;
                    }
                    if (puVar35 != (uint *)0x9) {
                      pbVar29 = (byte *)0xa;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar28 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d3e0:
        if (puVar35 == puVar28) goto LAB_0c32cdd8;
        pbVar29 = (byte *)((int)puVar28 + 1);
code_r0x0c32d3ec:
        uVar13 = uVar13 & 0x7f | (pbVar26[1] & 0x7f) << 7 | (pbVar26[2] & 0x7f) << 0xe |
                 (pbVar26[3] & 0x7f) << 0x15 | (uint)pbVar26[4] << 0x1c;
        uVar23 = ((uint)pbVar26[4] << 0x19) >> 0x1d;
        puVar35 = puVar33;
        if ((((pbVar29 != (byte *)0x5) &&
             (uVar23 = uVar23 | (pbVar26[5] & 0x7f) << 3, pbVar29 != (byte *)0x6)) &&
            (uVar23 = uVar23 | (pbVar26[6] & 0x7f) << 10, pbVar29 != (byte *)0x7)) &&
           (uVar23 = uVar23 | (pbVar26[7] & 0x7f) << 0x11, pbVar29 != (byte *)0x8)) {
          uVar20 = pbVar26[8] & 0x7f;
          uVar23 = uVar23 | uVar20 << 0x18;
          if (pbVar29 != (byte *)0x9) {
            uVar20 = (uint)pbVar26[9];
          }
          if (pbVar29 != (byte *)0x9) {
            uVar23 = uVar23 | uVar20 << 0x1f;
          }
        }
        while( true ) {
          puVar28 = (uint *)((int)puStack_1ec + 1);
          puVar33 = puVar35 + 2;
          *puVar33 = (int)(uVar13 << 0x1f) >> 0x1f ^ (uVar13 >> 1 | uVar23 << 0x1f);
          puVar36 = (uint *)((int)puVar36 - (int)pbVar29);
          pbVar26 = pbVar26 + (int)pbVar29;
          puVar35[3] = (int)(uVar13 << 0x1f) >> 0x1f ^ uVar23 >> 1;
          puStack_1ec = puVar28;
          if (puVar36 == (uint *)0x0) {
            puVar4 = *ppuVar31;
            pcStack_204 = pcVar25;
            goto code_r0x0c32daec;
          }
          puVar35 = puVar36;
          if ((uint *)0x9 < puVar36) {
            puVar35 = (uint *)0xa;
          }
          uVar13 = (uint)*pbVar26;
          if ((char)*pbVar26 < '\0') break;
code_r0x0c32d4ae:
          pbVar29 = (byte *)0x1;
code_r0x0c32ded2:
          uVar23 = 0;
          puVar35 = puVar33;
        }
        goto code_r0x0c32d34e;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar13 = (uint)puVar28 >> 3;
code_r0x0c32d066:
      func_0x0c595e30(iVar12,pbVar26,uVar13 * iVar17);
      *ppuVar31 = *ppuVar31 + uVar13;
      goto LAB_0c32cf8e;
    case 6:
      if (puVar28 != (uint *)0x0) {
        puVar36 = (uint *)(iVar12 + -4);
        puVar7 = puVar28;
        if ((uint *)0x9 < puVar28) {
          puVar7 = (uint *)0xa;
        }
        uVar13 = (uint)*pbVar26;
        puVar35 = (uint *)0x0;
        puVar15 = puVar35;
        if (-1 < (char)*pbVar26) goto code_r0x0c32d766;
code_r0x0c32d65c:
        if (puVar28 < (uint *)0x2) {
          puVar8 = (uint *)0x1;
          goto code_r0x0c32d6ee;
        }
        if (-1 < (char)pbVar26[1]) {
          if (puVar7 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar29 = (byte *)0x2;
          puVar35 = (uint *)((int)puVar15 + 1);
          uVar13 = uVar13 & 0x7f | (pbVar26[1] & 0x7f) << 7;
          goto code_r0x0c32d742;
        }
        if (puVar28 < (uint *)0x3) {
          puVar8 = (uint *)0x2;
code_r0x0c32d6ee:
          if (puVar7 == puVar8) goto LAB_0c32cdd8;
          uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
          puVar35 = (uint *)((int)puVar15 + 1);
          pbVar29 = (byte *)((int)puVar8 + 1);
          if (puVar8 == (uint *)0x1) goto code_r0x0c32d742;
        }
        else {
          if ((char)pbVar26[2] < '\0') {
            if (puVar28 < (uint *)0x4) {
              puVar8 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar26[3]) {
                if (puVar7 != (uint *)0x3) {
                  pbVar29 = (byte *)0x4;
                  goto code_r0x0c32dc9e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar28 < (uint *)0x5) {
                puVar8 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar26[4]) {
                  if (puVar7 != (uint *)0x4) {
                    pbVar29 = (byte *)0x5;
                    goto code_r0x0c32dc9e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar28 < (uint *)0x6) {
                  puVar8 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar26[5]) {
                    if (puVar7 != (uint *)0x5) {
                      pbVar29 = (byte *)0x6;
                      goto code_r0x0c32dc9e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar28 < (uint *)0x7) {
                    puVar8 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar26[6]) {
                      if (puVar7 != (uint *)0x6) {
                        pbVar29 = (byte *)0x7;
                        goto code_r0x0c32dc9e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar28 < (uint *)0x8) {
                      puVar8 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar26[7]) {
                        if (puVar7 != (uint *)0x7) {
                          pbVar29 = (byte *)0x8;
                          goto code_r0x0c32dc9e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar28 < (uint *)0x9) {
                        puVar8 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar26[8]) {
                          if (puVar7 != (uint *)0x8) {
                            pbVar29 = (byte *)0x9;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar28) {
                          if ((char)pbVar26[9] < '\0') {
                            puVar8 = (uint *)0xa;
                            goto code_r0x0c32d6ee;
                          }
                          if (puVar7 != (uint *)0x9) {
                            pbVar29 = (byte *)0xa;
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
          pbVar29 = (byte *)0x3;
code_r0x0c32dc9e:
          uVar13 = (pbVar26[1] & 0x7f) << 7 | uVar13 & 0x7f;
        }
        puVar35 = (uint *)((int)puVar15 + 1);
        uVar13 = uVar13 | (pbVar26[2] & 0x7f) << 0xe;
        if (pbVar29 != (byte *)0x3) {
          uVar23 = (pbVar26[3] & 0x7f) << 0x15;
          uVar13 = uVar13 | uVar23;
          if (pbVar29 != (byte *)0x4) {
            uVar23 = (uint)pbVar26[4];
          }
          if (pbVar29 != (byte *)0x4) {
            uVar13 = uVar13 | uVar23 << 0x1c;
          }
        }
code_r0x0c32d742:
        while( true ) {
          puVar28 = (uint *)((int)puVar28 - (int)pbVar29);
          puVar36 = puVar36 + 1;
          *puVar36 = uVar13;
          pbVar26 = pbVar26 + (int)pbVar29;
          if (puVar28 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar7 = puVar28;
          if ((uint *)0x9 < puVar28) {
            puVar7 = (uint *)0xa;
          }
          uVar13 = (uint)*pbVar26;
          puVar15 = puVar35;
          if ((char)*pbVar26 < '\0') break;
code_r0x0c32d766:
          pbVar29 = (byte *)0x1;
          puVar35 = (uint *)((int)puVar35 + 1);
        }
        goto code_r0x0c32d65c;
      }
      break;
    case 0xc:
      if (puVar28 != (uint *)0x0) {
        puVar36 = puVar28;
        if ((uint *)0x9 < puVar28) {
          puVar36 = (uint *)0xa;
        }
        puVar7 = (uint *)(iVar12 + -4);
        uVar13 = (uint)*pbVar26;
        puVar35 = (uint *)0x0;
        if (-1 < (char)*pbVar26) goto code_r0x0c32d62a;
        while( true ) {
          if ((puVar28 < (uint *)0x2) || (-1 < (char)pbVar26[1])) {
            puVar15 = (uint *)0x1;
          }
          else if ((puVar28 < (uint *)0x3) || (-1 < (char)pbVar26[2])) {
            puVar15 = (uint *)0x2;
          }
          else if ((puVar28 < (uint *)0x4) || (-1 < (char)pbVar26[3])) {
            puVar15 = (uint *)0x3;
          }
          else if ((puVar28 < (uint *)0x5) || (-1 < (char)pbVar26[4])) {
            puVar15 = (uint *)0x4;
          }
          else if ((puVar28 < (uint *)0x6) || (-1 < (char)pbVar26[5])) {
            puVar15 = (uint *)0x5;
          }
          else if ((puVar28 < (uint *)0x7) || (-1 < (char)pbVar26[6])) {
            puVar15 = (uint *)0x6;
          }
          else if ((puVar28 < (uint *)0x8) || (-1 < (char)pbVar26[7])) {
            puVar15 = (uint *)0x7;
          }
          else if ((puVar28 < (uint *)0x9) || (-1 < (char)pbVar26[8])) {
            puVar15 = (uint *)0x8;
          }
          else if (puVar28 < (uint *)0xa) {
            puVar15 = (uint *)0x9;
          }
          else if ((char)pbVar26[9] < '\0') {
            puVar15 = (uint *)0xa;
          }
          else {
            puVar15 = (uint *)0x9;
          }
          if (puVar15 == puVar36) break;
          pbVar29 = (byte *)((int)puVar15 + 1);
          puVar35 = (uint *)((int)puVar35 + 1);
          if (((uVar13 & 0x7f) == 0) && (uVar13 = pbVar26[1] & 0x7f, (pbVar26[1] & 0x7f) == 0)) {
            if (pbVar29 != (byte *)0x2) {
              uVar13 = pbVar26[2] & 0x7f;
              if ((pbVar26[2] & 0x7f) != 0) goto code_r0x0c32db2c;
              if (pbVar29 != (byte *)0x3) {
                uVar13 = pbVar26[3] & 0x7f;
                if ((pbVar26[3] & 0x7f) != 0) goto code_r0x0c32db2c;
                if (pbVar29 != (byte *)0x4) {
                  if ((pbVar26[4] & 0x7f) != 0) goto code_r0x0c32db2c;
                  if (pbVar29 == (byte *)0x5) {
code_r0x0c32dbd2:
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = pbVar26[5] & 0x7f;
                    if ((pbVar26[5] & 0x7f) != 0) goto code_r0x0c32db2c;
                    if (pbVar29 != (byte *)0x6) {
                      uVar13 = pbVar26[6] & 0x7f;
                      if ((pbVar26[6] & 0x7f) != 0) goto code_r0x0c32db2c;
                      if (pbVar29 != (byte *)0x7) {
                        uVar13 = pbVar26[7] & 0x7f;
                        if ((pbVar26[7] & 0x7f) != 0) goto code_r0x0c32db2c;
                        if (pbVar29 != (byte *)0x8) {
                          uVar13 = pbVar26[8] & 0x7f;
                          if ((pbVar26[8] & 0x7f) != 0) goto code_r0x0c32db2c;
                          if (pbVar29 != (byte *)0x9) {
                            if ((pbVar26[9] & 0x7f) != 0) goto code_r0x0c32db2c;
                            if (pbVar29 != (byte *)0xb) {
                              pbVar29 = (byte *)0xa;
                              goto code_r0x0c32dbd2;
                            }
                            uVar13 = pbVar26[10] & 0x7f;
                            if ((pbVar26[10] & 0x7f) != 0) {
                              uVar13 = 1;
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
            uVar13 = 1;
          }
          while( true ) {
            puVar28 = (uint *)((int)puVar28 - (int)pbVar29);
            puVar7 = puVar7 + 1;
            *puVar7 = uVar13;
            pbVar26 = pbVar26 + (int)pbVar29;
            if (puVar28 == (uint *)0x0) goto code_r0x0c32dae8;
            puVar36 = puVar28;
            if ((uint *)0x9 < puVar28) {
              puVar36 = (uint *)0xa;
            }
            uVar13 = (uint)*pbVar26;
            if ((char)*pbVar26 < '\0') break;
code_r0x0c32d62a:
            if (uVar13 != 0) {
              uVar13 = 1;
            }
            pbVar29 = (byte *)0x1;
            puVar35 = (uint *)((int)puVar35 + 1);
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
    puVar18 = (undefined4 *)0x0;
    uVar39 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
    puVar32 = (uint *)((ulonglong)uVar39 >> 0x20);
    iVar17 = (int)uVar39;
    iVar12 = *(int *)(iVar17 + 8);
    uVar23 = *(uint *)(iVar17 + 0xc);
    puVar9 = *(uint **)(iVar17 + 0x10);
    cVar1 = *(char *)(iVar17 + 4);
    switch(*(undefined1 *)(iVar12 + 9)) {
    case 0:
    case 6:
    case 0xd:
      if (cVar1 == '\0') {
        uVar13 = (byte)*puVar9 & 0x7f;
        if (((1 < uVar23) &&
            (uVar13 = uVar13 | (*(byte *)((int)puVar9 + 1) & 0x7f) << 7, uVar23 != 2)) &&
           (uVar13 = uVar13 | (*(byte *)((int)puVar9 + 2) & 0x7f) << 0xe, uVar23 != 3)) {
          pbVar26 = (byte *)((int)puVar9 + 3);
          if (uVar23 != 4) {
            puVar9 = (uint *)(uint)(byte)puVar9[1];
          }
          uVar13 = uVar13 | (*pbVar26 & 0x7f) << 0x15;
          if (uVar23 != 4) {
            uVar13 = uVar13 | (int)puVar9 << 0x1c;
          }
        }
        *puVar32 = uVar13;
        return (uint *)0x1;
      }
      break;
    case 1:
      if (cVar1 == '\0') {
        uVar13 = (byte)*puVar9 & 0x7f;
        if (((1 < uVar23) &&
            (uVar13 = uVar13 | (*(byte *)((int)puVar9 + 1) & 0x7f) << 7, uVar23 != 2)) &&
           (uVar13 = uVar13 | (*(byte *)((int)puVar9 + 2) & 0x7f) << 0xe, uVar23 != 3)) {
          pbVar26 = (byte *)((int)puVar9 + 3);
          if (uVar23 != 4) {
            puVar9 = (uint *)(uint)(byte)puVar9[1];
          }
          uVar13 = uVar13 | (*pbVar26 & 0x7f) << 0x15;
          if (uVar23 != 4) {
            uVar13 = uVar13 | (int)puVar9 << 0x1c;
          }
        }
        *puVar32 = (int)(uVar13 << 0x1f) >> 0x1f ^ uVar13 >> 1;
        return (uint *)0x1;
      }
      break;
    case 2:
    case 7:
    case 10:
      if (cVar1 == '\x05') {
        *puVar32 = *puVar9;
        return (uint *)0x1;
      }
      break;
    case 3:
    case 8:
      if (cVar1 == '\0') {
        uVar39 = FUN_0c32acc8(uVar23,puVar9);
        *(undefined8 *)puVar32 = uVar39;
        return (uint *)0x1;
      }
      break;
    case 4:
      if (cVar1 == '\0') {
        uVar38 = FUN_0c32acc8(uVar23,puVar9);
        uVar13 = ((int)uVar38 << 0x1f) >> 0x1f;
        *puVar32 = uVar13 ^ (uint)(uVar38 >> 1);
        puVar32[1] = uVar13 ^ (uint)((uVar38 >> 1) >> 0x20);
        return (uint *)0x1;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      if (cVar1 == '\x01') {
        uVar13 = puVar9[1];
        *puVar32 = *puVar9;
        puVar32[1] = uVar13;
        return (uint *)0x1;
      }
      break;
    case 0xc:
      if (uVar23 != 0) {
        pbVar26 = (byte *)((int)puVar9 + -1);
        goto code_r0x0c32e1d6;
      }
      uVar13 = 0;
      goto code_r0x0c32e1e2;
    case 0xe:
      bVar2 = *(byte *)(iVar17 + 5);
      if (cVar1 == '\x02') {
        if (((uVar13 != 0) && (*puVar32 != 0)) && (*puVar32 != *(uint *)(iVar12 + 0x18))) {
          (*(code *)puVar18[1])(puVar18[2]);
        }
        iVar17 = uVar23 - bVar2;
        uVar13 = (*(code *)*puVar18)(puVar18[2],iVar17 + 1);
        *puVar32 = uVar13;
        if (uVar13 != 0) {
          func_0x0c595e30(uVar13,(byte *)((int)puVar9 + (uint)bVar2),iVar17);
          *(undefined1 *)(*puVar32 + iVar17) = 0;
          return (uint *)0x1;
        }
      }
      break;
    case 0xf:
      uVar20 = (uint)*(byte *)(iVar17 + 5);
      if (cVar1 == '\x02') {
        if (((uVar13 != 0) && (puVar32[1] != 0)) &&
           ((*(int *)(iVar12 + 0x18) == 0 || (puVar32[1] != *(uint *)(*(int *)(iVar12 + 0x18) + 4)))
           )) {
          (*(code *)puVar18[1])(puVar18[2]);
        }
        uVar13 = uVar23 - uVar20;
        if (uVar20 < uVar23) {
          uVar23 = (*(code *)*puVar18)(puVar18[2],uVar13);
          puVar32[1] = uVar23;
          if (uVar23 == 0) {
            return (uint *)0x0;
          }
          func_0x0c595e30(uVar23,(byte *)((int)puVar9 + uVar20),uVar13);
        }
        else {
          puVar32[1] = 0;
        }
        *puVar32 = uVar13;
        return (uint *)0x1;
      }
      break;
    case 0x10:
      uVar20 = (uint)*(byte *)(iVar17 + 5);
      if (cVar1 == '\x02') {
        uVar34 = *(uint *)(iVar12 + 0x18);
        if (uVar23 < uVar20) {
          if (uVar13 != 0) {
            uVar13 = *puVar32;
            if (uVar13 == 0) {
              return (uint *)0x0;
            }
            if (uVar34 != uVar13) {
              FUN_0c32c594(uVar13,puVar18);
            }
          }
          *puVar32 = 0;
        }
        else {
          puVar9 = (uint *)FUN_0c32c76c(*(undefined4 *)(iVar12 + 0x14),puVar18,uVar23 - uVar20,
                                        (byte *)((int)puVar9 + uVar20));
          if (((uVar13 == 0) || (uVar13 = *puVar32, uVar13 == 0)) || (uVar13 == uVar34)) {
            puVar19 = puVar9;
            if (puVar9 != (uint *)0x0) {
              puVar19 = (uint *)0x1;
            }
            *puVar32 = (uint)puVar9;
            return puVar19;
          }
          if (puVar9 != (uint *)0x0) {
            puVar19 = (uint *)FUN_0c32ad6c(uVar13,puVar9,puVar18);
            FUN_0c32c594(*puVar32,puVar18);
            if (puVar19 != (uint *)0x0) {
              puVar19 = (uint *)0x1;
            }
            *puVar32 = (uint)puVar9;
            return puVar19;
          }
          FUN_0c32c594(uVar13,puVar18);
          *puVar32 = 0;
        }
      }
    }
    return (uint *)0x0;
  }
  goto code_r0x0c32daec;
code_r0x0c32ca8e:
  pcVar24 = (code *)ppuStack_1fc[6];
  ppuVar31 = ppuStack_1fc;
  puVar9 = puStack_1ec;
  puStack_1e4 = puStack_1f8;
  puStack_1f8 = unaff_r11;
  if (pcVar24 != (code *)0x0) goto LAB_0c32caa8;
  goto code_r0x0c32ce26;
  while (pcVar25 = pcVar25 + 1, pcVar25 < pcVar24) {
LAB_0c32cdc6:
    if (puVar4[(int)pcVar25 * 0x2c + 8] == '\x02') {
      iVar17 = (int)pcVar25 * 0x2c;
      pcVar25 = pcVar25 + 1;
      *(uint *)((int)puStack_1f4 + *(int *)(puVar4 + iVar17 + 0xc)) = bVar2 & 1;
      pcVar24 = (code *)ppuVar31[6];
      if (pcVar24 <= pcVar25) break;
      puVar4 = ppuVar31[7];
      goto LAB_0c32cdc6;
    }
  }
  goto LAB_0c32cdd8;
code_r0x0c32dae8:
  puVar4 = *ppuVar31;
  puVar28 = puVar35;
  goto code_r0x0c32daec;
code_r0x0c32db80:
  puVar4 = *ppuVar31;
  puVar28 = puVar7;
code_r0x0c32daec:
  *ppuVar31 = (byte *)((int)puVar28 + (int)puVar4);
LAB_0c32cf8e:
  puVar32 = (uint *)((int)puVar32 + 1);
  pcVar25 = pcVar25 + 0x14;
  if (puStack_1f0 <= puVar32) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  pcVar24 = pcVar37 + ((int)pcVar22 - (int)pcVar16);
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  pcStack_20c = pcStack_20c + 1;
  if (pcStack_1e8 < pcStack_20c) {
LAB_0c32cfaa:
    pcVar24 = (code *)0x1;
    if (pcStack_1e8 != (code *)0x0) {
      do {
        ppuStack_1fc = ppuStack_1fc + 1;
        if (*ppuStack_1fc != (undefined1 *)0x0) {
          (*(code *)puVar9[1])(puVar9[2]);
        }
        pcVar24 = pcVar24 + 1;
      } while (pcVar24 <= pcStack_1e8);
    }
    if (puStack_1e4 != (uint *)0x0) {
      (*(code *)puVar9[1])(puVar9[2],puStack_200);
      return puStack_1f4;
    }
    return puStack_1f4;
  }
  goto LAB_0c32ce50;
  while ((byte *)((uVar23 - 1) + (int)puVar9) != pbVar26) {
code_r0x0c32e1d6:
    pbVar26 = pbVar26 + 1;
    uVar13 = *pbVar26 & 0x7f;
    if ((*pbVar26 & 0x7f) != 0) {
      uVar13 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar32 = uVar13;
  return (uint *)0x1;
}


