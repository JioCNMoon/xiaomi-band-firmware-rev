// FUN_0c554788 @ 0xc554788  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c554788(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  char cVar14;
  undefined4 uVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  char *pcVar20;
  undefined4 *puVar21;
  byte bVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  undefined2 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [40];
  undefined1 auStack_f0 [40];
  char acStack_c8 [64];
  undefined1 auStack_88 [32];
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  pbVar4 = _FUN_0c554898;
  pcVar16 = (char *)(uint)_FUN_0c554898[2];
  FUN_0c130d20(6,0x2cbd48b4,0x2cbd4ddc,0x2cd36578,pcVar16);
  if (pbVar4[2] == 0) {
    uVar17 = (uint)*pbVar4;
    uVar11 = (uint)pbVar4[1];
    if (uVar17 == uVar11) {
      FUN_0c130d20(6,0x2cbd45ac,0x2cbd4ddc,0x2cd36578,uVar17);
    }
    else {
      pbVar4[2] = *pbVar4;
      switch(uVar17) {
      case 1:
        FUN_0c130d20(6,0x2cbd45c8,0x2cbd4ddc,0x2cd36578,pcVar16);
        func_0x0c4c9520(acStack_c8,0,0x40);
        func_0x0c4c9520(auStack_88,0,0x40);
        iVar7 = FUN_0c55b21c();
        if (iVar7 == 2) {
          FUN_0c130ab8(acStack_c8,_promptIs,0x40);
        }
        else {
          uStack_138 = 0;
          uStack_134 = 0;
          uStack_130 = 0;
          uStack_12c = 0;
          uVar24 = FUN_0c131664();
          uStack_13c = (undefined4)((ulonglong)uVar24 >> 0x20);
          uRam2011c5d8 = (undefined4)uVar24;
          uStack_140 = uRam2011c5d8;
          puVar8 = (undefined4 *)FUN_0c134990(&uStack_140);
          puVar21 = _FUN_0c554c54;
          if ((((puVar8[5] == _FUN_0c554c54[5]) && (puVar8[7] == _FUN_0c554c54[7])) &&
              (puVar8[2] == _FUN_0c554c54[2])) && (puVar8[1] == _FUN_0c554c54[1])) {
            cVar14 = *(char *)(_FUN_0c554c54 + 0xb) + '\x01';
            *(char *)(_FUN_0c554c54 + 0xb) = cVar14;
          }
          else {
            *(undefined1 *)(_FUN_0c554c54 + 0xb) = 1;
            puVar21 = _FUN_0c554c54;
            puVar19 = puVar8;
            puVar6 = _FUN_0c554c54;
            do {
              puVar23 = puVar6;
              puVar18 = puVar19;
              uVar10 = puVar18[1];
              uVar12 = puVar18[2];
              uVar15 = puVar18[3];
              puVar19 = puVar18 + 4;
              *puVar23 = *puVar18;
              puVar23[1] = uVar10;
              puVar23[2] = uVar12;
              puVar23[3] = uVar15;
              puVar6 = puVar23 + 4;
            } while (puVar19 != puVar8 + 8);
            cVar14 = '\x01';
            uVar10 = puVar18[5];
            uVar12 = puVar18[6];
            puVar23[4] = *puVar19;
            puVar23[5] = uVar10;
            puVar23[6] = uVar12;
          }
          FUN_0c130d20(6,0x2cbd48dc,0x2cbd4ddc,0x2cd36604,cVar14);
          FUN_0c130d20(6,0x2cbd48f8,0x2cbd4ddc,0x2cd365e8,*(undefined1 *)(puVar21 + 0xb));
          bVar22 = *(byte *)(puVar21 + 0xb);
          func_0x0c4c8980(auStack_118,0,0x28);
          func_0x0c4c8980(auStack_f0,0,0x28);
          uStack_128 = 0;
          uStack_124 = 0;
          uStack_11c = 0;
          uStack_120 = 0;
          ROW_REVERSE(&uStack_128);
          uVar10 = FUN_0c125c38(0x2cbd490c);
          FUN_0c12a8bc(auStack_118,0x28,uVar10,puVar8[5] + 0x76c,puVar8[4] + 1,puVar8[3]);
          uVar10 = FUN_0c125c38(0x2cbd4928);
          FUN_0c12a8bc(acStack_c8,0x3a,uVar10,auStack_118,puVar8[2],puVar8[1]);
          uVar10 = FUN_0c125c38(0x2cbd4948);
          FUN_0c12a8bc(auStack_f0,0x28,uVar10,puVar8[5] + 0x76c,puVar8[4] + 1,puVar8[3]);
          uVar10 = FUN_0c125c38(0x2cbd4968);
          uVar12 = puVar8[1];
          uVar15 = puVar8[2];
          FUN_0c12a8bc(auStack_88,0x3a,uVar10,auStack_f0,uVar15,uVar12);
          if (bVar22 < 2) {
            iRam200da4cc = 1;
          }
          else {
            uStack_134 = 0;
            uStack_138 = 0x28;
            iVar7 = iRam200da4cc + 1;
            if (iVar7 < 1) {
              iVar13 = 1;
            }
            else {
              cVar2 = (char)(iVar7 / 10);
              cVar14 = (char)iVar7 + cVar2 * -10 + '0';
              if (iVar7 < 10) {
                iVar13 = 2;
                uStack_138._0_2_ = CONCAT11(cVar14,0x28);
                uStack_138 = (uint)(ushort)uStack_138;
              }
              else {
                uVar11 = (uint)(iVar7 / 10) / 10;
                cVar3 = (char)uVar11;
                bVar22 = cVar2 + cVar3 * -10 + 0x30;
                uStack_148 = CONCAT11(bVar22,cVar14);
                if (iVar7 < 100) {
                  uStack_138._0_2_ = CONCAT11(bVar22,0x28);
                  uStack_138._0_3_ = CONCAT12(cVar14,(ushort)uStack_138);
                  uStack_138 = (uint)(uint3)uStack_138;
                  iVar13 = 3;
                }
                else {
                  uVar11 = uVar11 / 10;
                  cVar2 = (char)uVar11;
                  bVar1 = cVar3 + cVar2 * -10 + 0x30;
                  if (iVar7 < 1000) {
                    uStack_138._0_2_ = CONCAT11(bVar1,0x28);
                    iVar13 = 4;
                    uStack_138 = CONCAT22((ushort)((uStack_148 & 0xff) << 8) | (ushort)bVar22,
                                          (ushort)uStack_138);
                  }
                  else {
                    uVar11 = uVar11 / 10;
                    cVar3 = (char)uVar11;
                    cVar2 = cVar2 + cVar3 * -10 + '0';
                    if (iVar7 < 10000) {
                      uStack_138._0_2_ = CONCAT11(cVar2,0x28);
                      iVar9 = 3;
                      uStack_138._0_3_ = CONCAT12(bVar1,(ushort)uStack_138);
                      iVar13 = 5;
                    }
                    else {
                      uStack_138._0_2_ = CONCAT11(cVar3 + (char)(uVar11 / 10) * -10 + '0',0x28);
                      iVar9 = 4;
                      uStack_138._0_3_ = CONCAT12(cVar2,(ushort)uStack_138);
                      iVar13 = 6;
                      bVar22 = bVar1;
                    }
                    uStack_138 = CONCAT13(bVar22,(uint3)uStack_138);
                    uStack_134 = (uint)(byte)(&stack0xfffffeb5)[iVar9];
                    if (iVar9 == 4) {
                      uStack_134 = (uint)CONCAT11(cVar14,(&stack0xfffffeb5)[iVar9]);
                    }
                  }
                }
              }
            }
            *(undefined1 *)((int)&uStack_138 + iVar13) = 0x29;
            uStack_134 = uStack_134 & 0xffffff;
            iRam200da4cc = iVar7;
            iVar13 = func_0x0c4c85b0(acStack_c8);
            iVar9 = func_0x0c4c85b0(&uStack_138);
            uVar11 = iVar9 + 1U;
            if (0x3fU - iVar13 <= iVar9 + 1U) {
              uVar11 = 0x3fU - iVar13;
            }
            if (uVar11 != 0) {
              FUN_0c12a8bc(acStack_c8 + iVar13,uVar11 + 1,0x2cb4c0ac,&uStack_138,uVar15,uVar12);
              iVar7 = iRam200da4cc;
            }
            uStack_12c = 0;
            uStack_130 = 0x28;
            if (iVar7 < 1) {
              iVar7 = 1;
            }
            else {
              cVar2 = (char)(iVar7 / 10);
              cVar14 = (char)iVar7 + cVar2 * -10 + '0';
              if (iVar7 < 10) {
                iVar7 = 2;
                uStack_130._0_2_ = CONCAT11(cVar14,0x28);
                uStack_130 = (uint)(ushort)uStack_130;
              }
              else {
                uVar11 = (uint)(iVar7 / 10) / 10;
                cVar3 = (char)uVar11;
                bVar22 = cVar2 + cVar3 * -10 + 0x30;
                uStack_148 = CONCAT11(bVar22,cVar14);
                if (iVar7 < 100) {
                  iVar7 = 3;
                  uStack_130._0_2_ = CONCAT11(bVar22,0x28);
                  uStack_130._0_3_ = CONCAT12(cVar14,(ushort)uStack_130);
                  uStack_130 = (uint)(uint3)uStack_130;
                }
                else {
                  uVar11 = uVar11 / 10;
                  cVar2 = (char)uVar11;
                  bVar1 = cVar3 + cVar2 * -10 + 0x30;
                  if (iVar7 < 1000) {
                    iVar7 = 4;
                    uStack_130._0_2_ = CONCAT11(bVar1,0x28);
                    uStack_130 = CONCAT22((ushort)((uStack_148 & 0xff) << 8) | (ushort)bVar22,
                                          (ushort)uStack_130);
                  }
                  else {
                    uVar11 = uVar11 / 10;
                    cVar3 = (char)uVar11;
                    cVar2 = cVar2 + cVar3 * -10 + '0';
                    if (iVar7 < 10000) {
                      uStack_130._0_2_ = CONCAT11(cVar2,0x28);
                      uStack_130._0_3_ = CONCAT12(bVar1,(ushort)uStack_130);
                      iVar7 = 5;
                      iVar13 = 3;
                    }
                    else {
                      uStack_130._0_2_ = CONCAT11(cVar3 + (char)(uVar11 / 10) * -10 + '0',0x28);
                      bVar22 = bVar1;
                      if (iVar7 < 100000) {
                        iVar13 = 4;
                        uStack_130._0_3_ = CONCAT12(cVar2,(ushort)uStack_130);
                        iVar7 = 6;
                      }
                      else {
                        iVar7 = 6;
                        uStack_130._0_3_ = CONCAT12(cVar2,(ushort)uStack_130);
                        iVar13 = 4;
                      }
                    }
                    uStack_130 = CONCAT13(bVar22,(uint3)uStack_130);
                    uStack_12c = (uint)(byte)(&stack0xfffffeb5)[iVar13];
                    if (iVar13 == 4) {
                      uStack_12c = (uint)CONCAT11(cVar14,(&stack0xfffffeb5)[iVar13]);
                    }
                  }
                }
              }
            }
            *(undefined1 *)((int)&uStack_130 + iVar7) = 0x29;
            uStack_12c = uStack_12c & 0xffffff;
            iVar7 = func_0x0c4c85b0(auStack_88);
            uVar17 = func_0x0c4c85b0(&uStack_130);
            uVar11 = 0x3fU - iVar7;
            if (uVar17 <= 0x3fU - iVar7) {
              uVar11 = uVar17;
            }
            if (uVar11 != 0) {
              FUN_0c12a8bc(auStack_88 + iVar7,uVar11 + 1,0x2cb417c4,&uStack_130);
            }
          }
          iVar7 = func_0x0c4c85b0(acStack_c8);
          *(undefined4 *)(acStack_c8 + iVar7) = uRam2cbd498c;
          acStack_c8[iVar7 + 4] = cRam2cbd4990;
          if (acStack_c8[0] != '\0') {
            pcVar16 = acStack_c8;
            do {
              while (acStack_c8[0] != ' ') {
                pcVar16 = pcVar16 + 1;
                acStack_c8[0] = *pcVar16;
                if (acStack_c8[0] == '\0') goto code_r0x0c554a88;
              }
              *pcVar16 = '_';
              pcVar16 = pcVar16 + 1;
              acStack_c8[0] = *pcVar16;
            } while (acStack_c8[0] != '\0');
          }
code_r0x0c554a88:
          FUN_0c130ab8(_FUN_0c554c04,acStack_c8,0x40);
          pcVar16 = acStack_c8;
          FUN_0c130d20(6,0x2cbd4994,0x2cbd4ddc,0x2cd36550,pcVar16,auStack_88);
        }
        iVar7 = FUN_0c55b21c();
        if (iVar7 == 2) {
          FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36540,pcVar16);
        }
        else {
          if (pcRam2011c678 != (char *)0x0) {
            func_0x0c4c7aa8();
          }
          pcVar16 = (char *)func_0x0c4c7a40(0xe0);
          if (pcVar16 == (char *)0x0) {
            FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36540);
          }
          else {
            func_0x0c4c9520(pcVar16,0,0xe0);
            FUN_0c130ab8(pcVar16,acStack_c8,0x40);
            FUN_0c130ab8(pcVar16 + 0x40,auStack_88);
            iVar7 = FUN_0c13083c(pcVar16,0x2cbd498c);
            if ((iVar7 != 0) && (uVar11 = func_0x0c4c85b0(pcVar16), 3 < uVar11)) {
              iVar7 = func_0x0c4c9518(pcVar16 + (uVar11 - 4),0x2cbd498c);
              if (iVar7 == 0) {
                pcVar16[uVar11 - 4] = '\0';
              }
            }
            cVar14 = *pcVar16;
            pcVar20 = pcVar16;
            while (pcRam2011c678 = pcVar16, cVar14 != '\0') {
              while (cVar14 == '_') {
                *pcVar20 = ' ';
                pcVar20 = pcVar20 + 1;
                cVar14 = *pcVar20;
                if (cVar14 == '\0') goto code_r0x0c554b22;
              }
              pcVar20 = pcVar20 + 1;
              cVar14 = *pcVar20;
            }
          }
        }
code_r0x0c554b22:
        FUN_0c130d20(6,0x2cbd49d4,0x2cbd4ddc,0x2cd36530,acStack_c8);
        func_0x0c4c9520(0x2011c680,0,0x4a0);
        uRam2011c688 = 0x26;
        uRam2011c68c = 0x2cc771a0;
        puRam2011cb18 = &UNK_0c615121;
        uRam2011c694 = 0;
        uRam2011c690 = 0x2cbd49ec;
        iVar7 = FUN_0c55b21c();
        if (iVar7 == 2) {
          FUN_0c130d20(6,0x2cbd49f4,0x2cbd4ddc,0x2cd36530,0x2011cb30);
        }
        else {
          FUN_0c12a8bc(0x2011cb30,0x3f,0x2cb4c494,0x2cbd45fc,acStack_c8);
          FUN_0c12a8bc(0x2011c5dc,0x40,0x2cb417c4,0x2011cb30);
        }
        FUN_0c130d20(6,0x2cbd4a0c,0x2cbd4ddc,0x2cd36530,0x2011c5dc);
        uRam2011cb20 = 0x26;
        if (iRam2011cb24 != 0) {
          func_0x0c4c8c08();
          iRam2011cb24 = 0;
        }
        iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
        if (pbVar4[2] == 1) {
          FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,1);
          pbVar4[1] = 1;
          pbVar4[2] = 0;
          FUN_0c554788();
        }
        else {
          FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,pbVar4[2],1);
        }
        break;
      case 2:
        FUN_0c130d20(6,0x2cbd4678,0x2cbd4ddc,0x2cd36578,pcVar16);
        FUN_0c554638(0x22);
        if (pbVar4[2] == 2) {
          FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,2);
          pbVar4[1] = 2;
          pbVar4[2] = 0;
          FUN_0c554788();
        }
        else {
          FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,pbVar4[2],2);
        }
        break;
      case 3:
        if (uVar11 - 1 < 2) {
          FUN_0c130d20(6,0x2cbd46ac,0x2cbd4ddc,0x2cd36578,pcVar16);
          FUN_0c55b044(1);
          uRam2011cb20 = 0x24;
          if (iRam2011cb24 != 0) {
            func_0x0c4c8c08();
            iRam2011cb24 = 0;
          }
          iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
          FUN_0c981584(0x290001,9,1);
          if (pbVar4[2] == 3) {
            FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,3);
            pbVar4[1] = 3;
            pbVar4[2] = 0;
            FUN_0c554788();
          }
          else {
            FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,pbVar4[2],3);
          }
          pbVar4[0] = 0;
          pbVar4[1] = 0;
          pbVar4[2] = 0;
        }
        else {
          pbVar4[2] = 0;
          FUN_0c130d20(6,0x2cbd4a30,0x2cbd4ddc,0x2cd36578,pcVar16);
        }
        break;
      case 4:
        if ((uVar11 - 1 < 3) || (iVar7 = FUN_0c55b030(), iVar7 != 0)) {
          FUN_0c130d20(6,0x2cbd46c8,0x2cbd4ddc,0x2cd36578,pcVar16);
          FUN_0c55b044(0);
          uRam2011cb20 = 0x24;
          if (iRam2011cb24 != 0) {
            func_0x0c4c8c08();
            iRam2011cb24 = 0;
          }
          iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
          uRam2011c65c = uRam2011cb28;
          uRam2011cb28 = 0;
          iVar7 = FUN_0c111e9c(0x2011cb30,auStack_88);
          if (iVar7 == 0) {
            uRam2011c668 = uStack_68;
            uRam2011c66c = uStack_64;
          }
          uRam2011c660 = 0;
          FUN_0c557810(0x2011c5d8);
          FUN_0c981584(0x290001,9,1);
          if (pbVar4[2] == 4) {
            FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,4);
            pbVar4[1] = 4;
            pbVar4[2] = 0;
            FUN_0c554788();
          }
          else {
            FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,pbVar4[2],4);
          }
          pbVar4[0] = 0;
          pbVar4[1] = 0;
          pbVar4[2] = 0;
          piVar5 = _FUN_0c5548d4;
          func_0x0c4c9520(0x2011c5d8,0,0xa0);
          if (*piVar5 != 0) {
            FUN_0c98151c();
            *piVar5 = 0;
          }
        }
        else {
          pbVar4[2] = 0;
          FUN_0c130d20(6,0x2cbd4a4c,0x2cbd4ddc,0x2cd36578,pcVar16);
        }
        break;
      default:
        FUN_0c130d20(6,0x2cbd4704,0x2cbd4ddc,0x2cd36578,uVar17);
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cbd4590,0x2cbd4ddc,0x2cd36578,pbVar4[2]);
  }
  return;
}


