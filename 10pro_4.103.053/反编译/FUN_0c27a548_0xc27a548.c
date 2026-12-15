// FUN_0c27a548 @ 0xc27a548  (thumb)

code * FUN_0c27a548(code *param_1,code *param_2)

{
  code *pcVar1;
  code *pcVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  uint extraout_r1;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *unaff_r4;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int unaff_r6;
  code *pcVar19;
  code *pcVar20;
  uint *puVar21;
  code *unaff_r8;
  code *pcVar22;
  code *unaff_r9;
  code *pcVar23;
  uint uVar24;
  code *pcVar25;
  uint uVar26;
  undefined8 uVar27;
  uint auStack_128 [2];
  undefined4 uStack_120;
  code *pcStack_118;
  undefined4 uStack_114;
  code *pcStack_110;
  code *pcStack_104;
  code *pcStack_100;
  code *pcStack_f4;
  code *pcStack_f0;
  code *pcStack_ec;
  code *pcStack_e8;
  undefined1 *puStack_e4;
  undefined1 auStack_dc [8];
  undefined1 *puStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  uint uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];
  
  pcVar23 = *(code **)(param_1 + 0x14);
  puVar21 = auStack_128;
  pcStack_100 = param_2;
  pcStack_110 = pcVar23 + 0x8c;
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    pcStack_e8 = (code *)0x0;
    pcVar1 = param_1;
    pcVar2 = (code *)0x0;
    if ((int)(param_2 + 1) < 0 != SCARRY4((int)param_2,1)) {
LAB_0c27a96e:
      iVar13 = 0;
      uVar27 = FUN_0ca3dfe4(0x2cbe50b4,0x552);
      puVar21 = (uint *)((ulonglong)uVar27 >> 0x20);
      pcVar1 = (code *)-(int)uVar27;
      *(uint **)(unaff_r6 + iVar13) = unaff_r4;
      goto LAB_0c27a984;
    }
  }
  else {
    FUN_0ca464f4(auStack_dc);
    pcVar1 = (code *)FUN_0ca4646c(auStack_dc,0x1b);
    pcStack_e8 = (code *)auStack_dc;
    pcVar2 = pcStack_e8;
    if ((int)(pcStack_100 + 1) < 0 != SCARRY4((int)pcStack_100,1)) goto LAB_0c27a96e;
  }
  pcStack_e8 = pcVar2;
  pcVar2 = pcStack_110;
  uStack_114 = *(undefined4 *)(param_1 + 0x158);
  pcStack_ec = (code *)(*(uint *)pcVar23 & 1);
  if (pcStack_ec == (code *)0x0) {
    pcStack_118 = pcStack_ec;
    pcVar19 = pcStack_100;
  }
  else {
    pcVar19 = (code *)0x0;
    pcStack_118 = pcStack_100;
    pcStack_ec = (code *)0x1;
  }
  pcVar6 = *(code **)(param_1 + 0x30);
  uStack_b8 = 0;
  uStack_b4 = 0;
  iStack_b0 = 0;
  uStack_ac = 0;
  unaff_r9 = *(code **)(param_1 + 0x24);
  puStack_e4 = auStack_c8;
  pcVar20 = pcStack_f0;
  pcVar25 = pcStack_ec;
  pcVar22 = pcStack_e8;
  while (pcStack_f0 = pcVar23, pcStack_ec = pcVar25, param_1 + 0x30 != pcVar6) {
    iVar13 = *(int *)pcVar6;
    **(int **)(pcVar6 + 4) = iVar13;
    *(int *)(iVar13 + 4) = *(int *)(pcVar6 + 4);
    *(code **)pcVar6 = pcVar6;
    *(code **)(pcVar6 + 4) = pcVar6;
    uVar26 = *(uint *)(pcVar6 + 0x10);
    iStack_b0 = *(int *)(pcVar6 + 0x18);
    piVar8 = *(int **)(*(int *)(param_1 + 0x38) + iStack_b0 * 8);
    uStack_b8 = uVar26;
    if (*(int *)(pcVar6 + 0x14) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 3;
    }
    for (; (int *)(*(int *)(param_1 + 0x38) + iStack_b0 * 8) != piVar8; piVar8 = (int *)*piVar8) {
      if ((pcVar6 + -0xc != (code *)(piVar8 + -5)) && (piVar8[3] != 0)) {
        uVar14 = 3;
        uStack_b8 = uStack_b8 | piVar8[2];
      }
    }
    *(uint *)(pcVar6 + 0x14) = uVar26;
    pcStack_f4 = pcVar19;
    pcStack_e8 = pcVar22;
    pcVar1 = (code *)FUN_0c27a114(unaff_r9,pcVar2,puStack_e4,uVar14);
    pcVar23 = pcStack_f0;
    pcVar19 = pcStack_f4;
    pcVar20 = pcStack_f0;
    pcVar25 = pcStack_ec;
    pcVar22 = pcStack_e8;
    pcVar6 = *(code **)(param_1 + 0x30);
  }
  puStack_d4 = puStack_e4;
  uStack_cc = 0xffffffff;
  pcStack_e8 = pcStack_f0;
  puStack_d0 = auStack_a8;
  uStack_120 = 0x30;
  pcStack_104 = unaff_r9;
  pcStack_f4 = pcVar19;
  pcStack_f0 = pcVar20;
LAB_0c27a65c:
  if ((*(int *)(param_1 + 0x40) == 0) && (*(int *)(puVar21[0x10] + 0x114) == 0)) {
LAB_0c27a810:
    uVar24 = puVar21[0x10];
    uVar26 = puVar21[9];
LAB_0c27a818:
    if ((*(int *)(uVar24 + 200) != -1) && (**(int **)(uVar24 + 0x90) != **(int **)(uVar24 + 0x8c)))
    {
      uVar16 = puVar21[6];
      uVar18 = puVar21[0x11];
      do {
        pcVar1 = (code *)FUN_0c279f54(uVar26,uVar16,uVar18);
      } while (**(int **)(uVar24 + 0x8c) != **(int **)(uVar24 + 0x90));
    }
    return pcVar1;
  }
  if ((*(int *)(puVar21[0x10] + 200) == -1) ||
     (uVar26 = puVar21[0x10], **(int **)(uVar26 + 0x90) == **(int **)(uVar26 + 0x8c))) {
    uVar26 = puVar21[0xd];
    if (uVar26 == 0) goto LAB_0c27a682;
LAB_0c27a894:
    FUN_0c27ba38(param_1);
    pcVar19 = (code *)puVar21[0xd];
    *(code **)(puVar21[0x10] + 0x88) = pcVar19;
    pcVar2 = (code *)FUN_0ca273b4(puVar21[9],puVar21 + 0x20,8,pcVar19);
    puVar21[0xc] = (uint)pcVar2;
    puVar3 = (uint *)FUN_0ca40254();
    unaff_r4 = (uint *)*puVar3;
    uVar27 = FUN_0c279c84(1);
    uVar27 = FUN_0ca9dd58((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000000,0);
    *(undefined8 *)(param_1 + 0x158) = uVar27;
    pcVar1 = (code *)FUN_0ca40254();
    *(uint **)pcVar1 = unaff_r4;
    if (pcVar2 != (code *)0x0) goto LAB_0c27a6e6;
    if (pcVar19 == (code *)0xffffffff) goto LAB_0c27aa28;
    if (pcVar25 != (code *)0x0) goto LAB_0c27a6c6;
    goto LAB_0c27a91c;
  }
  pcVar19 = (code *)puVar21[6];
  uVar24 = puVar21[9];
  unaff_r9 = (code *)puVar21[0x11];
  do {
    FUN_0c279f54(uVar24,pcVar19,unaff_r9);
  } while (**(int **)(uVar26 + 0x8c) != **(int **)(uVar26 + 0x90));
  uVar26 = puVar21[0xd];
  if (uVar26 != 0) goto LAB_0c27a894;
LAB_0c27a682:
  *(uint *)(puVar21[0x10] + 0x88) = uVar26;
  pcVar2 = (code *)FUN_0ca273b4(puVar21[9],puVar21 + 0x20,8);
  puVar21[0xc] = (uint)pcVar2;
  puVar3 = (uint *)FUN_0ca40254();
  uVar26 = *puVar3;
  uVar27 = FUN_0c279c84(1);
  uVar27 = FUN_0ca9dd58((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000000,0);
  *(undefined8 *)(param_1 + 0x158) = uVar27;
  pcVar1 = (code *)FUN_0ca40254();
  *(uint *)pcVar1 = uVar26;
  if (pcVar2 == (code *)0x0) {
    if (pcVar25 != (code *)0x0) {
LAB_0c27a6c6:
      uVar26 = puVar21[4];
      if (uVar26 == 0xffffffff) goto LAB_0c27a6ce;
LAB_0c27a916:
      if (uVar26 != 0) goto LAB_0c27a91c;
    }
    goto LAB_0c27a810;
  }
LAB_0c27a6e6:
  uVar26 = puVar21[0xc];
  if (uVar26 != 0xffffffff) {
    pcVar1 = (code *)puVar21[0x10];
    puVar21[0x17] = uVar26;
    *(uint **)(pcVar1 + 0x11c) = puVar21 + 0x15;
    if (0 < (int)uVar26) {
      *puVar21 = (uint)pcVar25;
      puVar21[1] = (uint)pcVar22;
      unaff_r9 = (code *)0x0;
      unaff_r8 = (code *)0x0;
      unaff_r4 = puVar21 + 0x22;
      puVar21[0xb] = (uint)(param_1 + 0x168);
      puVar21[3] = 0;
      puVar21[7] = 0;
      pcVar23 = pcVar1;
LAB_0c27a722:
      uVar26 = *unaff_r4;
      if (uVar26 != 0xffffffff) {
        if (*(uint *)(pcVar23 + 0x110) == uVar26) {
LAB_0c27a984:
          pcVar2 = (code *)**(uint **)(pcVar23 + 0xe8);
          pcVar6 = (code *)**(uint **)(pcVar23 + 0xec);
          pcVar22 = *(code **)(pcVar23 + 0xf0);
          pcVar25 = *(code **)(pcVar23 + 0xf8);
          if (pcVar2 != pcVar6) {
            puVar21[0xe] = (uint)unaff_r8;
            puVar21[0xf] = (uint)unaff_r9;
            puVar21[8] = (uint)pcVar2;
            puVar21[3] = (uint)unaff_r4;
            pcVar19 = pcVar2;
            unaff_r9 = pcVar6;
            goto LAB_0c27a9b2;
          }
          pcVar25 = (code *)0x0;
          pcVar19 = pcVar25;
LAB_0c27aac6:
          **(uint **)(pcVar23 + 0xe8) = (uint)pcVar6;
          if (**(int **)(pcVar23 + 0xe4) << 0x1e < 0) {
            pcVar2 = (code *)0x26;
            puVar21[0xf] = (uint)pcVar25;
            do {
              puVar4 = (undefined4 *)FUN_0ca40254(pcVar1);
              *puVar4 = 0x26;
              pcVar1 = (code *)FUN_0ca40254();
            } while (*(uint *)pcVar1 == 4);
            pcVar1 = (code *)FUN_0ca46b70(0x2cbe50e4);
            pcVar25 = (code *)puVar21[0xf];
          }
          iVar13 = *(int *)(param_1 + 0x14);
          uVar26 = *(uint *)(iVar13 + 0x10);
          *(code **)(iVar13 + 0x10) = pcVar19 + uVar26;
          *(code **)(iVar13 + 0x14) =
               pcVar25 + *(int *)(iVar13 + 0x14) + (uint)CARRY4(uVar26,(uint)pcVar19);
          iVar13 = *(int *)(param_1 + 0x14);
          if (*(int *)(iVar13 + 0x88) == 0) {
            uVar26 = *(uint *)(iVar13 + 0x18);
            *(code **)(iVar13 + 0x18) = pcVar19 + uVar26;
            *(code **)(iVar13 + 0x1c) =
                 pcVar25 + *(int *)(iVar13 + 0x1c) + (uint)CARRY4(uVar26,(uint)pcVar19);
          }
          puVar21[3] = 1;
        }
        else {
          if ((int)uVar26 < 0) {
            FUN_0ca3dfe4(0x2cbe50b4,0x5e1,0);
LAB_0c27aa1c:
            FUN_0ca3dfe4(0x2cbe50b4,0x5e2,0);
            pcVar22 = unaff_r8;
            pcVar25 = pcVar23;
LAB_0c27aa28:
            FUN_0ca3dfe4(0x2cbe50b4,0x5a2,puVar21[0xc]);
            pcVar23 = pcVar2;
LAB_0c27aa34:
            uVar26 = FUN_0ca3dfe4(0x2cbe50b4,0x482,0);
            do {
              FUN_0c27a4a0(uVar26,unaff_r4 + 0xe);
              unaff_r4[0xc] = extraout_r1;
              do {
                FUN_0c27ae14();
                pcVar20 = pcVar19;
                pcVar6 = unaff_r9;
                do {
                  FUN_0c27b9e0(param_1);
                  pcVar1 = (code *)(*(code *)unaff_r4[10])(unaff_r4);
                  pcVar19 = pcVar20 + 1;
                  unaff_r9 = pcVar6;
                  if (pcVar6 == pcVar19) {
                    pcVar2 = (code *)puVar21[8];
                    unaff_r8 = (code *)puVar21[0xe];
                    unaff_r9 = (code *)puVar21[0xf];
                    unaff_r4 = (uint *)puVar21[3];
                    pcVar25 = (code *)((int)(pcVar20 + (1 - (int)pcVar2)) >> 0x1f);
                    pcVar19 = pcVar20 + (1 - (int)pcVar2);
                    goto LAB_0c27aac6;
                  }
LAB_0c27a9b2:
                  unaff_r4 = *(uint **)(pcVar25 + ((uint)pcVar22 & (uint)pcVar19) * 0x10);
                  if ((char)unaff_r4[1] != '\x06') goto LAB_0c27aa34;
                  if (*(int *)(param_1 + 0x10) == 0) {
                    pcVar1 = (code *)FUN_0ca3dfe4(0x2cbe50b4,0x484,0);
                    goto LAB_0c27aa58;
                  }
                  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
                  *(uint *)(pcVar23 + 0x114) = *(uint *)(pcVar23 + 0x114) - 1;
                  uVar24 = *(uint *)(pcVar25 + ((uint)pcVar22 & (uint)pcVar19) * 0x10 + 8);
                  unaff_r4[0xb] = uVar24;
                  pcVar20 = pcVar19;
                  pcVar6 = unaff_r9;
                } while (2 < (int)(char)unaff_r4[8] - 6U);
                uVar26 = unaff_r4[0xc];
                unaff_r4[0xc] = 0;
              } while (uVar24 != 0);
            } while( true );
          }
          if (*(uint *)(param_1 + 0x3c) <= uVar26) goto LAB_0c27aa1c;
          pcVar19 = *(code **)(*(int *)(param_1 + 0x38) + uVar26 * 8);
          pcVar25 = (code *)(*(int *)(param_1 + 0x38) + uVar26 * 8);
          if (pcVar25 != pcVar19) {
            puVar21[8] = (uint)unaff_r8;
            pcVar1 = *(code **)pcVar19;
            do {
              pcVar2 = pcVar1;
              pcVar1 = (code *)unaff_r4[-2];
              uVar26 = (*(uint *)(pcVar19 + 8) | 0x18) & (uint)pcVar1;
              if ((uVar26 == 8) || (uVar26 == 0x10)) {
                uVar26 = uVar26 | *(uint *)(pcVar19 + 8) & 0x17;
LAB_0c27a784:
                puVar21[0xe] = uVar26;
                puVar21[0xf] = (uint)(pcVar19 + -0x14);
                if (pcVar19 + -0x14 == (code *)puVar21[0xb]) {
                  puVar21[7] = 1;
                }
                else {
                  FUN_0c27b9e0(param_1);
                  pcVar19 = *(code **)(pcVar19 + -0x14);
                  pcVar1 = (code *)(*pcVar19)(param_1,puVar21[0xf],puVar21[0xe]);
                }
                unaff_r9 = unaff_r9 + 1;
              }
              else if (uVar26 != 0) goto LAB_0c27a784;
              if (pcVar25 == pcVar2) goto LAB_0c27a7ac;
              pcVar1 = *(code **)pcVar2;
              pcVar19 = pcVar2;
            } while( true );
          }
          pcVar1 = (code *)FUN_0c27a114(puVar21[9],puVar21[6],puVar21[0x11],2);
        }
      }
      goto LAB_0c27a7b2;
    }
    iVar9 = *(int *)(param_1 + 0x14);
    if (pcVar25 != (code *)0x0) {
      unaff_r9 = (code *)0x0;
      uVar26 = 0;
      iVar13 = 0;
      puVar21[3] = 0;
      goto LAB_0c27aa70;
    }
LAB_0c27aa58:
    *(code **)(pcVar1 + 0x11c) = pcVar25;
    goto LAB_0c27aa5c;
  }
  piVar8 = (int *)FUN_0ca40254();
  if (*piVar8 != 4) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    puVar4 = (undefined4 *)*puVar4;
    if (puVar4 != (undefined4 *)0xb) {
      iVar13 = 0;
      pcVar23 = (code *)FUN_0ca3dfe4(0x2cbe50b4,0x5b7);
      *(undefined4 *)(pcVar19 + iVar13) = 0;
      *puVar4 = 0;
      uVar26 = *(uint *)(pcVar23 + 0x30);
      if (-1 < (int)(uVar26 << 0x1d)) {
        return pcVar23;
      }
      iVar13 = *(int *)(pcVar23 + 4);
      piVar8 = *(int **)(iVar13 + 0x210);
      while( true ) {
        while( true ) {
          if (piVar8 == (int *)0x0) {
            iVar13 = 0;
            puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2cbe50b4,0xa21);
            *(undefined4 *)(pcVar19 + iVar13) = 0;
            return (code *)*puVar4;
          }
          if (piVar8[8] <= *(int *)(pcVar23 + 0x44)) break;
          piVar8 = (int *)*piVar8;
        }
        if (*(int *)(pcVar23 + 0x44) <= piVar8[8]) break;
        piVar8 = (int *)piVar8[1];
      }
      *(uint *)(pcVar23 + 0x30) = uVar26 & 0xfffffffb;
      *(undefined4 *)(pcVar23 + 0x44) = 0xffffffff;
      *(undefined4 *)(pcVar23 + 0x34) = 0;
      if ((int)(uVar26 << 0x1c) < 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + -1;
      }
      iVar13 = *(int *)(pcVar23 + 0x3c);
      **(int **)(pcVar23 + 0x40) = iVar13;
      *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(pcVar23 + 0x40);
      iVar13 = *(int *)(pcVar23 + 4);
      if ((piVar8[6] != 0) || ((int *)piVar8[4] != piVar8 + 4)) {
        return pcVar23;
      }
      piVar17 = (int *)piVar8[1];
      if ((int *)*piVar8 == (int *)0x0) {
        piVar15 = (int *)piVar8[2];
        iVar9 = piVar8[3];
        if (piVar17 != (int *)0x0) goto LAB_0c279d62;
        if (piVar15 == (int *)0x0) goto LAB_0c279e82;
LAB_0c279d6a:
        piVar12 = (int *)*piVar15;
        if (piVar8 == piVar12) {
          *piVar15 = (int)piVar17;
        }
        if (piVar8 != piVar12) {
          piVar15[1] = (int)piVar17;
        }
      }
      else if (piVar17 == (int *)0x0) {
        piVar15 = (int *)piVar8[2];
        iVar9 = piVar8[3];
        piVar17 = (int *)*piVar8;
LAB_0c279d62:
        piVar17[2] = (int)piVar15;
        if (piVar15 != (int *)0x0) goto LAB_0c279d6a;
LAB_0c279e82:
        *(int **)(iVar13 + 0x210) = piVar17;
      }
      else {
        do {
          piVar12 = piVar17;
          piVar17 = (int *)*piVar12;
        } while ((int *)*piVar12 != (int *)0x0);
        piVar17 = (int *)piVar12[1];
        piVar15 = (int *)piVar12[2];
        iVar9 = piVar12[3];
        if (piVar17 != (int *)0x0) {
          piVar17[2] = (int)piVar15;
        }
        if (piVar15 == (int *)0x0) {
          *(int **)(iVar13 + 0x210) = piVar17;
        }
        else {
          piVar10 = (int *)*piVar15;
          if (piVar12 == piVar10) {
            *piVar15 = (int)piVar17;
          }
          if (piVar12 != piVar10) {
            piVar15[1] = (int)piVar17;
          }
        }
        if (piVar8 == (int *)piVar12[2]) {
          piVar15 = piVar12;
        }
        iVar5 = piVar8[1];
        iVar7 = piVar8[2];
        iVar11 = piVar8[3];
        *piVar12 = *piVar8;
        piVar12[1] = iVar5;
        piVar12[2] = iVar7;
        piVar12[3] = iVar11;
        puVar4 = (undefined4 *)piVar8[2];
        if (puVar4 == (undefined4 *)0x0) {
          *(int **)(iVar13 + 0x210) = piVar12;
        }
        else {
          piVar10 = (int *)*puVar4;
          if (piVar8 == piVar10) {
            *puVar4 = piVar12;
          }
          if (piVar8 != piVar10) {
            puVar4[1] = piVar12;
          }
        }
        *(int **)(*piVar8 + 8) = piVar12;
        piVar10 = piVar15;
        if (piVar8[1] != 0) {
          *(int **)(piVar8[1] + 8) = piVar12;
        }
        for (; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[2]) {
        }
      }
      if (iVar9 != 0) goto LAB_0c279d46;
      piVar12 = piVar15;
      if (piVar17 != (int *)0x0) goto LAB_0c279db0;
      while( true ) {
        piVar15 = *(int **)(iVar13 + 0x210);
        if (piVar15 == piVar17) goto joined_r0x0c279e14;
        piVar15 = (int *)*piVar12;
        if (piVar15 == piVar17) {
          piVar15 = (int *)piVar12[1];
          if (piVar15[3] == 1) {
            piVar15[3] = 0;
            piVar17 = (int *)piVar12[1];
            piVar12[3] = 1;
            iVar9 = *piVar17;
            piVar12[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar12;
            }
            puVar4 = (undefined4 *)piVar12[2];
            piVar17[2] = (int)puVar4;
            if (puVar4 == (undefined4 *)0x0) {
              *(int **)(iVar13 + 0x210) = piVar17;
            }
            else {
              piVar15 = (int *)*puVar4;
              if (piVar15 == piVar12) {
                *puVar4 = piVar17;
              }
              if (piVar15 != piVar12) {
                puVar4[1] = piVar17;
              }
            }
            *piVar17 = (int)piVar12;
            piVar15 = (int *)piVar12[1];
            piVar12[2] = (int)piVar17;
          }
          iVar9 = *piVar15;
          if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
            if ((piVar15[1] == 0) || (*(int *)(piVar15[1] + 0xc) == 0)) goto LAB_0c279da6;
          }
          else if ((piVar15[1] == 0) || (*(int *)(piVar15[1] + 0xc) == 0)) {
            *(undefined4 *)(iVar9 + 0xc) = 0;
            iVar5 = *piVar15;
            piVar15[3] = 1;
            iVar9 = *(int *)(iVar5 + 4);
            *piVar15 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar15;
            }
            piVar17 = (int *)piVar15[2];
            *(int **)(iVar5 + 8) = piVar17;
            if (piVar17 == (int *)0x0) {
              *(int *)(iVar13 + 0x210) = iVar5;
            }
            else {
              piVar10 = (int *)*piVar17;
              if (piVar15 == piVar10) {
                *piVar17 = iVar5;
              }
              if (piVar15 != piVar10) {
                piVar17[1] = iVar5;
              }
            }
            *(int **)(iVar5 + 4) = piVar15;
            piVar15[2] = iVar5;
            piVar15 = (int *)piVar12[1];
          }
          piVar15[3] = piVar12[3];
          piVar12[3] = 0;
          if (piVar15[1] != 0) {
            *(undefined4 *)(piVar15[1] + 0xc) = 0;
          }
          piVar17 = (int *)piVar12[1];
          iVar9 = *piVar17;
          piVar12[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar12;
          }
          puVar4 = (undefined4 *)piVar12[2];
          piVar17[2] = (int)puVar4;
          if (puVar4 == (undefined4 *)0x0) {
            *(int **)(iVar13 + 0x210) = piVar17;
          }
          else {
            piVar15 = (int *)*puVar4;
            if (piVar15 == piVar12) {
              *puVar4 = piVar17;
            }
            if (piVar15 != piVar12) {
              puVar4[1] = piVar17;
            }
          }
          *piVar17 = (int)piVar12;
          piVar12[2] = (int)piVar17;
          piVar15 = *(int **)(iVar13 + 0x210);
          goto joined_r0x0c279e14;
        }
        if (piVar15[3] == 1) {
          piVar15[3] = 0;
          iVar9 = *piVar12;
          piVar12[3] = 1;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar17 = (int *)piVar12[2];
          *(int **)(iVar9 + 8) = piVar17;
          if (piVar17 == (int *)0x0) {
            *(int *)(iVar13 + 0x210) = iVar9;
          }
          else {
            piVar15 = (int *)*piVar17;
            if (piVar15 == piVar12) {
              *piVar17 = iVar9;
            }
            if (piVar15 != piVar12) {
              piVar17[1] = iVar9;
            }
          }
          *(int **)(iVar9 + 4) = piVar12;
          piVar15 = (int *)*piVar12;
          piVar12[2] = iVar9;
        }
        iVar9 = *piVar15;
        if ((iVar9 != 0) && (*(int *)(iVar9 + 0xc) != 0)) break;
        iVar5 = piVar15[1];
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
          if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
            *(undefined4 *)(iVar5 + 0xc) = 0;
            piVar15[3] = 1;
            piVar17 = (int *)piVar15[1];
            iVar9 = *piVar17;
            piVar15[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar15;
            }
            puVar4 = (undefined4 *)piVar15[2];
            piVar17[2] = (int)puVar4;
            if (puVar4 == (undefined4 *)0x0) {
              *(int **)(iVar13 + 0x210) = piVar17;
            }
            else {
              piVar10 = (int *)*puVar4;
              if (piVar15 == piVar10) {
                *puVar4 = piVar17;
              }
              if (piVar15 != piVar10) {
                puVar4[1] = piVar17;
              }
            }
            *piVar17 = (int)piVar15;
            piVar15[2] = (int)piVar17;
            piVar15 = (int *)*piVar12;
          }
          break;
        }
LAB_0c279da6:
        piVar15[3] = 1;
        piVar15 = (int *)piVar12[2];
        piVar17 = piVar12;
LAB_0c279db0:
        piVar12 = piVar15;
        if (piVar17[3] != 0) {
          piVar17[3] = 0;
          goto LAB_0c279d46;
        }
      }
      piVar15[3] = piVar12[3];
      piVar12[3] = 0;
      if (*piVar15 != 0) {
        *(undefined4 *)(*piVar15 + 0xc) = 0;
      }
      iVar5 = *piVar12;
      iVar9 = *(int *)(iVar5 + 4);
      *piVar12 = iVar9;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar12;
      }
      piVar17 = (int *)piVar12[2];
      *(int **)(iVar5 + 8) = piVar17;
      if (piVar17 == (int *)0x0) {
        *(int *)(iVar13 + 0x210) = iVar5;
      }
      else {
        piVar15 = (int *)*piVar17;
        if (piVar12 == piVar15) {
          *piVar17 = iVar5;
        }
        if (piVar12 != piVar15) {
          piVar17[1] = iVar5;
        }
      }
      *(int **)(iVar5 + 4) = piVar12;
      piVar12[2] = iVar5;
      piVar15 = *(int **)(iVar13 + 0x210);
joined_r0x0c279e14:
      if (piVar15 != (int *)0x0) {
        piVar15[3] = 0;
      }
LAB_0c279d46:
      FUN_0c27bbcc(*(undefined4 *)(iVar13 + 0x214),piVar8[8]);
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar14 = *puVar4;
      (*pcRam200d2d88)(piVar8);
      pcVar23 = (code *)FUN_0ca40254();
      *(undefined4 *)pcVar23 = uVar14;
      return pcVar23;
    }
  }
  uVar26 = puVar21[0xd];
  if (pcVar25 != (code *)0x0) {
    uVar26 = puVar21[4];
  }
  pcVar1 = (code *)(uVar26 + 1);
  if (pcVar1 != (code *)0x0) goto LAB_0c27a916;
  goto LAB_0c27a6ce;
LAB_0c27a7ac:
  unaff_r8 = (code *)puVar21[8];
LAB_0c27a7b2:
  unaff_r8 = unaff_r8 + 1;
  unaff_r4 = unaff_r4 + 4;
  if ((code *)puVar21[0xc] == unaff_r8) goto code_r0x0c27a7c0;
  goto LAB_0c27a722;
code_r0x0c27a7c0:
  iVar9 = *(int *)(param_1 + 0x14);
  uVar16 = *puVar21;
  pcVar22 = (code *)puVar21[1];
  uVar24 = *(uint *)(iVar9 + 0x10);
  uVar26 = puVar21[7];
  *(code **)(iVar9 + 0x10) = unaff_r9 + uVar24;
  iVar13 = (int)unaff_r9 >> 0x1f;
  *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + iVar13 + (uint)CARRY4(uVar24,(uint)unaff_r9);
  pcVar1 = unaff_r9;
  if (uVar16 != 0) {
    iVar9 = *(int *)(param_1 + 0x14);
LAB_0c27aa70:
    puVar21[0xd] = puVar21[4];
    uVar24 = *(uint *)(iVar9 + 0x18);
    *(code **)(iVar9 + 0x18) = unaff_r9 + uVar24;
    *(uint *)(iVar9 + 0x1c) = iVar13 + *(int *)(iVar9 + 0x1c) + (uint)CARRY4(uVar24,(uint)unaff_r9);
    pcVar1 = unaff_r9;
  }
  if (uVar26 != 0) {
    uVar24 = puVar21[0x10];
    uVar26 = puVar21[9];
    FUN_0c27b9e0(param_1);
    pcVar1 = (code *)(**(code **)(param_1 + 0x168))(param_1,param_1 + 0x168,1);
    *(undefined4 *)(uVar24 + 0x11c) = 0;
    goto LAB_0c27a818;
  }
  *(undefined4 *)(puVar21[0x10] + 0x11c) = 0;
  if (puVar21[3] != 0) goto LAB_0c27a810;
  unaff_r9 = pcVar1;
  if (pcVar1 == (code *)0x0) {
LAB_0c27aa5c:
    if (puVar21[0xd] == 0) goto LAB_0c27a810;
    if (puVar21[0xd] != 0xffffffff) {
LAB_0c27a91c:
      uVar26 = puVar21[10] + (puVar21[5] - *(int *)(param_1 + 0x158));
      puVar21[0xd] = uVar26;
      if ((int)uVar26 < 1) goto LAB_0c27a810;
      pcVar25 = (code *)0x0;
      puVar21[10] = uVar26;
      goto LAB_0c27a65c;
    }
LAB_0c27a6ce:
    puVar21[0xd] = 0xffffffff;
  }
  else {
    if ((puVar21[0xc] != 8) || (uVar26 = puVar21[2], puVar21[2] = uVar26 - 1, uVar26 - 1 == 0))
    goto LAB_0c27a810;
    puVar21[0xd] = puVar21[3];
  }
  pcVar25 = (code *)0x0;
  goto LAB_0c27a65c;
}


