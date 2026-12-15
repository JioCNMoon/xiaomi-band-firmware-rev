// FUN_0c9ba6f8 @ 0xc9ba6f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c9ba6f8(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 *param_5,
                   undefined4 *param_6,undefined4 *param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *extraout_r1;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  byte *pbVar11;
  code *pcVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  byte *pbVar16;
  int *piVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  int unaff_r11;
  uint uVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined1 auStack_f5 [13];
  int *piStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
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
  piVar15 = (int *)0xc9b4495;
  piVar17 = (int *)*param_7;
  uStack_34 = (byte *)0x20120084;
  puStack_30 = (undefined4 *)0xc9b4495;
  pbStack_4c = param_2;
  pbStack_48 = param_1;
  pbStack_44 = param_4;
  if (iRam20120084 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c9c1ddc(0x20120084,&ppuStack_38,0xc9b446d);
  }
  iVar7 = piVar17[3] - piVar17[2];
  if ((iRam20120088 - 1U < (uint)(iVar7 >> 2)) &&
     (piVar17 = *(int **)(piVar17[2] + (iRam20120088 - 1U) * 4), piVar17 != (int *)0x0)) {
    puStack_30 = (undefined4 *)0xc9b4495;
    param_7 = (undefined4 *)*param_7;
    piVar15 = (int *)0x20120054;
    iStack_2c = 0;
    uStack_34 = (byte *)0x20120054;
    if (iRam20120054 != -1) {
      puStack_3c = &uStack_34;
      ppuStack_38 = &puStack_3c;
      FUN_0c9c1ddc(0x20120054,&ppuStack_38,0xc9b446d);
    }
    iVar7 = param_7[3] - param_7[2];
    if ((iRam20120058 - 1U < (uint)(iVar7 >> 2)) &&
       (piVar15 = *(int **)(param_7[2] + (iRam20120058 - 1U) * 4), piVar15 != (int *)0x0)) {
      iVar7 = 0xc9b4a81;
      if (*(code **)(*piVar15 + 0x14) == (code *)0xc9b4a81) {
        if ((int)((uint)*(byte *)(piVar15 + 3) << 0x1f) < 0) {
          param_7 = (undefined4 *)piVar15[4];
          unaff_r11 = piVar15[5];
          if (param_7 < (undefined4 *)0xb) {
            uStack_34 = (byte *)CONCAT31(uStack_34._1_3_,(char)((int)param_7 << 1));
            iVar7 = (int)&uStack_34 + 1;
          }
          else {
            if ((undefined4 *)0xffffffef < param_7) goto LAB_0c9baadc;
            iVar7 = FUN_0c9c1e5c((uint)(param_7 + 4) & 0xfffffff0);
            uStack_34 = (byte *)((uint)(param_7 + 4) & 0xfffffff0 | 1);
            puStack_30 = param_7;
            iStack_2c = iVar7;
          }
          pbVar2 = (byte *)func_0x0cbbb490(iVar7,unaff_r11,(int)param_7 + 1);
        }
        else {
          pbVar2 = (byte *)piVar15[3];
          iStack_2c = piVar15[5];
          puStack_30 = (undefined4 *)piVar15[4];
          uStack_34 = pbVar2;
        }
      }
      else {
        pbVar2 = (byte *)(**(code **)(*piVar15 + 0x14))(&uStack_34,piVar15);
      }
      pbVar5 = pbStack_48;
      puVar14 = puStack_30;
      if (((uint)uStack_34 & 1) == 0) {
        puVar14 = (undefined4 *)((uint)uStack_34 >> 1 & 0x7f);
      }
      if (puVar14 == (undefined4 *)0x0) {
        if (*(code **)(*piVar17 + 0x20) == (code *)0xc9b3819) {
          uVar10 = 0;
          pbVar2 = pbStack_48;
          if (pbStack_48 != param_3) {
            uVar10 = (int)param_3 - (int)pbStack_48;
            if ((uVar10 - 1 < 6) || ((uint)((int)pbStack_44 - (int)(pbStack_48 + 1)) < 3)) {
              pbVar2 = pbStack_48 + -1;
              pbVar5 = pbStack_44;
              do {
                pbVar2 = pbVar2 + 1;
                pbVar4 = pbVar5 + 1;
                *pbVar5 = *pbVar2;
                pbVar5 = pbVar4;
              } while (pbStack_44 + uVar10 != pbVar4);
            }
            else {
              uVar21 = uVar10 & 0xfffffffc;
              pbVar16 = pbStack_44 + uVar21;
              pbVar4 = pbStack_44;
              do {
                pbVar6 = pbVar4 + 4;
                *(undefined4 *)pbVar4 = *(undefined4 *)pbVar5;
                pbVar5 = pbVar5 + 4;
                pbVar4 = pbVar6;
              } while (pbVar16 != pbVar6);
              if (uVar21 != uVar10) {
                pbStack_44[(uVar10 >> 2) * 4] = pbStack_48[(uVar10 >> 2) * 4];
                pbVar2 = pbStack_48 + uVar21 + 1;
                if (param_3 != pbVar2) {
                  pbVar16[1] = pbStack_48[uVar21 + 1];
                  pbVar2 = pbStack_48 + uVar21 + 2;
                  if (param_3 != pbVar2) {
                    pbVar16[2] = pbStack_48[uVar21 + 2];
                  }
                }
              }
            }
          }
          *param_6 = pbStack_44 + uVar10;
        }
        else {
          pbVar2 = (byte *)(**(code **)(*piVar17 + 0x20))(piVar17,pbStack_48,param_3,pbStack_44);
          *param_6 = pbStack_44 + ((int)param_3 - (int)pbVar5);
        }
        goto joined_r0x0c9ba91c;
      }
      *param_6 = pbStack_44;
      pbVar5 = (byte *)(uint)*pbStack_48;
      if ((pbVar5 == (byte *)0x2d) || (pbVar5 == (byte *)0x2b)) {
        pbVar16 = pbStack_48 + 1;
        pbVar4 = pbStack_44;
        if (*(code **)(*piVar17 + 0x1c) != (code *)0xc9b3809) {
          pbVar2 = (byte *)(**(code **)(*piVar17 + 0x1c))(piVar17);
          pbVar5 = pbVar2;
          pbVar4 = (byte *)*param_6;
        }
        *param_6 = pbVar4 + 1;
        *pbVar4 = (byte)pbVar5;
        iStack_58 = 1;
      }
      else {
        iStack_58 = 0;
        pbVar16 = pbStack_48;
      }
      pbVar5 = pbVar16;
      if (((1 < (int)param_3 - (int)pbVar16) && (*pbVar16 == 0x30)) && ((pbVar16[1] & 0xdf) == 0x58)
         ) {
        pbVar4 = (byte *)0x30;
        if (*(code **)(*piVar17 + 0x1c) != (code *)0xc9b3809) {
          pbVar2 = (byte *)(**(code **)(*piVar17 + 0x1c))(piVar17);
          pbVar4 = pbVar2;
        }
        puVar13 = (undefined1 *)*param_6;
        pbVar5 = pbVar16 + 2;
        *param_6 = puVar13 + 1;
        *puVar13 = (char)pbVar4;
        pbVar4 = (byte *)(uint)pbVar16[1];
        if (*(code **)(*piVar17 + 0x1c) != (code *)0xc9b3809) {
          pbVar2 = (byte *)(**(code **)(*piVar17 + 0x1c))(piVar17);
          pbVar4 = pbVar2;
        }
        iStack_58 = (int)pbVar5 - (int)pbStack_48;
        puVar13 = (undefined1 *)*param_6;
        *param_6 = puVar13 + 1;
        *puVar13 = (char)pbVar4;
      }
      if (pbVar5 == param_3) {
        pcVar12 = *(code **)(*piVar15 + 0x10);
        if (pcVar12 != (code *)0xc9b3f9d) goto LAB_0c9baaba;
      }
      else {
        pbVar16 = param_3 + -1;
        pbVar4 = pbVar5;
        if (pbVar5 < pbVar16) {
          do {
            bVar1 = *pbVar4;
            pbVar2 = (byte *)(uint)*pbVar16;
            pbVar6 = pbVar4 + 1;
            *pbVar4 = *pbVar16;
            pbVar11 = pbVar16 + -1;
            *pbVar16 = bVar1;
            pbVar4 = pbVar6;
            pbVar16 = pbVar11;
          } while (pbVar6 < pbVar11);
        }
        pcVar12 = *(code **)(*piVar15 + 0x10);
        if (pcVar12 == (code *)0xc9b3f9d) {
          pbStack_54 = (byte *)(uint)*(byte *)((int)piVar15 + 9);
        }
        else {
LAB_0c9baaba:
          pbVar2 = (byte *)(*pcVar12)(piVar15);
          pbStack_54 = pbVar2;
        }
        if (pbVar5 < param_3) {
          uVar21 = 0;
          uVar10 = 0;
          pbVar5 = pbVar5 + -1;
          pbVar4 = param_3 + -1;
          do {
            while( true ) {
              iVar7 = iStack_2c;
              if (-1 < (int)uStack_34 << 0x1f) {
                iVar7 = (int)&uStack_34 + 1;
              }
              if ((*(byte *)(iVar7 + uVar21) == 0) || (*(byte *)(iVar7 + uVar21) != uVar10)) {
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
                if (uVar21 < (int)puVar14 - 1U) {
                  uVar21 = uVar21 + 1;
                }
              }
              pbVar5 = pbVar5 + 1;
              bVar1 = *pbVar5;
              if (*(code **)(*piVar17 + 0x1c) != (code *)0xc9b3809) break;
              pbVar16 = (byte *)*param_6;
              pbVar2 = pbVar16 + 1;
              *param_6 = pbVar2;
              *pbVar16 = bVar1;
              if (pbVar4 == pbVar5) goto LAB_0c9ba8ee;
            }
            pbStack_50 = pbVar4;
            pbVar2 = (byte *)(**(code **)(*piVar17 + 0x1c))(piVar17);
            puVar13 = (undefined1 *)*param_6;
            *param_6 = puVar13 + 1;
            *puVar13 = (char)pbVar2;
            pbVar4 = pbStack_50;
          } while (pbStack_50 != pbVar5);
        }
      }
LAB_0c9ba8ee:
      pbVar5 = pbStack_44 + iStack_58;
      if ((pbVar5 != (byte *)*param_6) && (pbVar4 = (byte *)*param_6 + -1, pbVar5 < pbVar4)) {
        do {
          bVar1 = *pbVar5;
          pbVar2 = (byte *)(uint)*pbVar4;
          pbVar6 = pbVar5 + 1;
          *pbVar5 = *pbVar4;
          pbVar16 = pbVar4 + -1;
          *pbVar4 = bVar1;
          pbVar4 = pbVar16;
          pbVar5 = pbVar6;
        } while (pbVar6 < pbVar16);
      }
joined_r0x0c9ba91c:
      if (param_3 == pbStack_4c) {
        *param_5 = *param_6;
      }
      else {
        *param_5 = pbStack_44 + ((int)pbStack_4c - (int)pbStack_48);
      }
      if (((uint)uStack_34 & 1) != 0) {
        pbVar2 = (byte *)FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
        return pbVar2;
      }
      return pbVar2;
    }
  }
LAB_0c9baadc:
  uVar22 = 0xc9baae1;
  FUN_0ca47fd4();
  puStack_70 = auStack_f5;
  uStack_64 = 0x20120084;
  puStack_78 = param_6;
  iStack_cc = 0;
  uVar21 = *(uint *)(iVar7 + 4);
  uStack_b8 = 0;
  uStack_bc = 0x25;
  uVar10 = uVar21 & 0x4a;
  if ((int)(uVar21 << 0x14) < 0) {
    if (uVar10 == 0x40) {
      if ((int)(uVar21 << 0x16) < 0) {
        uVar9 = 0x6f;
        puVar13 = (undefined1 *)((int)auStack_bb + 1);
        uStack_bc = 0x2325;
      }
      else {
        uVar9 = 0x6f;
        puVar13 = auStack_bb;
      }
      goto LAB_0c9bab2c;
    }
    if (uVar10 != 8) {
      uStack_bc = 0x2b25;
      if (-1 < (int)(uVar21 << 0x16)) {
        uVar9 = 100;
        puVar13 = (undefined1 *)((int)auStack_bb + 1);
        goto LAB_0c9bab2c;
      }
      uStack_bc = 0x232b25;
      puVar13 = (undefined1 *)((int)auStack_bb + 2);
      goto LAB_0c9bab26;
    }
    if ((int)(uVar21 << 0x16) < 0) {
      uStack_bc = 0x2325;
      puVar13 = (undefined1 *)((int)auStack_bb + 1);
    }
    else {
      puVar13 = auStack_bb;
    }
  }
  else {
    if ((int)(uVar21 << 0x16) < 0) {
      uStack_bc = 0x2325;
      puVar13 = (undefined1 *)((int)auStack_bb + 1);
    }
    else {
      puVar13 = auStack_bb;
    }
    if (uVar10 == 0x40) {
      uVar9 = 0x6f;
      goto LAB_0c9bab2c;
    }
LAB_0c9bab26:
    if (uVar10 != 8) {
      uVar9 = 100;
      goto LAB_0c9bab2c;
    }
  }
  bVar23 = (uVar21 & 0x4000) != 0;
  if (bVar23) {
    uVar21 = 0x58;
  }
  uVar9 = (undefined1)uVar21;
  if (!bVar23) {
    uVar9 = 0x78;
  }
LAB_0c9bab2c:
  puVar13[1] = uVar9;
  *puVar13 = 0x6c;
  puStack_7c = param_7;
  piStack_74 = piVar15;
  piStack_6c = piVar17;
  pbStack_68 = param_3;
  iStack_60 = unaff_r11;
  uStack_5c = uVar22;
  if (((uRam201200a8 & 1) == 0) && (iVar3 = FUN_0c9ca63c(0x201200a8), iVar3 != 0)) {
    uRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
    FUN_0c9ca6a0(0x201200a8);
  }
  piStack_e8 = (int *)iStack_58;
  iVar3 = FUN_0c9b5be8(acStack_a8,0xd,uRam201200ac,&stack0xffffff44);
  pcVar19 = acStack_a8 + iVar3;
  uVar10 = *(uint *)(iVar7 + 4) & 0xb0;
  pcVar18 = acStack_a8;
  if (uVar10 == 0x10) {
    if ((acStack_a8[0] == '-') || (acStack_a8[0] == '+')) {
      pcVar18 = acStack_a8 + 1;
    }
    else if (((1 < iVar3) && (acStack_a8[0] == '0')) && ((acStack_a8[1] & 0xdfU) == 0x58)) {
      pcVar18 = acStack_a8 + 2;
    }
  }
  else if (uVar10 == 0x20) {
    pcVar18 = pcVar19;
  }
  FUN_0c9b212c(&uStack_b4,iVar7);
  piStack_e4 = &iStack_c0;
  piStack_e8 = &iStack_c4;
  puStack_e0 = &uStack_b4;
  FUN_0c9ba6f8(acStack_a8,pcVar18,pcVar19,auStack_98);
  iVar3 = uStack_b4[1];
  uStack_b4[1] = iVar3 + -1;
  if (iVar3 == 0) {
    pcVar12 = *(code **)(*uStack_b4 + 8);
    if (pcVar12 == (code *)0xc9b37f9) {
      (**(code **)(*uStack_b4 + 4))();
    }
    else {
      (*pcVar12)();
    }
  }
  if (extraout_r1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar3 = *(int *)(iVar7 + 0xc);
  iVar20 = iStack_c0 - (int)auStack_98;
  iVar8 = iStack_c4 - (int)auStack_98;
  if (iVar20 < iVar3) {
    if ((0 < iVar8) &&
       (iStack_d4 = iVar3, iStack_d0 = iVar8,
       iVar8 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,auStack_98), iVar3 = iStack_d4,
       iStack_d0 != iVar8)) {
      return (byte *)0x0;
    }
    iVar3 = iVar3 - iVar20;
    if (iVar3 < 0xb) {
      uStack_b4 = (int *)CONCAT31(uStack_b4._1_3_,(char)iVar3 * '\x02');
      iVar8 = (int)&uStack_b4 + 1;
    }
    else {
      uVar10 = iVar3 + 0x10U & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar10);
      uStack_b4 = (int *)(uVar10 | 1);
      iStack_b0 = iVar3;
      iStack_ac = iVar8;
    }
    iVar8 = func_0x0cbbb510(iVar8,iStack_cc,iVar3);
    *(undefined1 *)(iVar8 + iVar3) = 0;
    iVar20 = (int)uStack_b4 << 0x1f;
    iVar8 = iVar20;
    if (iVar20 < 0) {
      iVar8 = iStack_ac;
    }
    if (iVar20 >= 0) {
      iVar8 = (int)&uStack_b4 + 1;
    }
    iVar8 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,iVar8,iVar3);
    if (iVar8 != iVar3) {
      if (-1 < (int)(((uint)uStack_b4 & 0xff) << 0x1f)) {
        return (byte *)0x0;
      }
      FUN_0c9c1eac(iStack_ac,(uint)uStack_b4 & 0xfffffffe);
      return (byte *)0x0;
    }
    if ((int)(((uint)uStack_b4 & 0xff) << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_ac,(uint)uStack_b4 & 0xfffffffe);
    }
  }
  else if ((0 < iVar8) &&
          (iStack_cc = iVar8,
          iVar3 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,auStack_98),
          iVar3 != iStack_cc)) {
    return (byte *)0x0;
  }
  iVar3 = iStack_c0 - iStack_c4;
  if ((0 < iVar3) &&
     (iVar8 = (**(code **)(*(int *)extraout_r1 + 0x30))(extraout_r1,iStack_c4,iVar3), iVar3 != iVar8
     )) {
    return (byte *)0x0;
  }
  *(undefined4 *)(iVar7 + 0xc) = 0;
  return extraout_r1;
}


