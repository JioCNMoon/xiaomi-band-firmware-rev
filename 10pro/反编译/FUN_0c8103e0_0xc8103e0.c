// FUN_0c8103e0 @ 0xc8103e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8103e0(int param_1,int *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int *extraout_r1;
  byte *extraout_r1_00;
  undefined4 *puVar11;
  byte *pbVar12;
  int *piVar13;
  byte bVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint unaff_r10;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  int iStack_44;
  byte *pbStack_40;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar11 = (undefined4 *)*param_2;
  pbVar15 = (byte *)*puVar11;
  iVar7 = puVar11[1];
  pbVar8 = (byte *)puVar11[2];
  if (pbVar15 != pbVar8) {
    uVar9 = (uint)*pbVar15;
    if (uVar9 == 0x2d) {
      *puVar11 = pbVar15 + 1;
      puVar11 = (undefined4 *)*param_2;
      pbVar16 = (byte *)*puVar11;
      pbVar8 = (byte *)puVar11[2];
      if (pbVar8 == pbVar16) goto LAB_0c810536;
      iStack_34 = 1;
      uVar9 = (uint)*pbVar16;
      pbVar8 = pbVar16;
    }
    else {
      iStack_34 = 0;
      pbVar8 = pbVar15;
    }
    if (uVar9 == 0x30) {
      unaff_r5 = (byte *)0x0;
      uVar9 = 0;
      uVar25 = 0;
      bVar21 = false;
      unaff_r10 = 0;
      *puVar11 = pbVar8 + 1;
      pbVar16 = (byte *)*param_2;
      iStack_44 = 0;
      pbStack_40 = (byte *)0x0;
      unaff_r4 = *(byte **)pbVar16;
      pbVar8 = *(byte **)(pbVar16 + 8);
      goto LAB_0c8106a2;
    }
    if (uVar9 - 0x31 < 9) {
      *puVar11 = pbVar8 + 1;
      pbVar16 = (byte *)*param_2;
      unaff_r4 = *(byte **)pbVar16;
      unaff_r5 = (byte *)(*pbVar8 - 0x30);
      if (iStack_34 != 0) {
        pbVar8 = *(byte **)(pbVar16 + 8);
        if (pbVar8 != unaff_r4) {
          unaff_r10 = 0;
          pbVar12 = (byte *)0xccccccc;
          goto LAB_0c810454;
        }
        param_2 = *(int **)(param_3 + 0x24);
        pbVar8 = *(byte **)(param_3 + 0x28);
        pbVar16 = (byte *)(param_2 + 4);
        goto LAB_0c810650;
      }
      pbVar8 = *(byte **)(pbVar16 + 8);
      if (unaff_r4 == pbVar8) {
        param_2 = *(int **)(param_3 + 0x24);
        pbVar8 = *(byte **)(param_3 + 0x28);
        pbVar16 = (byte *)(param_2 + 4);
        goto LAB_0c8109a8;
      }
      unaff_r10 = 0;
      while( true ) {
        if (9 < *unaff_r4 - 0x30) {
          uVar25 = 0;
          bVar21 = false;
          uVar9 = 0;
          iStack_44 = 0;
          pbStack_40 = (byte *)0x0;
          goto LAB_0c8106a2;
        }
        if (((byte *)0x19999998 < unaff_r5) &&
           ((unaff_r5 != (byte *)0x19999999 || (0x35 < *unaff_r4)))) break;
        *(byte **)pbVar16 = unaff_r4 + 1;
        bVar14 = *unaff_r4;
        pbVar16 = (byte *)*param_2;
        unaff_r4 = *(byte **)pbVar16;
        unaff_r5 = (byte *)((int)unaff_r5 * 10 + -0x30 + (uint)bVar14);
        pbVar8 = *(byte **)(pbVar16 + 8);
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == pbVar8) goto LAB_0c810484;
      }
      uVar9 = 0;
      pbStack_40 = unaff_r5;
      if (unaff_r4 == pbVar8) {
        param_2 = *(int **)(param_3 + 0x24);
        pbVar8 = *(byte **)(param_3 + 0x28);
        pbVar16 = (byte *)(param_2 + 4);
        goto LAB_0c81095a;
      }
      pbVar12 = (byte *)0x99999999;
      do {
        if (9 < *unaff_r4 - 0x30) {
          bVar21 = false;
          uVar25 = 0;
          iStack_44 = 1;
          goto LAB_0c8106a2;
        }
        if (0x19999999 < uVar9 || uVar9 + 0xe6666667 < (uint)((byte *)0x99999998 < pbStack_40)) {
          if (uVar9 != 0x19999999 || pbStack_40 != (byte *)0x99999999) goto LAB_0c810a02;
          if (0x35 < *unaff_r4) {
            uVar25 = 0x43b999999999999a;
            pbVar17 = pbVar16;
            goto LAB_0c810a1a;
          }
        }
        *(byte **)pbVar16 = unaff_r4 + 1;
        bVar21 = CARRY4((int)pbStack_40 * 4,(uint)pbStack_40);
        uVar1 = (int)pbStack_40 * 5;
        uVar3 = (uint)pbStack_40 >> 0x1e;
        pbVar16 = (byte *)*param_2;
        uVar20 = (int)pbStack_40 * 10;
        pbStack_40 = (byte *)((*unaff_r4 - 0x30) + uVar20);
        uVar9 = (uVar9 + (uVar9 << 2 | uVar3) + (uint)bVar21) * 2 + (uint)CARRY4(uVar1,uVar1) +
                (uint)CARRY4(*unaff_r4 - 0x30,uVar20);
        pbVar8 = *(byte **)(pbVar16 + 8);
        unaff_r4 = *(byte **)pbVar16;
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == pbVar8) {
          iStack_44 = 1;
          goto LAB_0c81048c;
        }
      } while( true );
    }
  }
LAB_0c810536:
  pbVar16 = (byte *)(uint)*(byte *)(param_1 + 0x18);
  if (pbVar16 == (byte *)0x0) {
    *(int *)(param_1 + 0x1c) = (int)pbVar8 - puVar11[1];
    *(undefined1 *)(param_1 + 0x18) = 3;
    return;
  }
  FUN_0c124180(0x2cc87374,0x4b2,0);
  piVar10 = extraout_r1;
LAB_0c810ba6:
  iVar4 = *(int *)(pbVar16 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(pbVar16 + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      *(undefined4 *)(param_3 + 0x18) = uVar5;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      param_2 = *(int **)(param_3 + 0x24);
      iVar4 = *(int *)(param_3 + 0x20);
    }
    piVar10 = *(int **)(param_3 + 0x2c);
  }
  else {
    piVar10 = (int *)((int)piVar10 + (((uint)((int)piVar10 + (1 - iVar4)) >> 1) - iVar4));
  }
  param_2 = (int *)((int)param_2 - iVar4);
  piVar19 = param_2 + 4;
  if (param_2 + 4 < piVar10) {
    piVar19 = piVar10;
  }
  if (piVar19 == (int *)0x0) {
    aod_alarm_cb();
    param_3[0x20] = 0;
    param_3[0x21] = 0;
    param_3[0x22] = 0;
    param_3[0x23] = 0;
    *(int **)(param_3 + 0x24) = param_2;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    param_3[0x2a] = 0;
    param_3[0x2b] = 0;
  }
  else {
    iVar4 = power_event_report_callback(iVar4,piVar19);
    param_2 = (int *)((int)param_2 + iVar4);
    piVar13 = param_2 + 4;
    *(int **)(param_3 + 0x24) = param_2;
    *(int **)(param_3 + 0x28) = (int *)(iVar4 + (int)piVar19);
    *(int *)(param_3 + 0x20) = iVar4;
    if (piVar13 <= (int *)(iVar4 + (int)piVar19)) goto LAB_0c8108e0;
  }
LAB_0c810be8:
  pbVar8 = param_3;
  FUN_0c124180(0x2cc8eb74,0x81,0);
  do {
    FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
    pbVar12 = (byte *)0x0;
    uVar25 = FUN_0c124180(0x2cc87374,0x52b);
    do {
      pbVar16 = (byte *)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 == 0x39) break;
      do {
        *(byte **)pbVar16 = unaff_r4 + 1;
        bVar14 = *unaff_r4;
        pbVar16 = (byte *)*param_2;
        unaff_r4 = *(byte **)pbVar16;
        unaff_r5 = (byte *)((int)unaff_r5 * 10 + -0x30 + (uint)bVar14);
        pbVar8 = *(byte **)(pbVar16 + 8);
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == pbVar8) goto LAB_0c810484;
LAB_0c810454:
        uVar25 = CONCAT44(pbVar16,(uint)*unaff_r4);
        if (9 < *unaff_r4 - 0x30) {
          uVar25 = 0;
          bVar21 = false;
          uVar9 = 0;
          iStack_44 = 0;
          pbStack_40 = (byte *)0x0;
          goto LAB_0c8106a2;
        }
      } while (unaff_r5 < pbVar12);
    } while (unaff_r5 == pbVar12);
    uVar9 = 0;
    pbStack_40 = unaff_r5;
    if (unaff_r4 == pbVar8) goto LAB_0c810e46;
    pbVar12 = (byte *)0xcccccccc;
    uVar3 = 0xccccccc;
    while (uVar24 = (ulonglong)CONCAT14(*unaff_r4,uVar3), *unaff_r4 - 0x30 < 10) {
      uVar20 = uVar9;
      if (uVar3 < uVar9 || uVar9 - uVar3 < (uint)((byte *)0xcccccccb < pbStack_40)) {
        do {
          uVar9 = uVar20;
          uVar3 = (uint)uVar24;
          if (uVar9 == uVar3 && pbStack_40 == pbVar12) {
            if ((int)(uVar24 >> 0x20) != 0x39) break;
            uVar25 = 0x43a999999999999a;
            pbVar17 = pbVar16;
          }
          else {
LAB_0c810a02:
            uVar25 = FUN_0c67de40(pbStack_40,uVar9);
            pbVar17 = pbVar16;
          }
LAB_0c810a1a:
          pbVar16 = unaff_r4;
          uVar3 = unaff_r10;
          if (pbVar8 == unaff_r4) goto LAB_0c810a78;
          while( true ) {
            uVar20 = (uint)((ulonglong)uVar25 >> 0x20);
            if (9 < *pbVar16 - 0x30) {
              bVar21 = true;
              iStack_44 = 1;
              unaff_r4 = pbVar16;
              pbVar16 = pbVar17;
              goto LAB_0c8106a2;
            }
            iVar4 = FUN_0c67e3b8((int)uVar25,uVar20,0x99999999,0x7fb99999);
            if (iVar4 != 0) break;
            uVar25 = _fusion_async_cb((int)uVar25,uVar20,0,0x40240000);
            *(byte **)pbVar17 = pbVar16 + 1;
            uVar23 = FUN_0c67ddd8(*pbVar16 - 0x30);
            uVar25 = fusion_center_subscribe_all
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
            pbVar17 = (byte *)*param_2;
            pbVar8 = *(byte **)(pbVar17 + 8);
            pbVar16 = *(byte **)pbVar17;
            uVar3 = uVar9;
            if (*(byte **)pbVar17 == pbVar8) goto LAB_0c810a78;
          }
          pbVar8 = (byte *)(uint)*(byte *)(param_1 + 0x18);
          if (pbVar8 == (byte *)0x0) goto LAB_0c81087a;
          unaff_r4 = (byte *)0x0;
          pbStack_40 = (byte *)0xc810aa9;
          uVar24 = FUN_0c124180(0x2cc87374,0x4d3);
          unaff_r5 = pbVar17;
          unaff_r10 = uVar9;
        } while( true );
      }
      *(byte **)pbVar16 = unaff_r4 + 1;
      bVar21 = CARRY4((int)pbStack_40 * 4,(uint)pbStack_40);
      uVar2 = (int)pbStack_40 * 5;
      uVar20 = (uint)pbStack_40 >> 0x1e;
      pbVar16 = (byte *)*param_2;
      uVar1 = (int)pbStack_40 * 10;
      pbStack_40 = (byte *)((*unaff_r4 - 0x30) + uVar1);
      uVar9 = (uVar9 + (uVar9 << 2 | uVar20) + (uint)bVar21) * 2 + (uint)CARRY4(uVar2,uVar2) +
              (uint)CARRY4(*unaff_r4 - 0x30,uVar1);
      pbVar8 = *(byte **)(pbVar16 + 8);
      unaff_r4 = *(byte **)pbVar16;
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r4 == pbVar8) {
        iStack_44 = iStack_34;
        goto LAB_0c81048c;
      }
    }
    uVar25 = 0;
    iStack_44 = iStack_34;
    bVar21 = false;
LAB_0c8106a2:
    if (unaff_r4 == pbVar8) {
      uVar3 = unaff_r10;
      if (!bVar21) goto LAB_0c81048c;
LAB_0c810a78:
      unaff_r10 = uVar3;
      iVar4 = 0;
      goto LAB_0c810a7a;
    }
    bVar14 = *unaff_r4;
    if (bVar14 != 0x2e) {
      iVar18 = 0;
LAB_0c810786:
      if ((bVar14 != 0x65) && (bVar14 != 0x45)) {
        pbVar12 = unaff_r5;
        if (bVar21) goto LAB_0c810ad4;
        goto LAB_0c81048c;
      }
      unaff_r4 = unaff_r4 + 1;
      *(byte **)pbVar16 = unaff_r4;
      if (!bVar21) {
        if (iStack_44 == 0) {
          uVar25 = FUN_0c67ddb8(unaff_r5);
        }
        else {
          uVar25 = FUN_0c67de40(pbStack_40,uVar9);
        }
      }
      pbVar8 = (byte *)*param_2;
      pbVar12 = *(byte **)pbVar8;
      pbVar16 = *(byte **)(pbVar8 + 8);
      if (pbVar12 != *(byte **)(pbVar8 + 8)) {
        uVar3 = (uint)*pbVar12;
        if (uVar3 == 0x2b) {
          bVar21 = false;
LAB_0c8107be:
          *(byte **)pbVar8 = pbVar12 + 1;
          pbVar8 = (byte *)*param_2;
          pbVar16 = *(byte **)pbVar8;
          if ((pbVar16 == *(byte **)(pbVar8 + 8)) || (9 < *pbVar16 - 0x30)) goto LAB_0c810938;
          *(byte **)pbVar8 = pbVar16 + 1;
          iVar4 = *pbVar16 - 0x30;
          if (bVar21) {
            puVar11 = (undefined4 *)*param_2;
            pbVar8 = (byte *)*puVar11;
            if ((byte *)puVar11[2] != pbVar8) goto LAB_0c8107fa;
            goto LAB_0c81088c;
          }
        }
        else {
          if (uVar3 == 0x2d) {
            bVar21 = true;
            goto LAB_0c8107be;
          }
          pbVar16 = pbVar12;
          if (9 < uVar3 - 0x30) goto LAB_0c810938;
          *(byte **)pbVar8 = pbVar12 + 1;
          iVar4 = *pbVar12 - 0x30;
        }
        goto LAB_0c81084a;
      }
LAB_0c810938:
      if (*(char *)(param_1 + 0x18) == '\0') {
        *(int *)(param_1 + 0x1c) = (int)pbVar16 - *(int *)(pbVar8 + 4);
        *(undefined1 *)(param_1 + 0x18) = 0xf;
        return;
      }
      goto LAB_0c810bfe;
    }
    *(byte **)pbVar16 = unaff_r4 + 1;
    pbVar16 = (byte *)*param_2;
    unaff_r4 = *(byte **)pbVar16;
    pbVar8 = *(byte **)(pbVar16 + 8);
    if ((unaff_r4 != pbVar8) && (bVar14 = *unaff_r4, (byte)(bVar14 - 0x30) < 10)) {
      if (!bVar21) {
        if (iStack_44 == 0) {
          uVar25 = FUN_0c67ddb8(unaff_r5);
        }
        else {
          uVar25 = FUN_0c67de40(pbStack_40,uVar9);
        }
      }
      iVar18 = 0;
      while( true ) {
        uStack_2c = (undefined4)((ulonglong)uVar25 >> 0x20);
        uStack_30 = (undefined4)uVar25;
        if (9 < (byte)(bVar14 - 0x30)) break;
        if ((int)unaff_r10 < 0x11) {
          uVar25 = _fusion_async_cb(uStack_30,uStack_2c,0,0x40240000);
          *(byte **)pbVar16 = unaff_r4 + 1;
          uVar23 = FUN_0c67ddd8(*unaff_r4 - 0x30);
          uVar25 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar25,
                              (int)((ulonglong)uVar25 >> 0x20));
          iVar18 = iVar18 + -1;
          iVar4 = FUN_0c67e3cc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
          if (iVar4 != 0) {
            unaff_r10 = unaff_r10 + 1;
          }
        }
        else {
          *(byte **)pbVar16 = unaff_r4 + 1;
        }
        pbVar16 = (byte *)*param_2;
        unaff_r4 = *(byte **)pbVar16;
        pbVar8 = *(byte **)(pbVar16 + 8);
        pbVar12 = pbVar16;
        if (unaff_r4 == pbVar8) goto LAB_0c810ad4;
        bVar14 = *unaff_r4;
      }
      pbVar12 = unaff_r5;
      if (unaff_r4 != pbVar8) {
        bVar21 = true;
        bVar14 = *unaff_r4;
        goto LAB_0c810786;
      }
LAB_0c810ad4:
      unaff_r5 = pbVar12;
      iVar4 = 0;
      goto LAB_0c81088e;
    }
    pbVar8 = (byte *)(uint)*(byte *)(param_1 + 0x18);
    if (pbVar8 == (byte *)0x0) {
      *(int *)(param_1 + 0x1c) = (int)unaff_r4 - *(int *)(pbVar16 + 4);
      *(undefined1 *)(param_1 + 0x18) = 0xe;
      return;
    }
  } while( true );
LAB_0c810484:
  uVar9 = 0;
  iStack_44 = 0;
  pbStack_40 = (byte *)0x0;
LAB_0c81048c:
  param_2 = *(int **)(param_3 + 0x24);
  pbVar8 = *(byte **)(param_3 + 0x28);
  pbVar16 = (byte *)(param_2 + 4);
  if (iStack_44 == 0) {
    if (iStack_34 == 0) {
LAB_0c8109a8:
      if (pbVar8 < pbVar16) {
        iVar4 = *(int *)(param_3 + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(param_3 + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            *(undefined4 *)(param_3 + 0x1c) = uVar5;
            param_2 = *(int **)(param_3 + 0x24);
            iVar4 = *(int *)(param_3 + 0x20);
          }
          pbVar8 = *(byte **)(param_3 + 0x2c);
        }
        else {
          pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
        }
        param_2 = (int *)((int)param_2 - iVar4);
        unaff_r4 = (byte *)(param_2 + 4);
        if (param_2 + 4 < pbVar8) {
          unaff_r4 = pbVar8;
        }
        if (unaff_r4 == (byte *)0x0) goto LAB_0c810d68;
        iVar4 = power_event_report_callback(iVar4,unaff_r4);
        param_2 = (int *)((int)param_2 + iVar4);
        unaff_r4 = unaff_r4 + iVar4;
        pbVar16 = (byte *)(param_2 + 4);
        *(int *)(param_3 + 0x20) = iVar4;
        *(int **)(param_3 + 0x24) = param_2;
        *(byte **)(param_3 + 0x28) = unaff_r4;
        if (unaff_r4 < pbVar16) goto LAB_0c810be8;
      }
      *(byte **)(param_3 + 0x24) = pbVar16;
      if (param_2 == (int *)0x0) {
        return;
      }
      if ((int)unaff_r5 < 0) {
        uVar6 = 0x1d6;
      }
      else {
        uVar6 = 0x1f6;
      }
      param_2[3] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = (int)unaff_r5;
      *(undefined2 *)((int)param_2 + 0xe) = uVar6;
      return;
    }
LAB_0c810650:
    if (pbVar16 <= pbVar8) goto LAB_0c810656;
    goto LAB_0c810c26;
  }
  if (iStack_34 == 0) {
LAB_0c81095a:
    if (pbVar8 < pbVar16) {
      iVar4 = *(int *)(param_3 + 0x20);
      if (iVar4 == 0) {
        if (*(int *)(param_3 + 0x18) == 0) {
          uVar5 = FUN_0c689664(1);
          *(undefined4 *)(param_3 + 0x18) = uVar5;
          *(undefined4 *)(param_3 + 0x1c) = uVar5;
          param_2 = *(int **)(param_3 + 0x24);
          iVar4 = *(int *)(param_3 + 0x20);
        }
        pbVar8 = *(byte **)(param_3 + 0x2c);
      }
      else {
        pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
      }
      param_2 = (int *)((int)param_2 - iVar4);
      unaff_r4 = (byte *)(param_2 + 4);
      if (param_2 + 4 < pbVar8) {
        unaff_r4 = pbVar8;
      }
      if (unaff_r4 == (byte *)0x0) goto LAB_0c810d68;
      iVar4 = power_event_report_callback(iVar4,unaff_r4);
      param_2 = (int *)((int)param_2 + iVar4);
      unaff_r4 = unaff_r4 + iVar4;
      pbVar16 = (byte *)(param_2 + 4);
      *(int **)(param_3 + 0x24) = param_2;
      *(byte **)(param_3 + 0x28) = unaff_r4;
      *(int *)(param_3 + 0x20) = iVar4;
      if (unaff_r4 < pbVar16) goto LAB_0c810be8;
    }
    *(byte **)(param_3 + 0x24) = pbVar16;
    if (param_2 == (int *)0x0) {
      return;
    }
    *param_2 = (int)pbStack_40;
    param_2[1] = uVar9;
    param_2[2] = 0;
    param_2[3] = 0;
    if ((int)uVar9 < 0) {
      *(undefined2 *)((int)param_2 + 0xe) = 0x116;
      return;
    }
    goto joined_r0x0c810986;
  }
  goto LAB_0c8104a6;
LAB_0c8107fa:
  if (9 < *pbVar8 - 0x30) goto LAB_0c81088c;
  *puVar11 = pbVar8 + 1;
  iVar4 = (*pbVar8 - 0x30) + iVar4 * 10;
  if (iVar4 < 0xccccccc) {
    puVar11 = (undefined4 *)*param_2;
    pbVar8 = (byte *)*puVar11;
    pbVar16 = (byte *)puVar11[2];
  }
  else {
    while( true ) {
      puVar11 = (undefined4 *)*param_2;
      pbVar8 = (byte *)*puVar11;
      pbVar16 = (byte *)puVar11[2];
      if (pbVar8 == pbVar16) goto LAB_0c81088c;
      unaff_r5 = (byte *)(*pbVar8 - 0x30);
      if ((byte *)0x9 < unaff_r5) break;
      *puVar11 = pbVar8 + 1;
    }
  }
  if (pbVar8 == pbVar16) goto LAB_0c81088c;
  goto LAB_0c8107fa;
LAB_0c81084a:
  do {
    puVar11 = (undefined4 *)*param_2;
    pbVar8 = (byte *)*puVar11;
    if ((pbVar8 == (byte *)puVar11[2]) || (9 < *pbVar8 - 0x30)) goto LAB_0c81088e;
    *puVar11 = pbVar8 + 1;
    iVar4 = (*pbVar8 - 0x30) + iVar4 * 10;
  } while (iVar4 <= 0x134 - iVar18);
  if (*(char *)(param_1 + 0x18) == '\0') {
LAB_0c81087a:
    *(int *)(param_1 + 0x1c) = (int)pbVar15 - iVar7;
    *(undefined1 *)(param_1 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  pbVar8 = extraout_r1_00;
LAB_0c810c26:
  iVar4 = *(int *)(param_3 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      *(undefined4 *)(param_3 + 0x18) = uVar5;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      param_2 = *(int **)(param_3 + 0x24);
      iVar4 = *(int *)(param_3 + 0x20);
    }
    pbVar8 = *(byte **)(param_3 + 0x2c);
  }
  else {
    pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
  }
  param_2 = (int *)((int)param_2 - iVar4);
  unaff_r4 = (byte *)(param_2 + 4);
  if (param_2 + 4 < pbVar8) {
    unaff_r4 = pbVar8;
  }
  if (unaff_r4 != (byte *)0x0) {
    iVar4 = power_event_report_callback(iVar4,unaff_r4);
    param_2 = (int *)((int)param_2 + iVar4);
    unaff_r4 = unaff_r4 + iVar4;
    pbVar16 = (byte *)(param_2 + 4);
    *(int *)(param_3 + 0x20) = iVar4;
    *(int **)(param_3 + 0x24) = param_2;
    *(byte **)(param_3 + 0x28) = unaff_r4;
    if (unaff_r4 < pbVar16) goto LAB_0c810be8;
LAB_0c810656:
    *(byte **)(param_3 + 0x24) = pbVar16;
    if (param_2 == (int *)0x0) {
      return;
    }
    if ((int)unaff_r5 < 1) {
      uVar6 = 0x1f6;
    }
    else {
      uVar6 = 0xb6;
    }
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = -(int)unaff_r5;
    param_2[1] = -(int)unaff_r5 >> 0x1f;
    *(undefined2 *)((int)param_2 + 0xe) = uVar6;
    return;
  }
  goto LAB_0c810d68;
LAB_0c810a7a:
  uStack_2c = (undefined4)((ulonglong)uVar25 >> 0x20);
  uStack_30 = (undefined4)uVar25;
  uVar25 = _fusion_async_cb(uStack_30,uStack_2c,*(undefined4 *)(iVar4 * 8 + 0x2cda1bf8),
                            *(undefined4 *)(iVar4 * 8 + 0x2cda1bfc));
LAB_0c8108c6:
  unaff_r5 = (byte *)((ulonglong)uVar25 >> 0x20);
  unaff_r4 = (byte *)uVar25;
  if (iStack_34 != 0) {
    unaff_r5 = unaff_r5 + -0x80000000;
  }
  param_2 = *(int **)(param_3 + 0x24);
  piVar10 = *(int **)(param_3 + 0x28);
  piVar13 = param_2 + 4;
  pbVar16 = param_3;
  if (piVar13 <= piVar10) {
LAB_0c8108e0:
    *(int **)(param_3 + 0x24) = piVar13;
    if (param_2 != (int *)0x0) {
      param_2[2] = 0;
      param_2[3] = 0;
      *param_2 = (int)unaff_r4;
      param_2[1] = (int)unaff_r5;
      *(undefined2 *)((int)param_2 + 0xe) = 0x216;
    }
    return;
  }
  goto LAB_0c810ba6;
LAB_0c81088c:
  iVar4 = -iVar4;
LAB_0c81088e:
  uStack_2c = (undefined4)((ulonglong)uVar25 >> 0x20);
  uStack_30 = (undefined4)uVar25;
  iVar4 = iVar4 + iVar18;
  if (iVar4 + 0x134 < 0 != SCARRY4(iVar4,0x134)) {
    if (iVar4 + 0x268 < 0 == SCARRY4(iVar4,0x268)) {
      uVar25 = _fusion_center_update_image(uStack_30,uStack_2c,0x85ebc8a0,0x7fe1ccf3);
      iVar4 = (-0x134 - iVar4) * 8;
      uVar25 = _fusion_center_update_image
                         ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                          *(undefined4 *)(iVar4 + 0x2cda1bf8),*(undefined4 *)(iVar4 + 0x2cda1bfc));
    }
    else {
      uVar25 = 0;
    }
    goto LAB_0c8108c6;
  }
  if (iVar4 < 0) {
    uVar25 = _fusion_center_update_image
                       (uStack_30,uStack_2c,*(undefined4 *)(iVar4 * -8 + 0x2cda1bf8),
                        *(undefined4 *)(iVar4 * -8 + 0x2cda1bfc));
    goto LAB_0c8108c6;
  }
  if (iVar4 < 0x135) goto LAB_0c810a7a;
  FUN_0c124180(0x2cc873ec,0x30,0);
LAB_0c810e46:
  param_2 = *(int **)(param_3 + 0x24);
  pbVar8 = *(byte **)(param_3 + 0x28);
  pbVar16 = (byte *)(param_2 + 4);
LAB_0c8104a6:
  if (pbVar8 < pbVar16) {
    iVar4 = *(int *)(param_3 + 0x20);
    if (iVar4 == 0) {
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar5 = FUN_0c689664(1);
        *(undefined4 *)(param_3 + 0x18) = uVar5;
        *(undefined4 *)(param_3 + 0x1c) = uVar5;
        param_2 = *(int **)(param_3 + 0x24);
        iVar4 = *(int *)(param_3 + 0x20);
      }
      pbVar8 = *(byte **)(param_3 + 0x2c);
    }
    else {
      pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar4)) >> 1) - iVar4);
    }
    param_2 = (int *)((int)param_2 - iVar4);
    unaff_r4 = (byte *)(param_2 + 4);
    if (param_2 + 4 < pbVar8) {
      unaff_r4 = pbVar8;
    }
    if (unaff_r4 == (byte *)0x0) {
LAB_0c810d68:
      aod_alarm_cb();
      *(byte **)(param_3 + 0x20) = unaff_r4;
      *(int **)(param_3 + 0x24) = param_2;
      *(byte **)(param_3 + 0x28) = unaff_r4;
      goto LAB_0c810be8;
    }
    iVar4 = power_event_report_callback(iVar4,unaff_r4);
    param_2 = (int *)((int)param_2 + iVar4);
    unaff_r4 = unaff_r4 + iVar4;
    pbVar16 = (byte *)(param_2 + 4);
    *(int **)(param_3 + 0x24) = param_2;
    *(byte **)(param_3 + 0x28) = unaff_r4;
    *(int *)(param_3 + 0x20) = iVar4;
    if (unaff_r4 < pbVar16) goto LAB_0c810be8;
  }
  *(byte **)(param_3 + 0x24) = pbVar16;
  if (param_2 == (int *)0x0) {
    return;
  }
  param_2[2] = 0;
  param_2[3] = 0;
  bVar21 = pbStack_40 != (byte *)0x0;
  pbStack_40 = (byte *)-(int)pbStack_40;
  uVar9 = -uVar9 - (uint)bVar21;
  *param_2 = (int)pbStack_40;
  param_2[1] = uVar9;
  if ((int)uVar9 < 0) {
    bVar22 = SBORROW4(uVar9,-1) != SBORROW4(uVar9 + 1,(uint)(pbStack_40 < (byte *)0x80000000));
    iVar7 = (uVar9 + 1) - (uint)(pbStack_40 < (byte *)0x80000000);
    bVar21 = iVar7 < 0;
    if (bVar21 != bVar22) {
      iVar7 = 0x96;
    }
    uVar6 = (undefined2)iVar7;
    if (bVar21 == bVar22) {
      uVar6 = 0xb6;
    }
    *(undefined2 *)((int)param_2 + 0xe) = uVar6;
    return;
  }
joined_r0x0c810986:
  if (uVar9 != 0) {
    *(undefined2 *)((int)param_2 + 0xe) = 0x196;
    return;
  }
  if (pbStack_40 < (byte *)0x80000000) {
    *(undefined2 *)((int)param_2 + 0xe) = 0x1f6;
    return;
  }
  *(undefined2 *)((int)param_2 + 0xe) = 0x1d6;
  return;
}


