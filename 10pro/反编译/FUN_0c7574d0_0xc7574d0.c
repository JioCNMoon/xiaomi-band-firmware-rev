// FUN_0c7574d0 @ 0xc7574d0  (thumb)

void FUN_0c7574d0(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)ctrl_data_init(10);
  *puVar2 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined1 *)((int)puVar2 + 9) = 1;
  *(undefined2 *)(puVar2 + 1) = uVar1;
  piVar3 = (int *)ctrl_data_init(0xc);
  *piVar3 = (int)puVar2;
  piVar3[2] = -0x7ee8fbf6 - param_2;
  *(undefined1 *)(piVar3 + 1) = 2;
  FUN_0c752288(1,&UNK_0c8134fd);
  return;
}


