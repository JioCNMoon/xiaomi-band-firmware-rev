// btdrv_regop_tx_power_dig_comp_2 @ 0xc9848b4  (thumb)

int btdrv_regop_tx_power_dig_comp_2(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  bool bVar6;
  
  piVar4 = *(int **)(param_1 + 0x18);
  if ((piVar4[9] != 0) && (*(int *)(piVar4[9] + 8) != 0)) {
    puVar5 = (uint *)(param_1 + 0x20);
    uVar2 = param_1;
    do {
      bVar6 = *puVar5 == 0x7fffffff;
      if (bVar6) {
        bVar6 = (bool)hasExclusiveAccess(puVar5);
        if (bVar6) {
          *puVar5 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar2 = (uint)!bVar6;
        bVar6 = uVar2 == 0;
      }
    } while (((!bVar6) && (uVar2 = FUN_0ca67ca8(puVar5), (int)uVar2 < 0)) &&
            ((uVar2 == 0xfffffffc || (uVar2 == 0xffffff83))));
    if (*(char *)(param_1 + 0x30) != '\0') {
      iVar1 = (**(code **)(piVar4[9] + 8))(piVar4[10],*(undefined4 *)(param_1 + 0x1c),piVar4[5]);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x30) = 0;
        iVar3 = *piVar4;
        if (iVar3 == 0) {
          iVar3 = 0x2cd72bec;
        }
        iVar3 = FUN_0ca4ef40(6,0,0x2ccefe50,0x2ce0f624,0x2ccefe78,iVar3,piVar4[5]);
      }
      else {
        iVar3 = *piVar4;
        if (iVar3 == 0) {
          iVar3 = 0x2cd72bec;
        }
        iVar3 = FUN_0ca4ef40(3,0,0x2ccefe84,0x2ce0f624,0x2ccefe78,iVar3,iVar1);
      }
      ExclusiveAccess(puVar5);
      bVar6 = *puVar5 == (*puVar5 & 0x7fffffff);
      if (bVar6) {
        *puVar5 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar6 && iVar3 == 0) {
        return iVar1;
      }
      FUN_0ca67ffc(puVar5);
      return iVar1;
    }
    ExclusiveAccess(puVar5);
    bVar6 = *puVar5 != (*puVar5 & 0x7fffffff);
    if (!bVar6) {
      *puVar5 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar6 || uVar2 != 0) {
      FUN_0ca67ffc(puVar5);
    }
  }
  return 0;
}


