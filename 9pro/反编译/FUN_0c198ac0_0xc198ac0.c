// FUN_0c198ac0 @ 0xc198ac0  (thumb)

void FUN_0c198ac0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if ((param_2 == 0x2c673044) && (piVar1 = piRam200be628, *(char *)(param_4 + 8) == '\0')) {
    while (piVar3 = piRam200bdc68, piVar1 != (int *)0x200be62c) {
      if ((undefined4 *)piVar1[4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar1[4])();
      }
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
      if ((int *)piVar1[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar2[2];
          bVar4 = piVar2 != (int *)*piVar1;
          piVar2 = piVar1;
        } while (bVar4);
      }
      else {
        do {
          piVar1 = piVar3;
          piVar3 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
      }
    }
    while (piVar3 != (int *)0x200bdc6c) {
      if ((int *)piVar3[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[4] + 4))();
      }
      piVar1 = (int *)piVar3[1];
      piVar2 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar2[2];
          bVar4 = piVar2 != (int *)*piVar3;
          piVar2 = piVar3;
        } while (bVar4);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
    FUN_0c06b0e8(6,0x2c674d2b,0x2c674d24);
  }
  return;
}


