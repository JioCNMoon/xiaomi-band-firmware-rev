// FUN_0c8a3e74 @ 0xc8a3e74  (thumb)

int FUN_0c8a3e74(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c5961e0(0x2011688c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = *piVar1;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) != 0)) break;
    piVar1 = (int *)func_0x0c596278(0x2011688c);
  }
  return iVar2;
}


