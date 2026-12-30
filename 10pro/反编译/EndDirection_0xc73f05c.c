// EndDirection @ 0xc73f05c  (thumb)

void EndDirection(undefined2 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)ctrl_data_init(4);
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = 0x13;
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7fbcb9,&UNK_0c7fbcb9,puVar1,1);
  return;
}


