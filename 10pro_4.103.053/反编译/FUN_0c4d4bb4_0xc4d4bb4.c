// FUN_0c4d4bb4 @ 0xc4d4bb4  (thumb)

int * FUN_0c4d4bb4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    if ((((iVar1 != 0xd) && (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 != 0xe)) &&
        (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 != 0xf)) &&
       ((iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 != 0x10 &&
        (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 != 0x11)))) break;
    piVar2 = (int *)piVar2[5];
  }
  return piVar2;
}


