// FUN_0c32c76c @ 0xc32c76c  (thumb)

uint * FUN_0c32c76c(undefined1 **param_1,uint *param_2,uint param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  code *pcVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  code *pcVar23;
  uint *puVar24;
  byte *pbVar25;
  uint *puVar26;
  undefined1 **ppuVar27;
  byte *pbVar28;
  uint uVar29;
  uint *unaff_r9;
  uint *puVar30;
  uint *unaff_r11;
  uint *puVar31;
  uint in_r12;
  uint *puVar32;
  byte *pbVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined1 **ppuStack_208;
  uint uStack_204;
  uint uStack_200;
  uint *puStack_1fc;
  undefined1 *puStack_1f8;
  undefined1 **ppuStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint uStack_1e0;
  uint *puStack_1dc;
  undefined1 auStack_1d4 [16];
  undefined1 *puStack_1c4;
  undefined1 *apuStack_1c0 [22];
  undefined1 auStack_168 [324];
  byte *pbVar5;
  
  uVar22 = 0x28aaeef9;
  puVar18 = *param_1;
  puVar10 = (uint *)param_1[7];
  if (puVar18 != (undefined1 *)0x28aaeef9) {
    FUN_0ca3dfe4(0x2cbf7ddc,0xbf2,0);
    puStack_1dc = puVar10;
    goto LAB_0c32cd74;
  }
  if (param_2 == (uint *)0x0) {
    param_2 = (uint *)0x200d31f0;
  }
  puStack_1ec = (uint *)(*(code *)*param_2)(param_2[2],param_1[5]);
  if (puStack_1ec == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1c4 = auStack_168;
  uVar22 = (uint)(param_1[6] + 7) >> 3;
  if (param_1[6] + 7 < (undefined1 *)0x88) {
    puStack_1f8 = auStack_1d4;
    func_0x0c596e18(puStack_1f8,0,uVar22);
    pcVar19 = (code *)param_1[0xb];
    puStack_1dc = (uint *)0x0;
    puVar13 = puStack_1dc;
    if (pcVar19 == (code *)0x0) goto LAB_0c32c8d2;
LAB_0c32c7d4:
    puStack_1dc = puVar13;
    (*pcVar19)(puStack_1ec);
  }
  else {
    puStack_1f8 = (undefined1 *)(*(code *)*param_2)(param_2[2],uVar22);
    if (puStack_1f8 == (undefined1 *)0x0) {
      (*(code *)param_2[1])(param_2[2],puStack_1ec);
      return (uint *)0x0;
    }
    func_0x0c596e18(puStack_1f8,0,uVar22);
    pcVar19 = (code *)param_1[0xb];
    puStack_1dc = (uint *)0x1;
    puVar13 = (uint *)0x1;
    if (pcVar19 != (code *)0x0) goto LAB_0c32c7d4;
LAB_0c32c8d2:
    func_0x0c596e18(puStack_1ec,pcVar19,param_1[5]);
    *puStack_1ec = (uint)param_1;
    pcVar23 = (code *)param_1[6];
    if (pcVar23 != (code *)0x0) {
      in_r12 = 0x2c;
      do {
        while( true ) {
          puVar18 = param_1[7];
          puVar17 = *(undefined4 **)(puVar18 + (int)pcVar19 * 0x2c + 0x18);
          puStack_1e4 = param_4;
          if ((puVar17 != (undefined4 *)0x0) && (puVar18[(int)pcVar19 * 0x2c + 8] != '\x02')) break;
LAB_0c32c918:
          pcVar19 = pcVar19 + 1;
          if (pcVar23 <= pcVar19) goto LAB_0c32c7d8;
        }
        uVar22 = (uint)(byte)puVar18[(int)pcVar19 * 0x2c + 9];
        pbVar25 = (byte *)(*(int *)(puVar18 + (int)pcVar19 * 0x2c + 0x10) + (int)puStack_1ec);
        if (0xc < uVar22) {
          if (uVar22 - 0xd < 4) {
            switch(uVar22) {
            case 0xe:
            case 0x10:
              *(undefined4 **)pbVar25 = puVar17;
              pcVar23 = (code *)param_1[6];
              break;
            case 0xf:
              goto LAB_0c32cd48;
            default:
              goto LAB_0c32c910;
            }
          }
          goto LAB_0c32c918;
        }
        if ((1 << uVar22 & 0xb38U) == 0) {
LAB_0c32c910:
          *(undefined4 *)pbVar25 = *puVar17;
          pcVar23 = (code *)param_1[6];
          goto LAB_0c32c918;
        }
LAB_0c32cd48:
        uVar8 = puVar17[1];
        *(undefined4 *)pbVar25 = *puVar17;
        *(undefined4 *)(pbVar25 + 4) = uVar8;
        pcVar23 = (code *)param_1[6];
        pcVar19 = pcVar19 + 1;
      } while (pcVar19 < pcVar23);
    }
  }
LAB_0c32c7d8:
  if (param_3 != 0) {
    unaff_r11 = (uint *)0x0;
    uStack_200 = 0;
    puStack_1fc = (uint *)0x0;
    uStack_1e0 = 0;
    ppuStack_1f4 = param_1;
    puStack_1f0 = puStack_1dc;
    puStack_1e4 = param_2;
code_r0x0c32c7f8:
    uVar20 = (uint)(byte)*param_4;
    if (uVar20 < 8) goto FUN_0c32c85e;
    puStack_1dc = (uint *)(uVar20 & 7);
    uVar22 = (uVar20 << 0x19) >> 0x1c;
    if ((int)(uVar20 << 0x18) < 0) {
      if (param_3 == 1) goto FUN_0c32c85e;
      puVar18 = (undefined1 *)(uint)*(byte *)((int)param_4 + 1);
      unaff_r9 = puVar10;
      if ((char)*(byte *)((int)param_4 + 1) < '\0') {
        uVar22 = uVar22 | ((uint)puVar18 & 0x7f) << 4;
        if (param_3 < 3) goto FUN_0c32c85e;
        puVar18 = (undefined1 *)(uint)*(byte *)((int)param_4 + 2);
        if ((char)*(byte *)((int)param_4 + 2) < '\0') {
          uVar22 = uVar22 | ((uint)puVar18 & 0x7f) << 0xb;
          if (param_3 < 4) goto FUN_0c32c85e;
          puVar18 = (undefined1 *)(uint)*(byte *)((int)param_4 + 3);
          if ((char)*(byte *)((int)param_4 + 3) < '\0') {
            if ((param_3 < 5) || ((char)(byte)param_4[1] < '\0')) goto FUN_0c32c85e;
            uVar22 = uVar22 | ((uint)puVar18 & 0x7f) << 0x12;
            in_r12 = 5;
            iVar16 = 0x19;
            puVar18 = (undefined1 *)(uint)(byte)param_4[1];
          }
          else {
            in_r12 = 4;
            iVar16 = 0x12;
          }
        }
        else {
          in_r12 = 3;
          iVar16 = 0xb;
        }
      }
      else {
LAB_0c32cd74:
        in_r12 = 2;
        iVar16 = 4;
        puVar10 = unaff_r9;
      }
      uVar22 = uVar22 | (int)puVar18 << iVar16;
    }
    else {
      in_r12 = 1;
    }
    if ((puVar10 == (uint *)0x0) || (puVar10[1] != uVar22)) {
      puVar18 = ppuStack_1f4[10];
      if (ppuStack_1f4[9] != (undefined1 *)0x0) {
        puVar3 = ppuStack_1f4[9];
        iVar16 = 0;
        while (puVar21 = puVar3, (undefined1 *)0x1 < puVar21) {
          iVar11 = iVar16 + ((uint)puVar21 >> 1);
          iVar12 = *(int *)(puVar18 + iVar11 * 8);
          puVar3 = (undefined1 *)((uint)puVar21 >> 1);
          if (iVar12 <= (int)uVar22) {
            if ((int)uVar22 <
                (*(int *)(puVar18 + iVar11 * 8 + 0xc) - *(int *)(puVar18 + iVar11 * 8 + 4)) + iVar12
               ) {
              puVar13 = (uint *)((uVar22 - iVar12) + *(int *)(puVar18 + iVar11 * 8 + 4));
              goto LAB_0c32c9c6;
            }
            puVar3 = puVar21 + (iVar16 - (iVar11 + 1));
            iVar16 = iVar11 + 1;
          }
        }
        if (puVar21 != (undefined1 *)0x0) {
          iVar12 = *(int *)(puVar18 + iVar16 * 8);
          if ((iVar12 <= (int)uVar22) &&
             ((int)uVar22 <
              (*(int *)(puVar18 + iVar16 * 8 + 0xc) - *(int *)(puVar18 + iVar16 * 8 + 4)) + iVar12))
          {
            puVar13 = (uint *)((uVar22 - iVar12) + *(int *)(puVar18 + iVar16 * 8 + 4));
LAB_0c32c9c6:
            if (-1 < (int)puVar13) {
              puVar10 = (uint *)(ppuStack_1f4[7] + (int)puVar13 * 0x2c);
              puStack_1fc = puVar13;
              puVar13 = puVar10;
              if (puVar10 != (uint *)0x0) goto LAB_0c32c9dc;
              goto LAB_0c32c9fe;
            }
          }
        }
      }
      uStack_200 = uStack_200 + 1;
      puVar13 = (uint *)0x0;
    }
    else {
LAB_0c32c9dc:
      puVar13 = puVar10;
      if ((byte)puVar10[2] == 0) {
        puStack_1f8[(uint)puStack_1fc >> 3] =
             (byte)(1 << ((uint)puStack_1fc & 7)) | puStack_1f8[(uint)puStack_1fc >> 3];
      }
    }
LAB_0c32c9fe:
    pbVar25 = (byte *)((int)param_4 + in_r12);
    pbVar28 = (byte *)(param_3 - in_r12);
    switch(puStack_1dc) {
    case (uint *)0x0:
      if (pbVar28 == (byte *)0x0) break;
      if ((char)*pbVar25 < '\0') {
        if (pbVar28 < (byte *)0x2) {
          pbVar15 = (byte *)0x1;
code_r0x0c32d9ac:
          pbVar33 = pbVar28;
          if ((byte *)0x9 < pbVar28) {
            pbVar33 = (byte *)0xa;
          }
          if (pbVar33 == pbVar15) break;
        }
        else if ((char)pbVar25[1] < '\0') {
          if (pbVar28 < (byte *)0x3) {
            pbVar15 = (byte *)0x2;
            goto code_r0x0c32d9ac;
          }
          if ((char)pbVar25[2] < '\0') {
            if (pbVar28 < (byte *)0x4) {
              pbVar15 = (byte *)0x3;
              goto code_r0x0c32d9ac;
            }
            if ((char)pbVar25[3] < '\0') {
              if (pbVar28 < (byte *)0x5) {
                pbVar15 = (byte *)0x4;
                goto code_r0x0c32d9ac;
              }
              if ((char)pbVar25[4] < '\0') {
                if (pbVar28 < (byte *)0x6) {
                  pbVar15 = (byte *)0x5;
                  goto code_r0x0c32d9ac;
                }
                if ((char)pbVar25[5] < '\0') {
                  if (pbVar28 < (byte *)0x7) {
                    pbVar15 = (byte *)0x6;
                    goto code_r0x0c32d9ac;
                  }
                  if ((char)pbVar25[6] < '\0') {
                    if (pbVar28 < (byte *)0x8) {
                      pbVar15 = (byte *)0x7;
                      goto code_r0x0c32d9ac;
                    }
                    if ((char)pbVar25[7] < '\0') {
                      if (pbVar28 < (byte *)0x9) {
                        pbVar15 = (byte *)0x8;
                        goto code_r0x0c32d9ac;
                      }
                      if ((char)pbVar25[8] < '\0') {
                        if (pbVar28 < (byte *)0xa) {
                          pbVar15 = (byte *)0x9;
                          goto code_r0x0c32d9ac;
                        }
                        if ((char)pbVar25[9] < '\0') break;
                        pbVar15 = (byte *)0x9;
                      }
                      else {
                        pbVar15 = (byte *)0x8;
                      }
                    }
                    else {
                      pbVar15 = (byte *)0x7;
                    }
                  }
                  else {
                    pbVar15 = (byte *)0x6;
                  }
                }
                else {
                  pbVar15 = (byte *)0x5;
                }
              }
              else {
                pbVar15 = (byte *)0x4;
              }
            }
            else {
              pbVar15 = (byte *)0x3;
            }
          }
          else {
            pbVar15 = (byte *)0x2;
          }
        }
        else {
          pbVar15 = (byte *)0x1;
        }
      }
      else {
        pbVar15 = (byte *)0x0;
      }
      pbVar15 = pbVar15 + 1;
      puStack_1e8 = puStack_1dc;
code_r0x0c32ca42:
      if ((uint *)(1 << (uStack_1e0 + 4 & 0xff)) == unaff_r11) {
        if (uStack_1e0 != 0x16) {
          uVar20 = uStack_1e0 + 1;
          puVar31 = (uint *)(*(code *)*puStack_1e4)(puStack_1e4[2],0x14 << (uStack_1e0 + 5 & 0xff));
          apuStack_1c0[uStack_1e0] = (undefined1 *)puVar31;
          uStack_1e0 = uVar20;
          if (puVar31 != (uint *)0x0) {
            unaff_r11 = (uint *)0x1;
            goto code_r0x0c32ca64;
          }
          goto code_r0x0c32c866;
        }
        (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1ec);
        goto code_r0x0c32c872;
      }
      puVar31 = (uint *)(apuStack_1c0[uStack_1e0 - 1] + (int)unaff_r11 * 0x14);
      unaff_r11 = (uint *)((int)unaff_r11 + 1);
code_r0x0c32ca64:
      puVar31[2] = (uint)puVar13;
      puVar31[3] = (uint)pbVar15;
      *(char *)(puVar31 + 1) = (char)puStack_1dc;
      *puVar31 = uVar22;
      *(char *)((int)puVar31 + 5) = (char)puStack_1e8;
      puVar31[4] = (uint)pbVar25;
      if ((puVar13 != (uint *)0x0) && ((byte)puVar13[2] == 2)) {
        pbVar33 = (byte *)(puVar13[3] + (int)puStack_1ec);
        if ((puStack_1dc == (uint *)0x2) &&
           ((uVar22 = (uint)*(byte *)((int)puVar13 + 9), (int)(puVar13[7] << 0x1f) < 0 ||
            (2 < uVar22 - 0xe)))) {
          uVar20 = (int)pbVar15 - (int)puStack_1e8;
          if (uVar22 < 0xb) {
            uVar22 = 1 << uVar22;
            if ((uVar22 & 0x15b) != 0) goto code_r0x0c32cd8a;
            if ((uVar22 & 0x484) == 0) {
              if ((uVar22 & 0x220) != 0) {
code_r0x0c32cd2e:
                if ((uVar20 & 7) == 0) {
                  uVar20 = uVar20 >> 3;
                  goto code_r0x0c32cd38;
                }
              }
              break;
            }
            if ((uVar20 & 3) != 0) break;
            uVar20 = uVar20 >> 2;
          }
          else {
            if (uVar22 == 0xc) goto code_r0x0c32cd38;
            if (uVar22 != 0xd) {
              if (uVar22 == 0xb) goto code_r0x0c32cd2e;
              break;
            }
code_r0x0c32cd8a:
            if (uVar20 != 0) {
              uVar20 = 0;
              pbVar5 = (byte *)((int)puStack_1e8 + (int)pbVar25);
              do {
                pbVar4 = pbVar5 + 1;
                if (-1 < (char)*pbVar5) {
                  uVar20 = uVar20 + 1;
                }
                pbVar5 = pbVar4;
              } while (pbVar4 != pbVar25 + (int)pbVar15);
            }
          }
code_r0x0c32cd38:
          *(uint *)pbVar33 = *(int *)pbVar33 + uVar20;
        }
        else {
          *(int *)pbVar33 = *(int *)pbVar33 + 1;
        }
      }
      param_4 = (uint *)(pbVar25 + (int)pbVar15);
      param_3 = (int)pbVar28 - (int)pbVar15;
      if (param_3 == 0) goto code_r0x0c32ca8e;
      goto code_r0x0c32c7f8;
    case (uint *)0x1:
      if ((byte *)0x7 < pbVar28) {
        pbVar15 = (byte *)0x8;
        puStack_1e8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x2:
      if (pbVar28 != (byte *)0x0) {
        uVar20 = *pbVar25 & 0x7f;
        if ((int)((uint)*pbVar25 << 0x18) < 0) {
          if (pbVar28 < (byte *)0x2) {
            pbVar15 = (byte *)0x1;
code_r0x0c32d9c0:
            pbVar33 = pbVar28;
            if ((byte *)0x4 < pbVar28) {
              pbVar33 = (byte *)0x5;
            }
            if (pbVar33 == pbVar15) break;
            puStack_1e8 = (uint *)(pbVar15 + 1);
          }
          else {
            uVar20 = uVar20 | (pbVar25[1] & 0x7f) << 7;
            if ((int)((uint)pbVar25[1] << 0x18) < 0) {
              if (pbVar28 < (byte *)0x3) {
                pbVar15 = (byte *)0x2;
                goto code_r0x0c32d9c0;
              }
              uVar20 = uVar20 | (pbVar25[2] & 0x7f) << 0xe;
              if ((int)((uint)pbVar25[2] << 0x18) < 0) {
                if (pbVar28 < (byte *)0x4) {
                  pbVar15 = (byte *)0x3;
                  goto code_r0x0c32d9c0;
                }
                uVar20 = uVar20 | (pbVar25[3] & 0x7f) << 0x15;
                if ((int)((uint)pbVar25[3] << 0x18) < 0) {
                  if (pbVar28 < (byte *)0x5) {
                    pbVar15 = (byte *)0x4;
                    goto code_r0x0c32d9c0;
                  }
                  if (((char)pbVar25[4] < '\0') ||
                     (uVar20 = uVar20 | (uint)pbVar25[4] << 0x1c, (int)uVar20 < 0)) break;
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
        pbVar15 = (byte *)(uVar20 + (int)puStack_1e8);
        if (pbVar15 <= pbVar28) goto code_r0x0c32ca42;
      }
      break;
    case (uint *)0x5:
      if ((byte *)0x3 < pbVar28) {
        pbVar15 = (byte *)0x4;
        puStack_1e8 = (uint *)0x0;
        goto code_r0x0c32ca42;
      }
    }
FUN_0c32c85e:
code_r0x0c32c866:
    (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1ec);
    if (uStack_1e0 != 0) {
code_r0x0c32c872:
      uVar22 = 1;
      ppuVar27 = &puStack_1c4;
      do {
        ppuVar27 = ppuVar27 + 1;
        if (*ppuVar27 != (undefined1 *)0x0) {
          (*(code *)puStack_1e4[1])(puStack_1e4[2]);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 <= uStack_1e0);
    }
    goto LAB_0c32c88c;
  }
  puVar10 = (uint *)param_1[6];
  puStack_1f0 = (uint *)0x0;
  if (puVar10 == (uint *)0x0) {
    uStack_1e0 = 0;
    goto LAB_0c32ce3e;
  }
  uStack_200 = 0;
  uStack_1e0 = 0;
LAB_0c32caa8:
  puVar24 = (uint *)0x0;
  puVar13 = (uint *)0x2c;
  puVar31 = (uint *)0x174c7;
  do {
    pbVar25 = (byte *)0x1;
    puVar18 = param_1[7];
    puVar26 = (uint *)(puVar18 + (int)puVar24 * 0x2c);
    if (puVar26 != (uint *)0x0) {
      if ((byte)puVar26[2] == 2) {
        puVar30 = puStack_1ec;
        if (0x10 < *(byte *)((int)puVar26 + 9)) goto LAB_0c32d956;
        uVar22 = 1 << (uint)*(byte *)((int)puVar26 + 9);
        if ((uVar22 & 0x174c7) == 0) {
          if ((uVar22 & 0x8b38) == 0) goto LAB_0c32d956;
          in_r12 = 8;
        }
        else {
          in_r12 = 4;
        }
        iVar16 = *(int *)((int)puStack_1ec + puVar26[3]);
        if (iVar16 != 0) {
          pbVar25 = (byte *)((int)puStack_1ec + puVar26[3]);
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (*puStack_1ec == 0) {
            FUN_0ca3dfe4(0x2cbf7ddc,0xcaf);
            puVar10 = puStack_1ec;
            goto code_r0x0c32dae8;
          }
          iVar16 = (*(code *)*param_2)(param_2[2],in_r12 * iVar16);
          if (iVar16 == 0) {
            pbVar25 = param_1[6];
            pbVar28 = (byte *)((int)puVar24 + 1);
            if (pbVar28 < pbVar25) {
              do {
                while (param_1[7][(int)pbVar28 * 0x2c + 8] != '\x02') {
                  pbVar28 = pbVar28 + 1;
                  if (pbVar25 <= pbVar28) goto LAB_0c32cdd8;
                }
                iVar16 = (int)pbVar28 * 0x2c;
                pbVar28 = pbVar28 + 1;
                pbVar25 = (byte *)((int)puStack_1ec + *(int *)(param_1[7] + iVar16 + 0xc));
                pbVar25[0] = 0;
                pbVar25[1] = 0;
                pbVar25[2] = 0;
                pbVar25[3] = 0;
                pbVar25 = param_1[6];
              } while (pbVar28 < pbVar25);
            }
            goto LAB_0c32cdd8;
          }
          *(int *)((int)puStack_1ec + puVar26[4]) = iVar16;
          puVar10 = (uint *)param_1[6];
        }
      }
      else if ((((byte)puVar26[2] == 0) && (puVar26[6] == 0)) &&
              (bVar2 = (byte)puStack_1f8[(uint)puVar24 >> 3] >> ((uint)puVar24 & 7),
              (bVar2 & 1) == 0)) {
        puVar24 = (uint *)((int)puVar24 + 1);
        if (puVar10 <= puVar24) goto LAB_0c32cdd8;
        goto LAB_0c32cdc6;
      }
    }
    puVar24 = (uint *)((int)puVar24 + 1);
  } while (puVar24 < puVar10);
code_r0x0c32ce26:
  if (uStack_200 != 0) {
    uVar22 = (*(code *)*param_2)(param_2[2],uStack_200 << 4);
    puStack_1ec[2] = uVar22;
    if (uVar22 == 0) {
LAB_0c32cdd8:
      FUN_0c32c594(puStack_1ec,param_2);
      puStack_1e4 = param_2;
      puStack_1f0 = puStack_1dc;
      if (uStack_1e0 != 0) {
        uVar22 = 1;
        ppuVar27 = &puStack_1c4;
        do {
          ppuVar27 = ppuVar27 + 1;
          if (*ppuVar27 != (undefined1 *)0x0) {
            (*(code *)param_2[1])(param_2[2]);
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 <= uStack_1e0);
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
  uStack_204 = 0;
  puVar30 = puStack_1dc;
  puVar31 = puStack_1ec;
  ppuStack_1f4 = ppuStack_208;
LAB_0c32ce50:
  puVar24 = (uint *)*ppuStack_208;
  if (uStack_204 == uStack_1e0) {
    if (puStack_1f0 == (uint *)0x0) goto LAB_0c32cfaa;
    puStack_1e8 = puStack_1f0;
  }
  else {
    puStack_1e8 = (uint *)(1 << (uStack_204 + 4 & 0xff));
  }
  puVar13 = (uint *)0x0;
  ppuStack_208 = ppuStack_208 + 1;
LAB_0c32ce6c:
  uVar22 = puVar24[2];
  if (uVar22 == 0) {
    uVar22 = puVar31[1];
    uVar20 = puVar31[2];
    puVar31[1] = uVar22 + 1;
    *(uint *)(uVar20 + uVar22 * 0x10) = *puVar24;
    iVar12 = uVar20 + uVar22 * 0x10;
    *(byte *)(iVar12 + 4) = (byte)puVar24[1];
    *(uint *)(iVar12 + 8) = puVar24[3];
    iVar16 = (*(code *)*param_2)(param_2[2]);
    *(int *)(iVar12 + 0xc) = iVar16;
    if (iVar16 != 0) {
      func_0x0c595e30(iVar16,puVar24[4],*(undefined4 *)(iVar12 + 8));
      goto LAB_0c32cf8e;
    }
    goto LAB_0c32cdd8;
  }
  puVar26 = (uint *)(*(int *)(uVar22 + 0x10) + (int)puVar31);
  switch(*(undefined1 *)(uVar22 + 8)) {
  case 0:
    iVar16 = FUN_0c32e0dc(puVar24,puVar26,param_2,1);
    if (iVar16 != 0) goto LAB_0c32cf8e;
    goto LAB_0c32cdd8;
  case 1:
  case 3:
    if (*(int *)(uVar22 + 0x1c) << 0x1d < 0) {
      in_r12 = *(uint *)((int)puVar31 + *(int *)(uVar22 + 0xc));
      param_1 = (undefined1 **)((int)puVar31 + *(int *)(uVar22 + 0xc));
      if (in_r12 != 0) {
        uStack_200 = *puVar31;
        iVar16 = *(int *)(uStack_200 + 0x28);
        if (*(byte **)(uStack_200 + 0x24) != (byte *)0x0) {
          pbVar15 = (byte *)0x0;
          pbVar28 = *(byte **)(uStack_200 + 0x24);
          puStack_1fc = puVar26;
LAB_0c32ced4:
          while (pbVar25 = pbVar28, (byte *)0x1 < pbVar25) {
            puVar26 = (uint *)(pbVar15 + ((uint)pbVar25 >> 1));
            iVar12 = *(int *)(iVar16 + (int)puVar26 * 8);
            uVar34 = CONCAT44(iVar12,iVar16);
            puStack_1e4 = (uint *)(iVar16 + (int)puVar26 * 8);
            pbVar28 = (byte *)((uint)pbVar25 >> 1);
            pbVar33 = pbVar15;
            if (iVar12 <= (int)in_r12) goto LAB_0c32d95a;
          }
          if (pbVar25 != (byte *)0x0) {
            iVar11 = iVar16 + (int)pbVar15 * 8;
            iVar16 = *(int *)(iVar16 + (int)pbVar15 * 8);
            iVar12 = *(int *)(iVar11 + 4);
            if ((iVar16 <= (int)in_r12) &&
               ((int)in_r12 < (*(int *)(iVar11 + 0xc) - iVar12) + iVar16)) {
              iVar12 = (in_r12 - iVar16) + iVar12;
              do {
                if (iVar12 < 0) break;
                pbVar25 = (byte *)(iVar12 * 0x2c + *(int *)(uStack_200 + 0x1c));
                uVar22 = (uint)pbVar25[9];
                puVar26 = puStack_1fc;
                puVar30 = puVar13;
                if (uVar22 < 0x11) {
                  if ((1 << uVar22 & 0x174c7U) == 0) {
                    if ((1 << uVar22 & 0x8b38U) == 0) goto LAB_0c32d956;
                    puVar30 = (uint *)0x8;
                  }
                  else {
                    puVar30 = (uint *)0x4;
                  }
                  if (uVar22 == 0xf) {
                    if ((puStack_1fc[1] != 0) &&
                       ((*(int *)(pbVar25 + 0x18) == 0 ||
                        (puStack_1fc[1] != *(uint *)(*(int *)(pbVar25 + 0x18) + 4))))) {
LAB_0c32cf52:
                      (*(code *)param_2[1])(param_2[2]);
                    }
                  }
                  else if (uVar22 == 0x10) {
                    uVar22 = *puStack_1fc;
                    if ((uVar22 != 0) && (*(uint *)(pbVar25 + 0x18) != uVar22)) {
                      FUN_0c32c594(uVar22,param_2);
                    }
                  }
                  else if (((uVar22 == 0xe) && (*puStack_1fc != 0)) &&
                          (*(uint *)(pbVar25 + 0x18) != *puStack_1fc)) goto LAB_0c32cf52;
                  func_0x0c596e18(puStack_1fc,0,puVar30);
                  goto code_r0x0c32cf62;
                }
LAB_0c32d956:
                pbVar33 = (byte *)0xc32d95b;
                uVar34 = FUN_0c32ac44();
                puVar13 = puVar30;
LAB_0c32d95a:
                iVar12 = (int)((ulonglong)uVar34 >> 0x20);
                iVar16 = (int)uVar34;
                pbVar15 = (byte *)((int)puVar26 + 1);
                if ((int)((puStack_1e4[3] - puStack_1e4[1]) + iVar12) <= (int)in_r12)
                goto code_r0x0c32d96c;
                iVar12 = (in_r12 - iVar12) + puStack_1e4[1];
              } while( true );
            }
          }
        }
        goto LAB_0c32cdd8;
      }
code_r0x0c32cf62:
      iVar16 = FUN_0c32e0dc(puVar24,puVar26,param_2,1);
      if (iVar16 == 0) goto LAB_0c32cdd8;
      *param_1 = (undefined1 *)*puVar24;
    }
    else {
      iVar16 = FUN_0c32e0dc(puVar24,puVar26,param_2,1);
      if (iVar16 == 0) goto LAB_0c32cdd8;
      if (*(int *)(puVar24[2] + 0xc) != 0) {
        pbVar25 = (byte *)((int)puVar31 + *(int *)(puVar24[2] + 0xc));
        pbVar25[0] = 1;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
      }
    }
    goto LAB_0c32cf8e;
  case 2:
    in_r12 = (uint)*(byte *)(uVar22 + 9);
    if ((byte)puVar24[1] != 2) {
      pbVar25 = *(byte **)(uVar22 + 0xc);
      param_1 = (undefined1 **)((int)puVar31 + (int)pbVar25);
      if (0x10 < in_r12) goto LAB_0c32d956;
code_r0x0c32d8e6:
      in_r12 = 1 << in_r12;
      if ((in_r12 & 0x174c7) == 0) {
        pbVar25 = (byte *)0x8b38;
        if ((in_r12 & 0x8b38) == 0) goto LAB_0c32d956;
        iVar16 = 8;
      }
      else {
        iVar16 = 4;
      }
      iVar16 = FUN_0c32e0dc(puVar24,(int)*param_1 * iVar16 + *puVar26,param_2,0);
      if (iVar16 != 0) {
        *param_1 = *param_1 + 1;
        goto LAB_0c32cf8e;
      }
      goto LAB_0c32cdd8;
    }
    pbVar25 = *(byte **)(uVar22 + 0xc);
    param_1 = (undefined1 **)((int)puVar31 + (int)pbVar25);
    if ((-1 < *(int *)(uVar22 + 0x1c) << 0x1f) && (in_r12 - 0xe < 3)) goto code_r0x0c32d8e6;
    if (0x10 < in_r12) goto LAB_0c32d956;
    pbVar25 = (byte *)(1 << in_r12);
    if (((uint)pbVar25 & 0x174c7) == 0) {
      if (((uint)pbVar25 & 0x8b38) == 0) goto LAB_0c32d956;
      iVar16 = 8;
    }
    else {
      iVar16 = 4;
    }
    uVar22 = (uint)*(byte *)((int)puVar24 + 5);
    puVar18 = *param_1;
    iVar12 = (int)puVar18 * iVar16 + *puVar26;
    pbVar25 = (byte *)(puVar24[4] + uVar22);
    puVar26 = (uint *)(puVar24[3] - uVar22);
    switch(in_r12) {
    case 0:
    case 0xd:
      if (puVar26 != (uint *)0x0) {
        puVar10 = puVar26;
        if ((uint *)0x9 < puVar26) {
          puVar10 = (uint *)0xa;
        }
        puVar32 = (uint *)(iVar12 + -4);
        uVar22 = (uint)*pbVar25;
        puVar6 = (uint *)0x0;
        if (-1 < (char)*pbVar25) goto code_r0x0c32d31c;
code_r0x0c32d212:
        if (puVar26 < (uint *)0x2) {
          puVar14 = (uint *)0x1;
          goto code_r0x0c32d2a4;
        }
        if (-1 < (char)pbVar25[1]) {
          if (puVar10 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x2;
          uVar22 = uVar22 & 0x7f | (pbVar25[1] & 0x7f) << 7;
          goto code_r0x0c32d2f4;
        }
        if (puVar26 < (uint *)0x3) {
          puVar14 = (uint *)0x2;
code_r0x0c32d2a4:
          if (puVar10 == puVar14) goto LAB_0c32cdd8;
          uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
          pbVar28 = (byte *)((int)puVar14 + 1);
          if (puVar14 == (uint *)0x1) goto code_r0x0c32d2f4;
        }
        else {
          if ((char)pbVar25[2] < '\0') {
            if (puVar26 < (uint *)0x4) {
              puVar14 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar25[3]) {
                if (puVar10 != (uint *)0x3) {
                  pbVar28 = (byte *)0x4;
                  goto code_r0x0c32df3e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar26 < (uint *)0x5) {
                puVar14 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar25[4]) {
                  if (puVar10 != (uint *)0x4) {
                    pbVar28 = (byte *)0x5;
                    goto code_r0x0c32df3e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar26 < (uint *)0x6) {
                  puVar14 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar25[5]) {
                    if (puVar10 != (uint *)0x5) {
                      pbVar28 = (byte *)0x6;
                      goto code_r0x0c32df3e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar26 < (uint *)0x7) {
                    puVar14 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar25[6]) {
                      if (puVar10 != (uint *)0x6) {
                        pbVar28 = (byte *)0x7;
                        goto code_r0x0c32df3e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar26 < (uint *)0x8) {
                      puVar14 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar25[7]) {
                        if (puVar10 != (uint *)0x7) {
                          pbVar28 = (byte *)0x8;
                          goto code_r0x0c32df3e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar26 < (uint *)0x9) {
                        puVar14 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar25[8]) {
                          if (puVar10 != (uint *)0x8) {
                            pbVar28 = (byte *)0x9;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar26) {
                          if ((char)pbVar25[9] < '\0') {
                            puVar14 = (uint *)0xa;
                            goto code_r0x0c32d2a4;
                          }
                          if (puVar10 != (uint *)0x9) {
                            pbVar28 = (byte *)0xa;
                            goto code_r0x0c32df3e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar14 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d2a4;
          }
          if (puVar10 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x3;
code_r0x0c32df3e:
          uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
        }
        uVar22 = uVar22 | (pbVar25[2] & 0x7f) << 0xe;
        if (pbVar28 != (byte *)0x3) {
          uVar20 = (pbVar25[3] & 0x7f) << 0x15;
          uVar22 = uVar22 | uVar20;
          if (pbVar28 != (byte *)0x4) {
            uVar20 = (uint)pbVar25[4];
          }
          if (pbVar28 != (byte *)0x4) {
            uVar22 = uVar22 | uVar20 << 0x1c;
          }
        }
code_r0x0c32d2f4:
        while( true ) {
          puVar26 = (uint *)((int)puVar26 - (int)pbVar28);
          puVar32 = puVar32 + 1;
          *puVar32 = uVar22;
          puVar6 = (uint *)((int)puVar6 + 1);
          pbVar25 = pbVar25 + (int)pbVar28;
          if (puVar26 == (uint *)0x0) goto code_r0x0c32db80;
          puVar10 = puVar26;
          if ((uint *)0x9 < puVar26) {
            puVar10 = (uint *)0xa;
          }
          uVar22 = (uint)*pbVar25;
          if ((char)*pbVar25 < '\0') break;
code_r0x0c32d31c:
          pbVar28 = (byte *)0x1;
        }
        goto code_r0x0c32d212;
      }
      break;
    case 1:
      if (puVar26 != (uint *)0x0) {
        puVar10 = puVar26;
        if ((uint *)0x9 < puVar26) {
          puVar10 = (uint *)0xa;
        }
        puVar32 = (uint *)(iVar12 + -4);
        uVar22 = (uint)*pbVar25;
        puVar6 = (uint *)0x0;
        if (-1 < (char)*pbVar25) goto code_r0x0c32d8a2;
code_r0x0c32d792:
        if (puVar26 < (uint *)0x2) {
          puVar14 = (uint *)0x1;
          goto code_r0x0c32d824;
        }
        if (-1 < (char)pbVar25[1]) {
          if (puVar10 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x2;
          uVar22 = uVar22 & 0x7f | (pbVar25[1] & 0x7f) << 7;
          goto code_r0x0c32d872;
        }
        if (puVar26 < (uint *)0x3) {
          puVar14 = (uint *)0x2;
code_r0x0c32d824:
          if (puVar10 == puVar14) goto LAB_0c32cdd8;
          uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
          pbVar28 = (byte *)((int)puVar14 + 1);
          if (puVar14 == (uint *)0x1) goto code_r0x0c32d872;
        }
        else {
          if ((char)pbVar25[2] < '\0') {
            if (puVar26 < (uint *)0x4) {
              puVar14 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar25[3]) {
                if (puVar10 != (uint *)0x3) {
                  pbVar28 = (byte *)0x4;
                  goto code_r0x0c32dbe6;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar26 < (uint *)0x5) {
                puVar14 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar25[4]) {
                  if (puVar10 != (uint *)0x4) {
                    pbVar28 = (byte *)0x5;
                    goto code_r0x0c32dbe6;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar26 < (uint *)0x6) {
                  puVar14 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar25[5]) {
                    if (puVar10 != (uint *)0x5) {
                      pbVar28 = (byte *)0x6;
                      goto code_r0x0c32dbe6;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar26 < (uint *)0x7) {
                    puVar14 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar25[6]) {
                      if (puVar10 != (uint *)0x6) {
                        pbVar28 = (byte *)0x7;
                        goto code_r0x0c32dbe6;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar26 < (uint *)0x8) {
                      puVar14 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar25[7]) {
                        if (puVar10 != (uint *)0x7) {
                          pbVar28 = (byte *)0x8;
                          goto code_r0x0c32dbe6;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar26 < (uint *)0x9) {
                        puVar14 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar25[8]) {
                          if (puVar10 != (uint *)0x8) {
                            pbVar28 = (byte *)0x9;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar26) {
                          if ((char)pbVar25[9] < '\0') {
                            puVar14 = (uint *)0xa;
                            goto code_r0x0c32d824;
                          }
                          if (puVar10 != (uint *)0x9) {
                            pbVar28 = (byte *)0xa;
                            goto code_r0x0c32dbe6;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar14 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d824;
          }
          if (puVar10 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x3;
code_r0x0c32dbe6:
          uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
        }
        uVar22 = uVar22 | (pbVar25[2] & 0x7f) << 0xe;
        if (pbVar28 != (byte *)0x3) {
          uVar20 = (pbVar25[3] & 0x7f) << 0x15;
          uVar22 = uVar22 | uVar20;
          if (pbVar28 != (byte *)0x4) {
            uVar20 = (uint)pbVar25[4];
          }
          if (pbVar28 != (byte *)0x4) {
            uVar22 = uVar22 | uVar20 << 0x1c;
          }
        }
code_r0x0c32d872:
        while( true ) {
          puVar26 = (uint *)((int)puVar26 - (int)pbVar28);
          puVar6 = (uint *)((int)puVar6 + 1);
          pbVar25 = pbVar25 + (int)pbVar28;
          puVar32 = puVar32 + 1;
          *puVar32 = (int)(uVar22 << 0x1f) >> 0x1f ^ uVar22 >> 1;
          if (puVar26 == (uint *)0x0) goto code_r0x0c32db80;
          puVar10 = puVar26;
          if ((uint *)0x9 < puVar26) {
            puVar10 = (uint *)0xa;
          }
          uVar22 = (uint)*pbVar25;
          if ((char)*pbVar25 < '\0') break;
code_r0x0c32d8a2:
          pbVar28 = (byte *)0x1;
        }
        goto code_r0x0c32d792;
      }
      break;
    case 2:
    case 7:
    case 10:
      uVar22 = (uint)puVar26 >> 2;
      goto code_r0x0c32d066;
    case 3:
    case 8:
      if (puVar26 != (uint *)0x0) {
        puVar30 = puVar26;
        if ((uint *)0x9 < puVar26) {
          puVar30 = (uint *)0xa;
        }
        puVar10 = (uint *)0x0;
        uVar22 = (uint)*pbVar25;
        puVar32 = (uint *)(iVar12 + -8);
        if (-1 < (char)*pbVar25) goto code_r0x0c32d1e8;
code_r0x0c32d0a2:
        if (puVar26 < (uint *)0x2) {
          puVar6 = (uint *)0x1;
code_r0x0c32dd9e:
          if (puVar6 != puVar30) {
            uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
            pbVar28 = (byte *)((int)puVar6 + 1);
            if (puVar6 == (uint *)0x1) goto code_r0x0c32dddc;
code_r0x0c32ddbe:
            uVar22 = uVar22 | (pbVar25[2] & 0x7f) << 0xe;
            if (pbVar28 == (byte *)0x3) goto code_r0x0c32dddc;
            pbVar28 = (byte *)0x4;
            uVar22 = uVar22 | (pbVar25[3] & 0x7f) << 0x15;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar25[1]) {
          if (puVar30 != (uint *)0x1) {
            uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
            pbVar28 = (byte *)0x2;
            goto code_r0x0c32dddc;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar26 < (uint *)0x3) {
          puVar6 = (uint *)0x2;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar25[2]) {
          if (puVar30 != (uint *)0x2) {
            pbVar28 = (byte *)0x3;
code_r0x0c32ddf0:
            uVar22 = uVar22 & 0x7f | (pbVar25[1] & 0x7f) << 7;
            goto code_r0x0c32ddbe;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar26 < (uint *)0x4) {
          puVar6 = (uint *)0x3;
          goto code_r0x0c32dd9e;
        }
        if (-1 < (char)pbVar25[3]) {
          if (puVar30 != (uint *)0x3) {
            pbVar28 = (byte *)0x4;
            goto code_r0x0c32ddf0;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar26 < (uint *)0x5) {
          puVar6 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar25[4]) {
            if (puVar30 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar28 = (byte *)0x5;
            goto code_r0x0c32d140;
          }
          if (puVar26 < (uint *)0x6) {
            puVar6 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar25[5]) {
              if (puVar30 != (uint *)0x5) {
                pbVar28 = (byte *)0x6;
                goto code_r0x0c32d140;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar26 < (uint *)0x7) {
              puVar6 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar25[6]) {
                if (puVar30 != (uint *)0x6) {
                  pbVar28 = (byte *)0x7;
                  goto code_r0x0c32d140;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar26 < (uint *)0x8) {
                puVar6 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar25[7]) {
                  if (puVar30 != (uint *)0x7) {
                    pbVar28 = (byte *)0x8;
                    goto code_r0x0c32d140;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar26 < (uint *)0x9) {
                  puVar6 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar25[8]) {
                    if (puVar30 != (uint *)0x8) {
                      pbVar28 = (byte *)0x9;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar26) {
                    if ((char)pbVar25[9] < '\0') {
                      puVar6 = (uint *)0xa;
                      goto code_r0x0c32d134;
                    }
                    if (puVar30 != (uint *)0x9) {
                      pbVar28 = (byte *)0xa;
                      goto code_r0x0c32d140;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar6 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d134:
        if (puVar6 == puVar30) goto LAB_0c32cdd8;
        pbVar28 = (byte *)((int)puVar6 + 1);
code_r0x0c32d140:
        uVar22 = uVar22 & 0x7f | (pbVar25[1] & 0x7f) << 7 | (pbVar25[2] & 0x7f) << 0xe |
                 (pbVar25[3] & 0x7f) << 0x15 | (uint)pbVar25[4] << 0x1c;
        uVar20 = ((uint)pbVar25[4] << 0x19) >> 0x1d;
        puVar30 = puVar32;
        if (((pbVar28 != (byte *)0x5) &&
            (uVar20 = uVar20 | (pbVar25[5] & 0x7f) << 3, pbVar28 != (byte *)0x6)) &&
           ((uVar20 = uVar20 | (pbVar25[6] & 0x7f) << 10, pbVar28 != (byte *)0x7 &&
            (uVar20 = uVar20 | (pbVar25[7] & 0x7f) << 0x11, pbVar28 != (byte *)0x8)))) {
          uVar9 = pbVar25[8] & 0x7f;
          uVar20 = uVar20 | uVar9 << 0x18;
          if (pbVar28 != (byte *)0x9) {
            uVar9 = (uint)pbVar25[9];
          }
          if (pbVar28 != (byte *)0x9) {
            uVar20 = uVar20 | uVar9 << 0x1f;
          }
        }
        while( true ) {
          puVar32 = puVar30 + 2;
          *puVar32 = uVar22;
          puVar26 = (uint *)((int)puVar26 - (int)pbVar28);
          puVar30[3] = uVar20;
          puVar10 = (uint *)((int)puVar10 + 1);
          pbVar25 = pbVar25 + (int)pbVar28;
          puVar30 = puVar10;
          if (puVar26 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar30 = puVar26;
          if ((uint *)0x9 < puVar26) {
            puVar30 = (uint *)0xa;
          }
          uVar22 = (uint)*pbVar25;
          if ((char)*pbVar25 < '\0') break;
code_r0x0c32d1e8:
          pbVar28 = (byte *)0x1;
code_r0x0c32dddc:
          uVar20 = 0;
          puVar30 = puVar32;
        }
        goto code_r0x0c32d0a2;
      }
      break;
    case 4:
      if (puVar26 != (uint *)0x0) {
        puVar10 = puVar26;
        if ((uint *)0x9 < puVar26) {
          puVar10 = (uint *)0xa;
        }
        puStack_1e4 = (uint *)0x0;
        puVar30 = (uint *)(iVar12 + -8);
        uVar22 = (uint)*pbVar25;
        puVar32 = puVar26;
        if (-1 < (char)*pbVar25) goto code_r0x0c32d4ae;
code_r0x0c32d34e:
        if (puVar32 < (uint *)0x2) {
          puVar26 = (uint *)0x1;
code_r0x0c32deda:
          if (puVar10 != puVar26) {
            uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
            pbVar28 = (byte *)((int)puVar26 + 1);
            if (puVar26 == (uint *)0x1) goto code_r0x0c32ded2;
code_r0x0c32deb4:
            uVar22 = uVar22 | (pbVar25[2] & 0x7f) << 0xe;
            if (pbVar28 == (byte *)0x3) goto code_r0x0c32ded2;
            pbVar28 = (byte *)0x4;
            uVar22 = uVar22 | (pbVar25[3] & 0x7f) << 0x15;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (-1 < (char)pbVar25[1]) {
          if (puVar10 != (uint *)0x1) {
            uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
            pbVar28 = (byte *)0x2;
            goto code_r0x0c32ded2;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x3) {
          puVar26 = (uint *)0x2;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar25[2]) {
          if (puVar10 != (uint *)0x2) {
            pbVar28 = (byte *)0x3;
code_r0x0c32deaa:
            uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
            goto code_r0x0c32deb4;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x4) {
          puVar26 = (uint *)0x3;
          goto code_r0x0c32deda;
        }
        if (-1 < (char)pbVar25[3]) {
          if (puVar10 != (uint *)0x3) {
            pbVar28 = (byte *)0x4;
            goto code_r0x0c32deaa;
          }
          goto LAB_0c32cdd8;
        }
        if (puVar32 < (uint *)0x5) {
          puVar26 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar25[4]) {
            if (puVar10 == (uint *)0x4) goto LAB_0c32cdd8;
            pbVar28 = (byte *)0x5;
            goto code_r0x0c32d3ec;
          }
          if (puVar32 < (uint *)0x6) {
            puVar26 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar25[5]) {
              if (puVar10 != (uint *)0x5) {
                pbVar28 = (byte *)0x6;
                goto code_r0x0c32d3ec;
              }
              goto LAB_0c32cdd8;
            }
            if (puVar32 < (uint *)0x7) {
              puVar26 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar25[6]) {
                if (puVar10 != (uint *)0x6) {
                  pbVar28 = (byte *)0x7;
                  goto code_r0x0c32d3ec;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar32 < (uint *)0x8) {
                puVar26 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar25[7]) {
                  if (puVar10 != (uint *)0x7) {
                    pbVar28 = (byte *)0x8;
                    goto code_r0x0c32d3ec;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar32 < (uint *)0x9) {
                  puVar26 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar25[8]) {
                    if (puVar10 != (uint *)0x8) {
                      pbVar28 = (byte *)0x9;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if ((uint *)0x9 < puVar32) {
                    if ((char)pbVar25[9] < '\0') {
                      puVar26 = (uint *)0xa;
                      goto code_r0x0c32d3e0;
                    }
                    if (puVar10 != (uint *)0x9) {
                      pbVar28 = (byte *)0xa;
                      goto code_r0x0c32d3ec;
                    }
                    goto LAB_0c32cdd8;
                  }
                  puVar26 = (uint *)0x9;
                }
              }
            }
          }
        }
code_r0x0c32d3e0:
        if (puVar10 == puVar26) goto LAB_0c32cdd8;
        pbVar28 = (byte *)((int)puVar26 + 1);
code_r0x0c32d3ec:
        uVar22 = uVar22 & 0x7f | (pbVar25[1] & 0x7f) << 7 | (pbVar25[2] & 0x7f) << 0xe |
                 (pbVar25[3] & 0x7f) << 0x15 | (uint)pbVar25[4] << 0x1c;
        uVar20 = ((uint)pbVar25[4] << 0x19) >> 0x1d;
        puVar10 = puVar30;
        if ((((pbVar28 != (byte *)0x5) &&
             (uVar20 = uVar20 | (pbVar25[5] & 0x7f) << 3, pbVar28 != (byte *)0x6)) &&
            (uVar20 = uVar20 | (pbVar25[6] & 0x7f) << 10, pbVar28 != (byte *)0x7)) &&
           (uVar20 = uVar20 | (pbVar25[7] & 0x7f) << 0x11, pbVar28 != (byte *)0x8)) {
          uVar9 = pbVar25[8] & 0x7f;
          uVar20 = uVar20 | uVar9 << 0x18;
          if (pbVar28 != (byte *)0x9) {
            uVar9 = (uint)pbVar25[9];
          }
          if (pbVar28 != (byte *)0x9) {
            uVar20 = uVar20 | uVar9 << 0x1f;
          }
        }
        while( true ) {
          puVar26 = (uint *)((int)puStack_1e4 + 1);
          puVar30 = puVar10 + 2;
          *puVar30 = (int)(uVar22 << 0x1f) >> 0x1f ^ (uVar22 >> 1 | uVar20 << 0x1f);
          puVar32 = (uint *)((int)puVar32 - (int)pbVar28);
          pbVar25 = pbVar25 + (int)pbVar28;
          puVar10[3] = (int)(uVar22 << 0x1f) >> 0x1f ^ uVar20 >> 1;
          puStack_1e4 = puVar26;
          if (puVar32 == (uint *)0x0) {
            puVar18 = *param_1;
            puStack_1fc = puVar24;
            goto code_r0x0c32daec;
          }
          puVar10 = puVar32;
          if ((uint *)0x9 < puVar32) {
            puVar10 = (uint *)0xa;
          }
          uVar22 = (uint)*pbVar25;
          if ((char)*pbVar25 < '\0') break;
code_r0x0c32d4ae:
          pbVar28 = (byte *)0x1;
code_r0x0c32ded2:
          uVar20 = 0;
          puVar10 = puVar30;
        }
        goto code_r0x0c32d34e;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      uVar22 = (uint)puVar26 >> 3;
code_r0x0c32d066:
      func_0x0c595e30(iVar12,pbVar25,uVar22 * iVar16);
      *param_1 = *param_1 + uVar22;
      goto LAB_0c32cf8e;
    case 6:
      if (puVar26 != (uint *)0x0) {
        puVar32 = (uint *)(iVar12 + -4);
        puVar6 = puVar26;
        if ((uint *)0x9 < puVar26) {
          puVar6 = (uint *)0xa;
        }
        uVar22 = (uint)*pbVar25;
        puVar10 = (uint *)0x0;
        puVar14 = puVar10;
        if (-1 < (char)*pbVar25) goto code_r0x0c32d766;
code_r0x0c32d65c:
        if (puVar26 < (uint *)0x2) {
          puVar7 = (uint *)0x1;
          goto code_r0x0c32d6ee;
        }
        if (-1 < (char)pbVar25[1]) {
          if (puVar6 == (uint *)0x1) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x2;
          puVar10 = (uint *)((int)puVar14 + 1);
          uVar22 = uVar22 & 0x7f | (pbVar25[1] & 0x7f) << 7;
          goto code_r0x0c32d742;
        }
        if (puVar26 < (uint *)0x3) {
          puVar7 = (uint *)0x2;
code_r0x0c32d6ee:
          if (puVar6 == puVar7) goto LAB_0c32cdd8;
          uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
          puVar10 = (uint *)((int)puVar14 + 1);
          pbVar28 = (byte *)((int)puVar7 + 1);
          if (puVar7 == (uint *)0x1) goto code_r0x0c32d742;
        }
        else {
          if ((char)pbVar25[2] < '\0') {
            if (puVar26 < (uint *)0x4) {
              puVar7 = (uint *)0x3;
            }
            else {
              if (-1 < (char)pbVar25[3]) {
                if (puVar6 != (uint *)0x3) {
                  pbVar28 = (byte *)0x4;
                  goto code_r0x0c32dc9e;
                }
                goto LAB_0c32cdd8;
              }
              if (puVar26 < (uint *)0x5) {
                puVar7 = (uint *)0x4;
              }
              else {
                if (-1 < (char)pbVar25[4]) {
                  if (puVar6 != (uint *)0x4) {
                    pbVar28 = (byte *)0x5;
                    goto code_r0x0c32dc9e;
                  }
                  goto LAB_0c32cdd8;
                }
                if (puVar26 < (uint *)0x6) {
                  puVar7 = (uint *)0x5;
                }
                else {
                  if (-1 < (char)pbVar25[5]) {
                    if (puVar6 != (uint *)0x5) {
                      pbVar28 = (byte *)0x6;
                      goto code_r0x0c32dc9e;
                    }
                    goto LAB_0c32cdd8;
                  }
                  if (puVar26 < (uint *)0x7) {
                    puVar7 = (uint *)0x6;
                  }
                  else {
                    if (-1 < (char)pbVar25[6]) {
                      if (puVar6 != (uint *)0x6) {
                        pbVar28 = (byte *)0x7;
                        goto code_r0x0c32dc9e;
                      }
                      goto LAB_0c32cdd8;
                    }
                    if (puVar26 < (uint *)0x8) {
                      puVar7 = (uint *)0x7;
                    }
                    else {
                      if (-1 < (char)pbVar25[7]) {
                        if (puVar6 != (uint *)0x7) {
                          pbVar28 = (byte *)0x8;
                          goto code_r0x0c32dc9e;
                        }
                        goto LAB_0c32cdd8;
                      }
                      if (puVar26 < (uint *)0x9) {
                        puVar7 = (uint *)0x8;
                      }
                      else {
                        if (-1 < (char)pbVar25[8]) {
                          if (puVar6 != (uint *)0x8) {
                            pbVar28 = (byte *)0x9;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        if ((uint *)0x9 < puVar26) {
                          if ((char)pbVar25[9] < '\0') {
                            puVar7 = (uint *)0xa;
                            goto code_r0x0c32d6ee;
                          }
                          if (puVar6 != (uint *)0x9) {
                            pbVar28 = (byte *)0xa;
                            goto code_r0x0c32dc9e;
                          }
                          goto LAB_0c32cdd8;
                        }
                        puVar7 = (uint *)0x9;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x0c32d6ee;
          }
          if (puVar6 == (uint *)0x2) goto LAB_0c32cdd8;
          pbVar28 = (byte *)0x3;
code_r0x0c32dc9e:
          uVar22 = (pbVar25[1] & 0x7f) << 7 | uVar22 & 0x7f;
        }
        puVar10 = (uint *)((int)puVar14 + 1);
        uVar22 = uVar22 | (pbVar25[2] & 0x7f) << 0xe;
        if (pbVar28 != (byte *)0x3) {
          uVar20 = (pbVar25[3] & 0x7f) << 0x15;
          uVar22 = uVar22 | uVar20;
          if (pbVar28 != (byte *)0x4) {
            uVar20 = (uint)pbVar25[4];
          }
          if (pbVar28 != (byte *)0x4) {
            uVar22 = uVar22 | uVar20 << 0x1c;
          }
        }
code_r0x0c32d742:
        while( true ) {
          puVar26 = (uint *)((int)puVar26 - (int)pbVar28);
          puVar32 = puVar32 + 1;
          *puVar32 = uVar22;
          pbVar25 = pbVar25 + (int)pbVar28;
          if (puVar26 == (uint *)0x0) goto code_r0x0c32dae8;
          puVar6 = puVar26;
          if ((uint *)0x9 < puVar26) {
            puVar6 = (uint *)0xa;
          }
          uVar22 = (uint)*pbVar25;
          puVar14 = puVar10;
          if ((char)*pbVar25 < '\0') break;
code_r0x0c32d766:
          pbVar28 = (byte *)0x1;
          puVar10 = (uint *)((int)puVar10 + 1);
        }
        goto code_r0x0c32d65c;
      }
      break;
    case 0xc:
      if (puVar26 != (uint *)0x0) {
        puVar32 = puVar26;
        if ((uint *)0x9 < puVar26) {
          puVar32 = (uint *)0xa;
        }
        puVar6 = (uint *)(iVar12 + -4);
        uVar22 = (uint)*pbVar25;
        puVar10 = (uint *)0x0;
        if (-1 < (char)*pbVar25) goto code_r0x0c32d62a;
        while( true ) {
          if ((puVar26 < (uint *)0x2) || (-1 < (char)pbVar25[1])) {
            puVar14 = (uint *)0x1;
          }
          else if ((puVar26 < (uint *)0x3) || (-1 < (char)pbVar25[2])) {
            puVar14 = (uint *)0x2;
          }
          else if ((puVar26 < (uint *)0x4) || (-1 < (char)pbVar25[3])) {
            puVar14 = (uint *)0x3;
          }
          else if ((puVar26 < (uint *)0x5) || (-1 < (char)pbVar25[4])) {
            puVar14 = (uint *)0x4;
          }
          else if ((puVar26 < (uint *)0x6) || (-1 < (char)pbVar25[5])) {
            puVar14 = (uint *)0x5;
          }
          else if ((puVar26 < (uint *)0x7) || (-1 < (char)pbVar25[6])) {
            puVar14 = (uint *)0x6;
          }
          else if ((puVar26 < (uint *)0x8) || (-1 < (char)pbVar25[7])) {
            puVar14 = (uint *)0x7;
          }
          else if ((puVar26 < (uint *)0x9) || (-1 < (char)pbVar25[8])) {
            puVar14 = (uint *)0x8;
          }
          else if (puVar26 < (uint *)0xa) {
            puVar14 = (uint *)0x9;
          }
          else if ((char)pbVar25[9] < '\0') {
            puVar14 = (uint *)0xa;
          }
          else {
            puVar14 = (uint *)0x9;
          }
          if (puVar14 == puVar32) break;
          pbVar28 = (byte *)((int)puVar14 + 1);
          puVar10 = (uint *)((int)puVar10 + 1);
          if (((uVar22 & 0x7f) == 0) && (uVar22 = pbVar25[1] & 0x7f, (pbVar25[1] & 0x7f) == 0)) {
            if (pbVar28 != (byte *)0x2) {
              uVar22 = pbVar25[2] & 0x7f;
              if ((pbVar25[2] & 0x7f) != 0) goto code_r0x0c32db2c;
              if (pbVar28 != (byte *)0x3) {
                uVar22 = pbVar25[3] & 0x7f;
                if ((pbVar25[3] & 0x7f) != 0) goto code_r0x0c32db2c;
                if (pbVar28 != (byte *)0x4) {
                  if ((pbVar25[4] & 0x7f) != 0) goto code_r0x0c32db2c;
                  if (pbVar28 == (byte *)0x5) {
code_r0x0c32dbd2:
                    uVar22 = 0;
                  }
                  else {
                    uVar22 = pbVar25[5] & 0x7f;
                    if ((pbVar25[5] & 0x7f) != 0) goto code_r0x0c32db2c;
                    if (pbVar28 != (byte *)0x6) {
                      uVar22 = pbVar25[6] & 0x7f;
                      if ((pbVar25[6] & 0x7f) != 0) goto code_r0x0c32db2c;
                      if (pbVar28 != (byte *)0x7) {
                        uVar22 = pbVar25[7] & 0x7f;
                        if ((pbVar25[7] & 0x7f) != 0) goto code_r0x0c32db2c;
                        if (pbVar28 != (byte *)0x8) {
                          uVar22 = pbVar25[8] & 0x7f;
                          if ((pbVar25[8] & 0x7f) != 0) goto code_r0x0c32db2c;
                          if (pbVar28 != (byte *)0x9) {
                            if ((pbVar25[9] & 0x7f) != 0) goto code_r0x0c32db2c;
                            if (pbVar28 != (byte *)0xb) {
                              pbVar28 = (byte *)0xa;
                              goto code_r0x0c32dbd2;
                            }
                            uVar22 = pbVar25[10] & 0x7f;
                            if ((pbVar25[10] & 0x7f) != 0) {
                              uVar22 = 1;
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
            uVar22 = 1;
          }
          while( true ) {
            puVar26 = (uint *)((int)puVar26 - (int)pbVar28);
            puVar6 = puVar6 + 1;
            *puVar6 = uVar22;
            pbVar25 = pbVar25 + (int)pbVar28;
            if (puVar26 == (uint *)0x0) goto code_r0x0c32dae8;
            puVar32 = puVar26;
            if ((uint *)0x9 < puVar26) {
              puVar32 = (uint *)0xa;
            }
            uVar22 = (uint)*pbVar25;
            if ((char)*pbVar25 < '\0') break;
code_r0x0c32d62a:
            if (uVar22 != 0) {
              uVar22 = 1;
            }
            pbVar28 = (byte *)0x1;
            puVar10 = (uint *)((int)puVar10 + 1);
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
    puVar17 = (undefined4 *)0x0;
    uVar34 = FUN_0ca3dfe4(0x2cbf7ddc,0xb2e);
    puVar10 = (uint *)((ulonglong)uVar34 >> 0x20);
    iVar16 = (int)uVar34;
    iVar12 = *(int *)(iVar16 + 8);
    uVar20 = *(uint *)(iVar16 + 0xc);
    puVar13 = *(uint **)(iVar16 + 0x10);
    cVar1 = *(char *)(iVar16 + 4);
    switch(*(undefined1 *)(iVar12 + 9)) {
    case 0:
    case 6:
    case 0xd:
      if (cVar1 == '\0') {
        uVar22 = (byte)*puVar13 & 0x7f;
        if (((1 < uVar20) &&
            (uVar22 = uVar22 | (*(byte *)((int)puVar13 + 1) & 0x7f) << 7, uVar20 != 2)) &&
           (uVar22 = uVar22 | (*(byte *)((int)puVar13 + 2) & 0x7f) << 0xe, uVar20 != 3)) {
          pbVar25 = (byte *)((int)puVar13 + 3);
          if (uVar20 != 4) {
            puVar13 = (uint *)(uint)(byte)puVar13[1];
          }
          uVar22 = uVar22 | (*pbVar25 & 0x7f) << 0x15;
          if (uVar20 != 4) {
            uVar22 = uVar22 | (int)puVar13 << 0x1c;
          }
        }
        *puVar10 = uVar22;
        return (uint *)0x1;
      }
      break;
    case 1:
      if (cVar1 == '\0') {
        uVar22 = (byte)*puVar13 & 0x7f;
        if (((1 < uVar20) &&
            (uVar22 = uVar22 | (*(byte *)((int)puVar13 + 1) & 0x7f) << 7, uVar20 != 2)) &&
           (uVar22 = uVar22 | (*(byte *)((int)puVar13 + 2) & 0x7f) << 0xe, uVar20 != 3)) {
          pbVar25 = (byte *)((int)puVar13 + 3);
          if (uVar20 != 4) {
            puVar13 = (uint *)(uint)(byte)puVar13[1];
          }
          uVar22 = uVar22 | (*pbVar25 & 0x7f) << 0x15;
          if (uVar20 != 4) {
            uVar22 = uVar22 | (int)puVar13 << 0x1c;
          }
        }
        *puVar10 = (int)(uVar22 << 0x1f) >> 0x1f ^ uVar22 >> 1;
        return (uint *)0x1;
      }
      break;
    case 2:
    case 7:
    case 10:
      if (cVar1 == '\x05') {
        *puVar10 = *puVar13;
        return (uint *)0x1;
      }
      break;
    case 3:
    case 8:
      if (cVar1 == '\0') {
        uVar34 = FUN_0c32acc8(uVar20,puVar13);
        *(undefined8 *)puVar10 = uVar34;
        return (uint *)0x1;
      }
      break;
    case 4:
      if (cVar1 == '\0') {
        uVar35 = FUN_0c32acc8(uVar20,puVar13);
        uVar22 = ((int)uVar35 << 0x1f) >> 0x1f;
        *puVar10 = uVar22 ^ (uint)(uVar35 >> 1);
        puVar10[1] = uVar22 ^ (uint)((uVar35 >> 1) >> 0x20);
        return (uint *)0x1;
      }
      break;
    case 5:
    case 9:
    case 0xb:
      if (cVar1 == '\x01') {
        uVar22 = puVar13[1];
        *puVar10 = *puVar13;
        puVar10[1] = uVar22;
        return (uint *)0x1;
      }
      break;
    case 0xc:
      if (uVar20 != 0) {
        pbVar25 = (byte *)((int)puVar13 + -1);
        goto code_r0x0c32e1d6;
      }
      uVar22 = 0;
      goto code_r0x0c32e1e2;
    case 0xe:
      bVar2 = *(byte *)(iVar16 + 5);
      if (cVar1 == '\x02') {
        if (((uVar22 != 0) && (*puVar10 != 0)) && (*puVar10 != *(uint *)(iVar12 + 0x18))) {
          (*(code *)puVar17[1])(puVar17[2]);
        }
        iVar16 = uVar20 - bVar2;
        uVar22 = (*(code *)*puVar17)(puVar17[2],iVar16 + 1);
        *puVar10 = uVar22;
        if (uVar22 != 0) {
          func_0x0c595e30(uVar22,(byte *)((int)puVar13 + (uint)bVar2),iVar16);
          *(undefined1 *)(*puVar10 + iVar16) = 0;
          return (uint *)0x1;
        }
      }
      break;
    case 0xf:
      uVar9 = (uint)*(byte *)(iVar16 + 5);
      if (cVar1 == '\x02') {
        if (((uVar22 != 0) && (puVar10[1] != 0)) &&
           ((*(int *)(iVar12 + 0x18) == 0 || (puVar10[1] != *(uint *)(*(int *)(iVar12 + 0x18) + 4)))
           )) {
          (*(code *)puVar17[1])(puVar17[2]);
        }
        uVar22 = uVar20 - uVar9;
        if (uVar9 < uVar20) {
          uVar20 = (*(code *)*puVar17)(puVar17[2],uVar22);
          puVar10[1] = uVar20;
          if (uVar20 == 0) {
            return (uint *)0x0;
          }
          func_0x0c595e30(uVar20,(byte *)((int)puVar13 + uVar9),uVar22);
        }
        else {
          puVar10[1] = 0;
        }
        *puVar10 = uVar22;
        return (uint *)0x1;
      }
      break;
    case 0x10:
      uVar9 = (uint)*(byte *)(iVar16 + 5);
      if (cVar1 == '\x02') {
        uVar29 = *(uint *)(iVar12 + 0x18);
        if (uVar20 < uVar9) {
          if (uVar22 != 0) {
            uVar22 = *puVar10;
            if (uVar22 == 0) {
              return (uint *)0x0;
            }
            if (uVar29 != uVar22) {
              FUN_0c32c594(uVar22,puVar17);
            }
          }
          *puVar10 = 0;
        }
        else {
          puVar13 = (uint *)FUN_0c32c76c(*(undefined4 *)(iVar12 + 0x14),puVar17,uVar20 - uVar9,
                                         (byte *)((int)puVar13 + uVar9));
          if (((uVar22 == 0) || (uVar22 = *puVar10, uVar22 == 0)) || (uVar22 == uVar29)) {
            puVar31 = puVar13;
            if (puVar13 != (uint *)0x0) {
              puVar31 = (uint *)0x1;
            }
            *puVar10 = (uint)puVar13;
            return puVar31;
          }
          if (puVar13 != (uint *)0x0) {
            puVar31 = (uint *)FUN_0c32ad6c(uVar22,puVar13,puVar17);
            FUN_0c32c594(*puVar10,puVar17);
            if (puVar31 != (uint *)0x0) {
              puVar31 = (uint *)0x1;
            }
            *puVar10 = (uint)puVar13;
            return puVar31;
          }
          FUN_0c32c594(uVar22,puVar17);
          *puVar10 = 0;
        }
      }
    }
    return (uint *)0x0;
  }
  goto code_r0x0c32daec;
code_r0x0c32ca8e:
  puVar10 = (uint *)ppuStack_1f4[6];
  param_1 = ppuStack_1f4;
  param_2 = puStack_1e4;
  puStack_1dc = puStack_1f0;
  puStack_1f0 = unaff_r11;
  if (puVar10 != (uint *)0x0) goto LAB_0c32caa8;
  goto code_r0x0c32ce26;
  while (puVar24 = (uint *)((int)puVar24 + 1), puVar24 < puVar10) {
LAB_0c32cdc6:
    if (puVar18[(int)puVar24 * 0x2c + 8] == '\x02') {
      iVar16 = (int)puVar24 * 0x2c;
      puVar24 = (uint *)((int)puVar24 + 1);
      *(uint *)((int)puStack_1ec + *(int *)(puVar18 + iVar16 + 0xc)) = bVar2 & 1;
      puVar10 = (uint *)param_1[6];
      if (puVar10 <= puVar24) break;
      puVar18 = param_1[7];
      goto LAB_0c32cdc6;
    }
  }
  goto LAB_0c32cdd8;
code_r0x0c32dae8:
  puVar18 = *param_1;
  puVar26 = puVar10;
  goto code_r0x0c32daec;
code_r0x0c32db80:
  puVar18 = *param_1;
  puVar26 = puVar6;
code_r0x0c32daec:
  *param_1 = (byte *)((int)puVar26 + (int)puVar18);
LAB_0c32cf8e:
  puVar13 = (uint *)((int)puVar13 + 1);
  puVar24 = puVar24 + 5;
  if (puStack_1e8 <= puVar13) goto code_r0x0c32cf9c;
  goto LAB_0c32ce6c;
code_r0x0c32d96c:
  pbVar28 = pbVar33 + ((int)pbVar25 - (int)pbVar15);
  goto LAB_0c32ced4;
code_r0x0c32cf9c:
  uStack_204 = uStack_204 + 1;
  if (uStack_1e0 < uStack_204) {
LAB_0c32cfaa:
    uVar22 = 1;
    if (uStack_1e0 != 0) {
      do {
        ppuStack_1f4 = ppuStack_1f4 + 1;
        if (*ppuStack_1f4 != (undefined1 *)0x0) {
          (*(code *)param_2[1])(param_2[2]);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 <= uStack_1e0);
    }
    if (puStack_1dc != (uint *)0x0) {
      (*(code *)param_2[1])(param_2[2],puStack_1f8);
      return puStack_1ec;
    }
    return puStack_1ec;
  }
  goto LAB_0c32ce50;
  while ((byte *)((uVar20 - 1) + (int)puVar13) != pbVar25) {
code_r0x0c32e1d6:
    pbVar25 = pbVar25 + 1;
    uVar22 = *pbVar25 & 0x7f;
    if ((*pbVar25 & 0x7f) != 0) {
      uVar22 = 1;
      break;
    }
  }
code_r0x0c32e1e2:
  *puVar10 = uVar22;
  return (uint *)0x1;
}


