// FUN_0c311790 @ 0xc311790  (thumb)

byte * FUN_0c311790(void)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int *piVar6;
  byte *extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined1 uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *unaff_r4;
  byte *pbVar14;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r9;
  int iVar15;
  int unaff_r11;
  bool bVar16;
  
  do {
    do {
      pbVar5 = unaff_r4;
      unaff_r4 = (byte *)FUN_0c311408();
    } while (pbVar5 != unaff_r4);
    pbVar3 = (byte *)FUN_0c311c5c();
  } while ((pbVar5 != pbVar3) && (unaff_r4 = (byte *)FUN_0c30d420(), pbVar5 != unaff_r4));
  if (unaff_r9 == pbVar5) {
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar15 = *(int *)(unaff_r5 + 0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(iVar15 + 4);
      *puVar4 = 0x2cd006dc;
      puVar4[1] = uVar8;
    }
    *(undefined4 **)(iVar15 + 4) = puVar4;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
joined_r0x0c3117d4:
  if ((unaff_r6 == pbVar5) || (*pbVar5 != 0x7c)) {
    return pbVar5;
  }
  pbVar14 = pbVar5 + 1;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x24);
  pbVar3 = pbVar14;
LAB_0c3117ee:
  pbVar5 = pbVar3;
  if (unaff_r6 == pbVar5) goto LAB_0c311814;
  bVar1 = *pbVar5;
  if (bVar1 == 0x5c) {
    if (unaff_r6 == pbVar5 + 1) goto LAB_0c311814;
    if (pbVar5[1] == 0x62) {
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        *puVar4 = 0x2cd007b8;
        FUN_0c150f80(puVar4 + 2);
        uVar10 = 0;
LAB_0c311938:
        *(undefined1 *)(puVar4 + 5) = uVar10;
        puVar4[4] = *(undefined4 *)(unaff_r5 + 8);
        puVar4[3] = *(undefined4 *)(unaff_r5 + 4);
      }
    }
    else {
      if (pbVar5[1] != 0x42) goto LAB_0c311814;
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        *puVar4 = 0x2cd007b8;
        FUN_0c150f80(puVar4 + 2);
        uVar10 = 1;
        goto LAB_0c311938;
      }
    }
    pbVar3 = pbVar5 + 2;
    *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar4;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
  else {
    if (bVar1 < 0x5d) {
      if (bVar1 != 0x24) {
        if ((((bVar1 != 0x28) || (unaff_r6 == pbVar5 + 1)) || (pbVar5[1] != 0x3f)) ||
           (unaff_r6 == pbVar5 + 2)) goto LAB_0c311814;
        if (pbVar5[2] != 0x21) {
          if (pbVar5[2] != 0x3d) goto LAB_0c311814;
          FUN_0c151d08(unaff_r7 + 0x10);
          uVar8 = FUN_0c151908(unaff_r7 + 0x10,0x200f7174);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
          uVar8 = FUN_0c151908(unaff_r7 + 0x10,0x200f6ef8);
          uVar2 = *(undefined2 *)(unaff_r5 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
          *(undefined2 *)(unaff_r7 + 0x1c) = uVar2;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          pbVar3 = (byte *)FUN_0c311038(unaff_r7 + 0x10,pbVar5 + 3,unaff_r6);
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
          iVar15 = *(int *)(unaff_r5 + 0x10);
          puVar4 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar4 != (undefined4 *)0x0) {
            iVar11 = *(int *)(unaff_r5 + 0x24);
            *(undefined4 **)(unaff_r7 + 4) = puVar4;
            puVar4[1] = *(undefined4 *)(iVar11 + 4);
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
            iVar11 = *(int *)(unaff_r7 + 0x30);
            puVar4[10] = iVar11;
            if (iVar11 != 0) {
              piVar6 = (int *)(iVar11 + 4);
              do {
                ExclusiveAccess(piVar6);
                bVar16 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar16);
              *piVar6 = *piVar6 + 1;
            }
            *(undefined1 *)(puVar4 + 0xd) = 0;
            uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
            puVar4[0xc] = iVar15;
            puVar4[0xb] = uVar8;
          }
          pbVar9 = *(byte **)(unaff_r7 + 8);
          *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar4;
          *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
          pbVar12 = pbVar9 + *(int *)(unaff_r5 + 0x10);
          *(byte **)(unaff_r5 + 0x10) = pbVar12;
          if ((unaff_r6 == pbVar3) || (pbVar12 = (byte *)(uint)*pbVar3, pbVar12 != (byte *)0x29))
          goto LAB_0c311c44;
          piVar6 = *(int **)(unaff_r7 + 0x30);
          pbVar3 = pbVar3 + 1;
          if ((piVar6 != (int *)0x0) && (iVar15 = piVar6[1], piVar6[1] = iVar15 + -1, iVar15 == 0))
          {
            if (*(code **)(*piVar6 + 8) == (code *)&UNK_0c3c9229) {
              if ((int *)piVar6[3] != (int *)0x0) {
                (**(code **)(*(int *)piVar6[3] + 4))();
              }
            }
            else {
              (**(code **)(*piVar6 + 8))(piVar6);
            }
            FUN_0c15ca60(piVar6);
          }
          FUN_0c150fa0(unaff_r7 + 0x10);
          goto LAB_0c311884;
        }
        FUN_0c151d08(unaff_r7 + 0x38);
        uVar8 = FUN_0c151908(unaff_r7 + 0x38,0x200f7174);
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
        uVar8 = FUN_0c151908(unaff_r7 + 0x38,0x200f6ef8);
        uVar2 = *(undefined2 *)(unaff_r5 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
        *(undefined2 *)(unaff_r7 + 0x44) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        pbVar3 = (byte *)FUN_0c311038(unaff_r7 + 0x38,pbVar5 + 3,unaff_r6);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar15 = *(int *)(unaff_r5 + 0x10);
        puVar4 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar4 != (undefined4 *)0x0) {
          iVar11 = *(int *)(unaff_r5 + 0x24);
          *(undefined4 **)(unaff_r7 + 4) = puVar4;
          puVar4[1] = *(undefined4 *)(iVar11 + 4);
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
          iVar11 = *(int *)(unaff_r7 + 0x58);
          puVar4[10] = iVar11;
          if (iVar11 != 0) {
            piVar6 = (int *)(iVar11 + 4);
            do {
              ExclusiveAccess(piVar6);
              bVar16 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar16);
            *piVar6 = *piVar6 + 1;
          }
          *(undefined1 *)(puVar4 + 0xd) = 1;
          uVar8 = *(undefined4 *)(unaff_r7 + 0x5c);
          puVar4[0xc] = iVar15;
          puVar4[0xb] = uVar8;
        }
        pbVar9 = *(byte **)(unaff_r7 + 8);
        *(undefined4 **)(*(int *)(unaff_r5 + 0x24) + 4) = puVar4;
        *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        pbVar12 = pbVar9 + *(int *)(unaff_r5 + 0x10);
        *(byte **)(unaff_r5 + 0x10) = pbVar12;
        if ((unaff_r6 == pbVar3) || (pbVar12 = (byte *)(uint)*pbVar3, pbVar12 != (byte *)0x29)) {
LAB_0c311c44:
          heapcheck();
          *(char *)(iVar15 + 5) = (char)pbVar5;
          iVar15 = (int)pbVar9 * -0x80000000;
          if (extraout_r1 == pbVar9) {
            return extraout_r1;
          }
          uVar7 = (uint)*extraout_r1;
          if (uVar7 < 0x5d) {
            if (uVar7 < 0x28) {
              if (uVar7 < 0x24) goto LAB_0c311d6a;
            }
            else {
              switch(uVar7) {
              case 0x28:
                pbVar3 = extraout_r1 + 1;
                if (pbVar9 == pbVar3) goto LAB_0c311dd6;
                if (((pbVar9 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                   (extraout_r1[2] != 0x3a)) {
                  pbVar5 = pbVar3;
                  if ((int)((uint)*(ushort *)(iVar15 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                  puVar4 = (undefined4 *)FUN_0c689664(0xc);
                  if (puVar4 == (undefined4 *)0x0) goto code_r0x0c311dda;
                  iVar11 = *(int *)(iVar15 + 0x24);
                  iVar13 = *(int *)(iVar15 + 0x10) + 1;
                  *(int *)(iVar15 + 0x10) = iVar13;
                  puVar4[1] = *(undefined4 *)(iVar11 + 4);
                  puVar4[2] = iVar13;
                  *puVar4 = 0x2cd00788;
                  goto LAB_0c311dac;
                }
                *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
                pbVar5 = (byte *)FUN_0c311768(iVar15,extraout_r1 + 3,pbVar9);
                if ((pbVar9 == pbVar5) || (*pbVar5 != 0x29)) {
LAB_0c311dd6:
                  do {
                    puVar4 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                    iVar11 = *(int *)(iVar15 + 0x24);
LAB_0c311dac:
                    *(undefined4 **)(iVar11 + 4) = puVar4;
                    *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                    pbVar5 = pbVar3;
LAB_0c311cea:
                    *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
                    pbVar3 = *(byte **)(iVar15 + 0x10);
                    pbVar5 = (byte *)FUN_0c311768(iVar15,pbVar5,pbVar9);
                  } while ((pbVar9 == pbVar5) || (*pbVar5 != 0x29));
                  if (-1 < (int)((uint)*(ushort *)(iVar15 + 0xc) << 0x1e)) {
                    puVar4 = (undefined4 *)FUN_0c689664(0xc);
                    iVar11 = *(int *)(iVar15 + 0x24);
                    if (puVar4 != (undefined4 *)0x0) {
                      puVar4[1] = *(undefined4 *)(iVar11 + 4);
                      puVar4[2] = pbVar3;
                      *puVar4 = 0x2cd007a0;
                    }
                    *(undefined4 **)(iVar11 + 4) = puVar4;
                    *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                  }
                }
                *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + -1;
                return pbVar5 + 1;
              default:
                if (0x3f < uVar7) goto LAB_0c311d6a;
                break;
              case 0x2a:
              case 0x2b:
              case 0x3f:
                goto LAB_0c311dd6;
              case 0x2e:
                puVar4 = (undefined4 *)FUN_0c689664(8);
                iVar11 = *(int *)(iVar15 + 0x24);
                if (puVar4 != (undefined4 *)0x0) {
                  uVar8 = *(undefined4 *)(iVar11 + 4);
                  *puVar4 = 0x2cd006ac;
                  puVar4[1] = uVar8;
                }
                *(undefined4 **)(iVar11 + 4) = puVar4;
                *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(*(int *)(iVar15 + 0x24) + 4);
                return extraout_r1 + 1;
              case 0x5b:
                pbVar5 = (byte *)FUN_0c3100e0(iVar15,extraout_r1,pbVar9);
                return pbVar5;
              case 0x5c:
                pbVar5 = (byte *)FUN_0c30e0c0(iVar15,extraout_r1,pbVar9,uVar7 - 0x28,
                                              (int)pbVar12 << 0x1b);
                return pbVar5;
              }
            }
            if ((int)((0x80004e1U >> (uVar7 - 0x24 & 0xff)) << 0x1f) < 0) {
              return extraout_r1;
            }
          }
          else {
            pbVar9 = unaff_r5;
            if (uVar7 == 0x7b) goto LAB_0c311dd6;
            if (uVar7 < 0x5f) {
              return extraout_r1;
            }
            if (uVar7 - 0x7b < 3) {
              return extraout_r1;
            }
          }
LAB_0c311d6a:
          FUN_0c30dcd4(iVar15);
          return extraout_r1 + 1;
        }
        piVar6 = *(int **)(unaff_r7 + 0x58);
        pbVar3 = pbVar3 + 1;
        if ((piVar6 != (int *)0x0) && (iVar15 = piVar6[1], piVar6[1] = iVar15 + -1, iVar15 == 0)) {
          if (*(code **)(*piVar6 + 8) == (code *)&UNK_0c3c9229) {
            if ((int *)piVar6[3] != (int *)0x0) {
              (**(code **)(*(int *)piVar6[3] + 4))();
            }
          }
          else {
            (**(code **)(*piVar6 + 8))(piVar6);
          }
          FUN_0c15ca60(piVar6);
        }
        FUN_0c150fa0(unaff_r7 + 0x38);
        goto LAB_0c311884;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c311c3c:
        iVar15 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        uVar7 = (uint)*(ushort *)(unaff_r5 + 0xc);
        iVar15 = *(int *)(unaff_r5 + 0x24);
        bVar16 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
        if (bVar16) {
          uVar7 = 0;
        }
        uVar8 = *(undefined4 *)(iVar15 + 4);
        if (!bVar16) {
          uVar7 = (uVar7 << 0x15) >> 0x1f;
        }
        *puVar4 = 0x2cd00770;
        puVar4[1] = uVar8;
        *(char *)(puVar4 + 2) = (char)uVar7;
      }
    }
    else {
      if (bVar1 != 0x5e) goto LAB_0c311814;
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c311c3c;
      uVar7 = (uint)*(ushort *)(unaff_r5 + 0xc);
      iVar15 = *(int *)(unaff_r5 + 0x24);
      bVar16 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
      if (bVar16) {
        uVar7 = 0;
      }
      uVar8 = *(undefined4 *)(iVar15 + 4);
      if (!bVar16) {
        uVar7 = (uVar7 << 0x15) >> 0x1f;
      }
      *puVar4 = 0x2cd00758;
      puVar4[1] = uVar8;
      *(char *)(puVar4 + 2) = (char)uVar7;
    }
    *(undefined4 **)(iVar15 + 4) = puVar4;
    pbVar3 = pbVar5 + 1;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
LAB_0c311884:
  if (pbVar5 != pbVar3) goto LAB_0c3117ee;
LAB_0c311814:
  pbVar3 = (byte *)FUN_0c311c5c();
  if ((pbVar5 == pbVar3) || (pbVar3 = (byte *)FUN_0c30d420(), pbVar5 == pbVar3)) goto LAB_0c31188c;
  goto LAB_0c3117ee;
LAB_0c31188c:
  iVar15 = *(int *)(unaff_r7 + 0xc);
  if (pbVar14 == pbVar5) {
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar11 = *(int *)(unaff_r5 + 0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(iVar11 + 4);
      *puVar4 = 0x2cd006dc;
      puVar4[1] = uVar8;
    }
    *(undefined4 **)(iVar11 + 4) = puVar4;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  }
  puVar4 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar4 != (undefined4 *)0x0) {
    uVar8 = *(undefined4 *)(iVar15 + 4);
    puVar4[1] = *(undefined4 *)(unaff_r11 + 4);
    puVar4[2] = uVar8;
    *puVar4 = 0x2cd00728;
  }
  *(undefined4 **)(unaff_r11 + 4) = puVar4;
  *(undefined4 *)(iVar15 + 4) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(8);
  if (puVar4 != (undefined4 *)0x0) {
    uVar8 = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    *puVar4 = 0x2cd006dc;
    puVar4[1] = uVar8;
  }
  *(undefined4 **)(iVar15 + 4) = puVar4;
  *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(8);
  if (puVar4 == (undefined4 *)0x0) {
    iVar11 = *(int *)(unaff_r5 + 0x24);
  }
  else {
    uVar8 = *(undefined4 *)(iVar15 + 4);
    iVar11 = *(int *)(unaff_r5 + 0x24);
    *puVar4 = 0x2cd00740;
    puVar4[1] = uVar8;
  }
  *(undefined4 **)(iVar11 + 4) = puVar4;
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(iVar15 + 4);
  goto joined_r0x0c3117d4;
}


