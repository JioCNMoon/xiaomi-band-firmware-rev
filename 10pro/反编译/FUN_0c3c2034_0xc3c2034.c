// FUN_0c3c2034 @ 0xc3c2034  (thumb)

void FUN_0c3c2034(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar9 = *(int *)(param_1 + 0x58);
  if ((iVar9 == 0) || (param_4 == (int *)0x0)) {
    FUN_0c130d20(3,0x2cb7b74c,0x2cb794c0);
    return;
  }
  if (param_2 == 0x2ccf2e2c) {
    piVar1 = (int *)FUN_0c689664(0x20);
    iVar6 = param_4[1];
    iVar2 = param_4[2];
    iVar3 = param_4[3];
    piVar1[2] = *param_4;
    piVar1[3] = iVar6;
    piVar1[4] = iVar2;
    piVar1[5] = iVar3;
    iVar6 = param_4[5];
    piVar1[6] = param_4[4];
    piVar1[7] = iVar6;
    piVar1[1] = iVar9 + 0x14;
    iVar6 = *(int *)(iVar9 + 0x14);
    *piVar1 = iVar6;
    *(int **)(iVar6 + 4) = piVar1;
    uVar4 = *(int *)(iVar9 + 0x1c) + 1;
    *(int **)(iVar9 + 0x14) = piVar1;
    *(uint *)(iVar9 + 0x1c) = uVar4;
    if (*(uint *)(iVar9 + 0x20) < uVar4) {
      piVar1 = *(int **)(iVar9 + 0x18);
      piVar7 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar7;
      *piVar7 = *piVar1;
      *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
      FUN_0c688864(piVar1,0x20);
    }
    *(int *)(iVar9 + 0x7c) = *(int *)(iVar9 + 0x7c) + 1;
    return;
  }
  if (param_2 == 0x2ccf2efc) {
    piVar1 = (int *)FUN_0c689664(0x20);
    iVar6 = param_4[1];
    iVar2 = param_4[2];
    iVar3 = param_4[3];
    piVar1[2] = *param_4;
    piVar1[3] = iVar6;
    piVar1[4] = iVar2;
    piVar1[5] = iVar3;
    iVar6 = param_4[5];
    piVar1[6] = param_4[4];
    piVar1[7] = iVar6;
    piVar1[1] = iVar9 + 4;
    iVar6 = *(int *)(iVar9 + 4);
    *piVar1 = iVar6;
    *(int **)(iVar6 + 4) = piVar1;
    uVar4 = *(int *)(iVar9 + 0xc) + 1;
    *(int **)(iVar9 + 4) = piVar1;
    *(uint *)(iVar9 + 0xc) = uVar4;
    if (*(uint *)(iVar9 + 0x10) < uVar4) {
      piVar1 = *(int **)(iVar9 + 8);
      piVar7 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar7;
      *piVar7 = *piVar1;
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + -1;
      FUN_0c688864(piVar1,0x20);
    }
    *(int *)(iVar9 + 0x54) = *(int *)(iVar9 + 0x54) + 1;
    while (piVar1 = *(int **)(param_1 + 0x58), piVar1[3] != 0) {
      while( true ) {
        if (piVar1[7] == 0) {
          return;
        }
        if (piVar1[0xb] == 0) {
          return;
        }
        iVar9 = piVar1[2];
        piVar7 = (int *)(iVar9 + 8);
        uVar4 = FUN_0c3c1cf8(piVar1,piVar7);
        if (uVar4 == 0) break;
        if (uVar4 != 2) {
          return;
        }
        iVar6 = *(int *)(iVar9 + 0xc);
        iVar2 = *(int *)(iVar9 + 0x10);
        iVar3 = *(int *)(iVar9 + 0x14);
        piVar1[0xe] = *piVar7;
        piVar1[0xf] = iVar6;
        piVar1[0x10] = iVar2;
        piVar1[0x11] = iVar3;
        iVar6 = *(int *)(iVar9 + 0x1c);
        piVar1[0x12] = *(int *)(iVar9 + 0x18);
        piVar1[0x13] = iVar6;
        piVar7 = (int *)piVar1[2];
        *(undefined2 *)(piVar1 + 0x14) = 1;
        piVar5 = (int *)piVar7[1];
        *(int **)(*piVar7 + 4) = piVar5;
        *piVar5 = *piVar7;
        piVar1[3] = piVar1[3] + -1;
        FUN_0c688864(piVar7,0x20);
        piVar1[0x16] = piVar1[0x16] + 1;
        if (piVar1[3] == 0) {
          return;
        }
      }
      iVar13 = piVar1[0x10];
      uVar10 = piVar1[0xe];
      iVar11 = piVar1[0xf];
      iVar14 = piVar1[0x11];
      iVar15 = piVar1[0x12];
      iVar16 = piVar1[0x1a];
      iVar17 = piVar1[0x1b];
      iVar18 = piVar1[0x1c];
      iVar19 = piVar1[0x24];
      iVar20 = piVar1[0x25];
      iVar6 = *(int *)(iVar9 + 0xc);
      iVar2 = *(int *)(iVar9 + 0x10);
      iVar3 = *(int *)(iVar9 + 0x14);
      iVar12 = piVar1[0x26];
      piVar1[0xe] = *piVar7;
      piVar1[0xf] = iVar6;
      piVar1[0x10] = iVar2;
      piVar1[0x11] = iVar3;
      iVar6 = *(int *)(iVar9 + 0x1c);
      piVar1[0x12] = *(int *)(iVar9 + 0x18);
      piVar1[0x13] = iVar6;
      *(undefined2 *)(piVar1 + 0x14) = 0x101;
      piVar7 = (int *)piVar1[2];
      *piVar1 = *piVar1 + 1;
      piVar5 = (int *)piVar7[1];
      *(int **)(*piVar7 + 4) = piVar5;
      *piVar5 = *piVar7;
      piVar1[3] = piVar1[3] + -1;
      FUN_0c688864(piVar7,0x20);
      uStack_60 = uVar4;
      uStack_5c = uVar4;
      uStack_58 = uVar4;
      uStack_54 = uVar4;
      FUN_0c141fe0(0,&uStack_60);
      uStack_54 = (iVar11 + ((((iVar11 << 5 | uVar10 >> 0x1b) - iVar11) -
                             (uint)(uVar10 * 0x20 < uVar10)) * 4 | uVar10 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 | uVar10 * 0x7d >> 0x1d;
      uStack_58 = uVar10 * 1000;
      iStack_50 = iVar16;
      iStack_4c = iVar17;
      iStack_48 = iVar18;
      iStack_44 = iVar13;
      iStack_40 = iVar14;
      iStack_3c = iVar15;
      iStack_38 = iVar19;
      iStack_34 = iVar20;
      iStack_30 = iVar12;
      FUN_0c69df20(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc),&uStack_60);
      uVar21 = FUN_0c67e7f8(uVar10,iVar11,1000,0);
      uStack_70 = uVar4;
      uStack_6c = uVar4;
      uStack_68 = uVar4;
      uStack_64 = uVar4;
      if (*(char *)(param_1 + 0x5c) == '\n') {
        FUN_0c141fe0(0,&uStack_70);
        uVar4 = uStack_70 * 0x7d;
        iVar9 = uStack_6c +
                ((((uStack_6c << 5 | uStack_70 >> 0x1b) - uStack_6c) -
                 (uint)(uStack_70 * 0x20 < uStack_70)) * 4 | uStack_70 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_70 * 0x7c,uStack_70);
        iVar2 = *(int *)(param_1 + 0x58);
        uVar10 = (int)uStack_68 / 1000000;
        uVar8 = uStack_70 * 1000;
        iVar6 = uVar8 + uVar10;
        FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x18c));
        FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x188));
        FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x184));
        FUN_0c67ddfc(*(undefined4 *)(iVar2 + 0x180));
        FUN_0c67ddfc(iVar12);
        FUN_0c67ddfc(iVar20);
        FUN_0c67ddfc(iVar19);
        FUN_0c67ddfc(iVar15);
        uVar22 = FUN_0c67ddfc(iVar14);
        uVar23 = FUN_0c67ddfc(iVar13);
        uVar24 = FUN_0c67ddfc(iVar18);
        uVar25 = FUN_0c67ddfc(iVar17);
        uVar26 = FUN_0c67ddfc(iVar16);
        LE_Set_Resolvable_Private_Address_Timeout
                  (param_1,0,0x2cb7b75c,iVar6,iVar6,
                   (iVar9 * 8 | uVar4 >> 0x1d) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar8,uVar10),
                   uVar21,uVar26,uVar25,uVar24,uVar23,uVar22);
      }
      else {
        FUN_0c141fe0(0,&uStack_70);
        FUN_0c67ddfc(iVar12);
        FUN_0c67ddfc(iVar20);
        FUN_0c67ddfc(iVar19);
        FUN_0c67ddfc(iVar15);
        FUN_0c67ddfc(iVar14);
        FUN_0c67ddfc(iVar13);
        FUN_0c67ddfc(iVar18);
        FUN_0c67ddfc(iVar17);
        FUN_0c67ddfc(iVar16);
        LE_Set_Resolvable_Private_Address_Timeout(param_1,1,0x2cb7b7c0);
        FUN_0c135d0c(10);
      }
    }
  }
  else if (param_2 == 0x2ccf2f54) {
    piVar1 = (int *)FUN_0c689664(0x28);
    iVar6 = param_4[1];
    iVar2 = param_4[2];
    iVar3 = param_4[3];
    piVar1[2] = *param_4;
    piVar1[3] = iVar6;
    piVar1[4] = iVar2;
    piVar1[5] = iVar3;
    iVar6 = param_4[5];
    iVar2 = param_4[6];
    iVar3 = param_4[7];
    piVar1[6] = param_4[4];
    piVar1[7] = iVar6;
    piVar1[8] = iVar2;
    piVar1[9] = iVar3;
    piVar1[1] = iVar9 + 0x24;
    iVar6 = *(int *)(iVar9 + 0x24);
    *piVar1 = iVar6;
    *(int **)(iVar6 + 4) = piVar1;
    uVar4 = *(int *)(iVar9 + 0x2c) + 1;
    *(int **)(iVar9 + 0x24) = piVar1;
    *(uint *)(iVar9 + 0x2c) = uVar4;
    if (*(uint *)(iVar9 + 0x30) < uVar4) {
      piVar1 = *(int **)(iVar9 + 0x28);
      piVar7 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar7;
      *piVar7 = *piVar1;
      *(int *)(iVar9 + 0x2c) = *(int *)(iVar9 + 0x2c) + -1;
      FUN_0c688864(piVar1,0x28);
    }
    *(int *)(iVar9 + 0xac) = *(int *)(iVar9 + 0xac) + 1;
  }
  else {
    if (param_2 == 0x2cd112b4) {
      if ((char)*param_4 == '\x01') {
        *(int *)(iVar9 + 0xd0) = *(int *)(iVar9 + 0xd0) + param_4[1];
        FUN_0c130d20(3,0x2cb7b7f0,0x2cb794c0,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xd0));
      }
      subscribeEvent(param_1);
      return;
    }
    if (param_2 == 0x2cd464cc) {
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c141fe0(0,&uStack_60);
      uVar4 = (int)uStack_58 / 1000000;
      *(uint *)(iVar9 + 0x160) = uStack_60 * 1000 + uVar4;
      *(uint *)(iVar9 + 0x164) =
           ((uStack_5c +
            ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
             (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar4);
      *(char *)(*(int *)(param_1 + 0x58) + 0x150) = *(char *)((int)param_4 + 0x3d);
      uVar21 = FUN_0c67ddfc(param_4[4]);
      *(undefined8 *)(*(int *)(param_1 + 0x58) + 0x178) = uVar21;
      iVar6 = *(int *)(param_1 + 0x58);
      iVar9 = param_4[1];
      *(int *)(iVar6 + 0x158) = *param_4;
      *(int *)(iVar6 + 0x15c) = iVar9;
      uVar21 = FUN_0c67ddfc(param_4[2]);
      *(undefined8 *)(*(int *)(param_1 + 0x58) + 0x168) = uVar21;
      uVar21 = FUN_0c67ddfc(param_4[3]);
      *(undefined8 *)(*(int *)(param_1 + 0x58) + 0x170) = uVar21;
      *(int *)(*(int *)(param_1 + 0x58) + 0x188) = param_4[0xb];
      *(int *)(*(int *)(param_1 + 0x58) + 0x184) = param_4[7];
      *(int *)(*(int *)(param_1 + 0x58) + 0x180) = param_4[6];
      *(char *)(*(int *)(param_1 + 0x58) + 0x1ac) = (char)param_4[0xf];
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c141fe0(1,&uStack_60);
      *(uint *)(*(int *)(param_1 + 0x58) + 0x1b0) = uStack_60;
      FUN_0c69e3ac(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc),*(int *)(param_1 + 0x58) + 0x150
                  );
    }
  }
  return;
}


