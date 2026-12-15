// process_mcu_opus_codec @ 0xca0218d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int process_mcu_opus_codec(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  
  piVar2 = _DAT_0ca02274;
  if (param_1 == (int *)0x0) {
    return -0x16;
  }
  puVar4 = (uint *)(param_1 + 2);
  uVar1 = *(uint *)(*_DAT_0ca02274 + 0x34);
  bVar6 = *puVar4 == 0x7fffffff;
  if (!bVar6) goto LAB_0ca021ba;
  do {
    bVar6 = (bool)hasExclusiveAccess(puVar4);
    if (bVar6) {
      *puVar4 = uVar1;
    }
LAB_0ca021ba:
    while( true ) {
      if ((bVar6) || (iVar5 = func_0x0ca67ca8(puVar4), -1 < iVar5)) {
        piVar2 = (int *)param_1[1];
        if (piVar2 != (int *)0x0) {
          if (-1 < param_3 << 0x1f) {
            ExclusiveAccess(puVar4);
            bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
            if (!bVar6) {
              *puVar4 = 0x7fffffff;
              param_1 = (int *)0x0;
            }
            if (bVar6 || param_1 != (int *)0x0) {
              func_0x0ca67ffc(puVar4);
            }
            if (param_3 == 0) {
              iVar5 = -0x10;
            }
            else {
              iVar5 = -0x26;
            }
            return iVar5;
          }
          do {
            *(byte *)(piVar2 + 1) = *(byte *)(piVar2 + 1) | 8;
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
        iVar5 = *param_1;
        if (iVar5 != 0) {
          if ((*(int *)(iVar5 + 0x14) != 0) &&
             (pcVar3 = *(code **)(*(int *)(iVar5 + 0x14) + 4), pcVar3 != (code *)0x0)) {
            (*pcVar3)(iVar5);
          }
          if (param_2 != (int *)0x0) {
            *param_2 = iVar5;
          }
        }
        if (param_1[0x1c] != 0) {
          func_0x0ca57f88();
        }
        func_0x0ca67c64(puVar4);
        func_0x0ca57f88(param_1);
        return 0;
      }
      if ((iVar5 != -4) && (iVar5 != -0x7d)) {
        return iVar5;
      }
      uVar1 = *(uint *)(*piVar2 + 0x34);
      if (*puVar4 == 0x7fffffff) break;
      bVar6 = false;
    }
  } while( true );
}


