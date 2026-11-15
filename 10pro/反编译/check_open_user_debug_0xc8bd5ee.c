// check_open_user_debug @ 0xc8bd5ee  (FUN_0c3a2658)

void check_open_user_debug(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = param_2 - 1;
  uVar3 = 0xbd98936b;
  if ((param_2 & uVar4) == 0) {
    uVar3 = uVar4 & 0xbd98936b;
    iVar1 = uVar3 << 2;
  }
  else if (param_2 < 0xbd98936c) {
    uVar3 = 0xbd98936b - param_2 * (0xbd98936b / param_2);
    iVar1 = uVar3 * 4;
  }
  else {
    iVar1 = -0x99db254;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x50) + iVar1);
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    if ((param_2 & uVar4) == 0) {
      do {
        if (piVar2[1] == 0xbd98936b) {
          if (piVar2[2] == 0x20000000 && piVar2[3] == 0) goto LAB_0c8bd64a;
        }
        else if (uVar3 != (uVar4 & piVar2[1])) {
          return;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        uVar4 = piVar2[1];
        if (uVar4 == 0xbd98936b) {
          if (piVar2[2] == 0x20000000 && piVar2[3] == 0) {
LAB_0c8bd64a:
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_28 = 0x20000000;
            uStack_24 = 0;
            (*(code *)piVar2[6])(param_1,&uStack_28);
            return;
          }
        }
        else {
          if (param_2 <= uVar4) {
            uVar4 = uVar4 - param_2 * (uVar4 / param_2);
          }
          if (uVar3 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}


