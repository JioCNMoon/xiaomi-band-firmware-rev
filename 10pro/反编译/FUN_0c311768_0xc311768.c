// FUN_0c311768 @ 0xc311768  (thumb)

byte * FUN_0c311768(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int *piVar5;
  byte *extraout_r1;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;
  undefined1 auStack_88 [4];
  undefined4 *puStack_84;
  byte *pbStack_80;
  int iStack_7c;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  byte *pbStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  byte *pbStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar13 = *(int *)(param_1 + 0x24);
  pbVar2 = (byte *)FUN_0c311408(param_1,param_2,param_3);
  pbVar4 = param_2;
  if (param_2 == pbVar2) goto LAB_0c31179a;
  do {
    do {
      pbVar4 = pbVar2;
      pbVar2 = (byte *)FUN_0c311408(param_1,pbVar4,param_3);
    } while (pbVar4 != pbVar2);
LAB_0c31179a:
    uVar12 = *(undefined4 *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x10);
    pbVar2 = (byte *)FUN_0c311c5c(param_1,pbVar4,param_3);
  } while ((pbVar4 != pbVar2) &&
          (pbVar2 = (byte *)FUN_0c30d420(param_1,pbVar2,param_3,uVar12,iVar11 + 1,
                                         *(int *)(param_1 + 0x10) + 1), pbVar4 != pbVar2));
  if (param_2 == pbVar4) {
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar11 = *(int *)(param_1 + 0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar12 = *(undefined4 *)(iVar11 + 4);
      *puVar3 = 0x2cd006dc;
      puVar3[1] = uVar12;
    }
    *(undefined4 **)(iVar11 + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
joined_r0x0c3117d4:
  if ((param_3 == pbVar4) || (*pbVar4 != 0x7c)) {
    return pbVar4;
  }
  iStack_7c = *(int *)(param_1 + 0x24);
  pbVar10 = pbVar4 + 1;
  pbVar2 = pbVar10;
LAB_0c3117ee:
  pbVar4 = pbVar2;
  if (param_3 == pbVar4) goto LAB_0c311814;
  bVar1 = *pbVar4;
  if (bVar1 == 0x5c) {
    if (param_3 == pbVar4 + 1) goto LAB_0c311814;
    if (pbVar4[1] == 0x62) {
      puVar3 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *puVar3 = 0x2cd007b8;
        FUN_0c150f80(puVar3 + 2,param_1);
        uVar7 = 0;
LAB_0c311938:
        *(undefined1 *)(puVar3 + 5) = uVar7;
        puVar3[4] = *(undefined4 *)(param_1 + 8);
        puVar3[3] = *(undefined4 *)(param_1 + 4);
      }
    }
    else {
      if (pbVar4[1] != 0x42) goto LAB_0c311814;
      puVar3 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *puVar3 = 0x2cd007b8;
        FUN_0c150f80(puVar3 + 2,param_1);
        uVar7 = 1;
        goto LAB_0c311938;
      }
    }
    pbVar2 = pbVar4 + 2;
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  else {
    if (bVar1 < 0x5d) {
      if (bVar1 != 0x24) {
        if ((((bVar1 != 0x28) || (param_3 == pbVar4 + 1)) || (pbVar4[1] != 0x3f)) ||
           (param_3 == pbVar4 + 2)) goto LAB_0c311814;
        if (pbVar4[2] != 0x21) {
          if (pbVar4[2] != 0x3d) goto LAB_0c311814;
          FUN_0c151d08(auStack_78);
          uStack_74 = FUN_0c151908(auStack_78,0x200f7174);
          uStack_70 = FUN_0c151908(auStack_78,0x200f6ef8);
          uStack_6c = *(undefined2 *)(param_1 + 0xc);
          pbStack_68 = (byte *)0x0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          piStack_58 = (int *)0x0;
          uStack_54 = 0;
          pbVar2 = (byte *)FUN_0c311038(auStack_78,pbVar4 + 3,param_3);
          pbStack_80 = pbStack_68;
          iVar11 = *(int *)(param_1 + 0x10);
          puVar3 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            *puVar3 = 0x2cd007d0;
            puStack_84 = puVar3;
            FUN_0c150f80(puVar3 + 2,auStack_78);
            puStack_84[4] = uStack_70;
            puStack_84[3] = uStack_74;
            *(undefined2 *)(puStack_84 + 5) = uStack_6c;
            puStack_84[7] = uStack_64;
            puStack_84[6] = pbStack_68;
            puStack_84[8] = uStack_60;
            puStack_84[9] = uStack_5c;
            puStack_84[10] = piStack_58;
            if (piStack_58 != (int *)0x0) {
              piVar5 = piStack_58 + 1;
              do {
                ExclusiveAccess(piVar5);
                bVar14 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar14);
              *piVar5 = *piVar5 + 1;
            }
            *(undefined1 *)(puStack_84 + 0xd) = 0;
            puStack_84[0xc] = iVar11;
            puStack_84[0xb] = uStack_54;
            puVar3 = puStack_84;
          }
          piVar5 = piStack_58;
          *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          pbVar9 = pbStack_80 + *(int *)(param_1 + 0x10);
          *(byte **)(param_1 + 0x10) = pbVar9;
          if ((param_3 == pbVar2) || (pbVar9 = (byte *)(uint)*pbVar2, pbVar9 != (byte *)0x29))
          goto LAB_0c311c44;
          pbVar2 = pbVar2 + 1;
          if ((piStack_58 != (int *)0x0) &&
             (iVar11 = piStack_58[1], piStack_58[1] = iVar11 + -1, iVar11 == 0)) {
            if (*(code **)(*piStack_58 + 8) == (code *)&UNK_0c3c9229) {
              if ((int *)piStack_58[3] != (int *)0x0) {
                (**(code **)(*(int *)piStack_58[3] + 4))();
              }
            }
            else {
              (**(code **)(*piStack_58 + 8))(piStack_58);
            }
            FUN_0c15ca60(piVar5);
          }
          FUN_0c150fa0(auStack_78);
          goto LAB_0c311884;
        }
        FUN_0c151d08(auStack_50);
        uStack_4c = FUN_0c151908(auStack_50,0x200f7174);
        uStack_48 = FUN_0c151908(auStack_50,0x200f6ef8);
        uStack_44 = *(undefined2 *)(param_1 + 0xc);
        pbStack_40 = (byte *)0x0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        piStack_30 = (int *)0x0;
        uStack_2c = 0;
        pbVar2 = (byte *)FUN_0c311038(auStack_50,pbVar4 + 3,param_3);
        pbStack_80 = pbStack_40;
        iVar11 = *(int *)(param_1 + 0x10);
        puVar3 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar3 = 0x2cd007d0;
          puStack_84 = puVar3;
          FUN_0c150f80(puVar3 + 2,auStack_50);
          puStack_84[4] = uStack_48;
          puStack_84[3] = uStack_4c;
          *(undefined2 *)(puStack_84 + 5) = uStack_44;
          puStack_84[7] = uStack_3c;
          puStack_84[6] = pbStack_40;
          puStack_84[8] = uStack_38;
          puStack_84[9] = uStack_34;
          puStack_84[10] = piStack_30;
          if (piStack_30 != (int *)0x0) {
            piVar5 = piStack_30 + 1;
            do {
              ExclusiveAccess(piVar5);
              bVar14 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar14);
            *piVar5 = *piVar5 + 1;
          }
          *(undefined1 *)(puStack_84 + 0xd) = 1;
          puStack_84[0xc] = iVar11;
          puStack_84[0xb] = uStack_2c;
          puVar3 = puStack_84;
        }
        piVar5 = piStack_30;
        *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        pbVar9 = pbStack_80 + *(int *)(param_1 + 0x10);
        *(byte **)(param_1 + 0x10) = pbVar9;
        if ((param_3 == pbVar2) || (pbVar9 = (byte *)(uint)*pbVar2, pbVar9 != (byte *)0x29)) {
LAB_0c311c44:
          uVar12 = 0xc311c49;
          pbVar10 = pbStack_80;
          heapcheck();
          *(char *)(iVar11 + 5) = (char)pbVar4;
          iVar13 = (int)pbVar10 * -0x80000000;
          if (extraout_r1 == pbVar10) {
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
                pbVar2 = extraout_r1 + 1;
                if (pbVar10 == pbVar2) goto LAB_0c311dd6;
                if (((pbVar10 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                   (extraout_r1[2] != 0x3a)) {
                  pbVar4 = pbVar2;
                  if ((int)((uint)*(ushort *)(iVar13 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
                  puVar3 = (undefined4 *)FUN_0c689664(0xc);
                  if (puVar3 == (undefined4 *)0x0) goto code_r0x0c311dda;
                  iVar11 = *(int *)(iVar13 + 0x24);
                  iVar8 = *(int *)(iVar13 + 0x10) + 1;
                  *(int *)(iVar13 + 0x10) = iVar8;
                  puVar3[1] = *(undefined4 *)(iVar11 + 4);
                  puVar3[2] = iVar8;
                  *puVar3 = 0x2cd00788;
                  goto LAB_0c311dac;
                }
                *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
                pbVar4 = (byte *)FUN_0c311768(iVar13,extraout_r1 + 3,pbVar10);
                if ((pbVar10 == pbVar4) || (*pbVar4 != 0x29)) {
LAB_0c311dd6:
                  do {
                    puVar3 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                    iVar11 = *(int *)(iVar13 + 0x24);
LAB_0c311dac:
                    *(undefined4 **)(iVar11 + 4) = puVar3;
                    *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                    pbVar4 = pbVar2;
LAB_0c311cea:
                    *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
                    pbVar2 = *(byte **)(iVar13 + 0x10);
                    pbVar4 = (byte *)FUN_0c311768(iVar13,pbVar4,pbVar10);
                  } while ((pbVar10 == pbVar4) || (*pbVar4 != 0x29));
                  if (-1 < (int)((uint)*(ushort *)(iVar13 + 0xc) << 0x1e)) {
                    puVar3 = (undefined4 *)FUN_0c689664(0xc);
                    iVar11 = *(int *)(iVar13 + 0x24);
                    if (puVar3 != (undefined4 *)0x0) {
                      puVar3[1] = *(undefined4 *)(iVar11 + 4);
                      puVar3[2] = pbVar2;
                      *puVar3 = 0x2cd007a0;
                    }
                    *(undefined4 **)(iVar11 + 4) = puVar3;
                    *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                  }
                }
                *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + -1;
                return pbVar4 + 1;
              default:
                if (0x3f < uVar6) goto LAB_0c311d6a;
                break;
              case 0x2a:
              case 0x2b:
              case 0x3f:
                goto LAB_0c311dd6;
              case 0x2e:
                puVar3 = (undefined4 *)FUN_0c689664(8);
                iVar11 = *(int *)(iVar13 + 0x24);
                if (puVar3 != (undefined4 *)0x0) {
                  uVar12 = *(undefined4 *)(iVar11 + 4);
                  *puVar3 = 0x2cd006ac;
                  puVar3[1] = uVar12;
                }
                *(undefined4 **)(iVar11 + 4) = puVar3;
                *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
                return extraout_r1 + 1;
              case 0x5b:
                pbVar4 = (byte *)FUN_0c3100e0(iVar13,extraout_r1,pbVar10);
                return pbVar4;
              case 0x5c:
                pbVar4 = (byte *)FUN_0c30e0c0(iVar13,extraout_r1,pbVar10,uVar6 - 0x28,
                                              (int)pbVar9 << 0x1b,param_1,iVar11,auStack_88,pbVar2,
                                              uVar12);
                return pbVar4;
              }
            }
            if ((int)((0x80004e1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0) {
              return extraout_r1;
            }
          }
          else {
            pbVar10 = param_1;
            if (uVar6 == 0x7b) goto LAB_0c311dd6;
            if (uVar6 < 0x5f) {
              return extraout_r1;
            }
            if (uVar6 - 0x7b < 3) {
              return extraout_r1;
            }
          }
LAB_0c311d6a:
          FUN_0c30dcd4(iVar13);
          return extraout_r1 + 1;
        }
        pbVar2 = pbVar2 + 1;
        if ((piStack_30 != (int *)0x0) &&
           (iVar11 = piStack_30[1], piStack_30[1] = iVar11 + -1, iVar11 == 0)) {
          if (*(code **)(*piStack_30 + 8) == (code *)&UNK_0c3c9229) {
            if ((int *)piStack_30[3] != (int *)0x0) {
              (**(code **)(*(int *)piStack_30[3] + 4))();
            }
          }
          else {
            (**(code **)(*piStack_30 + 8))(piStack_30);
          }
          FUN_0c15ca60(piVar5);
        }
        FUN_0c150fa0(auStack_50);
        goto LAB_0c311884;
      }
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c311c3c:
        iVar11 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar6 = (uint)*(ushort *)(param_1 + 0xc);
        iVar11 = *(int *)(param_1 + 0x24);
        bVar14 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar14) {
          uVar6 = 0;
        }
        uVar12 = *(undefined4 *)(iVar11 + 4);
        if (!bVar14) {
          uVar6 = (uVar6 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cd00770;
        puVar3[1] = uVar12;
        *(char *)(puVar3 + 2) = (char)uVar6;
      }
    }
    else {
      if (bVar1 != 0x5e) goto LAB_0c311814;
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c311c3c;
      uVar6 = (uint)*(ushort *)(param_1 + 0xc);
      iVar11 = *(int *)(param_1 + 0x24);
      bVar14 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
      if (bVar14) {
        uVar6 = 0;
      }
      uVar12 = *(undefined4 *)(iVar11 + 4);
      if (!bVar14) {
        uVar6 = (uVar6 << 0x15) >> 0x1f;
      }
      *puVar3 = 0x2cd00758;
      puVar3[1] = uVar12;
      *(char *)(puVar3 + 2) = (char)uVar6;
    }
    *(undefined4 **)(iVar11 + 4) = puVar3;
    pbVar2 = pbVar4 + 1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
LAB_0c311884:
  if (pbVar4 != pbVar2) goto LAB_0c3117ee;
LAB_0c311814:
  uVar12 = *(undefined4 *)(param_1 + 0x24);
  iVar11 = *(int *)(param_1 + 0x10);
  pbVar2 = (byte *)FUN_0c311c5c(param_1,pbVar4,param_3);
  if ((pbVar4 == pbVar2) ||
     (pbVar2 = (byte *)FUN_0c30d420(param_1,pbVar2,param_3,uVar12,iVar11 + 1,
                                    *(int *)(param_1 + 0x10) + 1), pbVar4 == pbVar2))
  goto LAB_0c31188c;
  goto LAB_0c3117ee;
LAB_0c31188c:
  iVar11 = iStack_7c;
  if (pbVar10 == pbVar4) {
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar8 = *(int *)(param_1 + 0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar12 = *(undefined4 *)(iVar8 + 4);
      *puVar3 = 0x2cd006dc;
      puVar3[1] = uVar12;
    }
    *(undefined4 **)(iVar8 + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  puVar3 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    uVar12 = *(undefined4 *)(iVar11 + 4);
    puVar3[1] = *(undefined4 *)(iVar13 + 4);
    puVar3[2] = uVar12;
    *puVar3 = 0x2cd00728;
  }
  *(undefined4 **)(iVar13 + 4) = puVar3;
  *(undefined4 *)(iVar11 + 4) = 0;
  puVar3 = (undefined4 *)FUN_0c689664(8);
  if (puVar3 != (undefined4 *)0x0) {
    uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    *puVar3 = 0x2cd006dc;
    puVar3[1] = uVar12;
  }
  *(undefined4 **)(iVar11 + 4) = puVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
  puVar3 = (undefined4 *)FUN_0c689664(8);
  if (puVar3 == (undefined4 *)0x0) {
    iVar8 = *(int *)(param_1 + 0x24);
  }
  else {
    uVar12 = *(undefined4 *)(iVar11 + 4);
    iVar8 = *(int *)(param_1 + 0x24);
    *puVar3 = 0x2cd00740;
    puVar3[1] = uVar12;
  }
  *(undefined4 **)(iVar8 + 4) = puVar3;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar11 + 4);
  goto joined_r0x0c3117d4;
}


