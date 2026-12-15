// FUN_0ca90dae @ 0xca90dae  (thumb)

int FUN_0ca90dae(undefined4 param_1,int param_2,uint *param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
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
    uVar7 = param_3[5];
    if ((uVar7 <= param_3[4]) && (param_3[6] <= param_3[4] - uVar7)) {
      puVar11 = (uint *)(param_3[3] + uVar7);
      iVar3 = FUN_0ca94930(param_2);
      if ((*(char *)(param_2 + 0xdc) != (char)param_3[7]) ||
         (iVar4 = FUN_0ca4ed90((int)param_3 + 0x1d,param_2 + 0xde), iVar4 != 0)) {
        return -0x6000;
      }
      if (iVar3 == 3) {
        uVar7 = param_3[6];
        puVar13 = param_3;
        if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
          if (uVar7 < 8) {
            return -0x7180;
          }
          uVar7 = uVar7 - 8;
          param_3[5] = param_3[5] + 8;
          param_3[6] = uVar7;
          puVar13 = puVar11;
          puVar11 = puVar11 + 2;
        }
        if (uVar7 < *(uint *)(param_2 + 0x10)) {
          return -0x7180;
        }
        param_3[6] = uVar7 - *(uint *)(param_2 + 0x10);
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        func_0x0cbbb388(&uStack_90,param_2 + 0x24,*(undefined4 *)(param_2 + 8));
        uStack_8c = *puVar13 ^ uStack_8c;
        uStack_88 = puVar13[1] ^ uStack_88;
        FUN_0ca9089c(auStack_60,&uStack_c4,param_3);
        iVar3 = FUN_0ca78600(param_2 + 0x98,&uStack_90,*(undefined4 *)(param_2 + 4),auStack_60,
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
LAB_0ca90f36:
          if ((char)param_3[7] != '\0') {
            uVar7 = param_3[6];
            pcVar2 = (char *)((uVar7 - 1) + (int)puVar11);
            do {
              pcVar9 = pcVar2;
              if (uVar7 == 0) {
                return -0x7200;
              }
              uVar7 = uVar7 - 1;
              pcVar2 = pcVar9 + -1;
            } while (*pcVar9 == '\0');
            param_3[6] = uVar7;
            *(char *)(param_3 + 2) = *pcVar9;
          }
          return 0;
        }
      }
      else if ((iVar3 - 1U & 0xff) < 2) {
        uVar7 = *(uint *)(param_2 + 4);
        uVar10 = param_3[6];
        if (uVar10 < uVar7 << 1) {
          return -0x7180;
        }
        if (uVar10 < uVar7 + *(int *)(param_2 + 0xc) + 1) {
          return -0x7180;
        }
        if (iVar3 == 2) {
          param_3[6] = uVar10 - *(int *)(param_2 + 0xc);
          iVar3 = param_2 + 0x40;
          FUN_0ca9089c(auStack_60,&uStack_c4,param_3);
          iStack_cc = FUN_0ca83524(iVar3,auStack_60,uStack_c4);
          if ((iStack_cc != 0) ||
             (iStack_cc = FUN_0ca83524(iVar3,puVar11,param_3[6]), iStack_cc != 0)) {
            FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return iStack_cc;
          }
          iVar4 = FUN_0ca83598(iVar3,&uStack_90);
          if ((iVar4 != 0) || (iVar4 = FUN_0ca83660(iVar3), iVar4 != 0)) {
            FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return iVar4;
          }
          iVar3 = FUN_0ca78c7c(param_3[6] + (int)puVar11,&uStack_90,*(undefined4 *)(param_2 + 0xc));
          if (iVar3 != 0) {
            FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            return -0x7180;
          }
          FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
          uVar7 = *(uint *)(param_2 + 4);
          bVar1 = true;
          uVar10 = param_3[6];
        }
        else {
          bVar1 = false;
        }
        if (uVar10 != uVar7 * (uVar10 / uVar7)) {
          return -0x7180;
        }
        func_0x0cbbb388(param_2 + 0x24,puVar11);
        puVar11 = (uint *)((int)puVar11 + *(int *)(param_2 + 4));
        param_3[5] = param_3[5] + *(int *)(param_2 + 4);
        uVar7 = param_3[6] - *(int *)(param_2 + 4);
        param_3[6] = uVar7;
        iVar3 = FUN_0ca783e8(param_2 + 0x98,param_2 + 0x24,*(undefined4 *)(param_2 + 4),puVar11,
                             uVar7,puVar11,&uStack_c8);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar7 = param_3[6];
        if (uVar7 == uStack_c8) {
          uVar10 = (uint)*(byte *)((int)puVar11 + (uVar7 - 1));
          if (bVar1) {
            uVar7 = FUN_0ca78d18(uVar7,uVar10 + 1);
          }
          else {
            uVar7 = FUN_0ca78d18(uVar7,*(int *)(param_2 + 0xc) + 1 + uVar10);
          }
          uStack_d0 = uVar7 & 1;
          uVar8 = param_3[6];
          uVar12 = (uVar10 & uVar7) + 1;
          if (uVar8 < 0x101) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar8 - 0x100;
          }
          iVar3 = 0;
          if (uVar14 < uVar8) {
            iVar3 = 0;
            do {
              uVar5 = FUN_0ca78d18(uVar14,uVar8 - uVar12);
              uVar6 = FUN_0ca78d30(*(undefined1 *)((int)puVar11 + uVar14),uVar10 & uVar7);
              uVar14 = uVar14 + 1;
              iVar3 = iVar3 + (uVar5 & uVar6);
            } while (uVar14 < param_3[6]);
          }
          uVar7 = FUN_0ca78d30(iVar3,uVar12);
          uVar10 = FUN_0ca78cf0(uStack_d0 & uVar7);
          uVar8 = param_3[6] - (uVar12 & uVar10);
          param_3[6] = uVar8;
          if (!bVar1) {
            func_0x0cbbb510(auStack_c0,0,0x30);
            func_0x0cbbb510(&uStack_90,0,0x30);
            param_3[6] = uVar8 - *(int *)(param_2 + 0xc);
            FUN_0ca9089c(auStack_60,&uStack_c4,param_3);
            uVar8 = param_3[6] + (uVar12 & uVar10);
            uVar10 = uVar8;
            if (uVar8 < 0x100) {
              uVar10 = 0x100;
            }
            iVar3 = FUN_0ca7902c(param_2 + 0x40,auStack_60,uStack_c4,puVar11,param_3[6],
                                 uVar10 - 0x100,uVar8,auStack_c0);
            if (iVar3 != 0) {
              FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
              FUN_0ca87d4c(auStack_c0,*(undefined4 *)(param_2 + 0xc));
              return iVar3;
            }
            FUN_0ca78ffc(&uStack_90,puVar11,param_3[6],uVar10 - 0x100,uVar8,
                         *(undefined4 *)(param_2 + 0xc));
            iVar3 = FUN_0ca78c7c(&uStack_90,auStack_c0,*(undefined4 *)(param_2 + 0xc));
            if (iVar3 != 0) {
              FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
              FUN_0ca87d4c(auStack_c0,*(undefined4 *)(param_2 + 0xc));
              return -0x7180;
            }
            FUN_0ca87d4c(&uStack_90,*(undefined4 *)(param_2 + 0xc));
            FUN_0ca87d4c(auStack_c0,*(undefined4 *)(param_2 + 0xc));
          }
          if ((uStack_d0 & uVar7) == 0) {
            return -0x7180;
          }
          goto LAB_0ca90f36;
        }
      }
    }
  }
  return -0x6c00;
}


