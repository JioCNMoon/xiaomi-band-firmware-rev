// FUN_0c205670 @ 0xc205670  (thumb)

int FUN_0c205670(int param_1,undefined4 param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  byte *pbVar8;
  
  if (*param_3 != 4) {
    return 0;
  }
  pbVar8 = param_3;
  do {
    pbVar8 = pbVar8 + 1;
    if (*pbVar8 == 0) break;
    if (9 < *pbVar8 - 0x30) {
      return 0;
    }
  } while (pbVar8 != param_3 + 0x60);
  uVar4 = param_4[2];
  uVar6 = param_4[3];
  if (uVar4 == 0) {
    iVar1 = FUN_0ca58054(0x10);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      param_4[2] = 4;
      goto LAB_0c2056b0;
    }
  }
  else {
    iVar1 = *param_4;
    if (uVar4 <= uVar6) {
      iVar1 = norflash_calib_magic_word_valid_3(iVar1,uVar4 << 3);
      *param_4 = iVar1;
      if (iVar1 == 0) {
        pcVar7 = *(code **)(param_1 + 0x18);
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar5 = 0x2cbd97a0;
        goto LAB_0c205766;
      }
      func_0x0c596e18(iVar1 + param_4[3] * 4,0,param_4[2] << 2);
      iVar1 = *param_4;
      param_4[2] = param_4[2] << 1;
    }
LAB_0c2056b0:
    iVar1 = *(int *)(iVar1 + uVar6 * 4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x40) = 0;
LAB_0c2056ba:
      iVar1 = FUN_0c2053a8(param_1,param_2,param_3);
      if (-1 < iVar1) {
        param_4[3] = param_4[3] + 1;
        return iVar1;
      }
      pcVar7 = *(code **)(param_1 + 0x18);
      puVar3 = (undefined4 *)FUN_0ca40254();
      (*pcVar7)(param_1,0x2cd8065c,0x2cc1bd64,0x2cbd97a8,*puVar3);
      return iVar1;
    }
    iVar1 = FUN_0ca58054(0x44);
    if (iVar1 != 0) {
      *(int *)(*param_4 + uVar6 * 4) = iVar1;
      iVar2 = FUN_0ca58054(0x400);
      *(int *)(iVar1 + 0x38) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x3c) = 0x400;
        goto LAB_0c2056ba;
      }
    }
  }
  pcVar7 = *(code **)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_0ca40254();
  uVar5 = 0x2cbd9798;
LAB_0c205766:
  (*pcVar7)(param_1,0x2cd8065c,0x2cc1bd64,uVar5,*puVar3);
  return -0xc;
}


