// FUN_0c8ede1c @ 0xc8ede1c  (thumb)

undefined4 FUN_0c8ede1c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (4 < *(int *)(param_1 + 0x18) - 1U) {
    piVar4 = piRam201181f0;
    if (piRam201181f0 != (int *)0x201181f0) {
      do {
        if (piVar4[5] != 0) {
          iVar3 = 0;
          uVar5 = *(int *)(param_1 + 0x14) + 0x76c;
          puVar1 = (uint *)(piVar4[6] + -4);
          do {
            puVar1 = puVar1 + 1;
            uVar2 = *puVar1;
            iVar3 = iVar3 + 1;
            if (((uVar5 == uVar2 / 10000) &&
                (*(int *)(param_1 + 0x10) + 1U == (uVar2 + uVar5 * -10000) / 100)) &&
               (uVar2 % 100 == *(uint *)(param_1 + 0xc))) {
              return 1;
            }
          } while (piVar4[5] != iVar3);
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x201181f0);
    }
    return 0;
  }
  piVar4 = piRam201181f0;
  if (piRam201181f0 != (int *)0x201181f0) {
    do {
      if (piVar4[3] != 0) {
        iVar3 = 0;
        uVar5 = *(int *)(param_1 + 0x14) + 0x76c;
        puVar1 = (uint *)(piVar4[4] + -4);
        do {
          puVar1 = puVar1 + 1;
          uVar2 = *puVar1;
          iVar3 = iVar3 + 1;
          if (((uVar5 == uVar2 / 10000) &&
              (*(int *)(param_1 + 0x10) + 1U == (uVar2 + uVar5 * -10000) / 100)) &&
             (uVar2 % 100 == *(uint *)(param_1 + 0xc))) {
            return 0;
          }
        } while (piVar4[3] != iVar3);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x201181f0);
  }
  return 1;
}


