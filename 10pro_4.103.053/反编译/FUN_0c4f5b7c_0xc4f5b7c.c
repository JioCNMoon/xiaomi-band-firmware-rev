// FUN_0c4f5b7c @ 0xc4f5b7c  (thumb)

void FUN_0c4f5b7c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)FUN_0ca57fd4(4);
  uVar2 = *puVar4;
  *(undefined4 **)(param_1 + 8) = puVar1;
  piVar3 = *(int **)(param_2 + 8);
  *puVar1 = uVar2;
  if (*piVar3 != 0) {
    uVar2 = FUN_0ca4e878();
    *puVar1 = uVar2;
  }
  return;
}


