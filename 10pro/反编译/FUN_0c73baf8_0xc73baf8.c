// FUN_0c73baf8 @ 0xc73baf8  (thumb)

void FUN_0c73baf8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*piRam2013bdb4 + 0x10);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    FUN_0c73b790(iVar1,0xff);
    iVar1 = iVar2;
  }
  return;
}


