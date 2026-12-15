// btdrv_regop_tx_power_dig_comp @ 0xc9848b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int btdrv_regop_tx_power_dig_comp(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  bool bVar7;
  
  piVar1 = _DAT_0c9849ac;
  piVar5 = *(int **)(param_1 + 0x18);
  if ((piVar5[9] != 0) && (*(int *)(piVar5[9] + 8) != 0)) {
    puVar6 = (uint *)(param_1 + 0x20);
    uVar4 = param_1;
    do {
      bVar7 = false;
      if (*puVar6 == 0x7fffffff) {
        bVar7 = (bool)hasExclusiveAccess(puVar6);
        if (bVar7) {
          *puVar6 = *(uint *)(*piVar1 + 0x34);
        }
        uVar4 = (uint)!bVar7;
        bVar7 = uVar4 == 0;
      }
    } while (((!bVar7) && (uVar4 = func_0x0ca67ca8(puVar6), (int)uVar4 < 0)) &&
            ((uVar4 == 0xfffffffc || (uVar4 == 0xffffff83))));
    if (*(char *)(param_1 + 0x30) != '\0') {
      iVar2 = (**(code **)(piVar5[9] + 8))(piVar5[10],*(undefined4 *)(param_1 + 0x1c),piVar5[5]);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x30) = 0;
        iVar3 = *piVar5;
        if (*piVar5 == 0) {
          iVar3 = _DAT_0c9849b0;
        }
        iVar3 = func_0x0ca4ef40(6,0,_DAT_0c9849c0,_DAT_0c9849bc,_DAT_0c9849b4,iVar3,piVar5[5]);
      }
      else {
        iVar3 = *piVar5;
        if (*piVar5 == 0) {
          iVar3 = _DAT_0c9849b0;
        }
        iVar3 = func_0x0ca4ef40(3,0,_DAT_0c9849b8,_DAT_0c9849bc,_DAT_0c9849b4,iVar3,iVar2);
      }
      ExclusiveAccess(puVar6);
      bVar7 = *puVar6 == (*puVar6 & 0x7fffffff);
      if (bVar7) {
        *puVar6 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar7 && iVar3 == 0) {
        return iVar2;
      }
      func_0x0ca67ffc(puVar6);
      return iVar2;
    }
    ExclusiveAccess(puVar6);
    bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
    if (!bVar7) {
      *puVar6 = 0x7fffffff;
      uVar4 = 0;
    }
    if (bVar7 || uVar4 != 0) {
      func_0x0ca67ffc(puVar6);
    }
  }
  return 0;
}


