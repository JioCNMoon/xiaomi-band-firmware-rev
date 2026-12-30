// FUN_0c32a68c @ 0xc32a68c  (thumb)

void FUN_0c32a68c(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c071170(8);
  func_0x0c4349c0(puVar1,0,8);
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  pluginsInstalled(uRam200d513c,&UNK_0c3aa429,&UNK_0c3aa429,puVar1,1);
  return;
}


