// FUN_0c15573c @ 0xc15573c  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c15573c(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 *param_5,
                   undefined4 *param_6,undefined4 *param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int extraout_r1;
  undefined *puVar8;
  undefined1 uVar9;
  uint uVar10;
  byte *pbVar11;
  code *pcVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  char *pcVar20;
  char *pcVar21;
  int iVar22;
  int unaff_r11;
  uint uVar23;
  undefined4 uVar24;
  bool bVar25;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_bb [3];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  char acStack_a8 [16];
  undefined1 auStack_98 [28];
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  int *piStack_6c;
  byte *pbStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  byte *pbStack_54;
  byte *pbStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  
  iStack_2c = 0;
  piVar17 = (int *)&UNK_0c20f601;
  piVar19 = (int *)*param_7;
  uStack_34 = (byte *)0x200f7174;
  puStack_30 = (undefined4 *)&UNK_0c20f601;
  pbStack_4c = param_2;
  pbStack_48 = param_1;
  pbStack_44 = param_4;
  if (iRam200f7174 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c15cbc0(0x200f7174,&ppuStack_38,&UNK_0c20f5dd);
  }
  puVar8 = (undefined *)(piVar19[3] - piVar19[2]);
  uVar10 = iRam200f7178 - 1;
  if ((uVar10 < (uint)((int)puVar8 >> 2)) &&
     (piVar19 = *(int **)(piVar19[2] + uVar10 * 4), piVar19 != (int *)0x0)) {
    puStack_30 = (undefined4 *)&UNK_0c20f601;
    param_7 = (undefined4 *)*param_7;
    piVar17 = (int *)0x200f7144;
    iStack_2c = 0;
    uStack_34 = (byte *)0x200f7144;
    if (iRam200f7144 != -1) {
      puStack_3c = &uStack_34;
      ppuStack_38 = &puStack_3c;
      FUN_0c15cbc0(0x200f7144,&ppuStack_38,&UNK_0c20f5dd);
    }
    puVar8 = (undefined *)(param_7[3] - param_7[2]);
    uVar10 = iRam200f7148 - 1;
    if ((uVar10 < (uint)((int)puVar8 >> 2)) &&
       (piVar17 = *(int **)(param_7[2] + uVar10 * 4), piVar17 != (int *)0x0)) {
      puVar8 = &UNK_0c20fb35;
      if (*(code **)(*piVar17 + 0x14) == (code *)&UNK_0c20fb35) {
        uVar10 = (uint)*(byte *)(piVar17 + 3);
        if ((int)(uVar10 << 0x1f) < 0) {
          param_7 = (undefined4 *)piVar17[4];
          unaff_r11 = piVar17[5];
          if (param_7 < (undefined4 *)0xb) {
            uStack_34 = (byte *)CONCAT31(uStack_34._1_3_,(char)((int)param_7 << 1));
            iVar3 = (int)&uStack_34 + 1;
          }
          else {
            if ((undefined4 *)0xffffffef < param_7) goto LAB_0c155b20;
            iVar3 = FUN_0c689664((uint)(param_7 + 4) & 0xfffffff0);
            uStack_34 = (byte *)((uint)(param_7 + 4) & 0xfffffff0 | 1);
            puStack_30 = param_7;
            iStack_2c = iVar3;
          }
          pbVar2 = (byte *)func_0x0c4c7d80(iVar3,unaff_r11,(int)param_7 + 1);
        }
        else {
          pbVar2 = (byte *)piVar17[3];
          iStack_2c = piVar17[5];
          puStack_30 = (undefined4 *)piVar17[4];
          uStack_34 = pbVar2;
        }
      }
      else {
        pbVar2 = (byte *)(**(code **)(*piVar17 + 0x14))(&uStack_34,piVar17);
      }
      pbVar6 = pbStack_48;
      puVar14 = puStack_30;
      if (((uint)uStack_34 & 1) == 0) {
        puVar14 = (undefined4 *)((uint)uStack_34 >> 1 & 0x7f);
      }
      if (puVar14 == (undefined4 *)0x0) {
        if (*(code **)(*piVar19 + 0x20) == (code *)&UNK_0c20e981) {
          uVar10 = 0;
          pbVar2 = pbStack_48;
          if (pbStack_48 != param_3) {
            uVar10 = (int)param_3 - (int)pbStack_48;
            if ((uVar10 - 1 < 6) || ((uint)((int)pbStack_44 - (int)(pbStack_48 + 1)) < 3)) {
              pbVar2 = pbStack_48 + -1;
              pbVar6 = pbStack_44;
              do {
                pbVar2 = pbVar2 + 1;
                pbVar5 = pbVar6 + 1;
                *pbVar6 = *pbVar2;
                pbVar6 = pbVar5;
              } while (pbStack_44 + uVar10 != pbVar5);
            }
            else {
              uVar23 = uVar10 & 0xfffffffc;
              pbVar18 = pbStack_44 + uVar23;
              pbVar5 = pbStack_44;
              do {
                pbVar7 = pbVar5 + 4;
                *(undefined4 *)pbVar5 = *(undefined4 *)pbVar6;
                pbVar6 = pbVar6 + 4;
                pbVar5 = pbVar7;
              } while (pbVar18 != pbVar7);
              if (uVar23 != uVar10) {
                pbStack_44[(uVar10 >> 2) * 4] = pbStack_48[(uVar10 >> 2) * 4];
                pbVar2 = pbStack_48 + uVar23 + 1;
                if (param_3 != pbVar2) {
                  pbVar18[1] = pbStack_48[uVar23 + 1];
                  pbVar2 = pbStack_48 + uVar23 + 2;
                  if (param_3 != pbVar2) {
                    pbVar18[2] = pbStack_48[uVar23 + 2];
                  }
                }
              }
            }
          }
          *param_6 = pbStack_44 + uVar10;
        }
        else {
          pbVar2 = (byte *)(**(code **)(*piVar19 + 0x20))(piVar19,pbStack_48,param_3,pbStack_44);
          *param_6 = pbStack_44 + ((int)param_3 - (int)pbVar6);
        }
        goto joined_r0x0c155960;
      }
      *param_6 = pbStack_44;
      pbVar6 = (byte *)(uint)*pbStack_48;
      if ((pbVar6 == (byte *)0x2d) || (pbVar6 == (byte *)0x2b)) {
        pbVar18 = pbStack_48 + 1;
        pbVar5 = pbStack_44;
        if (*(code **)(*piVar19 + 0x1c) != (code *)&UNK_0c20e971) {
          pbVar2 = (byte *)(**(code **)(*piVar19 + 0x1c))(piVar19);
          pbVar6 = pbVar2;
          pbVar5 = (byte *)*param_6;
        }
        *param_6 = pbVar5 + 1;
        *pbVar5 = (byte)pbVar6;
        iStack_58 = 1;
      }
      else {
        iStack_58 = 0;
        pbVar18 = pbStack_48;
      }
      pbVar6 = pbVar18;
      if (((1 < (int)param_3 - (int)pbVar18) && (*pbVar18 == 0x30)) && ((pbVar18[1] & 0xdf) == 0x58)
         ) {
        pbVar5 = (byte *)0x30;
        if (*(code **)(*piVar19 + 0x1c) != (code *)&UNK_0c20e971) {
          pbVar2 = (byte *)(**(code **)(*piVar19 + 0x1c))(piVar19);
          pbVar5 = pbVar2;
        }
        puVar13 = (undefined1 *)*param_6;
        pbVar6 = pbVar18 + 2;
        *param_6 = puVar13 + 1;
        *puVar13 = (char)pbVar5;
        pbVar5 = (byte *)(uint)pbVar18[1];
        if (*(code **)(*piVar19 + 0x1c) != (code *)&UNK_0c20e971) {
          pbVar2 = (byte *)(**(code **)(*piVar19 + 0x1c))(piVar19);
          pbVar5 = pbVar2;
        }
        iStack_58 = (int)pbVar6 - (int)pbStack_48;
        puVar13 = (undefined1 *)*param_6;
        *param_6 = puVar13 + 1;
        *puVar13 = (char)pbVar5;
      }
      if (pbVar6 == param_3) {
        pcVar12 = *(code **)(*piVar17 + 0x10);
        if (pcVar12 != (code *)&UNK_0c20f10d) goto LAB_0c155afe;
      }
      else {
        pbVar18 = param_3 + -1;
        pbVar5 = pbVar6;
        if (pbVar6 < pbVar18) {
          do {
            bVar1 = *pbVar5;
            pbVar2 = (byte *)(uint)*pbVar18;
            pbVar7 = pbVar5 + 1;
            *pbVar5 = *pbVar18;
            pbVar11 = pbVar18 + -1;
            *pbVar18 = bVar1;
            pbVar5 = pbVar7;
            pbVar18 = pbVar11;
          } while (pbVar7 < pbVar11);
        }
        pcVar12 = *(code **)(*piVar17 + 0x10);
        if (pcVar12 == (code *)&UNK_0c20f10d) {
          pbStack_54 = (byte *)(uint)*(byte *)((int)piVar17 + 9);
        }
        else {
LAB_0c155afe:
          pbVar2 = (byte *)(*pcVar12)(piVar17);
          pbStack_54 = pbVar2;
        }
        if (pbVar6 < param_3) {
          puVar8 = (undefined *)0x0;
          uVar10 = 0;
          pbVar6 = pbVar6 + -1;
          pbVar5 = param_3 + -1;
          do {
            while( true ) {
              iVar3 = iStack_2c;
              if (-1 < (int)uStack_34 << 0x1f) {
                iVar3 = (int)&uStack_34 + 1;
              }
              if (((byte)puVar8[iVar3] == 0) || ((byte)puVar8[iVar3] != uVar10)) {
                uVar10 = uVar10 + 1;
              }
              else {
                puVar13 = (undefined1 *)*param_6;
                uVar10 = 1;
                *param_6 = puVar13 + 1;
                *puVar13 = (char)pbStack_54;
                puVar14 = puStack_30;
                if (-1 < (int)(((uint)uStack_34 & 0xff) << 0x1f)) {
                  puVar14 = (undefined4 *)(((uint)uStack_34 & 0xff) >> 1);
                }
                if (puVar8 < (undefined *)((int)puVar14 + -1)) {
                  puVar8 = puVar8 + 1;
                }
              }
              pbVar6 = pbVar6 + 1;
              bVar1 = *pbVar6;
              if (*(code **)(*piVar19 + 0x1c) != (code *)&UNK_0c20e971) break;
              pbVar18 = (byte *)*param_6;
              pbVar2 = pbVar18 + 1;
              *param_6 = pbVar2;
              *pbVar18 = bVar1;
              if (pbVar5 == pbVar6) goto LAB_0c155932;
            }
            pbStack_50 = pbVar5;
            pbVar2 = (byte *)(**(code **)(*piVar19 + 0x1c))(piVar19);
            puVar13 = (undefined1 *)*param_6;
            *param_6 = puVar13 + 1;
            *puVar13 = (char)pbVar2;
            pbVar5 = pbStack_50;
          } while (pbStack_50 != pbVar6);
        }
      }
LAB_0c155932:
      pbVar6 = pbStack_44 + iStack_58;
      if ((pbVar6 != (byte *)*param_6) && (pbVar5 = (byte *)*param_6 + -1, pbVar6 < pbVar5)) {
        do {
          bVar1 = *pbVar6;
          pbVar2 = (byte *)(uint)*pbVar5;
          pbVar7 = pbVar6 + 1;
          *pbVar6 = *pbVar5;
          pbVar18 = pbVar5 + -1;
          *pbVar5 = bVar1;
          pbVar5 = pbVar18;
          pbVar6 = pbVar7;
        } while (pbVar7 < pbVar18);
      }
joined_r0x0c155960:
      if (param_3 == pbStack_4c) {
        *param_5 = *param_6;
      }
      else {
        *param_5 = pbStack_44 + ((int)pbStack_4c - (int)pbStack_48);
      }
      if (((uint)uStack_34 & 1) != 0) {
        pbVar2 = (byte *)FUN_0c688864(iStack_2c,(uint)uStack_34 & 0xfffffffe);
        return pbVar2;
      }
      return pbVar2;
    }
  }
LAB_0c155b20:
  uVar24 = 0xc155b25;
  heapcheck();
  pbVar2 = (byte *)(extraout_r1 + -0x80);
  uStack_64 = 0x200f7174;
  puStack_78 = param_6;
  uVar15 = *(uint *)(puVar8 + 4);
  uStack_bc = 0x25;
  uStack_b8 = 0;
  uVar23 = uVar15 & 0x4a;
  if ((int)(uVar15 << 0x14) < 0) {
    if (uVar23 == 0x40) {
      if ((int)(uVar15 << 0x16) < 0) {
        uVar9 = 0x6f;
        puVar13 = (undefined1 *)((int)auStack_bb + 1);
        uStack_bc = 0x2325;
      }
      else {
        uVar9 = 0x6f;
        puVar13 = auStack_bb;
      }
      goto LAB_0c155b74;
    }
    if (uVar23 != 8) {
      uStack_bc = 0x2b25;
      if (-1 < (int)(uVar15 << 0x16)) {
        uVar9 = 100;
        puVar13 = (undefined1 *)((int)auStack_bb + 1);
        goto LAB_0c155b74;
      }
      uStack_bc = 0x232b25;
      puVar13 = (undefined1 *)((int)auStack_bb + 2);
      goto LAB_0c155b6e;
    }
    if ((int)(uVar15 << 0x16) < 0) {
      uStack_bc = 0x2325;
      puVar13 = (undefined1 *)((int)auStack_bb + 1);
    }
    else {
      puVar13 = auStack_bb;
    }
  }
  else {
    if ((int)(uVar15 << 0x16) < 0) {
      uStack_bc = 0x2325;
      puVar13 = (undefined1 *)((int)auStack_bb + 1);
    }
    else {
      puVar13 = auStack_bb;
    }
    if (uVar23 == 0x40) {
      uVar9 = 0x6f;
      goto LAB_0c155b74;
    }
LAB_0c155b6e:
    if (uVar23 != 8) {
      uVar9 = 100;
      goto LAB_0c155b74;
    }
  }
  bVar25 = (uVar15 & 0x4000) != 0;
  if (bVar25) {
    uVar15 = 0x58;
  }
  uVar9 = (undefined1)uVar15;
  if (!bVar25) {
    uVar9 = 0x78;
  }
LAB_0c155b74:
  puVar13[1] = uVar9;
  *puVar13 = 0x6c;
  puStack_7c = param_7;
  piStack_74 = piVar17;
  puStack_70 = (undefined1 *)&iStack_58;
  piStack_6c = piVar19;
  pbStack_68 = param_3;
  iStack_60 = unaff_r11;
  uStack_5c = uVar24;
  uVar24 = FUN_0c150db8();
  iVar3 = FUN_0c150cf4(acStack_a8,0xd,uVar24,&stack0xffffff44,iStack_58);
  pcVar21 = acStack_a8 + iVar3;
  pcVar20 = acStack_a8;
  if ((*(uint *)(puVar8 + 4) & 0xb0) == 0x10) {
    if ((acStack_a8[0] == '-') || (acStack_a8[0] == '+')) {
      pcVar20 = acStack_a8 + 1;
    }
    else if (((1 < iVar3) && (acStack_a8[0] == '0')) && ((acStack_a8[1] & 0xdfU) == 0x58)) {
      pcVar20 = acStack_a8 + 2;
    }
  }
  else if ((*(uint *)(puVar8 + 4) & 0xb0) == 0x20) {
    pcVar20 = pcVar21;
  }
  FUN_0c14bd84(&uStack_b4,puVar8);
  FUN_0c15573c(acStack_a8,pcVar20,pcVar21,auStack_98,&iStack_c4,&iStack_c0,&uStack_b4);
  iVar3 = uStack_b4[1];
  uStack_b4[1] = iVar3 + -1;
  if (iVar3 == 0) {
    pcVar12 = *(code **)(*uStack_b4 + 8);
    if (pcVar12 == (code *)&UNK_0c20e965) {
      (**(code **)(*uStack_b4 + 4))();
    }
    else {
      (*pcVar12)();
    }
  }
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar16 = *(int *)(puVar8 + 0xc);
  iVar22 = iStack_c0 - (int)auStack_98;
  iVar3 = iStack_c4 - (int)auStack_98;
  if (iVar22 < iVar16) {
    if ((0 < iVar3) &&
       (iVar4 = (**(code **)(*(int *)pbVar2 + 0x30))(pbVar2,auStack_98), iVar3 != iVar4)) {
      return (byte *)0x0;
    }
    iVar16 = iVar16 - iVar22;
    if (iVar16 < 0xb) {
      uStack_b4 = (int *)CONCAT31(uStack_b4._1_3_,(char)iVar16 * '\x02');
      iVar3 = (int)&uStack_b4 + 1;
    }
    else {
      uVar23 = iVar16 + 0x10U & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar23);
      uStack_b4 = (int *)(uVar23 | 1);
      iStack_b0 = iVar16;
      iStack_ac = iVar3;
    }
    iVar3 = func_0x0c4c8980(iVar3,uVar10,iVar16);
    *(undefined1 *)(iVar3 + iVar16) = 0;
    iVar22 = (int)uStack_b4 << 0x1f;
    iVar3 = iVar22;
    if (iVar22 < 0) {
      iVar3 = iStack_ac;
    }
    if (iVar22 >= 0) {
      iVar3 = (int)&uStack_b4 + 1;
    }
    iVar3 = (**(code **)(*(int *)pbVar2 + 0x30))(pbVar2,iVar3,iVar16);
    if (iVar3 != iVar16) {
      if (-1 < (int)(((uint)uStack_b4 & 0xff) << 0x1f)) {
        return (byte *)0x0;
      }
      FUN_0c688864(iStack_ac,(uint)uStack_b4 & 0xfffffffe);
      return (byte *)0x0;
    }
    if ((int)(((uint)uStack_b4 & 0xff) << 0x1f) < 0) {
      FUN_0c688864(iStack_ac,(uint)uStack_b4 & 0xfffffffe);
    }
  }
  else if ((0 < iVar3) &&
          (iVar16 = (**(code **)(*(int *)pbVar2 + 0x30))(pbVar2,auStack_98), iVar16 != iVar3)) {
    return (byte *)0x0;
  }
  iVar3 = iStack_c0 - iStack_c4;
  if ((0 < iVar3) &&
     (iVar16 = (**(code **)(*(int *)pbVar2 + 0x30))(pbVar2,iStack_c4,iVar3), iVar3 != iVar16)) {
    return (byte *)0x0;
  }
  *(undefined4 *)(puVar8 + 0xc) = 0;
  return pbVar2;
}


