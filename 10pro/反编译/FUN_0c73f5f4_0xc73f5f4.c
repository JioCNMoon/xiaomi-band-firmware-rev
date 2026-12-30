// FUN_0c73f5f4 @ 0xc73f5f4  (thumb)

void FUN_0c73f5f4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(undefined2 *)((int)puVar1 + 9) = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0;
  *(undefined1 *)(puVar1 + 2) = param_3;
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7f6c5d,&UNK_0c7f6c5d,puVar1,1);
  return;
}


