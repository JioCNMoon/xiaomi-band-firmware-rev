// FUN_0c36e5b4 @ 0xc36e5b4  (thumb)

undefined4 FUN_0c36e5b4(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == (undefined2 *)0x0) {
    return 0xffffffff;
  }
  iVar5 = *param_1;
  if (iVar5 != 0) {
    uVar2 = FUN_0ca43e70(*param_2);
    *param_2 = (short)uVar2;
    for (piVar4 = *(int **)(iVar5 + ((uVar2 * 0x61c88647 >> 0x18) + 0x10) * 8); piVar4 != (int *)0x0
        ; piVar4 = (int *)*piVar4) {
      if (*(ushort *)(piVar4 + 2) == uVar2) {
        UNRECOVERED_JUMPTABLE = (code *)piVar4[3];
        uVar1 = FUN_0ca43e80(param_2[2]);
        param_2[2] = uVar1;
        uVar3 = FUN_0ca43ea0(*(undefined4 *)(param_2 + 4));
        *(undefined4 *)(param_2 + 4) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0c36e610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2 + 2);
        return uVar3;
      }
    }
    FUN_0ca4ef40(4,0,0x2cc05c34,0x2cda1ea8,0x7a,uVar2);
  }
  return 0xffffffff;
}


