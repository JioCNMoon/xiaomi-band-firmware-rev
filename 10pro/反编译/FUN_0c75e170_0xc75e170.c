// FUN_0c75e170 @ 0xc75e170  (thumb)

undefined4 FUN_0c75e170(undefined2 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    puVar1 = (undefined2 *)ctrl_data_init(0xc);
    *puVar1 = param_1;
    *(int *)(puVar1 + 4) = param_2;
    uVar2 = FUN_0c75216c(&UNK_0c81d4c5);
    return uVar2;
  }
  return 0x106;
}


