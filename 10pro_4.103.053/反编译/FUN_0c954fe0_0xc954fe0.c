// FUN_0c954fe0 @ 0xc954fe0  (thumb)

undefined4 FUN_0c954fe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    puVar1 = *(undefined4 **)*param_1;
                    /* WARNING: Could not recover jumptable at 0x0c954fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)*puVar1)(puVar1,1);
    return uVar2;
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,10);
  if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
    puVar1 = *(undefined4 **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c955012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)*puVar1)(puVar1,0);
    return uVar2;
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x11);
  if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
    piVar3 = *(int **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c955038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar3 + 4))(piVar3,puVar1[1]);
    return uVar2;
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x18);
  if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
    piVar3 = *(int **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c95505c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(puVar1 + 2));
    return uVar2;
  }
  uVar4 = FUN_0ca3dfe4(0x2cce92e8,0x1f);
  if (((undefined4 *)uVar4 == (undefined4 *)0x0) ||
     (puVar1 = (undefined4 *)*(undefined4 *)uVar4, puVar1 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x26);
  }
  else if ((int)((ulonglong)uVar4 >> 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c95508a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)*puVar1 + 0x10))();
    return uVar2;
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x27);
  if ((puVar1 == (undefined4 *)0x0) || ((undefined4 *)*puVar1 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x2e,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)*puVar1 + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9550b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
  }
  return 0xffffffda;
}


