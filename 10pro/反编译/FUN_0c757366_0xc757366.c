// FUN_0c757366 @ 0xc757366  (thumb)

void FUN_0c757366(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined1 *)FUN_0c72ac14(0xc);
  *puVar1 = 0;
  *(undefined **)(puVar1 + 4) = &UNK_0c812321;
  puVar2 = (undefined4 *)ctrl_data_init(6);
  *(undefined4 **)(puVar1 + 8) = puVar2;
  *puVar2 = *param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  FUN_0c752288(1,&UNK_0c815421,puVar1);
  return;
}


