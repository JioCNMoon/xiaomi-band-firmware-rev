// FUN_0c9acdc8 @ 0xc9acdc8  (thumb)

int FUN_0c9acdc8(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0ca00d88(0x2013edd8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = *piVar1;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 0)) break;
    piVar1 = (int *)func_0x0ca00330(0x2013edd8);
  }
  return iVar2;
}


