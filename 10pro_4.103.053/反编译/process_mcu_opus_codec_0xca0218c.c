// process_mcu_opus_codec @ 0xca0218c  (thumb)

int process_mcu_opus_codec(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == (int *)0x0) {
    return -0x16;
  }
  puVar5 = (uint *)(param_1 + 2);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar5;
  while( true ) {
    bVar7 = uVar1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = uVar2;
    }
    if ((bVar7) || (iVar6 = FUN_0ca67ca8(puVar5), -1 < iVar6)) break;
    if ((iVar6 != -4) && (iVar6 != -0x7d)) {
      return iVar6;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar5;
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    if (-1 < param_3 << 0x1f) {
      ExclusiveAccess(puVar5);
      bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar7) {
        *puVar5 = 0x7fffffff;
        param_1 = (int *)0x0;
      }
      if (bVar7 || param_1 != (int *)0x0) {
        FUN_0ca67ffc(puVar5);
      }
      if (param_3 == 0) {
        iVar6 = -0x10;
      }
      else {
        iVar6 = -0x26;
      }
      return iVar6;
    }
    do {
      *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) | 8;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  iVar6 = *param_1;
  if (iVar6 != 0) {
    if ((*(int *)(iVar6 + 0x14) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar6 + 0x14) + 4), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar6);
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iVar6;
    }
  }
  if (param_1[0x1c] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca67c64(puVar5);
  FUN_0ca57f88(param_1);
  return 0;
}


