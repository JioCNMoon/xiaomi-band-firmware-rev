// FUN_0c811664 @ 0xc811664  (thumb)

void FUN_0c811664(byte *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *extraout_r1;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *unaff_r6;
  byte *unaff_r8;
  byte *pbVar17;
  int iVar18;
  undefined4 *unaff_r10;
  uint in_r12;
  uint uVar19;
  byte *pbStack_30;
  uint uStack_2c;
  
  puVar7 = (undefined4 *)*param_2;
  pcVar11 = (char *)*puVar7;
  if ((char *)puVar7[2] == pcVar11) goto LAB_0c8118ca;
  if (*pcVar11 != '{') goto LAB_0c8118ca;
  *puVar7 = pcVar11 + 1;
  puVar7 = *(undefined4 **)(param_3 + 0x24);
  pbVar4 = *(byte **)(param_3 + 0x28);
  pbVar12 = (byte *)(puVar7 + 4);
  if (pbVar4 < pbVar12) goto LAB_0c8118d6;
LAB_0c811698:
  *(byte **)(param_3 + 0x24) = pbVar12;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[3] = 0;
    puVar7[2] = 0;
    *(undefined2 *)((int)puVar7 + 0xe) = 3;
  }
  puVar7 = (undefined4 *)*param_2;
  pbVar12 = (byte *)*puVar7;
  pbVar4 = (byte *)puVar7[2];
  if (pbVar12 == pbVar4) {
LAB_0c8118aa:
    if (param_1[0x18] != 0) {
      return;
    }
LAB_0c8118b2:
    iVar2 = puVar7[1];
    param_1[0x18] = 4;
    *(int *)(param_1 + 0x1c) = (int)pbVar12 - iVar2;
    return;
  }
  while( true ) {
    in_r12 = (uint)(byte)(*pbVar12 - 9);
    if (0x17 < in_r12) break;
    in_r12 = -0x800014 >> in_r12;
    if ((in_r12 & 1) != 0) {
      pbVar13 = (byte *)(uint)param_1[0x18];
      if (pbVar13 != (byte *)0x0) {
        return;
      }
      goto LAB_0c81171a;
    }
    *puVar7 = pbVar12 + 1;
    puVar7 = (undefined4 *)*param_2;
    pbVar12 = (byte *)*puVar7;
    pbVar4 = (byte *)puVar7[2];
    if (pbVar12 == pbVar4) goto LAB_0c8118aa;
  }
  if (param_1[0x18] != 0) {
    return;
  }
  pbVar13 = (byte *)0x0;
  if (*pbVar12 == 0x7d) {
    *puVar7 = pbVar12 + 1;
    pbVar4 = *(byte **)(param_3 + 0x24);
    pbVar13 = unaff_r8;
    if ((uint)((int)pbVar4 - *(int *)(param_3 + 0x20)) < 0x10) goto LAB_0c811920;
    if (*(int *)(param_3 + 0x10) == 0) goto LAB_0c8118be;
    pbVar4[-0xffffffff00000010] = 0;
    pbVar4[-0xffffffff0000000f] = 0;
    pbVar4[-0xffffffff0000000e] = 0;
    pbVar4[-0xffffffff0000000d] = 0;
    pbVar4[-0xffffffff0000000c] = 0;
    pbVar4[-0xffffffff0000000b] = 0;
    pbVar4[-0xffffffff0000000a] = 0;
    pbVar4[-0xffffffff00000009] = 0;
    pbVar4[-0xffffffff00000008] = 0;
    pbVar4[-0xffffffff00000007] = 0;
    pbVar4[-0xffffffff00000006] = 0;
    pbVar4[-0xffffffff00000005] = 0;
    pbVar4[-0xffffffff00000002] = 3;
    pbVar4[-0xffffffff00000001] = 0;
    return;
  }
LAB_0c81171a:
  if ((pbVar12 == pbVar4) || (*pbVar12 != 0x22)) goto LAB_0c8118b2;
  *puVar7 = pbVar12 + 1;
  uStack_2c = 0;
  pbStack_30 = param_1;
  FUN_0c810e58(param_1,param_2,&pbStack_30);
  uVar8 = uStack_2c;
  if (param_1[0x18] != 0) {
    return;
  }
  pbVar4 = pbStack_30;
  if ((uint)(*(int *)(pbStack_30 + 0xc) - *(int *)(pbStack_30 + 8)) < uStack_2c) goto LAB_0c81192a;
  pbVar4 = (byte *)(*(int *)(pbStack_30 + 0xc) - uStack_2c);
  *(byte **)(pbStack_30 + 0xc) = pbVar4;
  pbVar17 = *(byte **)(param_3 + 0x24);
  pbVar12 = *(byte **)(param_3 + 0x28);
  pbVar15 = pbVar17 + 0x10;
  if (pbVar12 < pbVar15) {
    iVar2 = *(int *)(param_3 + 0x20);
    if (iVar2 == 0) {
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar6 = FUN_0c689664(1);
        iVar2 = *(int *)(param_3 + 0x20);
        pbVar17 = *(byte **)(param_3 + 0x24);
        *(undefined4 *)(param_3 + 0x18) = uVar6;
        *(undefined4 *)(param_3 + 0x1c) = uVar6;
      }
      pbVar12 = *(byte **)(param_3 + 0x2c);
    }
    else {
      pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - iVar2)) >> 1) - iVar2);
    }
    iVar2 = (int)pbVar17 - iVar2;
    pbVar16 = (byte *)(iVar2 + 0x10);
    if ((byte *)(iVar2 + 0x10) < pbVar12) {
      pbVar16 = pbVar12;
    }
    if (pbVar16 == (byte *)0x0) {
      aod_alarm_cb();
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(int *)(param_3 + 0x24) = iVar2;
      *(undefined4 *)(param_3 + 0x28) = 0;
      goto LAB_0c811916;
    }
    iVar18 = power_event_report_callback();
    pbVar17 = (byte *)(iVar2 + iVar18);
    pbVar15 = pbVar17 + 0x10;
    *(int *)(param_3 + 0x20) = iVar18;
    *(byte **)(param_3 + 0x24) = pbVar17;
    *(byte **)(param_3 + 0x28) = pbVar16 + iVar18;
    if (pbVar16 + iVar18 < pbVar15) goto LAB_0c811916;
  }
  *(byte **)(param_3 + 0x24) = pbVar15;
  if (pbVar17 == (byte *)0x0) goto LAB_0c8117ba;
  puVar5 = *(uint **)(param_3 + 0x10);
  if (puVar5 == (uint *)0x0) goto LAB_0c8118be;
  pbVar17[0] = 0;
  pbVar17[1] = 0;
  pbVar17[2] = 0;
  pbVar17[3] = 0;
  pbVar17[4] = 0;
  pbVar17[5] = 0;
  pbVar17[6] = 0;
  pbVar17[7] = 0;
  pbVar17[8] = 0;
  pbVar17[9] = 0;
  pbVar17[10] = 0;
  pbVar17[0xb] = 0;
  pbVar17[0xc] = 0;
  pbVar17[0xd] = 0;
  pbVar17[0xe] = 0;
  pbVar17[0xf] = 0;
  if (pbVar4 != (byte *)0x0) {
    unaff_r10 = (undefined4 *)(uVar8 - 1);
    if (unaff_r10 < (undefined4 *)0xe) {
      pbVar17[0xe] = 5;
      pbVar17[0xf] = 0x1c;
      pbVar17[0xd] = 0xd - (char)unaff_r10;
      pbVar12 = pbVar17;
    }
    else {
      *(undefined4 **)pbVar17 = unaff_r10;
      pbVar17[0xe] = 5;
      pbVar17[0xf] = 0xc;
      if (uVar8 == 0) {
LAB_0c811a90:
        pbVar12 = (byte *)0x0;
      }
      else {
        puVar9 = (uint *)*puVar5;
        uVar8 = uVar8 + 3 & 0xfffffffc;
        if (puVar9 == (uint *)0x0) {
LAB_0c8119fc:
          uVar3 = puVar5[1];
          if (puVar5[1] < uVar8) {
            uVar3 = uVar8;
          }
          if (puVar5[3] == 0) {
            uVar19 = FUN_0c689664(1);
            puVar5[3] = uVar19;
            puVar5[4] = uVar19;
          }
          if ((uVar3 == 0xfffffff4) ||
             (puVar9 = (uint *)report_screen_on_count_power_event(), puVar9 == (uint *)0x0))
          goto LAB_0c811a90;
          *puVar9 = uVar3;
          puVar9[1] = 0;
          puVar9[2] = *puVar5;
          *puVar5 = (uint)puVar9;
          uVar19 = puVar9[1];
          uVar3 = uVar8 + uVar19;
        }
        else {
          uVar19 = puVar9[1];
          uVar3 = uVar8 + uVar19;
          if (*puVar9 < uVar3) goto LAB_0c8119fc;
        }
        puVar9[1] = uVar3;
        pbVar12 = (byte *)(uVar19 + 0xc + (int)puVar9);
      }
      *(byte **)(pbVar17 + 8) = pbVar12;
    }
    iVar2 = func_0x0c4c8db0(pbVar12,pbVar4,unaff_r10);
    *(undefined1 *)(iVar2 + (int)unaff_r10) = 0;
LAB_0c8117ba:
    if (param_1[0x18] != 0) {
      return;
    }
    in_r12 = 0xff7fffec;
    pbVar12 = pbVar13;
    do {
      puVar7 = (undefined4 *)*param_2;
      pbVar4 = (byte *)*puVar7;
      if (pbVar4 == (byte *)puVar7[2]) {
LAB_0c81193c:
        if (param_1[0x18] != 0) {
          return;
        }
LAB_0c811944:
        iVar2 = puVar7[1];
        param_1[0x18] = 5;
        *(int *)(param_1 + 0x1c) = (int)pbVar4 - iVar2;
        return;
      }
      uVar8 = *pbVar4 - 9 & 0xff;
      if (0x17 < uVar8) {
        if (param_1[0x18] != 0) {
          return;
        }
        if (*pbVar4 != 0x3a) goto LAB_0c811944;
        *puVar7 = pbVar4 + 1;
        puVar7 = (undefined4 *)*param_2;
        pbVar4 = (byte *)*puVar7;
        pbVar13 = (byte *)puVar7[2];
        while (((pbVar4 != pbVar13 && (uVar8 = *pbVar4 - 9 & 0xff, uVar8 < 0x18)) &&
               (-1 < (-0x800014 >> uVar8) << 0x1f))) {
          *puVar7 = pbVar4 + 1;
          puVar7 = (undefined4 *)*param_2;
          pbVar4 = (byte *)*puVar7;
          pbVar13 = (byte *)puVar7[2];
        }
        if (param_1[0x18] != 0) {
          return;
        }
        FUN_0c811bec(param_1,param_2,param_3);
        if (param_1[0x18] != 0) {
          return;
        }
        puVar7 = (undefined4 *)*param_2;
        in_r12 = 0xff7fffec;
        pcVar11 = (char *)*puVar7;
        if (pcVar11 == (char *)puVar7[2]) {
LAB_0c8119a4:
          if (param_1[0x18] != 0) {
            return;
          }
LAB_0c8119ac:
          iVar2 = puVar7[1];
          param_1[0x18] = 6;
          *(int *)(param_1 + 0x1c) = (int)pcVar11 - iVar2;
          return;
        }
        while( true ) {
          cVar1 = *pcVar11;
          if (0x17 < (byte)(cVar1 - 9)) break;
          if ((-0x800014 >> (uint)(byte)(cVar1 - 9)) << 0x1f < 0) {
            if (param_1[0x18] != 0) {
              return;
            }
            goto LAB_0c811850;
          }
          *puVar7 = pcVar11 + 1;
          puVar7 = (undefined4 *)*param_2;
          pcVar11 = (char *)*puVar7;
          if (pcVar11 == (char *)puVar7[2]) goto LAB_0c8119a4;
        }
        if (param_1[0x18] != 0) {
          return;
        }
        pbVar13 = pbVar12 + 1;
        if (cVar1 == ',') goto LAB_0c811a4a;
LAB_0c811850:
        pbVar13 = pbVar12 + 1;
        if (cVar1 != '}') goto LAB_0c8119ac;
        *puVar7 = pcVar11 + 1;
        pbVar17 = *(byte **)(param_3 + 0x24);
        pbVar4 = (byte *)((int)pbVar13 * 0x20);
        if ((uint)((int)pbVar13 * 0x20) <= (uint)((int)pbVar17 - *(int *)(param_3 + 0x20))) {
          param_1 = pbVar17 + (int)pbVar13 * -0x20;
          *(byte **)(param_3 + 0x24) = param_1;
          if (0xf < (uint)((int)param_1 - *(int *)(param_3 + 0x20))) {
            unaff_r10 = *(undefined4 **)(param_3 + 0x10);
            if (unaff_r10 != (undefined4 *)0x0) {
              param_1[-0xffffffff00000002] = 3;
              param_1[-0xffffffff00000001] = 0;
              if (pbVar13 != (byte *)0x0) goto LAB_0c811ae2;
              param_1[-0xffffffff00000008] = 0;
              param_1[-0xffffffff00000007] = 0;
              param_1[-0xffffffff00000006] = 0;
              param_1[-0xffffffff00000005] = 0;
              goto LAB_0c811894;
            }
LAB_0c8118be:
            FUN_0c124180(0x2cc8eadc,0x906,0);
            unaff_r6 = param_1;
LAB_0c8118ca:
            param_1 = unaff_r6;
            puVar7 = (undefined4 *)0x0;
            FUN_0c124180(0x2cc87374,0x24e);
            pbVar4 = extraout_r1;
LAB_0c8118d6:
            iVar2 = *(int *)(param_3 + 0x20);
            if (iVar2 == 0) {
              if (*(int *)(param_3 + 0x18) == 0) {
                uVar6 = FUN_0c689664(1);
                puVar7 = *(undefined4 **)(param_3 + 0x24);
                *(undefined4 *)(param_3 + 0x18) = uVar6;
                *(undefined4 *)(param_3 + 0x1c) = uVar6;
                iVar2 = *(int *)(param_3 + 0x20);
              }
              pbVar12 = *(byte **)(param_3 + 0x2c);
            }
            else {
              pbVar12 = pbVar4 + (((uint)(pbVar4 + (1 - iVar2)) >> 1) - iVar2);
            }
            iVar18 = (int)puVar7 - iVar2;
            pbVar13 = (byte *)(iVar18 + 0x10);
            if ((byte *)(iVar18 + 0x10) < pbVar12) {
              pbVar13 = pbVar12;
            }
            if (pbVar13 == (byte *)0x0) {
              aod_alarm_cb();
              *(undefined4 *)(param_3 + 0x20) = 0;
              *(int *)(param_3 + 0x24) = iVar18;
              *(undefined4 *)(param_3 + 0x28) = 0;
            }
            else {
              iVar2 = power_event_report_callback(iVar2,pbVar13);
              puVar7 = (undefined4 *)(iVar2 + iVar18);
              pbVar12 = (byte *)(puVar7 + 4);
              *(undefined4 **)(param_3 + 0x24) = puVar7;
              *(byte **)(param_3 + 0x28) = pbVar13 + iVar2;
              *(int *)(param_3 + 0x20) = iVar2;
              unaff_r8 = pbVar13;
              if (pbVar12 <= pbVar13 + iVar2) goto LAB_0c811698;
            }
LAB_0c811916:
            pbVar4 = pbVar12;
            FUN_0c124180(0x2cc8eb74,0x81,0);
          }
LAB_0c811920:
          FUN_0c124180(0x2cc8eb74,0x90,0);
        }
LAB_0c81192a:
        uVar8 = 0;
        puVar7 = (undefined4 *)FUN_0c124180(0x2cc8eb74,0x89);
        pbVar12 = pbVar13;
      }
      if (((int)in_r12 >> (uVar8 & 0xff)) << 0x1f < 0) goto LAB_0c81193c;
      *puVar7 = pbVar4 + 1;
    } while( true );
  }
  FUN_0c124180(0x2cc8eadc,0x13c,0);
LAB_0c811ae2:
  if (pbVar4 == (byte *)0x0) {
    param_1[-0xffffffff00000008] = 0;
    param_1[-0xffffffff00000007] = 0;
    param_1[-0xffffffff00000006] = 0;
    param_1[-0xffffffff00000005] = 0;
    if (pbVar17 != param_1) goto LAB_0c811b90;
    goto LAB_0c811894;
  }
  pbVar12 = (byte *)*unaff_r10;
  if ((pbVar12 == (byte *)0x0) || (*(byte **)pbVar12 < pbVar4 + *(int *)(pbVar12 + 4))) {
    pbVar15 = (byte *)unaff_r10[1];
    if ((byte *)unaff_r10[1] < pbVar4) {
      pbVar15 = pbVar4;
    }
    if (unaff_r10[3] == 0) {
      uVar6 = FUN_0c689664(1);
      unaff_r10[3] = uVar6;
      unaff_r10[4] = uVar6;
    }
    pbVar12 = pbVar15 + 0xc;
    if (pbVar12 == (byte *)0x0) goto LAB_0c811b86;
    pbVar12 = (byte *)report_screen_on_count_power_event();
    if (pbVar12 == (byte *)0x0) goto LAB_0c811b86;
    *(byte **)pbVar12 = pbVar15;
    pbVar12[4] = 0;
    pbVar12[5] = 0;
    pbVar12[6] = 0;
    pbVar12[7] = 0;
    *(undefined4 *)(pbVar12 + 8) = *unaff_r10;
    *unaff_r10 = pbVar12;
  }
  iVar2 = *(int *)(pbVar12 + 4);
  *(byte **)(pbVar12 + 4) = pbVar4 + iVar2;
  pbVar12 = pbVar12 + iVar2 + 0xc;
  *(byte **)(param_1 + -8) = pbVar12;
  if (pbVar17 == param_1) goto LAB_0c811894;
  pbVar4 = param_1;
  if (param_1 == pbVar12) goto LAB_0c811b7a;
  goto LAB_0c811b4a;
LAB_0c811a4a:
  in_r12 = 0xff7fffec;
  *puVar7 = pcVar11 + 1;
  while( true ) {
    puVar7 = (undefined4 *)*param_2;
    pbVar12 = (byte *)*puVar7;
    pbVar4 = (byte *)puVar7[2];
    if (((pbVar12 == pbVar4) || (uVar8 = *pbVar12 - 9 & 0xff, 0x17 < uVar8)) ||
       ((-0x800014 >> uVar8) << 0x1f < 0)) break;
    *puVar7 = pbVar12 + 1;
  }
  if (param_1[0x18] != 0) {
    return;
  }
  goto LAB_0c81171a;
LAB_0c811b4a:
  uVar6 = *(undefined4 *)(pbVar4 + 4);
  uVar10 = *(undefined4 *)(pbVar4 + 8);
  uVar14 = *(undefined4 *)(pbVar4 + 0xc);
  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar4;
  *(undefined4 *)(pbVar12 + 4) = uVar6;
  *(undefined4 *)(pbVar12 + 8) = uVar10;
  *(undefined4 *)(pbVar12 + 0xc) = uVar14;
  pbVar4[0xe] = 0;
  pbVar4[0xf] = 0;
  pbVar16 = pbVar4 + 0x20;
  uVar6 = *(undefined4 *)(pbVar4 + 0x14);
  uVar10 = *(undefined4 *)(pbVar4 + 0x18);
  uVar14 = *(undefined4 *)(pbVar4 + 0x1c);
  pbVar15 = pbVar12 + 0x20;
  *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)(pbVar4 + 0x10);
  *(undefined4 *)(pbVar12 + 0x14) = uVar6;
  *(undefined4 *)(pbVar12 + 0x18) = uVar10;
  *(undefined4 *)(pbVar12 + 0x1c) = uVar14;
  pbVar4[0x1e] = 0;
  pbVar4[0x1f] = 0;
  if (pbVar17 == pbVar16) {
LAB_0c811894:
    *(byte **)(param_1 + -0x10) = pbVar13;
    *(byte **)(param_1 + -0xc) = pbVar13;
    return;
  }
  pbVar12 = pbVar15;
  pbVar4 = pbVar16;
  if (pbVar16 == pbVar15) {
LAB_0c811b7a:
    pbVar12 = (byte *)FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c811b86:
    *(byte **)(param_1 + -8) = pbVar12;
    if (pbVar17 == param_1) goto LAB_0c811894;
LAB_0c811b90:
    pbVar12 = (byte *)0x0;
    pbVar4 = param_1;
  }
  goto LAB_0c811b4a;
}


