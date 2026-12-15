// FUN_0c41f58e @ 0xc41f58e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c41f430) */
/* WARNING: Removing unreachable block (ram,0x0c41f4d2) */
/* WARNING: Removing unreachable block (ram,0x0c41f460) */
/* WARNING: Removing unreachable block (ram,0x0c41f466) */
/* WARNING: Removing unreachable block (ram,0x0c41f428) */

void FUN_0c41f58e(int param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  *(undefined1 *)(param_1 + 0xac) = param_3;
  if (*(char *)(param_1 + 0xab) != '\0') {
    FUN_0c41f368(param_1,param_2,0x10000,0);
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  if (uVar2 != 0) {
    uVar3 = uVar2 - 1;
    uVar4 = 0xe35e900b;
    if ((uVar2 & uVar3) == 0) {
      uVar4 = uVar3 & 0xe35e900b;
    }
    else if (uVar2 < 0xe35e900c) {
      uVar4 = 0xe35e900b - uVar2 * (0xe35e900b / uVar2);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x44) + uVar4 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar2 & uVar3) == 0) {
        do {
          if (piVar1[1] == 0xe35e900b) {
            if (piVar1[3] == 0 && piVar1[2] == 0x100000) {
LAB_0c41f4bc:
              FUN_0c45f594(2,0x2cc1c6dc,0x2cc1c6c4,0,0x100000,0);
              return;
            }
          }
          else if (uVar4 != (uVar3 & piVar1[1])) {
            return;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar3 = piVar1[1];
        if (uVar3 == 0xe35e900b) goto LAB_0c41f3fa;
        while( true ) {
          if (uVar2 <= uVar3) {
            uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
          }
          if (uVar4 != uVar3) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) {
              return;
            }
            uVar3 = piVar1[1];
            if (uVar3 != 0xe35e900b) break;
LAB_0c41f3fa:
            if (piVar1[3] == 0 && piVar1[2] == 0x100000) goto LAB_0c41f4bc;
          }
        }
      }
    }
  }
  return;
}


