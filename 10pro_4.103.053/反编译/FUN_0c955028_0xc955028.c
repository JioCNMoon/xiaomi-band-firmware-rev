// FUN_0c955028 @ 0xc955028  (thumb)

undefined4 FUN_0c955028(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    piVar1 = *(int **)*param_1;
                    /* WARNING: Could not recover jumptable at 0x0c955038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 4))(piVar1,param_1[1]);
    return uVar2;
  }
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x18);
  if ((puVar3 != (undefined4 *)0x0) && ((undefined4 *)*puVar3 != (undefined4 *)0x0)) {
    piVar1 = *(int **)*puVar3;
                    /* WARNING: Could not recover jumptable at 0x0c95505c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(puVar3 + 2));
    return uVar2;
  }
  uVar4 = FUN_0ca3dfe4(0x2cce92e8,0x1f);
  if (((undefined4 *)uVar4 == (undefined4 *)0x0) ||
     (puVar3 = (undefined4 *)*(undefined4 *)uVar4, puVar3 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x26);
  }
  else if ((int)((ulonglong)uVar4 >> 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c95508a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)*puVar3 + 0x10))();
    return uVar2;
  }
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x27);
  if ((puVar3 == (undefined4 *)0x0) || ((undefined4 *)*puVar3 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x2e,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)*puVar3 + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9550b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
  }
  return 0xffffffda;
}


