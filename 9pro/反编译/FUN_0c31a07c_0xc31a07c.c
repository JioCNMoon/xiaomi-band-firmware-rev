// FUN_0c31a07c @ 0xc31a07c  (thumb)

void FUN_0c31a07c(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c30e73e(8);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 1) = param_1;
  *(undefined1 *)((int)puVar1 + 6) = param_3;
  FUN_0c30ef08(uRam200d4e88,&UNK_0c397ce1,&UNK_0c38e351,puVar1,1);
  return;
}


