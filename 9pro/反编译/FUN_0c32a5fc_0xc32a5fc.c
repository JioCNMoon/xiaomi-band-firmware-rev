// FUN_0c32a5fc @ 0xc32a5fc  (thumb)

void FUN_0c32a5fc(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c071170(0x20);
  func_0x0c4349c0(puVar1,0,0x20);
  *puVar1 = param_1;
  *(undefined2 *)(puVar1 + 7) = param_2;
  *(undefined2 *)(puVar1 + 1) = param_3;
  *(undefined2 *)((int)puVar1 + 6) = param_4;
  pluginsInstalled(uRam200d513c,&UNK_0c3adc75,&UNK_0c3adc75,puVar1,1);
  return;
}


