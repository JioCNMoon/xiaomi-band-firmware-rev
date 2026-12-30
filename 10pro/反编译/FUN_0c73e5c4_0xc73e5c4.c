// FUN_0c73e5c4 @ 0xc73e5c4  (thumb)

void FUN_0c73e5c4(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x14);
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined1 *)(puVar1 + 4) = param_2;
  puVar1[3] = param_1;
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7edd51,&UNK_0c7edd51,puVar1,1);
  return;
}


