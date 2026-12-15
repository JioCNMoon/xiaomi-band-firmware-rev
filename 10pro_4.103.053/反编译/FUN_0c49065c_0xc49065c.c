// FUN_0c49065c @ 0xc49065c  (thumb)

int * FUN_0c49065c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0x31) break;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x30))(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 8))();
  if (iVar2 != 0x32) {
    return (int *)0x0;
  }
  return piVar1;
}


