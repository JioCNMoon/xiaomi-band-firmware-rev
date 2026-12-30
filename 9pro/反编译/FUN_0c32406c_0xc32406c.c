// FUN_0c32406c @ 0xc32406c  (thumb)

int FUN_0c32406c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c323db8();
  *(undefined2 *)(iVar1 + 6) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = FUN_0c323e48(1,&UNK_0c3a3bed,iVar1,0,param_4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


