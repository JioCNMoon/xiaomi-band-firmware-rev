//  @ 0xc45f23c  (thumb)

int FUN_0c45f23c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c03dbb0();
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


