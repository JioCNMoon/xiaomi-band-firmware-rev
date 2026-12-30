// FUN_0c1a24a0 @ 0xc1a24a0  (thumb)

int FUN_0c1a24a0(int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 in_pc;
  char in_ZR;
  uint uStack_d0;
  int iStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [48];
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined1 auStack_60 [60];
  
  puVar8 = (uint *)VectorTableLookup((uint)*(ushort *)(param_1 + 0x38),in_pc,3);
  if (in_ZR != '\0') {
    return -0x6c00;
  }
  if (puVar8[3] != 0) {
    uVar9 = puVar8[5];
    if ((uVar9 <= puVar8[4]) && (puVar8[6] <= puVar8[4] - uVar9)) {
      puVar12 = (uint *)(puVar8[3] + uVar9);
      iVar3 = FUN_0c1a6020(param_2);
      if ((*(char *)(param_2 + 0xdc) != (char)puVar8[7]) ||
         (iVar4 = FUN_0c130b48((int)puVar8 + 0x1d,param_2 + 0xde), iVar4 != 0)) {
        return -0x6000;
      }
      if (iVar3 == 3) {
        uVar9 = puVar8[6];
        puVar14 = puVar8;
        if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
          if (uVar9 < 8) {
            return -0x7180;
          }
          uVar9 = uVar9 - 8;
          puVar8[5] = puVar8[5] + 8;
          puVar8[6] = uVar9;
          puVar14 = puVar12;
          puVar12 = puVar12 + 2;
        }
        if (uVar9 < *(uint *)(param_2 + 0x10)) {
          return -0x7180;
        }
        puVar8[6] = uVar9 - *(uint *)(param_2 + 0x10);
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        func_0x0c4c8db0(&uStack_90,param_2 + 0x24,*(undefined4 *)(param_2 + 8));
        uStack_8c = uStack_8c ^ *puVar14;
        uStack_88 = uStack_88 ^ puVar14[1];
        FUN_0c1a1fb0(auStack_60,&uStack_c4,puVar8);
        iVar3 = FUN_0c18ae40(param_2 + 0x98,&uStack_90,*(undefined4 *)(param_2 + 4),auStack_60,
                             uStack_c4,puVar12,*(int *)(param_2 + 0x10) + puVar8[6],puVar12,
                             puVar8[4] - ((int)puVar12 - puVar8[3]),&uStack_c8,
                             *(int *)(param_2 + 0x10));
        if (iVar3 != 0) {
          if (iVar3 == -0x6300) {
            return -0x7180;
          }
          return iVar3;
        }
        if (puVar8[6] == uStack_c8) {
LAB_0c1a2636:
          if ((char)puVar8[7] != '\0') {
            uVar9 = puVar8[6];
            pcVar2 = (char *)((uVar9 - 1) + (int)puVar12);
            do {
              pcVar11 = pcVar2;
              if (uVar9 == 0) {
                return -0x7200;
              }
              uVar9 = uVar9 - 1;
              pcVar2 = pcVar11 + -1;
            } while (*pcVar11 == '\0');
            puVar8[6] = uVar9;
            *(char *)(puVar8 + 2) = *pcVar11;
          }
          return 0;
        }
      }
      else if ((iVar3 - 1U & 0xff) < 2) {
        uVar15 = *(uint *)(param_2 + 4);
        uVar9 = puVar8[6];
        if (uVar9 < uVar15 << 1) {
          return -0x7180;
        }
        if (uVar9 < uVar15 + *(int *)(param_2 + 0xc) + 1) {
          return -0x7180;
        }
        if (iVar3 == 2) {
          puVar8[6] = uVar9 - *(int *)(param_2 + 0xc);
          iVar3 = param_2 + 0x40;
          FUN_0c1a1fb0(auStack_60,&uStack_c4,puVar8);
          iStack_cc = FUN_0c194ed4(iVar3,auStack_60,uStack_c4);
          if ((iStack_cc != 0) ||
             (iStack_cc = FUN_0c194ed4(iVar3,puVar12,puVar8[6]), iStack_cc != 0)) {
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return iStack_cc;
          }
          iVar4 = FUN_0c194f38(iVar3,&uStack_90);
          if ((iVar4 != 0) || (iVar4 = FUN_0c195000(iVar3), iVar4 != 0)) {
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return iVar4;
          }
          iVar3 = FUN_0c18b4a8(puVar8[6] + (int)puVar12,&uStack_90,*(undefined4 *)(param_2 + 0xc));
          if (iVar3 != 0) {
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return -0x7180;
          }
          FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
          uVar15 = *(uint *)(param_2 + 4);
          bVar1 = true;
          uVar9 = puVar8[6];
        }
        else {
          bVar1 = false;
        }
        if (uVar9 != uVar15 * (uVar9 / uVar15)) {
          return -0x7180;
        }
        uVar5 = func_0x0c4c8db0(param_2 + 0x24,puVar12,uVar15);
        puVar12 = (uint *)((int)puVar12 + uVar15);
        puVar8[5] = puVar8[5] + uVar15;
        uVar9 = puVar8[6] - *(int *)(param_2 + 4);
        puVar8[6] = uVar9;
        iVar3 = FUN_0c18ac20(param_2 + 0x98,uVar5,*(undefined4 *)(param_2 + 4),puVar12,uVar9,puVar12
                             ,&uStack_c8);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar9 = puVar8[6];
        if (uVar9 == uStack_c8) {
          uVar15 = (uint)*(byte *)((int)puVar12 + (uVar9 - 1));
          if (bVar1) {
            uVar9 = FUN_0c18b544(uVar9,uVar15 + 1);
          }
          else {
            uVar9 = FUN_0c18b544(uVar9,*(int *)(param_2 + 0xc) + 1 + uVar15);
          }
          uStack_d0 = uVar9 & 1;
          uVar10 = puVar8[6];
          uVar13 = (uVar15 & uVar9) + 1;
          if (uVar10 < 0x101) {
            uVar16 = 0;
          }
          else {
            uVar16 = uVar10 - 0x100;
          }
          iVar3 = 0;
          if (uVar16 < uVar10) {
            iVar3 = 0;
            do {
              uVar6 = FUN_0c18b544(uVar16,uVar10 - uVar13);
              uVar7 = FUN_0c18b55c(*(undefined1 *)((int)puVar12 + uVar16),uVar15 & uVar9);
              uVar16 = uVar16 + 1;
              iVar3 = iVar3 + (uVar6 & uVar7);
            } while (uVar16 < puVar8[6]);
          }
          uVar9 = FUN_0c18b55c(iVar3,uVar13);
          uVar15 = FUN_0c18b51c(uStack_d0 & uVar9);
          uVar10 = puVar8[6] - (uVar13 & uVar15);
          puVar8[6] = uVar10;
          if (!bVar1) {
            func_0x0c4c8980(auStack_c0,0,0x30);
            func_0x0c4c8980(&uStack_90,0,0x30);
            puVar8[6] = uVar10 - *(int *)(param_2 + 0xc);
            FUN_0c1a1fb0(auStack_60,&uStack_c4,puVar8);
            uVar10 = puVar8[6] + (uVar13 & uVar15);
            uVar15 = uVar10;
            if (uVar10 < 0x100) {
              uVar15 = 0x100;
            }
            iVar3 = FUN_0c18b850(param_2 + 0x40,auStack_60,uStack_c4,puVar12,puVar8[6],
                                 uVar15 - 0x100,uVar10,auStack_c0);
            if (iVar3 != 0) {
              FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
              FUN_0c1996f0(auStack_c0,*(undefined4 *)(param_2 + 0xc));
              return iVar3;
            }
            FUN_0c18b760(&uStack_90,puVar12,puVar8[6],uVar15 - 0x100,uVar10,
                         *(undefined4 *)(param_2 + 0xc));
            iVar3 = FUN_0c18b4a8(&uStack_90,auStack_c0,*(undefined4 *)(param_2 + 0xc));
            if (iVar3 != 0) {
              FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
              FUN_0c1996f0(auStack_c0,*(undefined4 *)(param_2 + 0xc));
              return -0x7180;
            }
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            FUN_0c1996f0(auStack_c0,*(undefined4 *)(param_2 + 0xc));
          }
          if ((uStack_d0 & uVar9) == 0) {
            return -0x7180;
          }
          goto LAB_0c1a2636;
        }
      }
    }
  }
  return -0x6c00;
}


