// FUN_0c311828 @ 0xc311828  (thumb)

byte * FUN_0c311828(void)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  byte *extraout_r1;
  uint uVar8;
  byte *pbVar9;
  undefined1 uVar10;
  byte *pbVar11;
  int iVar12;
  byte *unaff_r4;
  byte *unaff_r5;
  int iVar13;
  int unaff_r7;
  byte *unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar14;
  
code_r0x0c311828:
  if ((in_ZR != '\0') || (pbVar3 = (byte *)FUN_0c30d420(), unaff_r4 == pbVar3)) {
    iVar13 = *(int *)(unaff_r7 + 0xc);
    if (unaff_r10 == unaff_r4) {
      puVar5 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)(unaff_r5 + 0x24);
      if (puVar5 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar6 + 4);
        *puVar5 = 0x2cd006dc;
        puVar5[1] = uVar4;
      }
      *(undefined4 **)(iVar6 + 4) = puVar5;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    }
    puVar5 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(iVar13 + 4);
      puVar5[1] = *(undefined4 *)(unaff_r11 + 4);
      puVar5[2] = uVar4;
      *puVar5 = 0x2cd00728;
    }
    *(undefined4 **)(unaff_r11 + 4) = puVar5;
    *(undefined4 *)(iVar13 + 4) = 0;
    puVar5 = (undefined4 *)FUN_0c689664(8);
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      *puVar5 = 0x2cd006dc;
      puVar5[1] = uVar4;
    }
    *(undefined4 **)(iVar13 + 4) = puVar5;
    *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4) = 0;
    puVar5 = (undefined4 *)FUN_0c689664(8);
    if (puVar5 == (undefined4 *)0x0) {
      iVar6 = *(int *)(unaff_r5 + 0x24);
    }
    else {
      uVar4 = *(undefined4 *)(iVar13 + 4);
      iVar6 = *(int *)(unaff_r5 + 0x24);
      *puVar5 = 0x2cd00740;
      puVar5[1] = uVar4;
    }
    *(undefined4 **)(iVar6 + 4) = puVar5;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(iVar13 + 4);
    if ((unaff_r9 == unaff_r4) || (*unaff_r4 != 0x7c)) {
      return unaff_r4;
    }
    unaff_r10 = unaff_r4 + 1;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x24);
    pbVar3 = unaff_r10;
  }
LAB_0c3117ee:
  unaff_r4 = pbVar3;
  if (unaff_r9 == unaff_r4) goto LAB_0c311814;
  bVar1 = *unaff_r4;
  if (bVar1 == 0x5c) {
    if (unaff_r9 == unaff_r4 + 1) goto LAB_0c311814;
    if (unaff_r4[1] == 0x62) {
      puVar5 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        *puVar5 = 0x2cd007b8;
        FUN_0c150f80(puVar5 + 2);
        uVar10 = 0;
        goto LAB_0c311938;
      }
    }
    else {
      if (unaff_r4[1] != 0x42) goto LAB_0c311814;
      puVar5 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        *puVar5 = 0x2cd007b8;
        FUN_0c150f80(puVar5 + 2);
        uVar10 = 1;
LAB_0c311938:
        *(undefined1 *)(puVar5 + 5) = uVar10;
        puVar5[4] = *(undefined4 *)(unaff_r5 + 8);
        puVar5[3] = *(undefined4 *)(unaff_r5 + 4);
      }
    }
    pbVar3 = unaff_r4 + 2;
    *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar5;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
  else {
    if (bVar1 < 0x5d) {
      if (bVar1 != 0x24) {
        if ((((bVar1 != 0x28) || (unaff_r9 == unaff_r4 + 1)) || (unaff_r4[1] != 0x3f)) ||
           (unaff_r9 == unaff_r4 + 2)) goto LAB_0c311814;
        if (unaff_r4[2] == 0x21) {
          FUN_0c151d08(unaff_r7 + 0x38);
          uVar4 = FUN_0c151908(unaff_r7 + 0x38,0x200f7174);
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
          uVar4 = FUN_0c151908(unaff_r7 + 0x38,0x200f6ef8);
          uVar2 = *(undefined2 *)(unaff_r5 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
          *(undefined2 *)(unaff_r7 + 0x44) = uVar2;
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          *(undefined4 *)(unaff_r7 + 0x4c) = 0;
          *(undefined4 *)(unaff_r7 + 0x50) = 0;
          *(undefined4 *)(unaff_r7 + 0x54) = 0;
          *(undefined4 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x5c) = 0;
          pbVar3 = (byte *)FUN_0c311038(unaff_r7 + 0x38,unaff_r4 + 3,unaff_r9);
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar13 = *(int *)(unaff_r5 + 0x10);
          puVar5 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar5 != (undefined4 *)0x0) {
            iVar6 = *(int *)(unaff_r5 + 0x24);
            *(undefined4 **)(unaff_r7 + 4) = puVar5;
            puVar5[1] = *(undefined4 *)(iVar6 + 4);
            *puVar5 = 0x2cd007d0;
            FUN_0c150f80(puVar5 + 2,unaff_r7 + 0x38);
            puVar5 = *(undefined4 **)(unaff_r7 + 4);
            puVar5[4] = *(undefined4 *)(unaff_r7 + 0x40);
            puVar5[3] = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(unaff_r7 + 0x44);
            puVar5[7] = *(undefined4 *)(unaff_r7 + 0x4c);
            puVar5[6] = *(undefined4 *)(unaff_r7 + 0x48);
            puVar5[8] = *(undefined4 *)(unaff_r7 + 0x50);
            puVar5[9] = *(undefined4 *)(unaff_r7 + 0x54);
            iVar6 = *(int *)(unaff_r7 + 0x58);
            puVar5[10] = iVar6;
            if (iVar6 != 0) {
              piVar7 = (int *)(iVar6 + 4);
              do {
                ExclusiveAccess(piVar7);
                bVar14 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar14);
              *piVar7 = *piVar7 + 1;
            }
            *(undefined1 *)(puVar5 + 0xd) = 1;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x5c);
            puVar5[0xc] = iVar13;
            puVar5[0xb] = uVar4;
          }
          pbVar9 = *(byte **)(unaff_r7 + 8);
          *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar5;
          *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
          pbVar11 = pbVar9 + *(int *)(unaff_r5 + 0x10);
          *(byte **)(unaff_r5 + 0x10) = pbVar11;
          if ((unaff_r9 != pbVar3) && (pbVar11 = (byte *)(uint)*pbVar3, pbVar11 == (byte *)0x29)) {
            piVar7 = *(int **)(unaff_r7 + 0x58);
            pbVar3 = pbVar3 + 1;
            if ((piVar7 != (int *)0x0) && (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)
               ) {
              if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c3c9229) {
                if ((int *)piVar7[3] != (int *)0x0) {
                  (**(code **)(*(int *)piVar7[3] + 4))();
                }
              }
              else {
                (**(code **)(*piVar7 + 8))(piVar7);
              }
              FUN_0c15ca60(piVar7);
            }
            FUN_0c150fa0(unaff_r7 + 0x38);
            goto LAB_0c311884;
          }
LAB_0c311c44:
          heapcheck();
          *(char *)(iVar13 + 5) = (char)unaff_r4;
          iVar13 = (int)pbVar9 * -0x80000000;
          if (extraout_r1 == pbVar9) {
            return extraout_r1;
          }
          uVar8 = (uint)*extraout_r1;
          if (uVar8 < 0x5d) {
            if (uVar8 < 0x28) {
              if (uVar8 < 0x24) goto LAB_0c311d6a;
            }
            else {
              switch(uVar8) {
              case 0x28:
                pbVar3 = extraout_r1 + 1;
                if (pbVar9 == pbVar3) goto LAB_0c311dd6;
                if (((pbVar9 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                   (extraout_r1[2] != 0x3a)) {
                  pbVar11 = pbVar3;
                  if ((int)((uint)*(ushort *)(iVar13 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                  puVar5 = (undefined4 *)FUN_0c689664(0xc);
                  if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311dda;
                  iVar6 = *(int *)(iVar13 + 0x24);
                  iVar12 = *(int *)(iVar13 + 0x10) + 1;
                  *(int *)(iVar13 + 0x10) = iVar12;
                  puVar5[1] = *(undefined4 *)(iVar6 + 4);
                  puVar5[2] = iVar12;
                  *puVar5 = 0x2cd00788;
                  goto LAB_0c311dac;
                }
                *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
                pbVar11 = (byte *)FUN_0c311768(iVar13,extraout_r1 + 3,pbVar9);
                if ((pbVar9 == pbVar11) || (*pbVar11 != 0x29)) {
LAB_0c311dd6:
                  do {
                    puVar5 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                    iVar6 = *(int *)(iVar13 + 0x24);
LAB_0c311dac:
                    *(undefined4 **)(iVar6 + 4) = puVar5;
                    *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                    pbVar11 = pbVar3;
LAB_0c311cea:
                    *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
                    pbVar3 = *(byte **)(iVar13 + 0x10);
                    pbVar11 = (byte *)FUN_0c311768(iVar13,pbVar11,pbVar9);
                  } while ((pbVar9 == pbVar11) || (*pbVar11 != 0x29));
                  if (-1 < (int)((uint)*(ushort *)(iVar13 + 0xc) << 0x1e)) {
                    puVar5 = (undefined4 *)FUN_0c689664(0xc);
                    iVar6 = *(int *)(iVar13 + 0x24);
                    if (puVar5 != (undefined4 *)0x0) {
                      puVar5[1] = *(undefined4 *)(iVar6 + 4);
                      puVar5[2] = pbVar3;
                      *puVar5 = 0x2cd007a0;
                    }
                    *(undefined4 **)(iVar6 + 4) = puVar5;
                    *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                  }
                }
                *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + -1;
                return pbVar11 + 1;
              default:
                if (0x3f < uVar8) goto LAB_0c311d6a;
                break;
              case 0x2a:
              case 0x2b:
              case 0x3f:
                goto LAB_0c311dd6;
              case 0x2e:
                puVar5 = (undefined4 *)FUN_0c689664(8);
                iVar6 = *(int *)(iVar13 + 0x24);
                if (puVar5 != (undefined4 *)0x0) {
                  uVar4 = *(undefined4 *)(iVar6 + 4);
                  *puVar5 = 0x2cd006ac;
                  puVar5[1] = uVar4;
                }
                *(undefined4 **)(iVar6 + 4) = puVar5;
                *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                return extraout_r1 + 1;
              case 0x5b:
                pbVar3 = (byte *)FUN_0c3100e0(iVar13,extraout_r1,pbVar9);
                return pbVar3;
              case 0x5c:
                pbVar3 = (byte *)FUN_0c30e0c0(iVar13,extraout_r1,pbVar9,uVar8 - 0x28,
                                              (int)pbVar11 << 0x1b);
                return pbVar3;
              }
            }
            if ((int)((0x80004e1U >> (uVar8 - 0x24 & 0xff)) << 0x1f) < 0) {
              return extraout_r1;
            }
          }
          else {
            pbVar9 = unaff_r5;
            if (uVar8 == 0x7b) goto LAB_0c311dd6;
            if (uVar8 < 0x5f) {
              return extraout_r1;
            }
            if (uVar8 - 0x7b < 3) {
              return extraout_r1;
            }
          }
LAB_0c311d6a:
          FUN_0c30dcd4(iVar13);
          return extraout_r1 + 1;
        }
        if (unaff_r4[2] != 0x3d) goto LAB_0c311814;
        FUN_0c151d08(unaff_r7 + 0x10);
        uVar4 = FUN_0c151908(unaff_r7 + 0x10,0x200f7174);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
        uVar4 = FUN_0c151908(unaff_r7 + 0x10,0x200f6ef8);
        uVar2 = *(undefined2 *)(unaff_r5 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
        *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        pbVar3 = (byte *)FUN_0c311038(unaff_r7 + 0x10,unaff_r4 + 3,unaff_r9);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
        iVar13 = *(int *)(unaff_r5 + 0x10);
        puVar5 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar5 != (undefined4 *)0x0) {
          iVar6 = *(int *)(unaff_r5 + 0x24);
          *(undefined4 **)(unaff_r7 + 4) = puVar5;
          puVar5[1] = *(undefined4 *)(iVar6 + 4);
          *puVar5 = 0x2cd007d0;
          FUN_0c150f80(puVar5 + 2,unaff_r7 + 0x10);
          puVar5 = *(undefined4 **)(unaff_r7 + 4);
          puVar5[4] = *(undefined4 *)(unaff_r7 + 0x18);
          puVar5[3] = *(undefined4 *)(unaff_r7 + 0x14);
          *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(unaff_r7 + 0x1c);
          puVar5[7] = *(undefined4 *)(unaff_r7 + 0x24);
          puVar5[6] = *(undefined4 *)(unaff_r7 + 0x20);
          puVar5[8] = *(undefined4 *)(unaff_r7 + 0x28);
          puVar5[9] = *(undefined4 *)(unaff_r7 + 0x2c);
          iVar6 = *(int *)(unaff_r7 + 0x30);
          puVar5[10] = iVar6;
          if (iVar6 != 0) {
            piVar7 = (int *)(iVar6 + 4);
            do {
              ExclusiveAccess(piVar7);
              bVar14 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar14);
            *piVar7 = *piVar7 + 1;
          }
          *(undefined1 *)(puVar5 + 0xd) = 0;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
          puVar5[0xc] = iVar13;
          puVar5[0xb] = uVar4;
        }
        pbVar9 = *(byte **)(unaff_r7 + 8);
        *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar5;
        *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        pbVar11 = pbVar9 + *(int *)(unaff_r5 + 0x10);
        *(byte **)(unaff_r5 + 0x10) = pbVar11;
        if ((unaff_r9 == pbVar3) || (pbVar11 = (byte *)(uint)*pbVar3, pbVar11 != (byte *)0x29))
        goto LAB_0c311c44;
        piVar7 = *(int **)(unaff_r7 + 0x30);
        pbVar3 = pbVar3 + 1;
        if ((piVar7 != (int *)0x0) && (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)) {
          if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c3c9229) {
            if ((int *)piVar7[3] != (int *)0x0) {
              (**(code **)(*(int *)piVar7[3] + 4))();
            }
          }
          else {
            (**(code **)(*piVar7 + 8))(piVar7);
          }
          FUN_0c15ca60(piVar7);
        }
        FUN_0c150fa0(unaff_r7 + 0x10);
        goto LAB_0c311884;
      }
      puVar5 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c311c3c;
      uVar8 = (uint)*(ushort *)(unaff_r5 + 0xc);
      iVar13 = *(int *)(unaff_r5 + 0x24);
      bVar14 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
      if (bVar14) {
        uVar8 = 0;
      }
      uVar4 = *(undefined4 *)(iVar13 + 4);
      if (!bVar14) {
        uVar8 = (uVar8 << 0x15) >> 0x1f;
      }
      *puVar5 = 0x2cd00770;
      puVar5[1] = uVar4;
      *(char *)(puVar5 + 2) = (char)uVar8;
    }
    else {
      if (bVar1 != 0x5e) goto LAB_0c311814;
      puVar5 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c311c3c:
        iVar13 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        uVar8 = (uint)*(ushort *)(unaff_r5 + 0xc);
        iVar13 = *(int *)(unaff_r5 + 0x24);
        bVar14 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
        if (bVar14) {
          uVar8 = 0;
        }
        uVar4 = *(undefined4 *)(iVar13 + 4);
        if (!bVar14) {
          uVar8 = (uVar8 << 0x15) >> 0x1f;
        }
        *puVar5 = 0x2cd00758;
        puVar5[1] = uVar4;
        *(char *)(puVar5 + 2) = (char)uVar8;
      }
    }
    *(undefined4 **)(iVar13 + 4) = puVar5;
    pbVar3 = unaff_r4 + 1;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
LAB_0c311884:
  if (unaff_r4 == pbVar3) goto LAB_0c311814;
  goto LAB_0c3117ee;
LAB_0c311814:
  pbVar3 = (byte *)FUN_0c311c5c();
  in_ZR = unaff_r4 == pbVar3;
  goto code_r0x0c311828;
}


