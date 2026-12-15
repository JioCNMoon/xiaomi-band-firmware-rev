// FUN_0c83bc60 @ 0xc83bc60  (thumb)

void FUN_0c83bc60(int param_1)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  char *pcVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined4 uStack_170;
  undefined2 uStack_168;
  undefined2 uStack_164;
  undefined1 uStack_162;
  undefined1 uStack_161;
  int iStack_160;
  undefined4 uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  char *pcStack_b8;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  char *pcStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [7];
  
  if (param_1 == 0) {
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2cc4576c,0x2ccbb310);
    return;
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2cc4578c,0x2ccbb310);
    return;
  }
  pcVar16 = *(char **)(param_1 + 0x114);
  if (*pcVar16 != '\n') {
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2cc44740,0x2ccbb310);
    return;
  }
  uStack_cc = (uint)(byte)pcVar16[1];
  uStack_d0 = 0x2cdeee00;
  FUN_0ca4ef40(6,0,0x2ccb42d4,0x2ccbb310);
  switch(pcVar16[1]) {
  case '\0':
    if (*(short *)(pcVar16 + 8) != 1) {
      uStack_d0 = 0x2cdeee00;
      FUN_0ca4ef40(3,0,0x2ccb42f8,0x2ccbb310);
      return;
    }
    piStack_94 = (int *)0x20115d50;
    if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
      pcVar10 = (char *)(**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x30))
                                  (*(undefined4 *)(pcVar16 + 0x18));
      if (pcVar10 == (char *)0x0) {
        uStack_98 = 0x2cdeede8;
        uStack_d0 = 0x2cdeede8;
        FUN_0ca4ef40(6,0,0x2ccb4330,0x2ccbb310);
        pcVar10 = (char *)FUN_0c83bb5c();
        if (pcVar10 == (char *)0x0) {
          uStack_d0 = uStack_98;
          FUN_0ca4ef40(4,0,0x2ccb4350,0x2ccbb310);
          return;
        }
      }
      else {
        uStack_98 = 0x2cdeede8;
      }
      FUN_0c83d578(pcVar10 + 0xa4,*(undefined4 *)(pcVar16 + 0x18),0x20);
      if ((*(char **)(pcVar16 + 0x10) == (char *)0x0) || (**(char **)(pcVar16 + 0x10) == '\0')) {
        if ((*(char **)(pcVar16 + 0x14) != (char *)0x0) && (**(char **)(pcVar16 + 0x14) != '\0')) {
code_r0x0c83c0fa:
          pcVar20 = pcVar10 + 99;
          iVar8 = FUN_0c83d544(pcVar20);
          if (iVar8 != 0) {
            FUN_0c83d578(pcVar20,*(undefined4 *)(pcVar16 + 0x14),0x40);
            goto code_r0x0c83c114;
          }
          FUN_0c83d578(pcVar20,*(undefined4 *)(pcVar16 + 0x14),0x40);
        }
      }
      else {
        iVar8 = FUN_0c83d544(pcVar10 + 0x22);
        FUN_0c83d578(pcVar10 + 0x22,*(undefined4 *)(pcVar16 + 0x10),0x40);
        pcVar20 = *(char **)(pcVar16 + 0x14);
        if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
          if (iVar8 == 0) goto code_r0x0c83c11e;
        }
        else {
          if (iVar8 == 0) goto code_r0x0c83c0fa;
          FUN_0c83d578(pcVar10 + 99,pcVar20,0x40);
        }
code_r0x0c83c114:
        (**(code **)(*(int *)(*piStack_94 + 0x60) + 8))();
      }
code_r0x0c83c11e:
      FUN_0c83d578(pcVar10 + 1,*(undefined4 *)(pcVar16 + 0xc),0x20);
      iVar8 = *piStack_94;
      *pcVar10 = pcVar16[0x1d];
      (*(code *)**(undefined4 **)(iVar8 + 0x60))(pcVar10);
      *(undefined2 *)(pcVar10 + 0xcc) = *(undefined2 *)(pcVar16 + 0x20);
      *(undefined2 *)(pcVar10 + 0xce) = *(undefined2 *)(pcVar16 + 0x28);
      *(undefined2 *)(pcVar10 + 0xd0) = *(undefined2 *)(pcVar16 + 0x30);
      *(undefined2 *)(pcVar10 + 0xd2) = *(undefined2 *)(pcVar16 + 0x38);
      uVar6 = FUN_0ca4803c(*(undefined4 *)(pcVar16 + 0x34));
      *(undefined2 *)(pcVar10 + 0xd4) = uVar6;
      *(undefined2 *)(pcVar10 + 0xd6) = *(undefined2 *)(pcVar16 + 0x40);
      *(undefined2 *)(pcVar10 + 0xd8) = *(undefined2 *)(pcVar16 + 0x48);
      FUN_0c83d578(pcVar10 + 0xde,*(undefined4 *)(pcVar16 + 0x44),0x10);
      if ((pcVar16[0x54] != '\0') &&
         (*(undefined4 *)(pcVar10 + 200) = *(undefined4 *)(pcVar16 + 0x58), *pcVar10 != '\0')) {
        FUN_0c83ba5c();
      }
      iVar8 = (**(code **)(*(int *)(*piStack_94 + 0x60) + 0x34))();
      if (iVar8 == 0) {
        uStack_d0 = uStack_98;
        FUN_0ca4ef40(3,0,0x2ccb4374,0x2ccbb310);
        return;
      }
      uStack_c8 = (uint)*(ushort *)(pcVar16 + 0x4c);
      uStack_cc = (uint)*(byte *)(iVar8 + 9);
      uStack_d0 = uStack_98;
      FUN_0ca4ef40(6,0,0x2ccb4398,0x2ccbb310);
      uVar21 = (uint)*(ushort *)(pcVar10 + 0x88c);
      if (*(short *)(pcVar16 + 0x4c) == 0) {
        pcVar10[0x88c] = '\0';
        pcVar10[0x88d] = '\0';
        uVar18 = 0;
        iStack_a4 = 0;
code_r0x0c83c2a8:
        pcVar20 = pcVar10 + uVar18 * 0x660 + 0x88e;
        uVar15 = uVar18;
        do {
          iVar11 = func_0x0c596e18(pcVar20,0,0x660);
          uVar15 = uVar15 + 1 & 0xffff;
          pcVar20 = (char *)(iVar11 + 0x660);
        } while (uVar15 != 4);
      }
      else {
        uVar18 = 0;
        uVar15 = 0;
        uStack_9c = (uint)(ushort)(*(short *)(pcVar16 + 0x4c) - 1);
        iStack_a4 = 0;
        uStack_ac = uVar21;
        iStack_a8 = iVar8;
        pcStack_a0 = pcVar10;
        while( true ) {
          pcVar10 = pcStack_a0;
          iVar8 = iStack_a8;
          uVar21 = uStack_ac;
          puVar14 = (uint *)(*(int *)(pcVar16 + 0x50) + uVar15 * 0x14);
          pcVar20 = (char *)puVar14[4];
          iVar11 = uVar15 * 0x14;
          if (pcVar20 == (char *)0x0) break;
          if (*pcVar20 == '\0') {
code_r0x0c83c316:
            uStack_bc = puVar14[3];
            uStack_c0 = puVar14[1];
            uStack_c4 = puVar14[2];
            uStack_c8 = *puVar14;
            uStack_d0 = uStack_98;
            uStack_cc = uVar15;
            pcStack_b8 = pcVar20;
            FUN_0ca4ef40(6,0,0x2ccb43fc,0x2ccbb310);
            iVar8 = FUN_0c83d544(0x2ccef414,
                                 *(undefined4 *)(*(int *)(pcVar16 + 0x50) + iVar11 + 0x10));
            if (iVar8 != 0) {
              iVar17 = uVar18 * 0x660;
              pcVar10 = pcStack_a0 + iVar17 + 0x88e;
              iVar8 = FUN_0c83d544(pcVar10,*(undefined4 *)(*(int *)(pcVar16 + 0x50) + iVar11 + 0x10)
                                  );
              if (iVar8 != 0) {
                FUN_0c83d578(pcVar10,*(undefined4 *)(*(int *)(pcVar16 + 0x50) + iVar11 + 0x10),0x200
                            );
                pcVar10 = pcStack_a0;
                FUN_0c83d578(pcStack_a0 + iVar17 + 0xa8e,
                             *(undefined4 *)(*(int *)(pcVar16 + 0x50) + uVar15 * 0x14),0x20);
                FUN_0c83d578(pcVar10 + iVar17 + 0xaae,
                             *(undefined4 *)(*(int *)(pcVar16 + 0x50) + iVar11 + 4),0x20);
                FUN_0c83d578(pcVar10 + iVar17 + 0xace,
                             *(undefined4 *)(*(int *)(pcVar16 + 0x50) + iVar11 + 8),0x20);
                FUN_0c83d578(pcVar10 + iVar17 + 0xaee,
                             *(undefined4 *)(*(int *)(pcVar16 + 0x50) + iVar11 + 0xc),0x400);
                iStack_a4 = 1;
              }
            }
            uVar18 = uVar18 + 1 & 0xffff;
          }
          else {
            iVar8 = FUN_0ca4edf8(pcVar20,0x2d);
            if (iVar8 == 0) {
code_r0x0c83c310:
              puVar14 = (uint *)(*(int *)(pcVar16 + 0x50) + iVar11);
              pcVar20 = (char *)puVar14[4];
              goto code_r0x0c83c316;
            }
            uStack_58._4_4_ = (int *)0x0;
            uVar23 = FUN_0ca48584(iVar8 + 1,(int)&uStack_58 + 4,10);
            iVar17 = (int)((ulonglong)uVar23 >> 0x20);
            if (((int *)(iVar8 + 1) == uStack_58._4_4_) || (iVar17 < (int)(uint)((int)uVar23 == 0)))
            goto code_r0x0c83c310;
            uVar23 = FUN_0ca9dcb8((int)uVar23,iVar17,1000,0);
            uStack_90 = uVar23;
            uVar23 = FUN_0ca4fa14(0);
            uStack_88 = uVar23;
            iVar8 = FUN_0ca52f8c(&uStack_90,auStack_80);
            if (iVar8 != 0) {
              iVar8 = FUN_0ca52f8c(&uStack_88,(int)&uStack_58 + 4);
              if ((((iVar8 != 0) && (iStack_6c == aiStack_40[0])) && (iStack_70 == iStack_44)) &&
                 (iStack_74 == iStack_48)) goto code_r0x0c83c310;
            }
            uStack_cc = *(uint *)(*(int *)(pcVar16 + 0x50) + iVar11 + 0x10);
            uStack_d0 = uStack_98;
            FUN_0ca4ef40(6,0,0x2ccb43dc,0x2ccbb310);
          }
          uVar21 = uStack_ac;
          pcVar10 = pcStack_a0;
          iVar8 = iStack_a8;
          if ((uVar15 == uStack_9c) || (uVar15 = uVar15 + 1, uVar15 == 4)) goto code_r0x0c83c29e;
        }
        uStack_d0 = uStack_98;
        FUN_0ca4ef40(6,0,0x2ccb43c0,0x2ccbb310);
code_r0x0c83c29e:
        *(short *)(pcVar10 + 0x88c) = (short)uVar18;
        if (uVar18 < 4) goto code_r0x0c83c2a8;
      }
      if (iStack_a4 == 0) {
        if (uVar21 != uVar18) {
          (**(code **)(*(int *)(*piStack_94 + 0x60) + 8))();
        }
      }
      else {
        (**(code **)(*(int *)(*piStack_94 + 0x60) + 8))();
        piVar3 = piStack_94;
        if (*(char *)(iVar8 + 9) != '\0') {
          (**(code **)(*(int *)(*piStack_94 + 0x60) + 0x48))(pcVar10);
          if (*(code **)(*piVar3 + 100) == (code *)0x0) {
            uStack_d0 = uStack_98;
            FUN_0ca4ef40(3,0,0x2ccb4424,0x2ccbb310);
          }
          else {
            (**(code **)(*piVar3 + 100))();
          }
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*piStack_94 + 0x60) + 0x38);
code_r0x0c83c2f6:
                    /* WARNING: Could not recover jumptable at 0x0c83c2fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(pcVar16 + 0xc);
      return;
    }
    uStack_d0 = 0x2cdeede8;
    goto code_r0x0c83c6fe;
  case '\x01':
    if (*(short *)(pcVar16 + 8) != 2) {
      uStack_d0 = 0x2cdeee00;
      FUN_0ca4ef40(3,0,0x2ccb4440,0x2ccbb310);
      return;
    }
    piStack_94 = (int *)0x20115d50;
    if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
      pbVar9 = (byte *)(**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x30))
                                 (*(undefined4 *)(pcVar16 + 0x18));
      if (pbVar9 == (byte *)0x0) {
        uStack_d0 = 0x2cdeed78;
        FUN_0ca4ef40(6,0,0x2ccb4330,0x2ccbb310);
        pbVar9 = (byte *)FUN_0c83bb5c();
        if (pbVar9 == (byte *)0x0) {
          uStack_d0 = 0x2cdeed78;
          FUN_0ca4ef40(4,0,0x2ccb4350,0x2ccbb310);
          return;
        }
        FUN_0c83d578(pbVar9 + 0x22,*(undefined4 *)(pcVar16 + 0x10),0x40);
        FUN_0c83d578(pbVar9 + 99,*(undefined4 *)(pcVar16 + 0x14),0x40);
        FUN_0c83d578(pbVar9 + 0xa4,*(undefined4 *)(pcVar16 + 0x18),0x20);
      }
      FUN_0c83d578(pbVar9 + 1,*(undefined4 *)(pcVar16 + 0xc),0x20);
      iVar8 = *piStack_94;
      *pbVar9 = pcVar16[0x1d];
      (*(code *)**(undefined4 **)(iVar8 + 0x60))(pbVar9);
      uVar1 = *(ushort *)(pcVar16 + 0x20);
      uVar21 = (uint)uVar1;
      uStack_c8 = (uint)*pbVar9;
      uStack_d0 = 0x2cdeed78;
      uStack_cc = uVar21;
      FUN_0ca4ef40(6,0,0x2ccb4478,0x2ccbb310);
      if (0x18 < uVar21) {
        uStack_d0 = 0x2cdeed78;
        FUN_0ca4ef40(3,0,0x2ccb44a0,0x2ccbb310);
        return;
      }
      *(ushort *)(pbVar9 + 0x180) = uVar1;
      if (uVar21 != 0) {
        uVar18 = 0;
        pbVar19 = pbVar9;
        do {
          *(undefined2 *)(pbVar19 + 0x182) =
               *(undefined2 *)(*(int *)(pcVar16 + 0x24) + uVar18 * 0x30 + 10);
          *(undefined2 *)(pbVar19 + 0x184) =
               *(undefined2 *)(*(int *)(pcVar16 + 0x24) + uVar18 * 0x30 + 0xc);
          *(undefined2 *)(pbVar19 + 0x186) =
               *(undefined2 *)(*(int *)(pcVar16 + 0x24) + uVar18 * 0x30 + 0x10);
          *(undefined2 *)(pbVar19 + 0x188) =
               *(undefined2 *)(*(int *)(pcVar16 + 0x24) + uVar18 * 0x30 + 0x12);
          if ((uVar18 == 0) && (*(char *)(*(int *)(pcVar16 + 0x24) + 0x18) != '\0')) {
            bVar5 = FUN_0c83d5b8(*(undefined4 *)(*(int *)(pcVar16 + 0x24) + 0x1c));
            pbVar9[0xda] = bVar5;
            bVar5 = FUN_0c83d638(*(undefined4 *)(*(int *)(pcVar16 + 0x24) + 0x1c));
            pbVar9[0xdb] = bVar5;
            bVar5 = FUN_0c83d5b8(*(undefined4 *)(*(int *)(pcVar16 + 0x24) + 0x20));
            pbVar9[0xdc] = bVar5;
            bVar5 = FUN_0c83d638(*(undefined4 *)(*(int *)(pcVar16 + 0x24) + 0x20));
            pbVar9[0xdd] = bVar5;
          }
          uVar18 = uVar18 + 1;
          pbVar19 = pbVar19 + 0x18;
        } while (uVar21 != uVar18);
      }
      if (*pbVar9 == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*piStack_94 + 0x60) + 0x3c);
      goto code_r0x0c83c2f6;
    }
    uStack_d0 = 0x2cdeed78;
    goto code_r0x0c83c6fe;
  case '\x02':
    if (*(short *)(pcVar16 + 8) != 2) {
      uStack_d0 = 0x2cdeee00;
      FUN_0ca4ef40(3,0,0x2ccb44b8,0x2ccbb310);
      return;
    }
    piStack_94 = (int *)0x20115d50;
    if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
      uVar1 = *(ushort *)(pcVar16 + 0x20);
      uVar21 = (uint)uVar1;
      uStack_d0 = 0x2cdeed60;
      uStack_cc = uVar21;
      FUN_0ca4ef40(6,0,0x2ccb44f0,0x2ccbb310);
      if (0x18 < uVar21) {
        uStack_d0 = 0x2cdeed60;
        FUN_0ca4ef40(3,0,0x2ccb44a0,0x2ccbb310);
        return;
      }
      pcVar10 = (char *)(**(code **)(*(int *)(*piStack_94 + 0x60) + 0x30))
                                  (*(undefined4 *)(pcVar16 + 0x18));
      if (pcVar10 == (char *)0x0) {
        uStack_d0 = 0x2cdeed60;
        FUN_0ca4ef40(6,0,0x2ccb4330,0x2ccbb310);
        pcVar10 = (char *)FUN_0c83bb5c();
        if (pcVar10 == (char *)0x0) {
          uStack_d0 = 0x2cdeed60;
          FUN_0ca4ef40(4,0,0x2ccb4350,0x2ccbb310);
          return;
        }
        FUN_0c83d578(pcVar10 + 0x22,*(undefined4 *)(pcVar16 + 0x10),0x40);
        FUN_0c83d578(pcVar10 + 99,*(undefined4 *)(pcVar16 + 0x14),0x40);
        FUN_0c83d578(pcVar10 + 0xa4,*(undefined4 *)(pcVar16 + 0x18),0x20);
      }
      FUN_0c83d578(pcVar10 + 1,*(undefined4 *)(pcVar16 + 0xc),0x20);
      iVar8 = *piStack_94;
      *pcVar10 = pcVar16[0x1d];
      (*(code *)**(undefined4 **)(iVar8 + 0x60))(pcVar10);
      *(ushort *)(pcVar10 + 0x3da) = uVar1;
      if (uVar21 != 0) {
        uVar18 = 0;
        pcVar10 = pcVar10 + 0x3de;
        do {
          iVar11 = uVar18 * 0x30;
          *(undefined2 *)(pcVar10 + -2) =
               *(undefined2 *)(*(int *)(pcVar16 + 0x24) + uVar18 * 0x30 + 4);
          FUN_0c83d578(pcVar10,*(undefined4 *)(*(int *)(pcVar16 + 0x24) + iVar11),0x10);
          iVar8 = *(int *)(pcVar16 + 0x24) + iVar11;
          if (*(char *)(iVar8 + 8) != '\0') {
            *(undefined2 *)(pcVar10 + 0x12) = *(undefined2 *)(iVar8 + 10);
            *(undefined2 *)(pcVar10 + 0x14) =
                 *(undefined2 *)(*(int *)(pcVar16 + 0x24) + iVar11 + 0xc);
            iVar8 = *(int *)(pcVar16 + 0x24) + iVar11;
          }
          if (*(char *)(iVar8 + 0xe) != '\0') {
            *(undefined2 *)(pcVar10 + 0x16) = *(undefined2 *)(iVar8 + 0x10);
            *(undefined2 *)(pcVar10 + 0x18) =
                 *(undefined2 *)(*(int *)(pcVar16 + 0x24) + iVar11 + 0x12);
            iVar8 = *(int *)(pcVar16 + 0x24) + iVar11;
          }
          uVar18 = uVar18 + 1;
          *(undefined2 *)(pcVar10 + 0x1a) = *(undefined2 *)(iVar8 + 0x2c);
          uVar6 = FUN_0ca4803c(*(undefined4 *)(*(int *)(pcVar16 + 0x24) + iVar11 + 0x28));
          *(undefined2 *)(pcVar10 + 0x1c) = uVar6;
          pcVar10 = pcVar10 + 0x30;
        } while (uVar21 != uVar18);
      }
                    /* WARNING: Could not recover jumptable at 0x0c83c0a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(*piStack_94 + 0x60) + 8))();
      return;
    }
    uStack_d0 = 0x2cdeed60;
code_r0x0c83c6fe:
    piStack_94 = (int *)0x20115d50;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
    break;
  case '\x04':
    if (*(short *)(pcVar16 + 8) == 3) {
      uVar22 = *(undefined4 *)(pcVar16 + 0xc);
      uVar7 = FUN_0ca4fa14(0);
      uVar23 = FUN_0ca9d35c(uVar22);
      uStack_50._0_4_ = uVar7;
      uStack_58 = uVar23;
      FUN_0ca46938(aiStack_40,0x20,0x2ccb4294);
      uVar22 = FUN_0c9012d4();
      uStack_58._0_4_ = 0;
      iStack_48 = FUN_0c281b38(uVar22,0x2cc36f70,aiStack_40,0xc83baf5);
      if (iStack_48 != 0) {
        uStack_58._4_4_ = (int *)0x2cc36f70;
        uStack_58._0_4_ = 0x2cdeeda0;
        FUN_0ca4ef40(3,0,0x2cc83740,0x2ccbb310);
      }
      uStack_58._0_4_ = 0x2cdeeda0;
      uStack_58._4_4_ = aiStack_40;
      iStack_44 = uVar7;
      uStack_50 = uVar23;
      FUN_0ca4ef40(6,0,0x2ccb429c,0x2ccbb310);
      return;
    }
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2ccb450c,0x2ccbb310);
    break;
  case '\x05':
    func_0x0c596e18(&uStack_170,0,0x160);
    if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
      iVar8 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
      iStack_160 = iRam20115d50;
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310,0x2cdeed4c);
      }
      else {
        uStack_164 = *(short *)(iVar8 + 10);
        uStack_170 = 0xc050a;
        uStack_168 = 4;
        if (iRam20115d50 == 0) goto LAB_0c83b978;
        if (uStack_164 != 0) {
          *(int *)(iRam20115d50 + 0xc) = iVar8 + 0xc;
          *(int *)(iStack_160 + 0x10) = iVar8 + 0x2d;
          if (1 < *(ushort *)(iVar8 + 10)) {
            *(int *)(iStack_160 + 0x14) = iVar8 + 0x6e;
            *(int *)(iStack_160 + 0x18) = iVar8 + 0x8f;
            if (2 < *(ushort *)(iVar8 + 10)) {
              *(int *)(iStack_160 + 0x1c) = iVar8 + 0xd0;
              *(int *)(iStack_160 + 0x20) = iVar8 + 0xf1;
              if (3 < *(ushort *)(iVar8 + 10)) {
                *(int *)(iStack_160 + 0x24) = iVar8 + 0x132;
                *(int *)(iStack_160 + 0x28) = iVar8 + 0x153;
                if (4 < *(ushort *)(iVar8 + 10)) {
                  *(int *)(iStack_160 + 0x2c) = iVar8 + 0x194;
                  *(int *)(iStack_160 + 0x30) = iVar8 + 0x1b5;
                  if (5 < *(ushort *)(iVar8 + 10)) {
                    *(int *)(iStack_160 + 0x34) = iVar8 + 0x1f6;
                    *(int *)(iStack_160 + 0x38) = iVar8 + 0x217;
                    if (6 < *(ushort *)(iVar8 + 10)) {
                      *(int *)(iStack_160 + 0x3c) = iVar8 + 600;
                      *(int *)(iStack_160 + 0x40) = iVar8 + 0x279;
                      if (7 < *(ushort *)(iVar8 + 10)) {
                        *(int *)(iStack_160 + 0x44) = iVar8 + 0x2ba;
                        *(int *)(iStack_160 + 0x48) = iVar8 + 0x2db;
                        if (8 < *(ushort *)(iVar8 + 10)) {
                          *(int *)(iStack_160 + 0x4c) = iVar8 + 0x31c;
                          *(int *)(iStack_160 + 0x50) = iVar8 + 0x33d;
                          if (9 < *(ushort *)(iVar8 + 10)) {
                            *(int *)(iStack_160 + 0x54) = iVar8 + 0x37e;
                            *(int *)(iStack_160 + 0x58) = iVar8 + 0x39f;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iStack_160 = iStack_160 + 0xc;
        FUN_0c8ee6ac(&uStack_170,0);
        FUN_0ca4ef40(6,0,0x2ccb426c,0x2ccbb310,0x2cdeed4c);
      }
      return;
    }
LAB_0c83b978:
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeed4c);
    return;
  case '\x06':
    if (*(short *)(pcVar16 + 8) == 4) {
      piStack_94 = (int *)0x20115d50;
      if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
        uStack_d0 = 0x2cdeed38;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
      }
      else {
        iVar8 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
        if (iVar8 == 0) {
          uStack_d0 = 0x2cdeed38;
          FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
        }
        else {
          uVar21 = (uint)*(ushort *)(pcVar16 + 0xc);
          uStack_cc = uVar21;
          if (uVar21 - 1 < 10) {
            *(ushort *)(iVar8 + 10) = *(ushort *)(pcVar16 + 0xc);
            uStack_d0 = 0x2cdeed38;
            FUN_0ca4ef40(6,0,0x2ccb45a8,0x2ccbb310);
            iVar17 = 0;
            iVar11 = iVar8 + 0x2d;
            do {
              FUN_0c83d578(iVar11,*(undefined4 *)(*(int *)(pcVar16 + 0x10) + iVar17 + 4),0x40);
              iVar12 = iVar11 + -0x21;
              iVar11 = iVar11 + 0x62;
              FUN_0c83d578(iVar12,*(undefined4 *)(*(int *)(pcVar16 + 0x10) + iVar17),0x20);
              iVar17 = iVar17 + 8;
            } while (uVar21 * 0x62 + iVar8 + 0x2d != iVar11);
            (**(code **)(*(int *)(*piStack_94 + 0x60) + 0xc))();
          }
          else {
            uStack_d0 = 0x2cdeed38;
            FUN_0ca4ef40(4,0,0x2ccb4580,0x2ccbb310);
          }
        }
      }
      uVar4 = 6;
FUN_0c83bb28:
      func_0x0c596e18(&uStack_170,0,0x160);
      uStack_170 = CONCAT22(100,CONCAT11(uVar4,10));
      FUN_0c8ee6ac(&uStack_170,0);
      return;
    }
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2ccb4544,0x2ccbb310);
    break;
  case '\a':
    if (*(short *)(pcVar16 + 8) == 5) {
      uStack_d0 = 0x2cdeed2c;
      FUN_0ca4ef40(6,0,0x2ccb4600,0x2ccbb310);
      piStack_94 = (int *)0x20115d50;
      if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
        uStack_d0 = 0x2cdeed2c;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
      }
      else {
        iVar8 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
        if (iVar8 == 0) {
          uStack_d0 = 0x2cdeed2c;
          FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
        }
        else {
          uVar21 = (uint)*(ushort *)(iVar8 + 10);
          if (uVar21 < 10) {
            if (uVar21 != 0) {
              iVar11 = iVar8 + 0xc;
              iVar17 = uVar21 * 0x62 + iVar11;
              do {
                iVar12 = FUN_0c83d544(iVar11,*(undefined4 *)(pcVar16 + 0xc));
                iVar11 = iVar11 + 0x62;
                if (iVar12 == 0) {
                  uStack_d0 = 0x2cdeed2c;
                  FUN_0ca4ef40(4,0,0x2ccb467c,0x2ccbb310);
                  goto code_r0x0c83c558;
                }
              } while (iVar17 != iVar11);
            }
            *(short *)(iVar8 + 10) = *(short *)(iVar8 + 10) + 1;
            FUN_0c83d578(uVar21 * 0x62 + 0x2d + iVar8,*(undefined4 *)(pcVar16 + 0x10),0x40);
            FUN_0c83d578(uVar21 * 0x62 + 0xc + iVar8,*(undefined4 *)(pcVar16 + 0xc),0x20);
            uStack_c4 = *(uint *)(pcVar16 + 0xc);
            uStack_c8 = *(uint *)(pcVar16 + 0x10);
            uStack_d0 = 0x2cdeed2c;
            uStack_cc = uVar21;
            FUN_0ca4ef40(6,0,0x2ccb4620,0x2ccbb310);
            (**(code **)(*(int *)(*piStack_94 + 0x60) + 0xc))();
          }
          else {
            uStack_d0 = 0x2cdeed2c;
            FUN_0ca4ef40(4,0,0x2ccb4658,0x2ccbb310);
          }
        }
      }
code_r0x0c83c558:
      uVar4 = 7;
      goto FUN_0c83bb28;
    }
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2ccb45c8,0x2ccbb310);
    break;
  case '\b':
    if (*(short *)(pcVar16 + 8) == 4) {
      uStack_d0 = 0x2cdeed20;
      FUN_0ca4ef40(6,0,0x2ccb46e0,0x2ccbb310);
      piStack_94 = (int *)0x20115d50;
      if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
        uStack_d0 = 0x2cdeed20;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
      }
      else {
        iVar8 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
        if (iVar8 == 0) {
          uStack_d0 = 0x2cdeed20;
          FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
        }
        else if (*(ushort *)(iVar8 + 10) < 0xb) {
          bVar5 = pcVar16[0xc];
          uVar21 = (uint)bVar5;
          uStack_d0 = 0x2cdeed20;
          uStack_cc = uVar21;
          FUN_0ca4ef40(6,0,0x2ccb4720,0x2ccbb310);
          piVar3 = piStack_94;
          if (*(ushort *)(iVar8 + 10) < uVar21) {
            uStack_d0 = 0x2cdeed20;
            FUN_0ca4ef40(3,0,0x2ccb473c,0x2ccbb310);
          }
          else {
            if (uVar21 != 0) {
              uVar18 = 0;
              do {
                iVar11 = (**(code **)(*(int *)(*piVar3 + 0x60) + 0x1c))
                                   (*(undefined4 *)(*(int *)(pcVar16 + 0x10) + uVar18 * 8));
                if (iVar11 != 0) {
                  func_0x0c596e18(iVar11,0,0x62);
                }
                uVar18 = uVar18 + 1;
              } while (uVar21 != uVar18);
            }
            sVar2 = *(short *)(iVar8 + 10);
            uVar21 = (uint)(byte)sVar2;
            if (uVar21 != 0) {
              uVar18 = 1;
              iVar11 = iVar8 + 0xc;
              do {
                for (; *(char *)(iVar11 + 0x21) == '\0'; iVar11 = iVar11 + 0x62) {
                  uVar15 = uVar18 & 0xff;
                  if ((uVar21 <= uVar15) || (uVar18 == 10)) goto code_r0x0c83c428;
                  uVar13 = uVar18;
                  if (*(char *)(iVar11 + 0x83) != '\0') goto code_r0x0c83ca2a;
                  uVar13 = uVar15 + 1 & 0xff;
                  if (uVar13 < uVar21) {
                    if (uVar13 == 10) {
code_r0x0c83c9b8:
                      if (uVar21 <= uVar15) goto code_r0x0c83c428;
                    }
                    else {
                      if (*(char *)(iVar11 + 0xe5) != '\0') {
                        uVar13 = uVar18 + 1;
                        goto code_r0x0c83ca2a;
                      }
                      uVar13 = uVar15 + 2 & 0xff;
                      if (uVar13 < uVar21) {
                        if (uVar13 == 10) goto code_r0x0c83c9b8;
                        if (*(char *)(iVar11 + 0x147) != '\0') {
                          uVar13 = uVar18 + 2;
                          goto code_r0x0c83ca2a;
                        }
                        uVar13 = uVar15 + 3 & 0xff;
                        if (uVar21 <= uVar13) goto code_r0x0c83c62c;
                        if (uVar13 == 10) goto code_r0x0c83c9b8;
                        if (*(char *)(iVar11 + 0x1a9) != '\0') {
                          uVar13 = uVar18 + 3;
                          goto code_r0x0c83ca2a;
                        }
                        uVar13 = uVar15 + 4 & 0xff;
                        if (uVar21 <= uVar13) goto code_r0x0c83c62c;
                        if (uVar13 == 10) goto code_r0x0c83c9b8;
                        if (*(char *)(iVar11 + 0x20b) == '\0') {
                          uVar13 = uVar15 + 5 & 0xff;
                          if ((uVar21 <= uVar13) || (uVar13 == 10)) goto code_r0x0c83c62c;
                          if (*(char *)(iVar11 + 0x26d) == '\0') {
                            uVar13 = uVar15 + 6 & 0xff;
                            if ((uVar21 <= uVar13) || (uVar13 == 10)) goto code_r0x0c83c62c;
                            if (*(char *)(iVar11 + 0x2cf) == '\0') {
                              uVar13 = uVar15 + 7 & 0xff;
                              if ((uVar21 <= uVar13) || (uVar13 == 10)) goto code_r0x0c83c62c;
                              if (*(char *)(iVar11 + 0x331) == '\0') {
                                uVar15 = uVar15 + 8 & 0xff;
                                if (((uVar21 <= uVar15) || (uVar15 == 10)) ||
                                   (*(char *)(iVar11 + 0x393) == '\0')) goto code_r0x0c83c62c;
                                uVar13 = 9;
                              }
                              else {
                                uVar13 = uVar18 + 7;
                              }
                            }
                            else {
                              uVar13 = uVar18 + 6;
                            }
                          }
                          else {
                            uVar13 = uVar18 + 5;
                          }
                        }
                        else {
                          uVar13 = uVar18 + 4;
                        }
code_r0x0c83ca2a:
                        iVar17 = uVar13 * 0x62 + iVar8 + 0xc;
                        func_0x0c595e30(iVar11,iVar17);
                        func_0x0c596e18(iVar17,0,0x62);
                      }
                    }
                  }
code_r0x0c83c62c:
                  uVar18 = uVar18 + 1;
                }
                if (uVar21 <= (uVar18 & 0xff)) break;
                uVar18 = uVar18 + 1;
                iVar11 = iVar11 + 0x62;
              } while (uVar18 != 0xb);
code_r0x0c83c428:
              sVar2 = *(short *)(iVar8 + 10);
            }
            *(ushort *)(iVar8 + 10) = sVar2 - (ushort)bVar5;
            uStack_d0 = 0x2cdeed20;
            FUN_0ca4ef40(6,0,0x2ccb475c,0x2ccbb310);
            (**(code **)(*(int *)(*piStack_94 + 0x60) + 0xc))();
          }
        }
        else {
          uStack_d0 = 0x2cdeed20;
          FUN_0ca4ef40(3,0,0x2ccb4700,0x2ccbb310);
        }
      }
      uVar4 = 8;
      goto FUN_0c83bb28;
    }
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2ccb46a4,0x2ccbb310);
    break;
  case '\t':
    if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
      iVar8 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310,0x2cdeed0c);
      }
      else {
        func_0x0c596e18(&uStack_170,0,0x160);
        uStack_161 = 1;
        uStack_162 = 1;
        uStack_168 = 6;
        if (*(char *)(iVar8 + 9) == '\0') {
          uStack_161 = 2;
        }
        if (*(char *)(iVar8 + 8) == '\0') {
          uVar4 = 1;
        }
        else {
          uVar4 = 2;
        }
        uStack_170 = 0xc090a;
        uStack_164 = CONCAT11(uVar4,1);
        FUN_0c8ee6ac(&uStack_170,0);
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeed0c);
    return;
  case '\n':
    if (*(short *)(pcVar16 + 8) == 6) {
      uStack_d0 = 0x2cdeecf8;
      FUN_0ca4ef40(6,0,0x2ccb47a8,0x2ccbb310);
      piStack_94 = (int *)0x20115d50;
      if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
        uStack_d0 = 0x2cdeecf8;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
      }
      else {
        iVar8 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
        piVar3 = piStack_94;
        if (iVar8 == 0) {
          uStack_d0 = 0x2cdeecf8;
          FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
        }
        else {
          if (pcVar16[0xe] != '\0') {
            *(bool *)(iVar8 + 9) = pcVar16[0xf] == '\x01';
          }
          if (pcVar16[0xc] != '\0') {
            *(bool *)(iVar8 + 8) = pcVar16[0xd] == '\x02';
          }
          (**(code **)(*(int *)(*piStack_94 + 0x60) + 0x10))();
          (**(code **)(*(int *)(*piVar3 + 0x60) + 4))();
        }
      }
      uVar4 = 10;
      goto FUN_0c83bb28;
    }
    uStack_d0 = 0x2cdeee00;
    FUN_0ca4ef40(3,0,0x2ccb4774,0x2ccbb310);
  }
  return;
}


