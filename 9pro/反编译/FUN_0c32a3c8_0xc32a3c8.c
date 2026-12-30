// FUN_0c32a3c8 @ 0xc32a3c8  (thumb)

undefined2 FUN_0c32a3c8(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam200d513c + 0x10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(iVar1 + 5) == param_1) && (*(byte *)(iVar1 + 4) == param_2)) break;
    iVar1 = *(int *)(iVar1 + -4);
  }
  return *(undefined2 *)(iVar1 + 2);
}


