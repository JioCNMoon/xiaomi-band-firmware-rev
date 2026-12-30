// FUN_0c1dee08 @ 0xc1dee08  (thumb)

undefined4 FUN_0c1dee08(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint extraout_r1;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uStack_34;
  uint *puStack_30;
  uint auStack_2c [2];
  
  while( true ) {
    iVar4 = *(int *)(param_2 + 0x10);
    iVar16 = iVar4 + 0x30;
    iVar11 = (param_3 & *(uint *)(iVar4 + 0x18)) + 1;
    uVar7 = *(uint *)(iVar4 + iVar11 * -4);
    puVar12 = (undefined4 *)(iVar11 * -4);
    if (uVar7 != 0) break;
LAB_0c1deed0:
    if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1d)) {
      return 1;
    }
    if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1c)) {
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                       (uint)*(ushort *)(param_2 + 6) * 0x18 + 0x14);
      if (iVar4 == 0) {
        return 1;
      }
      pcVar3 = *(code **)(iVar4 + 8);
      if (pcVar3 == (code *)0x0) {
        return 1;
      }
      uVar5 = (*pcVar3)(param_1,pcVar3,param_2,0xffffffff,param_3);
      return uVar5;
    }
    iVar4 = FUN_0c1b4208(param_1,auStack_2c,param_3);
    if (iVar4 == 0) {
      return 1;
    }
    if (*(uint *)(param_2 + 0x28) <= auStack_2c[0]) {
      return 1;
    }
    if ((*(short *)(param_2 + 6) != 2) && (*(short *)(param_2 + 6) != 8)) {
      return 0;
    }
    if (auStack_2c[0] == *(uint *)(param_2 + 0x28) - 1) {
      puVar12 = (undefined4 *)(*(int *)(param_2 + 0x24) + auStack_2c[0] * 8);
      FUN_0c1b8294(param_1,auStack_2c[0],*puVar12,puVar12[1]);
      *(uint *)(param_2 + 0x28) = auStack_2c[0];
      return 1;
    }
    iVar4 = FUN_0c1deba4(param_1,param_2);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
  }
  puVar1 = (uint *)0x0;
  while( true ) {
    iVar4 = uVar7 + 0x1fffffff;
    puStack_30 = (uint *)(iVar16 + iVar4 * 8);
    if (puStack_30[1] == param_3) break;
    uVar7 = *(uint *)(iVar16 + iVar4 * 8) & 0x3ffffff;
    puVar1 = puStack_30;
    if (uVar7 == 0) goto LAB_0c1deed0;
  }
  if (-1 < (int)((uint)*(byte *)((int)puStack_30 + 3) << 0x1d)) {
    return 0;
  }
  if (puVar1 == (uint *)0x0) {
    iVar11 = FUN_0c1da9e8(param_1,param_2,&puStack_30);
    if (iVar11 != 0) {
      return 0xffffffff;
    }
    iVar11 = *(int *)(param_2 + 0x10);
    *(uint *)(iVar11 + (int)puVar12) = *puStack_30 & 0x3ffffff;
  }
  else {
    puVar12 = (undefined4 *)((int)puVar1 - iVar16);
    iVar11 = FUN_0c1da9e8(param_1,param_2,&puStack_30);
    if (iVar11 != 0) {
      return 0xffffffff;
    }
    iVar11 = *(int *)(param_2 + 0x10);
    *(uint *)((int)puVar12 + iVar11 + 0x30) =
         *(uint *)((int)puVar12 + iVar11 + 0x30) & 0xfc000000 | *puStack_30 & 0x3ffffff;
  }
  puVar1 = puStack_30;
  *(int *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + 1;
  puVar13 = (undefined4 *)(iVar4 * 8 + *(int *)(param_2 + 0x14));
  FUN_0c1b9cbc(*(undefined4 *)(param_1 + 0x10),puVar13,*(byte *)((int)puStack_30 + 3) >> 2);
  if (0xd3 < (int)puVar1[1]) {
    FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10));
  }
  puVar1[1] = 0;
  *(byte *)((int)puVar1 + 3) = *(byte *)((int)puVar1 + 3) & 3;
  *puVar13 = 0;
  puVar13[1] = 3;
  if ((int)*(uint *)(iVar11 + 0x24) < 8) {
    return 1;
  }
  if (*(uint *)(iVar11 + 0x24) < *(uint *)(iVar11 + 0x20) >> 1) {
    return 1;
  }
  puVar14 = *(undefined4 **)(param_2 + 0x10);
  uVar7 = (uint)*(byte *)(puVar14 + 4);
  if (uVar7 == 0) {
    puVar13 = (undefined4 *)(puVar14[8] - puVar14[9]);
    if ((int)puVar13 < 2) {
      puVar13 = (undefined4 *)0x2;
    }
    if (puVar13 <= (undefined4 *)puVar14[7]) {
      puVar12 = (undefined4 *)(puVar14[6] + 1);
      do {
        puVar8 = puVar12;
        puVar12 = (undefined4 *)((uint)puVar8 >> 1);
      } while (puVar13 <= (undefined4 *)((uint)puVar8 >> 1));
      uStack_34 = (int)puVar8 - 1;
      iVar4 = FUN_0c1d3ac4(param_1,((int)puVar8 + (int)puVar13 * 2 + 0xc) * 4);
      if (iVar4 != 0) {
        iVar11 = puVar14[2];
        piVar17 = (int *)puVar14[3];
        puVar12 = (undefined4 *)(iVar4 + (int)puVar8 * 4);
        *(int **)(iVar11 + 4) = piVar17;
        *piVar17 = iVar11;
        puVar14[2] = 0;
        puVar14[3] = 0;
        puVar9 = puVar12;
        puVar10 = puVar14;
        do {
          uVar15 = *puVar10;
          uVar20 = puVar10[1];
          uVar18 = puVar10[2];
          uVar5 = puVar10[3];
          puVar10 = puVar10 + 4;
          *puVar9 = uVar15;
          puVar9[1] = uVar20;
          puVar9[2] = uVar18;
          puVar9[3] = uVar5;
          puVar9 = puVar9 + 4;
        } while (puVar10 != puVar14 + 0xc);
        iVar16 = *(int *)(param_1 + 0x10);
        piVar17 = (int *)(iVar16 + 0x50);
        iVar11 = *piVar17;
        *(undefined4 **)(iVar11 + 4) = puVar12 + 2;
        puVar12[2] = iVar11;
        puVar12[3] = piVar17;
        *(undefined4 **)(iVar16 + 0x50) = puVar12 + 2;
        func_0x0c4c8980(iVar4,0,(int)puVar8 << 2);
        uVar7 = puVar12[8];
        iVar4 = *(int *)(param_2 + 0x14);
        puVar1 = puVar12 + 0xc;
        uVar19 = uVar7;
        if (uVar7 != 0) {
          uVar2 = 0;
          uVar19 = 0;
          do {
            uVar6 = puVar10[1];
            while (uVar6 != 0) {
              puVar1[1] = uVar6;
              *(byte *)((int)puVar1 + 3) =
                   *(byte *)((int)puVar1 + 3) & 3 | *(byte *)((int)puVar10 + 3) & 0xfc;
              iVar11 = (puVar10[1] & uStack_34) + 1;
              *puVar1 = *puVar1 & 0xfc000000 | puVar12[-iVar11] & 0x3ffffff;
              uVar6 = uVar19 + 1;
              puVar12[-iVar11] = uVar6;
              *(undefined8 *)(iVar4 + uVar19 * 8) = *(undefined8 *)(iVar4 + uVar2 * 8);
              uVar7 = puVar12[8];
              uVar2 = uVar2 + 1;
              uVar19 = uVar6;
              if (uVar7 <= uVar2) goto LAB_0c1df054;
              uVar6 = puVar10[3];
              puVar10 = puVar10 + 2;
              puVar1 = puVar1 + 2;
            }
            uVar2 = uVar2 + 1;
            puVar10 = puVar10 + 2;
          } while (uVar2 < uVar7);
        }
LAB_0c1df054:
        if (uVar7 - puVar12[9] == uVar19) {
          puVar12[7] = puVar13;
          puVar12[8] = uVar19;
          puVar12[9] = 0;
          puVar12[6] = uStack_34;
          *(undefined4 **)(param_2 + 0x10) = puVar12;
          (**(code **)(*(int *)(param_1 + 0x10) + 4))
                    (*(int *)(param_1 + 0x10) + 0x10,puVar14 + ~puVar14[6]);
          puVar13 = (undefined4 *)((int)puVar13 << 3);
          iVar4 = (**(code **)(*(int *)(param_1 + 0x10) + 8))
                            (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_2 + 0x14),puVar13
                            );
          if (iVar4 != 0) {
            *(int *)(param_2 + 0x14) = iVar4;
            return 1;
          }
        }
        else {
          FUN_0c124180(0x2cb3a3ec,0x126a,0);
        }
        if (puVar13 != (undefined4 *)0x0) {
          FUN_0c1cfe3c(param_1);
        }
      }
      return 1;
    }
  }
  else {
    FUN_0c124180(0x2cb3a3ec,0x1241);
  }
  FUN_0c124180(0x2cb3a3ec,0x1245,uVar7);
  uVar7 = extraout_r1;
  uVar19 = extraout_r1;
  goto LAB_0c1df054;
}


