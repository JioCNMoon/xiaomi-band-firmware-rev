// FUN_0c764cb0 @ 0xc764cb0  (thumb)

void FUN_0c764cb0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)ctrl_data_init(10);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  uVar2 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  *(undefined1 *)(puVar1 + 2) = param_2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c81f1fd,&UNK_0c81f1fd,puVar1,1);
  return;
}


