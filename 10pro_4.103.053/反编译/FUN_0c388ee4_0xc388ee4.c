// FUN_0c388ee4 @ 0xc388ee4  (thumb)

void FUN_0c388ee4(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x38);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 2;
  if ((uint)(*(int *)(param_1 + 0x3c) - iVar2) < 5) {
    FUN_0c388e28();
    iVar2 = *(int *)(param_1 + 0x38);
    if ((uint)(*(int *)(param_1 + 0x3c) - iVar2) < 5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc388f24);
      (*pcVar1)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c388f1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(*(int **)(iVar2 + 4),param_2);
  return;
}


