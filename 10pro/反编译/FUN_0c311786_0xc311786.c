// FUN_0c311786 @ 0xc311786  (thumb)

byte * FUN_0c311786(byte *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *unaff_r4;
  byte *pbVar13;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r9;
  int iVar14;
  int unaff_r11;
  bool bVar15;
  
  if (unaff_r4 == param_1) goto LAB_0c31179a;
  do {
    do {
      unaff_r4 = param_1;
      param_1 = (byte *)FUN_0c311408();
    } while (unaff_r4 != param_1);
LAB_0c31179a:
    pbVar3 = (byte *)FUN_0c311c5c();
  } while ((unaff_r4 != pbVar3) && (param_1 = (byte *)FUN_0c30d420(), unaff_r4 != param_1));
  if (unaff_r9 == unaff_r4) {
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar14 = *(int *)(unaff_r5 + 0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(iVar14 + 4);
      *puVar4 = 0x2cd006dc;
      puVar4[1] = uVar7;
    }
    *(undefined4 **)(iVar14 + 4) = puVar4;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
joined_r0x0c3117d4:
  if ((unaff_r6 == unaff_r4) || (*unaff_r4 != 0x7c)) {
    return unaff_r4;
  }
  pbVar13 = unaff_r4 + 1;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x24);
  pbVar3 = pbVar13;
LAB_0c3117ee:
  unaff_r4 = pbVar3;
  if (unaff_r6 == unaff_r4) goto LAB_0c311814;
  bVar1 = *unaff_r4;
  if (bVar1 == 0x5c) {
    if (unaff_r6 == unaff_r4 + 1) goto LAB_0c311814;
    if (unaff_r4[1] == 0x62) {
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        *puVar4 = 0x2cd007b8;
        FUN_0c150f80(puVar4 + 2);
        uVar9 = 0;
LAB_0c311938:
        *(undefined1 *)(puVar4 + 5) = uVar9;
        puVar4[4] = *(undefined4 *)(unaff_r5 + 8);
        puVar4[3] = *(undefined4 *)(unaff_r5 + 4);
      }
    }
    else {
      if (unaff_r4[1] != 0x42) goto LAB_0c311814;
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        *puVar4 = 0x2cd007b8;
        FUN_0c150f80(puVar4 + 2);
        uVar9 = 1;
        goto LAB_0c311938;
      }
    }
    pbVar3 = unaff_r4 + 2;
    *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar4;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
  else {
    if (bVar1 < 0x5d) {
      if (bVar1 != 0x24) {
        if ((((bVar1 != 0x28) || (unaff_r6 == unaff_r4 + 1)) || (unaff_r4[1] != 0x3f)) ||
           (unaff_r6 == unaff_r4 + 2)) goto LAB_0c311814;
        if (unaff_r4[2] != 0x21) {
          if (unaff_r4[2] != 0x3d) goto LAB_0c311814;
          FUN_0c151d08(unaff_r7 + 0x10);
          uVar7 = FUN_0c151908(unaff_r7 + 0x10,0x200f7174);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
          uVar7 = FUN_0c151908(unaff_r7 + 0x10,0x200f6ef8);
          uVar2 = *(undefined2 *)(unaff_r5 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
          *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          pbVar3 = (byte *)FUN_0c311038(unaff_r7 + 0x10,unaff_r4 + 3,unaff_r6);
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
          iVar14 = *(int *)(unaff_r5 + 0x10);
          puVar4 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar4 != (undefined4 *)0x0) {
            iVar10 = *(int *)(unaff_r5 + 0x24);
            *(undefined4 **)(unaff_r7 + 4) = puVar4;
            puVar4[1] = *(undefined4 *)(iVar10 + 4);
            *puVar4 = 0x2cd007d0;
            FUN_0c150f80(puVar4 + 2,unaff_r7 + 0x10);
            puVar4 = *(undefined4 **)(unaff_r7 + 4);
            puVar4[4] = *(undefined4 *)(unaff_r7 + 0x18);
            puVar4[3] = *(undefined4 *)(unaff_r7 + 0x14);
            *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(unaff_r7 + 0x1c);
            puVar4[7] = *(undefined4 *)(unaff_r7 + 0x24);
            puVar4[6] = *(undefined4 *)(unaff_r7 + 0x20);
            puVar4[8] = *(undefined4 *)(unaff_r7 + 0x28);
            puVar4[9] = *(undefined4 *)(unaff_r7 + 0x2c);
            iVar10 = *(int *)(unaff_r7 + 0x30);
            puVar4[10] = iVar10;
            if (iVar10 != 0) {
              piVar5 = (int *)(iVar10 + 4);
              do {
                ExclusiveAccess(piVar5);
                bVar15 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar15);
              *piVar5 = *piVar5 + 1;
            }
            *(undefined1 *)(puVar4 + 0xd) = 0;
            uVar7 = *(undefined4 *)(unaff_r7 + 0x34);
            puVar4[0xc] = iVar14;
            puVar4[0xb] = uVar7;
          }
          pbVar8 = *(byte **)(unaff_r7 + 8);
          *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar4;
          *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
          pbVar11 = pbVar8 + *(int *)(unaff_r5 + 0x10);
          *(byte **)(unaff_r5 + 0x10) = pbVar11;
          if ((unaff_r6 == pbVar3) || (pbVar11 = (byte *)(uint)*pbVar3, pbVar11 != (byte *)0x29))
          goto LAB_0c311c44;
          piVar5 = *(int **)(unaff_r7 + 0x30);
          pbVar3 = pbVar3 + 1;
          if ((piVar5 != (int *)0x0) && (iVar14 = piVar5[1], piVar5[1] = iVar14 + -1, iVar14 == 0))
          {
            if (*(code **)(*piVar5 + 8) == (code *)&UNK_0c3c9229) {
              if ((int *)piVar5[3] != (int *)0x0) {
                (**(code **)(*(int *)piVar5[3] + 4))();
              }
            }
            else {
              (**(code **)(*piVar5 + 8))(piVar5);
            }
            FUN_0c15ca60(piVar5);
          }
          FUN_0c150fa0(unaff_r7 + 0x10);
          goto LAB_0c311884;
        }
        FUN_0c151d08(unaff_r7 + 0x38);
        uVar7 = FUN_0c151908(unaff_r7 + 0x38,0x200f7174);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar7;
        uVar7 = FUN_0c151908(unaff_r7 + 0x38,0x200f6ef8);
        uVar2 = *(undefined2 *)(unaff_r5 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar7;
        *(undefined2 *)(unaff_r7 + 0x44) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        pbVar3 = (byte *)FUN_0c311038(unaff_r7 + 0x38,unaff_r4 + 3,unaff_r6);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar14 = *(int *)(unaff_r5 + 0x10);
        puVar4 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar4 != (undefined4 *)0x0) {
          iVar10 = *(int *)(unaff_r5 + 0x24);
          *(undefined4 **)(unaff_r7 + 4) = puVar4;
          puVar4[1] = *(undefined4 *)(iVar10 + 4);
          *puVar4 = 0x2cd007d0;
          FUN_0c150f80(puVar4 + 2,unaff_r7 + 0x38);
          puVar4 = *(undefined4 **)(unaff_r7 + 4);
          puVar4[4] = *(undefined4 *)(unaff_r7 + 0x40);
          puVar4[3] = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(unaff_r7 + 0x44);
          puVar4[7] = *(undefined4 *)(unaff_r7 + 0x4c);
          puVar4[6] = *(undefined4 *)(unaff_r7 + 0x48);
          puVar4[8] = *(undefined4 *)(unaff_r7 + 0x50);
          puVar4[9] = *(undefined4 *)(unaff_r7 + 0x54);
          iVar10 = *(int *)(unaff_r7 + 0x58);
          puVar4[10] = iVar10;
          if (iVar10 != 0) {
            piVar5 = (int *)(iVar10 + 4);
            do {
              ExclusiveAccess(piVar5);
              bVar15 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar15);
            *piVar5 = *piVar5 + 1;
          }
          *(undefined1 *)(puVar4 + 0xd) = 1;
          uVar7 = *(undefined4 *)(unaff_r7 + 0x5c);
          puVar4[0xc] = iVar14;
          puVar4[0xb] = uVar7;
        }
        pbVar8 = *(byte **)(unaff_r7 + 8);
        *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar4;
        *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        pbVar11 = pbVar8 + *(int *)(unaff_r5 + 0x10);
        *(byte **)(unaff_r5 + 0x10) = pbVar11;
        if ((unaff_r6 == pbVar3) || (pbVar11 = (byte *)(uint)*pbVar3, pbVar11 != (byte *)0x29)) {
LAB_0c311c44:
          heapcheck();
          *(char *)(iVar14 + 5) = (char)unaff_r4;
          iVar14 = (int)pbVar8 * -0x80000000;
          if (extraout_r1 == pbVar8) {
            return extraout_r1;
          }
          uVar6 = (uint)*extraout_r1;
          if (uVar6 < 0x5d) {
            if (uVar6 < 0x28) {
              if (uVar6 < 0x24) goto LAB_0c311d6a;
            }
            else {
              switch(uVar6) {
              case 0x28:
                pbVar3 = extraout_r1 + 1;
                if (pbVar8 == pbVar3) goto LAB_0c311dd6;
                if (((pbVar8 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                   (extraout_r1[2] != 0x3a)) {
                  pbVar13 = pbVar3;
                  if ((int)((uint)*(ushort *)(iVar14 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                  puVar4 = (undefined4 *)FUN_0c689664(0xc);
                  if (puVar4 == (undefined4 *)0x0) goto code_r0x0c311dda;
                  iVar10 = *(int *)(iVar14 + 0x24);
                  iVar12 = *(int *)(iVar14 + 0x10) + 1;
                  *(int *)(iVar14 + 0x10) = iVar12;
                  puVar4[1] = *(undefined4 *)(iVar10 + 4);
                  puVar4[2] = iVar12;
                  *puVar4 = 0x2cd00788;
                  goto LAB_0c311dac;
                }
                *(int *)(iVar14 + 0x18) = *(int *)(iVar14 + 0x18) + 1;
                pbVar13 = (byte *)FUN_0c311768(iVar14,extraout_r1 + 3,pbVar8);
                if ((pbVar8 == pbVar13) || (*pbVar13 != 0x29)) {
LAB_0c311dd6:
                  do {
                    puVar4 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                    iVar10 = *(int *)(iVar14 + 0x24);
LAB_0c311dac:
                    *(undefined4 **)(iVar10 + 4) = puVar4;
                    *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)(*(int *)(iVar14 + 0x24) + 4);
                    pbVar13 = pbVar3;
LAB_0c311cea:
                    *(int *)(iVar14 + 0x18) = *(int *)(iVar14 + 0x18) + 1;
                    pbVar3 = *(byte **)(iVar14 + 0x10);
                    pbVar13 = (byte *)FUN_0c311768(iVar14,pbVar13,pbVar8);
                  } while ((pbVar8 == pbVar13) || (*pbVar13 != 0x29));
                  if (-1 < (int)((uint)*(ushort *)(iVar14 + 0xc) << 0x1e)) {
                    puVar4 = (undefined4 *)FUN_0c689664(0xc);
                    iVar10 = *(int *)(iVar14 + 0x24);
                    if (puVar4 != (undefined4 *)0x0) {
                      puVar4[1] = *(undefined4 *)(iVar10 + 4);
                      puVar4[2] = pbVar3;
                      *puVar4 = 0x2cd007a0;
                    }
                    *(undefined4 **)(iVar10 + 4) = puVar4;
                    *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)(*(int *)(iVar14 + 0x24) + 4);
                  }
                }
                *(int *)(iVar14 + 0x18) = *(int *)(iVar14 + 0x18) + -1;
                return pbVar13 + 1;
              default:
                if (0x3f < uVar6) goto LAB_0c311d6a;
                break;
              case 0x2a:
              case 0x2b:
              case 0x3f:
                goto LAB_0c311dd6;
              case 0x2e:
                puVar4 = (undefined4 *)FUN_0c689664(8);
                iVar10 = *(int *)(iVar14 + 0x24);
                if (puVar4 != (undefined4 *)0x0) {
                  uVar7 = *(undefined4 *)(iVar10 + 4);
                  *puVar4 = 0x2cd006ac;
                  puVar4[1] = uVar7;
                }
                *(undefined4 **)(iVar10 + 4) = puVar4;
                *(undefined4 *)(iVar14 + 0x24) = *(undefined4 *)(*(int *)(iVar14 + 0x24) + 4);
                return extraout_r1 + 1;
              case 0x5b:
                pbVar3 = (byte *)FUN_0c3100e0(iVar14,extraout_r1,pbVar8);
                return pbVar3;
              case 0x5c:
                pbVar3 = (byte *)FUN_0c30e0c0(iVar14,extraout_r1,pbVar8,uVar6 - 0x28,
                                              (int)pbVar11 << 0x1b);
                return pbVar3;
              }
            }
            if ((int)((0x80004e1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0) {
              return extraout_r1;
            }
          }
          else {
            pbVar8 = unaff_r5;
            if (uVar6 == 0x7b) goto LAB_0c311dd6;
            if (uVar6 < 0x5f) {
              return extraout_r1;
            }
            if (uVar6 - 0x7b < 3) {
              return extraout_r1;
            }
          }
LAB_0c311d6a:
          FUN_0c30dcd4(iVar14);
          return extraout_r1 + 1;
        }
        piVar5 = *(int **)(unaff_r7 + 0x58);
        pbVar3 = pbVar3 + 1;
        if ((piVar5 != (int *)0x0) && (iVar14 = piVar5[1], piVar5[1] = iVar14 + -1, iVar14 == 0)) {
          if (*(code **)(*piVar5 + 8) == (code *)&UNK_0c3c9229) {
            if ((int *)piVar5[3] != (int *)0x0) {
              (**(code **)(*(int *)piVar5[3] + 4))();
            }
          }
          else {
            (**(code **)(*piVar5 + 8))(piVar5);
          }
          FUN_0c15ca60(piVar5);
        }
        FUN_0c150fa0(unaff_r7 + 0x38);
        goto LAB_0c311884;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c311c3c:
        iVar14 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        uVar6 = (uint)*(ushort *)(unaff_r5 + 0xc);
        iVar14 = *(int *)(unaff_r5 + 0x24);
        bVar15 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
        if (bVar15) {
          uVar6 = 0;
        }
        uVar7 = *(undefined4 *)(iVar14 + 4);
        if (!bVar15) {
          uVar6 = (uVar6 << 0x15) >> 0x1f;
        }
        *puVar4 = 0x2cd00770;
        puVar4[1] = uVar7;
        *(char *)(puVar4 + 2) = (char)uVar6;
      }
    }
    else {
      if (bVar1 != 0x5e) goto LAB_0c311814;
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c311c3c;
      uVar6 = (uint)*(ushort *)(unaff_r5 + 0xc);
      iVar14 = *(int *)(unaff_r5 + 0x24);
      bVar15 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
      if (bVar15) {
        uVar6 = 0;
      }
      uVar7 = *(undefined4 *)(iVar14 + 4);
      if (!bVar15) {
        uVar6 = (uVar6 << 0x15) >> 0x1f;
      }
      *puVar4 = 0x2cd00758;
      puVar4[1] = uVar7;
      *(char *)(puVar4 + 2) = (char)uVar6;
    }
    *(undefined4 **)(iVar14 + 4) = puVar4;
    pbVar3 = unaff_r4 + 1;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
LAB_0c311884:
  if (unaff_r4 != pbVar3) goto LAB_0c3117ee;
LAB_0c311814:
  pbVar3 = (byte *)FUN_0c311c5c();
  if ((unaff_r4 == pbVar3) || (pbVar3 = (byte *)FUN_0c30d420(), unaff_r4 == pbVar3))
  goto LAB_0c31188c;
  goto LAB_0c3117ee;
LAB_0c31188c:
  iVar14 = *(int *)(unaff_r7 + 0xc);
  if (pbVar13 == unaff_r4) {
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar10 = *(int *)(unaff_r5 + 0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(iVar10 + 4);
      *puVar4 = 0x2cd006dc;
      puVar4[1] = uVar7;
    }
    *(undefined4 **)(iVar10 + 4) = puVar4;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
  puVar4 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar4 != (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(iVar14 + 4);
    puVar4[1] = *(undefined4 *)(unaff_r11 + 4);
    puVar4[2] = uVar7;
    *puVar4 = 0x2cd00728;
  }
  *(undefined4 **)(unaff_r11 + 4) = puVar4;
  *(undefined4 *)(iVar14 + 4) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(8);
  if (puVar4 != (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    *puVar4 = 0x2cd006dc;
    puVar4[1] = uVar7;
  }
  *(undefined4 **)(iVar14 + 4) = puVar4;
  *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(8);
  if (puVar4 == (undefined4 *)0x0) {
    iVar10 = *(int *)(unaff_r5 + 0x24);
  }
  else {
    uVar7 = *(undefined4 *)(iVar14 + 4);
    iVar10 = *(int *)(unaff_r5 + 0x24);
    *puVar4 = 0x2cd00740;
    puVar4[1] = uVar7;
  }
  *(undefined4 **)(iVar10 + 4) = puVar4;
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(iVar14 + 4);
  goto joined_r0x0c3117d4;
}


