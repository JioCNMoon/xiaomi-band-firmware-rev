// FUN_0c248750 @ 0xc248750  (thumb)

undefined4 FUN_0c248750(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (*piVar3 != 0) {
    if (param_1[2] != 0) {
      puVar1 = *(undefined4 **)(param_1[2] + 8);
      param_1[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) goto LAB_0c248764;
    }
    iVar2 = param_1[1];
    if (iVar2 < piVar3[4]) {
      do {
        puVar1 = *(undefined4 **)(*piVar3 + iVar2 * 0x10);
        iVar2 = iVar2 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          param_1[1] = iVar2;
          param_1[2] = puVar1;
          goto LAB_0c248764;
        }
      } while (piVar3[4] != iVar2);
      puVar1 = (undefined4 *)param_1[2];
      if (puVar1 != (undefined4 *)0x0) {
LAB_0c248764:
        return *puVar1;
      }
    }
  }
  return 0;
}


