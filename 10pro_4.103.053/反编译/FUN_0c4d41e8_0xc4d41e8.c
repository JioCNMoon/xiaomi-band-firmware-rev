// FUN_0c4d41e8 @ 0xc4d41e8  (thumb)

undefined4 * FUN_0c4d41e8(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4d41f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_0ca47fd4();
  piVar2 = (int *)puVar1[1];
  *puVar1 = 0x2cdb44e8;
  puVar1[1] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  FUN_0c9c1eac(puVar1,8);
  return puVar1;
}


