// FUN_0c76408c @ 0xc76408c  (thumb)

void FUN_0c76408c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x20);
  puVar1[2] = 0;
  *puVar1 = param_1;
  puVar1[7] = 0;
  *(undefined2 *)(puVar1 + 1) = param_3;
  *(undefined2 *)((int)puVar1 + 6) = param_4;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined2 *)(puVar1 + 7) = param_2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c81fdb9,&UNK_0c81fdb9,puVar1,1);
  return;
}


