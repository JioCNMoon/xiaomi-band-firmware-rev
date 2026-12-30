// FUN_0c7647c8 @ 0xc7647c8  (thumb)

void FUN_0c7647c8(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(8);
  *(undefined2 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c821aed,&UNK_0c821aed,puVar1,1);
  return;
}


