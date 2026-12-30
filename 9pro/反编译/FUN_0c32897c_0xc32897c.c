// FUN_0c32897c @ 0xc32897c  (thumb)

int FUN_0c32897c(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c30e954(0x14);
  uVar1 = FUN_0c3270f4(1,&UNK_0c3a7209);
  *(undefined2 *)(iVar2 + 10) = uVar1;
  *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_1 + 2);
  uVar1 = *(undefined2 *)(param_1 + 4);
  *(undefined1 *)(iVar2 + 0x10) = param_2;
  *(undefined2 *)(iVar2 + 0xc) = uVar1;
  *(undefined2 *)(iVar2 + 0xe) = param_3;
  FUN_0c30e976(*piRam200d513c + 0x30,iVar2);
  return iVar2;
}


