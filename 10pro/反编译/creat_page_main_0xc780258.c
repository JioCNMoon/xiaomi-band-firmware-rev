// creat_page_main @ 0xc780258  (FUN_0c3a2658)

int creat_page_main(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam2013c48c;
  while ((iVar2 != 0 && (iVar1 = func_0x0c130b48(iVar2 + 0x16,param_1,6), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


