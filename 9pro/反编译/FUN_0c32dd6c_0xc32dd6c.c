// FUN_0c32dd6c @ 0xc32dd6c  (thumb)

void FUN_0c32dd6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c32a3a4(param_1,0x55);
  *(undefined4 *)(iVar1 + 0xc) = 0xffff0001;
  uVar2 = FUN_0c32dd1c(param_2);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar1,1);
  return;
}


