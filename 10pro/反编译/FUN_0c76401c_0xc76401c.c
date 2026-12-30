// FUN_0c76401c @ 0xc76401c  (thumb)

void FUN_0c76401c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 byte param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x20);
  *puVar1 = param_1;
  *(undefined4 *)((int)puVar1 + 9) = 0;
  *(undefined4 *)((int)puVar1 + 0x19) = 0;
  *(undefined2 *)(puVar1 + 1) = param_3;
  puVar1[7] = 0;
  *(undefined2 *)((int)puVar1 + 6) = param_4;
  *(byte *)(puVar1 + 2) = param_5 | 0x80;
  *(undefined4 *)((int)puVar1 + 0xd) = 0;
  *(undefined2 *)(puVar1 + 7) = param_2;
  *(undefined4 *)((int)puVar1 + 0x11) = 0;
  *(undefined4 *)((int)puVar1 + 0x15) = 0;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c81fdb9,&UNK_0c81fdb9,puVar1,1);
  return;
}


