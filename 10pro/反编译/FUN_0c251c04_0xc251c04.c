// FUN_0c251c04 @ 0xc251c04  (thumb)

byte * FUN_0c251c04(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte *extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined1 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *unaff_r4;
  byte *pbVar12;
  byte *pbVar13;
  int unaff_r6;
  byte *pbVar14;
  int unaff_r7;
  byte *pbVar15;
  byte *unaff_r9;
  int iVar16;
  byte *unaff_r10;
  byte *pbVar17;
  byte *unaff_r11;
  bool bVar18;
  
  if (unaff_r10 == (byte *)0x0) {
    unaff_r10 = (byte *)0xfffffffe;
  }
  else if (unaff_r10 < (byte *)0x10000002) {
    if (unaff_r10 < (byte *)0x10000000) goto LAB_0c251ab2;
  }
  else if ((byte *)0x1 < unaff_r10 + 2) {
LAB_0c251ab2:
    pbVar12 = (byte *)(*(int *)(unaff_r7 + 8) - (int)unaff_r10);
    pbVar17 = unaff_r11 + (int)unaff_r10;
    pbVar13 = unaff_r10 + unaff_r6;
    if (pbVar12 == (byte *)0x0) {
      return pbVar17;
    }
    pbVar15 = *(byte **)(unaff_r4 + 0x4c);
LAB_0c251706:
    bVar18 = unaff_r4[0x48] == 8;
    pbVar7 = (byte *)0xc251710;
    pbVar10 = unaff_r4;
    pbVar14 = pbVar13;
    switch(unaff_r4[0x48]) {
    case 0:
FUN_0c311828:
      pbVar13 = unaff_r9;
      if ((bVar18) ||
         (pbVar15 = (byte *)FUN_0c30d420(pbVar12,param_2,pbVar13,pbVar14), unaff_r9 = pbVar13,
         unaff_r4 == pbVar15)) {
        iVar16 = *(int *)(unaff_r7 + 0xc);
        if (unaff_r10 == unaff_r4) {
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *(int *)(pbVar12 + 0x24);
          if (puVar3 != (undefined4 *)0x0) {
            uVar6 = *(undefined4 *)(iVar9 + 4);
            *puVar3 = 0x2cd006dc;
            puVar3[1] = uVar6;
          }
          *(undefined4 **)(iVar9 + 4) = puVar3;
          *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
        }
        puVar3 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar16 + 4);
          puVar3[1] = *(undefined4 *)(pbVar17 + 4);
          puVar3[2] = uVar6;
          *puVar3 = 0x2cd00728;
        }
        *(undefined4 **)(pbVar17 + 4) = puVar3;
        *(undefined4 *)(iVar16 + 4) = 0;
        puVar3 = (undefined4 *)FUN_0c689664(8);
        if (puVar3 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
          *puVar3 = 0x2cd006dc;
          puVar3[1] = uVar6;
        }
        *(undefined4 **)(iVar16 + 4) = puVar3;
        *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4) = 0;
        puVar3 = (undefined4 *)FUN_0c689664(8);
        if (puVar3 == (undefined4 *)0x0) {
          iVar9 = *(int *)(pbVar12 + 0x24);
        }
        else {
          uVar6 = *(undefined4 *)(iVar16 + 4);
          iVar9 = *(int *)(pbVar12 + 0x24);
          *puVar3 = 0x2cd00740;
          puVar3[1] = uVar6;
        }
        *(undefined4 **)(iVar9 + 4) = puVar3;
        *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(iVar16 + 4);
        if (pbVar13 == unaff_r4) {
          return unaff_r4;
        }
code_r0x0c3117d8:
        if (*unaff_r4 != 0x7c) {
          return unaff_r4;
        }
        unaff_r4 = unaff_r4 + 1;
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pbVar12 + 0x24);
        unaff_r10 = unaff_r4;
FUN_0c3117ec:
        pbVar15 = unaff_r4;
      }
      else {
FUN_0c311848:
        pbVar13 = unaff_r9;
      }
code_r0x0c3117ee:
      unaff_r4 = pbVar15;
      if (pbVar13 == unaff_r4) goto code_r0x0c311814;
      bVar1 = *unaff_r4;
      if (bVar1 == 0x5c) {
        if (pbVar13 == unaff_r4 + 1) goto code_r0x0c311814;
        if (unaff_r4[1] == 0x62) {
          puVar3 = (undefined4 *)FUN_0c689664(0x18);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
            *puVar3 = 0x2cd007b8;
            FUN_0c150f80(puVar3 + 2,pbVar12);
            uVar8 = 0;
            goto code_r0x0c311938;
          }
        }
        else {
          if (unaff_r4[1] != 0x42) goto code_r0x0c311814;
          puVar3 = (undefined4 *)FUN_0c689664(0x18);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
            *puVar3 = 0x2cd007b8;
            FUN_0c150f80(puVar3 + 2,pbVar12);
            uVar8 = 1;
code_r0x0c311938:
            *(undefined1 *)(puVar3 + 5) = uVar8;
            puVar3[4] = *(undefined4 *)(pbVar12 + 8);
            puVar3[3] = *(undefined4 *)(pbVar12 + 4);
          }
        }
        pbVar15 = unaff_r4 + 2;
        *(undefined4 **)(*(int *)(pbVar12 + 0x24) + 4) = puVar3;
        *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
      }
      else {
        if (bVar1 < 0x5d) {
          if (bVar1 != 0x24) {
            if ((((bVar1 != 0x28) || (pbVar13 == unaff_r4 + 1)) || (unaff_r4[1] != 0x3f)) ||
               (pbVar13 == unaff_r4 + 2)) goto code_r0x0c311814;
            if (unaff_r4[2] == 0x21) {
              FUN_0c151d08(unaff_r7 + 0x38);
              uVar6 = FUN_0c151908(unaff_r7 + 0x38,0x200f7174);
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
              uVar6 = FUN_0c151908(unaff_r7 + 0x38,0x200f6ef8);
              uVar2 = *(undefined2 *)(pbVar12 + 0xc);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
              *(undefined2 *)(unaff_r7 + 0x44) = uVar2;
              *(undefined4 *)(unaff_r7 + 0x48) = 0;
              *(undefined4 *)(unaff_r7 + 0x4c) = 0;
              *(undefined4 *)(unaff_r7 + 0x50) = 0;
              *(undefined4 *)(unaff_r7 + 0x54) = 0;
              *(undefined4 *)(unaff_r7 + 0x58) = 0;
              *(undefined4 *)(unaff_r7 + 0x5c) = 0;
              pbVar15 = (byte *)FUN_0c311038(unaff_r7 + 0x38,unaff_r4 + 3,pbVar13);
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar16 = *(int *)(pbVar12 + 0x10);
              puVar3 = (undefined4 *)FUN_0c689664(0x38);
              if (puVar3 != (undefined4 *)0x0) {
                iVar9 = *(int *)(pbVar12 + 0x24);
                *(undefined4 **)(unaff_r7 + 4) = puVar3;
                puVar3[1] = *(undefined4 *)(iVar9 + 4);
                *puVar3 = 0x2cd007d0;
                FUN_0c150f80(puVar3 + 2,unaff_r7 + 0x38);
                puVar3 = *(undefined4 **)(unaff_r7 + 4);
                puVar3[4] = *(undefined4 *)(unaff_r7 + 0x40);
                puVar3[3] = *(undefined4 *)(unaff_r7 + 0x3c);
                *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(unaff_r7 + 0x44);
                puVar3[7] = *(undefined4 *)(unaff_r7 + 0x4c);
                puVar3[6] = *(undefined4 *)(unaff_r7 + 0x48);
                puVar3[8] = *(undefined4 *)(unaff_r7 + 0x50);
                puVar3[9] = *(undefined4 *)(unaff_r7 + 0x54);
                iVar9 = *(int *)(unaff_r7 + 0x58);
                puVar3[10] = iVar9;
                if (iVar9 != 0) {
                  piVar4 = (int *)(iVar9 + 4);
                  do {
                    ExclusiveAccess(piVar4);
                    bVar18 = (bool)hasExclusiveAccess(piVar4);
                  } while (!bVar18);
                  *piVar4 = *piVar4 + 1;
                }
                *(undefined1 *)(puVar3 + 0xd) = 1;
                uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
                puVar3[0xc] = iVar16;
                puVar3[0xb] = uVar6;
              }
              pbVar7 = *(byte **)(unaff_r7 + 8);
              *(undefined4 **)(*(int *)(pbVar12 + 0x24) + 4) = puVar3;
              *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
              pbVar10 = pbVar7 + *(int *)(pbVar12 + 0x10);
              *(byte **)(pbVar12 + 0x10) = pbVar10;
              if ((pbVar13 != pbVar15) &&
                 (pbVar10 = (byte *)(uint)*pbVar15, pbVar10 == (byte *)0x29)) {
                piVar4 = *(int **)(unaff_r7 + 0x58);
                pbVar15 = pbVar15 + 1;
                if ((piVar4 != (int *)0x0) &&
                   (iVar16 = piVar4[1], piVar4[1] = iVar16 + -1, iVar16 == 0)) {
                  if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c3c9229) {
                    if ((int *)piVar4[3] != (int *)0x0) {
                      (**(code **)(*(int *)piVar4[3] + 4))();
                    }
                  }
                  else {
                    (**(code **)(*piVar4 + 8))(piVar4);
                  }
                  FUN_0c15ca60(piVar4);
                }
                FUN_0c150fa0(unaff_r7 + 0x38);
                goto code_r0x0c311884;
              }
code_r0x0c311c44:
              heapcheck();
              *(char *)(iVar16 + 5) = (char)unaff_r4;
              iVar9 = (int)pbVar7 * -0x80000000;
              if (extraout_r1 == pbVar7) {
                return extraout_r1;
              }
              uVar5 = (uint)*extraout_r1;
              if (uVar5 < 0x5d) {
                if (uVar5 < 0x28) {
                  if (uVar5 < 0x24) goto code_r0x0c311d6a;
                }
                else {
                  switch(uVar5) {
                  case 0x28:
                    pbVar15 = extraout_r1 + 1;
                    if (pbVar7 == pbVar15) goto code_r0x0c311dd6;
                    if (((pbVar7 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                       (extraout_r1[2] != 0x3a)) {
                      pbVar12 = pbVar15;
                      if ((int)((uint)*(ushort *)(iVar9 + 0xc) << 0x1e) < 0) goto code_r0x0c311cea;
                      puVar3 = (undefined4 *)FUN_0c689664(0xc);
                      if (puVar3 == (undefined4 *)0x0) goto code_r0x0c311dda;
                      iVar16 = *(int *)(iVar9 + 0x24);
                      iVar11 = *(int *)(iVar9 + 0x10) + 1;
                      *(int *)(iVar9 + 0x10) = iVar11;
                      puVar3[1] = *(undefined4 *)(iVar16 + 4);
                      puVar3[2] = iVar11;
                      *puVar3 = 0x2cd00788;
                      goto code_r0x0c311dac;
                    }
                    *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
                    pbVar12 = (byte *)FUN_0c311768(iVar9,extraout_r1 + 3,pbVar7);
                    if ((pbVar7 == pbVar12) || (*pbVar12 != 0x29)) {
code_r0x0c311dd6:
                      do {
                        puVar3 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                        iVar16 = *(int *)(iVar9 + 0x24);
code_r0x0c311dac:
                        *(undefined4 **)(iVar16 + 4) = puVar3;
                        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                        pbVar12 = pbVar15;
code_r0x0c311cea:
                        *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
                        pbVar15 = *(byte **)(iVar9 + 0x10);
                        pbVar12 = (byte *)FUN_0c311768(iVar9,pbVar12,pbVar7);
                      } while ((pbVar7 == pbVar12) || (*pbVar12 != 0x29));
                      if (-1 < (int)((uint)*(ushort *)(iVar9 + 0xc) << 0x1e)) {
                        puVar3 = (undefined4 *)FUN_0c689664(0xc);
                        iVar16 = *(int *)(iVar9 + 0x24);
                        if (puVar3 != (undefined4 *)0x0) {
                          puVar3[1] = *(undefined4 *)(iVar16 + 4);
                          puVar3[2] = pbVar15;
                          *puVar3 = 0x2cd007a0;
                        }
                        *(undefined4 **)(iVar16 + 4) = puVar3;
                        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                      }
                    }
                    *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + -1;
                    return pbVar12 + 1;
                  default:
                    if (0x3f < uVar5) goto code_r0x0c311d6a;
                    break;
                  case 0x2a:
                  case 0x2b:
                  case 0x3f:
                    goto code_r0x0c311dd6;
                  case 0x2e:
                    puVar3 = (undefined4 *)FUN_0c689664(8);
                    iVar16 = *(int *)(iVar9 + 0x24);
                    if (puVar3 != (undefined4 *)0x0) {
                      uVar6 = *(undefined4 *)(iVar16 + 4);
                      *puVar3 = 0x2cd006ac;
                      puVar3[1] = uVar6;
                    }
                    *(undefined4 **)(iVar16 + 4) = puVar3;
                    *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                    return extraout_r1 + 1;
                  case 0x5b:
                    pbVar12 = (byte *)FUN_0c3100e0(iVar9,extraout_r1,pbVar7);
                    return pbVar12;
                  case 0x5c:
                    pbVar12 = (byte *)FUN_0c30e0c0(iVar9,extraout_r1,pbVar7,uVar5 - 0x28,
                                                   (int)pbVar10 << 0x1b,pbVar12,iVar16);
                    return pbVar12;
                  }
                }
                if ((int)((0x80004e1U >> (uVar5 - 0x24 & 0xff)) << 0x1f) < 0) {
                  return extraout_r1;
                }
              }
              else {
                pbVar7 = pbVar12;
                if (uVar5 == 0x7b) goto code_r0x0c311dd6;
                if (uVar5 < 0x5f) {
                  return extraout_r1;
                }
                if (uVar5 - 0x7b < 3) {
                  return extraout_r1;
                }
              }
code_r0x0c311d6a:
              FUN_0c30dcd4(iVar9);
              return extraout_r1 + 1;
            }
            if (unaff_r4[2] != 0x3d) goto code_r0x0c311814;
            FUN_0c151d08(unaff_r7 + 0x10);
            uVar6 = FUN_0c151908(unaff_r7 + 0x10,0x200f7174);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            uVar6 = FUN_0c151908(unaff_r7 + 0x10,0x200f6ef8);
            uVar2 = *(undefined2 *)(pbVar12 + 0xc);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
            *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            pbVar15 = (byte *)FUN_0c311038(unaff_r7 + 0x10,unaff_r4 + 3,pbVar13);
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
            iVar16 = *(int *)(pbVar12 + 0x10);
            puVar3 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar3 != (undefined4 *)0x0) {
              iVar9 = *(int *)(pbVar12 + 0x24);
              *(undefined4 **)(unaff_r7 + 4) = puVar3;
              puVar3[1] = *(undefined4 *)(iVar9 + 4);
              *puVar3 = 0x2cd007d0;
              FUN_0c150f80(puVar3 + 2,unaff_r7 + 0x10);
              puVar3 = *(undefined4 **)(unaff_r7 + 4);
              puVar3[4] = *(undefined4 *)(unaff_r7 + 0x18);
              puVar3[3] = *(undefined4 *)(unaff_r7 + 0x14);
              *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(unaff_r7 + 0x1c);
              puVar3[7] = *(undefined4 *)(unaff_r7 + 0x24);
              puVar3[6] = *(undefined4 *)(unaff_r7 + 0x20);
              puVar3[8] = *(undefined4 *)(unaff_r7 + 0x28);
              puVar3[9] = *(undefined4 *)(unaff_r7 + 0x2c);
              iVar9 = *(int *)(unaff_r7 + 0x30);
              puVar3[10] = iVar9;
              if (iVar9 != 0) {
                piVar4 = (int *)(iVar9 + 4);
                do {
                  ExclusiveAccess(piVar4);
                  bVar18 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar18);
                *piVar4 = *piVar4 + 1;
              }
              *(undefined1 *)(puVar3 + 0xd) = 0;
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              puVar3[0xc] = iVar16;
              puVar3[0xb] = uVar6;
            }
            pbVar7 = *(byte **)(unaff_r7 + 8);
            *(undefined4 **)(*(int *)(pbVar12 + 0x24) + 4) = puVar3;
            *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
            pbVar10 = pbVar7 + *(int *)(pbVar12 + 0x10);
            *(byte **)(pbVar12 + 0x10) = pbVar10;
            if ((pbVar13 == pbVar15) || (pbVar10 = (byte *)(uint)*pbVar15, pbVar10 != (byte *)0x29))
            goto code_r0x0c311c44;
            piVar4 = *(int **)(unaff_r7 + 0x30);
            pbVar15 = pbVar15 + 1;
            if ((piVar4 != (int *)0x0) && (iVar16 = piVar4[1], piVar4[1] = iVar16 + -1, iVar16 == 0)
               ) {
              if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c3c9229) {
                if ((int *)piVar4[3] != (int *)0x0) {
                  (**(code **)(*(int *)piVar4[3] + 4))();
                }
              }
              else {
                (**(code **)(*piVar4 + 8))(piVar4);
              }
              FUN_0c15ca60(piVar4);
            }
            FUN_0c150fa0(unaff_r7 + 0x10);
            goto code_r0x0c311884;
          }
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar3 == (undefined4 *)0x0) goto code_r0x0c311c3c;
          uVar5 = (uint)*(ushort *)(pbVar12 + 0xc);
          iVar16 = *(int *)(pbVar12 + 0x24);
          bVar18 = (*(ushort *)(pbVar12 + 0xc) & 0x1f0) != 0;
          if (bVar18) {
            uVar5 = 0;
          }
          uVar6 = *(undefined4 *)(iVar16 + 4);
          if (!bVar18) {
            uVar5 = (uVar5 << 0x15) >> 0x1f;
          }
          *puVar3 = 0x2cd00770;
          puVar3[1] = uVar6;
          *(char *)(puVar3 + 2) = (char)uVar5;
        }
        else {
          if (bVar1 != 0x5e) goto code_r0x0c311814;
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar3 == (undefined4 *)0x0) {
code_r0x0c311c3c:
            iVar16 = *(int *)(pbVar12 + 0x24);
          }
          else {
            uVar5 = (uint)*(ushort *)(pbVar12 + 0xc);
            iVar16 = *(int *)(pbVar12 + 0x24);
            bVar18 = (*(ushort *)(pbVar12 + 0xc) & 0x1f0) != 0;
            if (bVar18) {
              uVar5 = 0;
            }
            uVar6 = *(undefined4 *)(iVar16 + 4);
            if (!bVar18) {
              uVar5 = (uVar5 << 0x15) >> 0x1f;
            }
            *puVar3 = 0x2cd00758;
            puVar3[1] = uVar6;
            *(char *)(puVar3 + 2) = (char)uVar5;
          }
        }
        *(undefined4 **)(iVar16 + 4) = puVar3;
        pbVar15 = unaff_r4 + 1;
        *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
      }
code_r0x0c311884:
      if (unaff_r4 == pbVar15) goto code_r0x0c311814;
      goto code_r0x0c3117ee;
    case 1:
      goto FUN_0c311848;
    case 2:
      goto FUN_0c3117ec;
    case 3:
      while ((unaff_r4 != param_1 &&
             (param_2 = (byte *)FUN_0c30d420(pbVar12,param_1,pbVar13,unaff_r10), pbVar7 = pbVar13,
             pbVar10 = param_2, unaff_r4 != param_2))) {
FUN_0c311790:
        do {
          unaff_r4 = pbVar10;
          param_2 = (byte *)FUN_0c311408(pbVar12,param_2,pbVar7);
          pbVar7 = pbVar13;
          pbVar10 = param_2;
        } while (unaff_r4 != param_2);
code_r0x0c31179a:
        unaff_r10 = *(byte **)(pbVar12 + 0x24);
        param_1 = (byte *)FUN_0c311c5c(pbVar12,unaff_r4,pbVar13);
      }
      if (unaff_r9 == unaff_r4) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *(int *)(pbVar12 + 0x24);
        if (puVar3 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar16 + 4);
          *puVar3 = 0x2cd006dc;
          puVar3[1] = uVar6;
        }
        *(undefined4 **)(iVar16 + 4) = puVar3;
        *(undefined4 *)(pbVar12 + 0x24) = *(undefined4 *)(*(int *)(pbVar12 + 0x24) + 4);
      }
      if (pbVar13 != unaff_r4) goto code_r0x0c3117d8;
      return unaff_r4;
    case 4:
      goto FUN_0c311790;
    case 5:
    case 6:
      pbVar13[5] = (byte)unaff_r4;
      if (*(code **)(*(int *)pbVar12 + 8) == (code *)&UNK_0c3c9229) {
        if (*(int **)(pbVar12 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(pbVar12 + 0xc) + 4))();
        }
      }
      else {
        (**(code **)(*(int *)pbVar12 + 8))(pbVar12);
      }
      FUN_0c15ca60(pbVar12);
      FUN_0c150fa0(unaff_r7 + 8);
      break;
    case 7:
      if (*(code **)(*(int *)pbVar12 + 8) == (code *)&UNK_0c3c9229) {
        if (*(int **)(pbVar12 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(pbVar12 + 0xc) + 4))();
        }
      }
      else {
        (**(code **)(*(int *)pbVar12 + 8))(pbVar12);
      }
      FUN_0c15ca60(pbVar12);
      FUN_0c150fa0(unaff_r7 + 0x30);
      break;
    case 8:
      param_2 = param_1;
      pbVar7 = pbVar13;
      pbVar10 = param_1;
      if (unaff_r4 == param_1) goto code_r0x0c31179a;
      goto FUN_0c311790;
    default:
      goto LAB_0c251706;
    }
    return unaff_r4;
  }
  if (unaff_r11 != (byte *)0x0) {
    return unaff_r11;
  }
  return unaff_r10;
code_r0x0c311814:
  pbVar14 = *(byte **)(pbVar12 + 0x24);
  param_2 = (byte *)FUN_0c311c5c(pbVar12,unaff_r4,pbVar13);
  bVar18 = unaff_r4 == param_2;
  unaff_r9 = pbVar13;
  goto FUN_0c311828;
}


