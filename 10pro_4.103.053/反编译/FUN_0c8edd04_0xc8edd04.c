// FUN_0c8edd04 @ 0xc8edd04  (thumb)

undefined4 FUN_0c8edd04(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) == 6)) {
    piVar5 = piRam201181f0;
    if (piRam201181f0 != (int *)0x201181f0) {
      do {
        if (piVar5[5] != 0) {
          iVar3 = 0;
          uVar6 = *(int *)(param_1 + 0x14) + 0x76c;
          puVar1 = (uint *)(piVar5[6] + -4);
          do {
            puVar1 = puVar1 + 1;
            uVar2 = *puVar1;
            iVar3 = iVar3 + 1;
            if (((uVar6 == uVar2 / 10000) &&
                (*(int *)(param_1 + 0x10) + 1U == (uVar2 + uVar6 * -10000) / 100)) &&
               (uVar2 % 100 == *(uint *)(param_1 + 0xc))) {
              return 0;
            }
          } while (piVar5[5] != iVar3);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x201181f0);
    }
    return 1;
  }
  piVar5 = piRam201181f0;
  if (piRam201181f0 != (int *)0x201181f0) {
    do {
      iVar3 = piVar5[3];
      if (iVar3 != 0) {
        iVar4 = 0;
        uVar6 = *(int *)(param_1 + 0x14) + 0x76c;
        puVar1 = (uint *)(piVar5[4] + -4);
        do {
          while( true ) {
            puVar1 = puVar1 + 1;
            uVar2 = *puVar1;
            iVar4 = iVar4 + 1;
            if ((uVar6 != uVar2 / 10000) ||
               (*(int *)(param_1 + 0x10) + 1U != (uVar2 + uVar6 * -10000) / 100)) break;
            if (uVar2 % 100 == *(uint *)(param_1 + 0xc)) {
              return 1;
            }
            if (iVar3 == iVar4) goto LAB_0c8ede06;
          }
        } while (iVar3 != iVar4);
      }
LAB_0c8ede06:
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x201181f0);
  }
  return 0;
}


