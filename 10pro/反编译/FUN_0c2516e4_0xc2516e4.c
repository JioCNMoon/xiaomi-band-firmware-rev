// FUN_0c2516e4 @ 0xc2516e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c311bbe) */
/* WARNING: Removing unreachable block (ram,0x0c311bf8) */
/* WARNING: Removing unreachable block (ram,0x0c311c30) */
/* WARNING: Removing unreachable block (ram,0x0c311c02) */
/* WARNING: Removing unreachable block (ram,0x0c311c06) */
/* WARNING: Removing unreachable block (ram,0x0c311c0c) */
/* WARNING: Removing unreachable block (ram,0x0c311a1e) */
/* WARNING: Removing unreachable block (ram,0x0c311a20) */
/* WARNING: Removing unreachable block (ram,0x0c311a26) */
/* WARNING: Removing unreachable block (ram,0x0c311a2a) */
/* WARNING: Removing unreachable block (ram,0x0c311a64) */
/* WARNING: Removing unreachable block (ram,0x0c311bdc) */
/* WARNING: Removing unreachable block (ram,0x0c311c36) */
/* WARNING: Removing unreachable block (ram,0x0c311be6) */
/* WARNING: Removing unreachable block (ram,0x0c311bea) */
/* WARNING: Removing unreachable block (ram,0x0c311bf0) */
/* WARNING: Removing unreachable block (ram,0x0c311b7c) */
/* WARNING: Removing unreachable block (ram,0x0c311b7e) */
/* WARNING: Removing unreachable block (ram,0x0c311b84) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte * FUN_0c2516e4(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  byte *unaff_r9;
  byte *unaff_r10;
  undefined *puVar16;
  bool bVar17;
  byte *pbStack_40;
  undefined4 *puStack_3c;
  byte *pbStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_3 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar15 = *(byte **)(param_1 + 0x4c);
LAB_0c251706:
  bVar17 = param_1[0x48] == 8;
  pbVar3 = param_2;
  pbVar8 = &UNK_0c251710;
  pbVar12 = param_1;
  pbVar13 = param_2;
  uStack_30 = param_4;
  switch(param_1[0x48]) {
  case 0:
FUN_0c311828:
    pbVar13 = unaff_r9;
    if (bVar17) {
code_r0x0c31188c:
      iVar14 = iStack_34;
      if (unaff_r10 == param_1) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *(int *)(param_3 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          uVar7 = *(undefined4 *)(iVar10 + 4);
          *puVar4 = 0x2cd006dc;
          puVar4[1] = uVar7;
        }
        *(undefined4 **)(iVar10 + 4) = puVar4;
        *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
      }
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 != (undefined4 *)0x0) {
        uVar7 = *(undefined4 *)(iVar14 + 4);
        puVar4[1] = puRam00000004;
        puVar4[2] = uVar7;
        *puVar4 = 0x2cd00728;
      }
      puRam00000004 = puVar4;
      *(undefined4 *)(iVar14 + 4) = 0;
      puVar4 = (undefined4 *)FUN_0c689664(8);
      if (puVar4 != (undefined4 *)0x0) {
        uVar7 = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
        *puVar4 = 0x2cd006dc;
        puVar4[1] = uVar7;
      }
      *(undefined4 **)(iVar14 + 4) = puVar4;
      *(undefined4 *)(*(int *)(param_3 + 0x24) + 4) = 0;
      puVar4 = (undefined4 *)FUN_0c689664(8);
      if (puVar4 == (undefined4 *)0x0) {
        iVar10 = *(int *)(param_3 + 0x24);
      }
      else {
        uVar7 = *(undefined4 *)(iVar14 + 4);
        iVar10 = *(int *)(param_3 + 0x24);
        *puVar4 = 0x2cd00740;
        puVar4[1] = uVar7;
      }
      *(undefined4 **)(iVar10 + 4) = puVar4;
      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(iVar14 + 4);
      if (pbVar13 == param_1) {
        return param_1;
      }
code_r0x0c3117d8:
      if (*param_1 != 0x7c) {
        return param_1;
      }
      iStack_34 = *(int *)(param_3 + 0x24);
      param_1 = param_1 + 1;
      unaff_r10 = param_1;
FUN_0c3117ec:
      pbVar15 = param_1;
    }
    else {
      pbStack_40 = pbVar15 + 1;
      puStack_3c = (undefined4 *)(*(int *)(param_3 + 0x10) + 1);
      pbVar15 = (byte *)FUN_0c30d420(param_3,param_2,pbVar13,pbVar3);
      unaff_r9 = pbVar13;
      if (param_1 == pbVar15) goto code_r0x0c31188c;
FUN_0c311848:
      pbVar13 = unaff_r9;
    }
code_r0x0c3117ee:
    param_1 = pbVar15;
    if (pbVar13 == param_1) goto code_r0x0c311814;
    bVar1 = *param_1;
    if (bVar1 == 0x5c) {
      if (pbVar13 == param_1 + 1) goto code_r0x0c311814;
      if (param_1[1] == 0x62) {
        puVar4 = (undefined4 *)FUN_0c689664(0x18);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
          *puVar4 = 0x2cd007b8;
          FUN_0c150f80(puVar4 + 2,param_3);
          uVar9 = 0;
          goto code_r0x0c311938;
        }
      }
      else {
        if (param_1[1] != 0x42) goto code_r0x0c311814;
        puVar4 = (undefined4 *)FUN_0c689664(0x18);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
          *puVar4 = 0x2cd007b8;
          FUN_0c150f80(puVar4 + 2,param_3);
          uVar9 = 1;
code_r0x0c311938:
          *(undefined1 *)(puVar4 + 5) = uVar9;
          puVar4[4] = *(undefined4 *)(param_3 + 8);
          puVar4[3] = *(undefined4 *)(param_3 + 4);
        }
      }
      pbVar15 = param_1 + 2;
      *(undefined4 **)(*(int *)(param_3 + 0x24) + 4) = puVar4;
      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
    }
    else {
      if (bVar1 < 0x5d) {
        if (bVar1 != 0x24) {
          if ((((bVar1 != 0x28) || (pbVar13 == param_1 + 1)) || (param_1[1] != 0x3f)) ||
             (pbVar13 == param_1 + 2)) goto code_r0x0c311814;
          if (param_1[2] != 0x21) {
            if (param_1[2] == 0x3d) {
              FUN_0c151d08(&uStack_30);
              uStack_2c = FUN_0c151908(&uStack_30,0x200f7174);
              uStack_28 = FUN_0c151908(&uStack_30,0x200f6ef8);
              uVar2 = *(undefined2 *)(param_3 + 0xc);
              pbVar15 = (byte *)FUN_0c311038(&uStack_30,param_1 + 3,pbVar13);
              pbStack_38 = (byte *)0x0;
              iVar14 = *(int *)(param_3 + 0x10);
              puVar4 = (undefined4 *)FUN_0c689664(0x38);
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[1] = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
                *puVar4 = 0x2cd007d0;
                puStack_3c = puVar4;
                FUN_0c150f80(puVar4 + 2,&uStack_30);
                puStack_3c[4] = uStack_28;
                puStack_3c[3] = uStack_2c;
                *(undefined2 *)(puStack_3c + 5) = uVar2;
                puStack_3c[7] = 0;
                puStack_3c[6] = 0;
                puStack_3c[8] = 0;
                puStack_3c[9] = 0;
                puStack_3c[10] = 0;
                *(undefined1 *)(puStack_3c + 0xd) = 0;
                puStack_3c[0xc] = iVar14;
                puStack_3c[0xb] = 0;
                puVar4 = puStack_3c;
              }
              *(undefined4 **)(*(int *)(param_3 + 0x24) + 4) = puVar4;
              *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
              pbVar3 = pbStack_38 + *(int *)(param_3 + 0x10);
              *(byte **)(param_3 + 0x10) = pbVar3;
              if ((pbVar13 != pbVar15) && (pbVar3 = (byte *)(uint)*pbVar15, pbVar3 == (byte *)0x29))
              {
                pbVar15 = pbVar15 + 1;
                FUN_0c150fa0(&uStack_30);
                goto code_r0x0c311884;
              }
code_r0x0c311c44:
              puVar16 = &UNK_0c311c49;
              pbVar8 = pbStack_38;
              heapcheck();
              *(char *)(iVar14 + 5) = (char)param_1;
              iVar10 = (int)pbVar8 * -0x80000000;
              if (extraout_r1 == pbVar8) {
                return extraout_r1;
              }
              uVar6 = (uint)*extraout_r1;
              if (uVar6 < 0x5d) {
                if (uVar6 < 0x28) {
                  if (uVar6 < 0x24) goto code_r0x0c311d6a;
                }
                else {
                  switch(uVar6) {
                  case 0x28:
                    pbVar15 = extraout_r1 + 1;
                    if (pbVar8 == pbVar15) goto code_r0x0c311dd6;
                    if (((pbVar8 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                       (extraout_r1[2] != 0x3a)) {
                      pbVar3 = pbVar15;
                      if ((int)((uint)*(ushort *)(iVar10 + 0xc) << 0x1e) < 0) goto code_r0x0c311cea;
                      puVar4 = (undefined4 *)FUN_0c689664(0xc);
                      if (puVar4 == (undefined4 *)0x0) goto code_r0x0c311dda;
                      iVar14 = *(int *)(iVar10 + 0x24);
                      iVar11 = *(int *)(iVar10 + 0x10) + 1;
                      *(int *)(iVar10 + 0x10) = iVar11;
                      puVar4[1] = *(undefined4 *)(iVar14 + 4);
                      puVar4[2] = iVar11;
                      *puVar4 = 0x2cd00788;
                      goto code_r0x0c311dac;
                    }
                    *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
                    pbVar3 = (byte *)FUN_0c311768(iVar10,extraout_r1 + 3,pbVar8);
                    if ((pbVar8 == pbVar3) || (*pbVar3 != 0x29)) {
code_r0x0c311dd6:
                      do {
                        puVar4 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                        iVar14 = *(int *)(iVar10 + 0x24);
code_r0x0c311dac:
                        *(undefined4 **)(iVar14 + 4) = puVar4;
                        *(undefined4 *)(iVar10 + 0x24) =
                             *(undefined4 *)(*(int *)(iVar10 + 0x24) + 4);
                        pbVar3 = pbVar15;
code_r0x0c311cea:
                        *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
                        pbVar15 = *(byte **)(iVar10 + 0x10);
                        pbVar3 = (byte *)FUN_0c311768(iVar10,pbVar3,pbVar8);
                      } while ((pbVar8 == pbVar3) || (*pbVar3 != 0x29));
                      if (-1 < (int)((uint)*(ushort *)(iVar10 + 0xc) << 0x1e)) {
                        puVar4 = (undefined4 *)FUN_0c689664(0xc);
                        iVar14 = *(int *)(iVar10 + 0x24);
                        if (puVar4 != (undefined4 *)0x0) {
                          puVar4[1] = *(undefined4 *)(iVar14 + 4);
                          puVar4[2] = pbVar15;
                          *puVar4 = 0x2cd007a0;
                        }
                        *(undefined4 **)(iVar14 + 4) = puVar4;
                        *(undefined4 *)(iVar10 + 0x24) =
                             *(undefined4 *)(*(int *)(iVar10 + 0x24) + 4);
                      }
                    }
                    *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + -1;
                    return pbVar3 + 1;
                  default:
                    if (0x3f < uVar6) goto code_r0x0c311d6a;
                    break;
                  case 0x2a:
                  case 0x2b:
                  case 0x3f:
                    goto code_r0x0c311dd6;
                  case 0x2e:
                    puVar4 = (undefined4 *)FUN_0c689664(8);
                    iVar14 = *(int *)(iVar10 + 0x24);
                    if (puVar4 != (undefined4 *)0x0) {
                      uVar7 = *(undefined4 *)(iVar14 + 4);
                      *puVar4 = 0x2cd006ac;
                      puVar4[1] = uVar7;
                    }
                    *(undefined4 **)(iVar14 + 4) = puVar4;
                    *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(*(int *)(iVar10 + 0x24) + 4);
                    return extraout_r1 + 1;
                  case 0x5b:
                    pbVar15 = (byte *)FUN_0c3100e0(iVar10,extraout_r1,pbVar8);
                    return pbVar15;
                  case 0x5c:
                    pbVar15 = (byte *)FUN_0c30e0c0(iVar10,extraout_r1,pbVar8,uVar6 - 0x28,
                                                   (int)pbVar3 << 0x1b,param_3,iVar14,&pbStack_40,
                                                   pbVar15,puVar16);
                    return pbVar15;
                  }
                }
                if ((int)((0x80004e1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0) {
                  return extraout_r1;
                }
              }
              else {
                pbVar8 = param_3;
                if (uVar6 == 0x7b) goto code_r0x0c311dd6;
                if (uVar6 < 0x5f) {
                  return extraout_r1;
                }
                if (uVar6 - 0x7b < 3) {
                  return extraout_r1;
                }
              }
code_r0x0c311d6a:
              FUN_0c30dcd4(iVar10);
              return extraout_r1 + 1;
            }
            goto code_r0x0c311814;
          }
          FUN_0c151d08(&stack0xfffffff8);
          uVar7 = FUN_0c151908(&stack0xfffffff8,0x200f7174);
          uVar5 = FUN_0c151908(&stack0xfffffff8,0x200f6ef8);
          uVar2 = *(undefined2 *)(param_3 + 0xc);
          pbVar15 = (byte *)FUN_0c311038(&stack0xfffffff8,param_1 + 3,pbVar13);
          pbStack_38 = (byte *)0x0;
          iVar14 = *(int *)(param_3 + 0x10);
          puVar4 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[1] = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
            *puVar4 = 0x2cd007d0;
            puStack_3c = puVar4;
            FUN_0c150f80(puVar4 + 2,&stack0xfffffff8);
            puStack_3c[4] = uVar5;
            puStack_3c[3] = uVar7;
            *(undefined2 *)(puStack_3c + 5) = uVar2;
            puStack_3c[7] = 0;
            puStack_3c[6] = 0;
            puStack_3c[8] = 0;
            puStack_3c[9] = 0;
            puStack_3c[10] = 0;
            *(undefined1 *)(puStack_3c + 0xd) = 1;
            puStack_3c[0xc] = iVar14;
            puStack_3c[0xb] = 0;
            puVar4 = puStack_3c;
          }
          *(undefined4 **)(*(int *)(param_3 + 0x24) + 4) = puVar4;
          *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
          pbVar3 = pbStack_38 + *(int *)(param_3 + 0x10);
          *(byte **)(param_3 + 0x10) = pbVar3;
          if ((pbVar13 == pbVar15) || (pbVar3 = (byte *)(uint)*pbVar15, pbVar3 != (byte *)0x29))
          goto code_r0x0c311c44;
          pbVar15 = pbVar15 + 1;
          FUN_0c150fa0(&stack0xfffffff8);
          goto code_r0x0c311884;
        }
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar4 == (undefined4 *)0x0) goto code_r0x0c311c3c;
        uVar6 = (uint)*(ushort *)(param_3 + 0xc);
        iVar14 = *(int *)(param_3 + 0x24);
        bVar17 = (*(ushort *)(param_3 + 0xc) & 0x1f0) != 0;
        if (bVar17) {
          uVar6 = 0;
        }
        uVar7 = *(undefined4 *)(iVar14 + 4);
        if (!bVar17) {
          uVar6 = (uVar6 << 0x15) >> 0x1f;
        }
        *puVar4 = 0x2cd00770;
        puVar4[1] = uVar7;
        *(char *)(puVar4 + 2) = (char)uVar6;
      }
      else {
        if (bVar1 != 0x5e) goto code_r0x0c311814;
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar4 == (undefined4 *)0x0) {
code_r0x0c311c3c:
          iVar14 = *(int *)(param_3 + 0x24);
        }
        else {
          uVar6 = (uint)*(ushort *)(param_3 + 0xc);
          iVar14 = *(int *)(param_3 + 0x24);
          bVar17 = (*(ushort *)(param_3 + 0xc) & 0x1f0) != 0;
          if (bVar17) {
            uVar6 = 0;
          }
          uVar7 = *(undefined4 *)(iVar14 + 4);
          if (!bVar17) {
            uVar6 = (uVar6 << 0x15) >> 0x1f;
          }
          *puVar4 = 0x2cd00758;
          puVar4[1] = uVar7;
          *(char *)(puVar4 + 2) = (char)uVar6;
        }
      }
      *(undefined4 **)(iVar14 + 4) = puVar4;
      pbVar15 = param_1 + 1;
      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
    }
code_r0x0c311884:
    if (param_1 == pbVar15) goto code_r0x0c311814;
    goto code_r0x0c3117ee;
  case 1:
    goto FUN_0c311848;
  case 2:
    goto FUN_0c3117ec;
  case 3:
    while (pbVar12 != param_1) {
      pbStack_40 = pbVar15 + 1;
      puStack_3c = (undefined4 *)(*(int *)(param_3 + 0x10) + 1);
      pbVar3 = (byte *)FUN_0c30d420(param_3,param_1,param_2,unaff_r10);
      pbVar8 = param_2;
      param_1 = pbVar3;
      if (pbVar12 == pbVar3) break;
FUN_0c311790:
      do {
        pbVar12 = param_1;
        pbVar3 = (byte *)FUN_0c311408(param_3,pbVar3,pbVar8);
        pbVar8 = param_2;
        param_1 = pbVar3;
      } while (pbVar12 != pbVar3);
code_r0x0c31179a:
      unaff_r10 = *(byte **)(param_3 + 0x24);
      pbVar15 = *(byte **)(param_3 + 0x10);
      param_1 = (byte *)FUN_0c311c5c(param_3,pbVar12,param_2);
    }
    if (unaff_r9 == pbVar12) {
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar14 = *(int *)(param_3 + 0x24);
      if (puVar4 != (undefined4 *)0x0) {
        uVar7 = *(undefined4 *)(iVar14 + 4);
        *puVar4 = 0x2cd006dc;
        puVar4[1] = uVar7;
      }
      *(undefined4 **)(iVar14 + 4) = puVar4;
      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
    }
    param_1 = pbVar12;
    if (param_2 != pbVar12) goto code_r0x0c3117d8;
    return pbVar12;
  case 4:
    goto FUN_0c311790;
  case 5:
  case 6:
    param_2[5] = (byte)param_1;
    if (*(code **)(*(int *)param_3 + 8) == (code *)&UNK_0c3c9229) {
      if (*(int **)(param_3 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(param_3 + 0xc) + 4))();
      }
    }
    else {
      (**(code **)(*(int *)param_3 + 8))(param_3);
    }
    FUN_0c15ca60(param_3);
    FUN_0c150fa0(&pbStack_38);
    break;
  case 7:
    if (*(code **)(*(int *)param_3 + 8) == (code *)&UNK_0c3c9229) {
      if (*(int **)(param_3 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(param_3 + 0xc) + 4))();
      }
    }
    else {
      (**(code **)(*(int *)param_3 + 8))(param_3);
    }
    FUN_0c15ca60(param_3);
    FUN_0c150fa0(&stack0xfffffff0);
    break;
  case 8:
    goto code_r0x0c31179a;
  default:
    goto LAB_0c251706;
  }
  return param_1;
code_r0x0c311814:
  pbVar3 = *(byte **)(param_3 + 0x24);
  pbVar15 = *(byte **)(param_3 + 0x10);
  param_2 = (byte *)FUN_0c311c5c(param_3,param_1,pbVar13);
  bVar17 = param_1 == param_2;
  unaff_r9 = pbVar13;
  goto FUN_0c311828;
}


