// algo_sleep_status_change_cb @ 0xc5349d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * algo_sleep_status_change_cb(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined4 auStack_1c [2];
  
  piVar3 = *(int **)(param_1[1] + 0x20);
  puVar2 = param_1;
  if (piVar3 != (int *)(param_1[1] + 0x24)) {
    do {
      piVar1 = *(int **)(param_2 + 0x10);
      auStack_1c[0] = *(undefined4 *)(piVar3[7] + 0xc);
      if (piVar1 == (int *)0x0) {
        puVar2 = (undefined4 *)func_0x0ca47fd4();
        *puVar2 = _DAT_0c534a44;
        func_0x0c9c1c50();
        return puVar2;
      }
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x18))(piVar1,auStack_1c);
      piVar1 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar3[2];
          bVar4 = piVar3 == (int *)*piVar1;
          piVar3 = piVar1;
          if (bVar4) break;
          piVar3 = (int *)piVar1[2];
        } while (piVar1 != (int *)*piVar3);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while (piVar1 != (int *)0x0);
      }
    } while (piVar3 != (int *)(param_1[1] + 0x24));
  }
  return puVar2;
}


