// FUN_0c32a4d4 @ 0xc32a4d4  (thumb)

void FUN_0c32a4d4(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c32a3a4(param_1,0x51);
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  *(undefined2 *)(iVar1 + 0xe) = param_3;
  pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar1,1);
  return;
}


