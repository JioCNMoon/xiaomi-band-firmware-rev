// FUN_0c1a24aa @ 0xc1a24aa  (thumb)

int FUN_0c1a24aa(undefined4 param_1,int param_2,uint *param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_d0;
  int iStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [48];
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined1 auStack_60 [60];
  
  if (param_3[3] != 0) {
    uVar8 = param_3[5];
    if ((uVar8 <= param_3[4]) && (param_3[6] <= param_3[4] - uVar8)) {
      puVar11 = (uint *)(param_3[3] + uVar8);
      iVar3 = FUN_0c1a6020(param_2);
      if ((*(char *)(param_2 + 0xdc) != (char)param_3[7]) ||
         (iVar4 = FUN_0c130b48((int)param_3 + 0x1d,param_2 + 0xde), iVar4 != 0)) {
        return -0x6000;
      }
      if (iVar3 == 3) {
        uVar8 = param_3[6];
        puVar13 = param_3;
        if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
          if (uVar8 < 8) {
            return -0x7180;
          }
          uVar8 = uVar8 - 8;
          param_3[5] = param_3[5] + 8;
          param_3[6] = uVar8;
          puVar13 = puVar11;
          puVar11 = puVar11 + 2;
        }
        if (uVar8 < *(uint *)(param_2 + 0x10)) {
          return -0x7180;
        }
        param_3[6] = uVar8 - *(uint *)(param_2 + 0x10);
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        func_0x0c4c8db0(&uStack_90,param_2 + 0x24,*(undefined4 *)(param_2 + 8));
        uStack_8c = uStack_8c ^ *puVar13;
        uStack_88 = uStack_88 ^ puVar13[1];
        FUN_0c1a1fb0(auStack_60,&uStack_c4,param_3);
        iVar3 = FUN_0c18ae40(param_2 + 0x98,&uStack_90,*(undefined4 *)(param_2 + 4),auStack_60,
                             uStack_c4,puVar11,*(int *)(param_2 + 0x10) + param_3[6],puVar11,
                             param_3[4] - ((int)puVar11 - param_3[3]),&uStack_c8,
                             *(int *)(param_2 + 0x10));
        if (iVar3 != 0) {
          if (iVar3 == -0x6300) {
            return -0x7180;
          }
          return iVar3;
        }
        if (param_3[6] == uStack_c8) {
LAB_0c1a2636:
          if ((char)param_3[7] != '\0') {
            uVar8 = param_3[6];
            pcVar2 = (char *)((uVar8 - 1) + (int)puVar11);
            do {
              pcVar10 = pcVar2;
              if (uVar8 == 0) {
                return -0x7200;
              }
              uVar8 = uVar8 - 1;
              pcVar2 = pcVar10 + -1;
            } while (*pcVar10 == '\0');
            param_3[6] = uVar8;
            *(char *)(param_3 + 2) = *pcVar10;
          }
          return 0;
        }
      }
      else if ((iVar3 - 1U & 0xff) < 2) {
        uVar14 = *(uint *)(param_2 + 4);
        uVar8 = param_3[6];
        if (uVar8 < uVar14 << 1) {
          return -0x7180;
        }
        if (uVar8 < uVar14 + *(int *)(param_2 + 0xc) + 1) {
          return -0x7180;
        }
        if (iVar3 == 2) {
          param_3[6] = uVar8 - *(int *)(param_2 + 0xc);
          iVar3 = param_2 + 0x40;
          FUN_0c1a1fb0(auStack_60,&uStack_c4,param_3);
          iStack_cc = FUN_0c194ed4(iVar3,auStack_60,uStack_c4);
          if ((iStack_cc != 0) ||
             (iStack_cc = FUN_0c194ed4(iVar3,puVar11,param_3[6]), iStack_cc != 0)) {
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return iStack_cc;
          }
          iVar4 = FUN_0c194f38(iVar3,&uStack_90);
          if ((iVar4 != 0) || (iVar4 = FUN_0c195000(iVar3), iVar4 != 0)) {
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return iVar4;
          }
          iVar3 = FUN_0c18b4a8(param_3[6] + (int)puVar11,&uStack_90,*(undefined4 *)(param_2 + 0xc));
          if (iVar3 != 0) {
            FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return -0x7180;
          }
          FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
          uVar14 = *(uint *)(param_2 + 4);
          bVar1 = true;
          uVar8 = param_3[6];
        }
        else {
          bVar1 = false;
        }
        if (uVar8 != uVar14 * (uVar8 / uVar14)) {
          return -0x7180;
        }
        uVar5 = func_0x0c4c8db0(param_2 + 0x24,puVar11,uVar14);
        puVar11 = (uint *)((int)puVar11 + uVar14);
        param_3[5] = param_3[5] + uVar14;
        uVar8 = param_3[6] - *(int *)(param_2 + 4);
        param_3[6] = uVar8;
        iVar3 = FUN_0c18ac20(param_2 + 0x98,uVar5,*(undefined4 *)(param_2 + 4),puVar11,uVar8,puVar11
                             ,&uStack_c8);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar8 = param_3[6];
        if (uVar8 == uStack_c8) {
          uVar14 = (uint)*(byte *)((int)puVar11 + (uVar8 - 1));
          if (bVar1) {
            uVar8 = FUN_0c18b544(uVar8,uVar14 + 1);
          }
          else {
            uVar8 = FUN_0c18b544(uVar8,*(int *)(param_2 + 0xc) + 1 + uVar14);
          }
          uStack_d0 = uVar8 & 1;
          uVar9 = param_3[6];
          uVar12 = (uVar14 & uVar8) + 1;
          if (uVar9 < 0x101) {
            uVar15 = 0;
          }
          else {
            uVar15 = uVar9 - 0x100;
          }
          iVar3 = 0;
          if (uVar15 < uVar9) {
            iVar3 = 0;
            do {
              uVar6 = FUN_0c18b544(uVar15,uVar9 - uVar12);
              uVar7 = FUN_0c18b55c(*(undefined1 *)((int)puVar11 + uVar15),uVar14 & uVar8);
              uVar15 = uVar15 + 1;
              iVar3 = iVar3 + (uVar6 & uVar7);
            } while (uVar15 < param_3[6]);
          }
          uVar8 = FUN_0c18b55c(iVar3,uVar12);
          uVar14 = FUN_0c18b51c(uStack_d0 & uVar8);
          uVar9 = param_3[6] - (uVar12 & uVar14);
          param_3[6] = uVar9;
          if (!bVar1) {
            func_0x0c4c8980(auStack_c0,0,0x30);
            func_0x0c4c8980(&uStack_90,0,0x30);
            param_3[6] = uVar9 - *(int *)(param_2 + 0xc);
            FUN_0c1a1fb0(auStack_60,&uStack_c4,param_3);
            uVar9 = param_3[6] + (uVar12 & uVar14);
            uVar14 = uVar9;
            if (uVar9 < 0x100) {
              uVar14 = 0x100;
            }
            iVar3 = FUN_0c18b850(param_2 + 0x40,auStack_60,uStack_c4,puVar11,param_3[6],
                                 uVar14 - 0x100,uVar9,auStack_c0);
            if (iVar3 != 0) {
              FUN_0c1996f0(&uStack_90,*(undefined4 *)(param_2 + 0xc));
              FUN_0c1996f0(auStack_c0,*(undefined4 *)(param_2 + 0xc));
              return iVar3;
            }
            FUN_0c18b760(&uStack_90,puVar11,param_3[6],uVar14 - 0x100,uVar9,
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
          if ((uStack_d0 & uVar8) == 0) {
            return -0x7180;
          }
          goto LAB_0c1a2636;
        }
      }
    }
  }
  return -0x6c00;
}


