// FUN_0c77c7a0 @ 0xc77c7a0  (thumb)

void FUN_0c77c7a0(undefined4 param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(8);
  *puVar1 = param_1;
  *(ushort *)(puVar1 + 1) = param_2 & 3;
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b21d,&UNK_0c7ebd41,puVar1,3);
  return;
}


