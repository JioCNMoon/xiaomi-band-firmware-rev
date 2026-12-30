// FUN_0c7986c8 @ 0xc7986c8  (thumb)

void FUN_0c7986c8(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x38);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 2;
  if ((uint)(*(int *)(param_1 + 0x3c) - iVar2) < 5) {
    FUN_0c798620();
    iVar2 = *(int *)(param_1 + 0x38);
    if ((uint)(*(int *)(param_1 + 0x3c) - iVar2) < 5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc798704);
      (*pcVar1)();
    }
  }
  (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(*(int **)(iVar2 + 4),param_2);
  return;
}


