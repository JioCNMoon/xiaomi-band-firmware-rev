// FUN_0c980cac @ 0xc980cac  (thumb)

undefined4 FUN_0c980cac(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (4 < *(int *)(param_1 + 0x18) - 1U) {
    iVar2 = iRam2013dbc4;
    if (iRam2013dbc4 != 0x2013dbc0) {
      do {
        if (*(int *)(iVar2 + 0x14) != 0) {
          iVar5 = 0;
          uVar6 = *(int *)(param_1 + 0x14) + 0x76c;
          puVar3 = (uint *)(*(int *)(iVar2 + 0x18) + -4);
          do {
            puVar3 = puVar3 + 1;
            uVar4 = *puVar3;
            iVar5 = iVar5 + 1;
            if (((uVar6 == uVar4 / 10000) &&
                (*(int *)(param_1 + 0x10) + 1U == (uVar4 + uVar6 * -10000) / 100)) &&
               (uVar4 % 100 == *(uint *)(param_1 + 0xc))) {
              return 1;
            }
          } while (*(int *)(iVar2 + 0x14) != iVar5);
        }
        piVar1 = (int *)(iVar2 + 4);
        iVar2 = *piVar1;
      } while (*piVar1 != 0x2013dbc0);
    }
    return 0;
  }
  iVar2 = iRam2013dbc4;
  if (iRam2013dbc4 != 0x2013dbc0) {
    do {
      if (*(int *)(iVar2 + 0xc) != 0) {
        iVar5 = 0;
        uVar6 = *(int *)(param_1 + 0x14) + 0x76c;
        puVar3 = (uint *)(*(int *)(iVar2 + 0x10) + -4);
        do {
          puVar3 = puVar3 + 1;
          uVar4 = *puVar3;
          iVar5 = iVar5 + 1;
          if (((uVar6 == uVar4 / 10000) &&
              (*(int *)(param_1 + 0x10) + 1U == (uVar4 + uVar6 * -10000) / 100)) &&
             (uVar4 % 100 == *(uint *)(param_1 + 0xc))) {
            return 0;
          }
        } while (*(int *)(iVar2 + 0xc) != iVar5);
      }
      piVar1 = (int *)(iVar2 + 4);
      iVar2 = *piVar1;
    } while (*piVar1 != 0x2013dbc0);
  }
  return 1;
}


