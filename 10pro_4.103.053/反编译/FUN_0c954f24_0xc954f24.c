// FUN_0c954f24 @ 0xc954f24  (thumb)

uint FUN_0c954f24(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (((param_1 == (undefined4 *)0x0) || (param_2 == (undefined1 *)0x0)) ||
     (*(int *)(param_2 + 8) == 0)) {
    do {
      puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce9288,0x41);
    } while (SBORROW4(unaff_r4,0xce));
    if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
      puVar1 = *(undefined4 **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c954fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)*puVar1)(puVar1,1);
      return uVar3;
    }
    puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,10);
    if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
      puVar1 = *(undefined4 **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c955012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)*puVar1)(puVar1,0);
      return uVar3;
    }
    puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x11);
    if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
      piVar2 = *(int **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c955038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 4))(piVar2,puVar1[1]);
      return uVar3;
    }
    puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x18);
    if ((puVar1 != (undefined4 *)0x0) && ((undefined4 *)*puVar1 != (undefined4 *)0x0)) {
      piVar2 = *(int **)*puVar1;
                    /* WARNING: Could not recover jumptable at 0x0c95505c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(puVar1 + 2));
      return uVar3;
    }
    uVar6 = FUN_0ca3dfe4(0x2cce92e8,0x1f);
    if (((undefined4 *)uVar6 == (undefined4 *)0x0) ||
       (puVar1 = (undefined4 *)*(undefined4 *)uVar6, puVar1 == (undefined4 *)0x0)) {
      FUN_0ca3dfe4(0x2cce92e8,0x26);
    }
    else if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c95508a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)*puVar1 + 0x10))();
      return uVar3;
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
        uVar3 = (*UNRECOVERED_JUMPTABLE)();
        return uVar3;
      }
    }
    return 0xffffffda;
  }
  (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,1);
  (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,*(undefined4 *)(param_2 + 4));
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,*param_2);
  (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,param_2[1]);
  uVar3 = (uint)(byte)param_2[2];
  iVar4 = *(int *)(param_2 + 8);
  if (uVar3 != 0) {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,iVar4);
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce92c0,0x2ce0d6f8);
        break;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar5 < (int)(uint)(byte)param_2[2]);
  }
  (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,0);
  return uVar3;
}


