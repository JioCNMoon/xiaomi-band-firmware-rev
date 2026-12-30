// FUN_0c1ef340 @ 0xc1ef340  (thumb)

int FUN_0c1ef340(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200a2898;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x24) == param_1) {
      if (param_2 == 0) {
        return iVar1;
      }
      if (*(char *)(iVar1 + 0x28) != '\0') {
        return iVar1;
      }
    }
    piVar2 = *(int **)((int)piVar2 + iRam200a2894 + 4);
  } while( true );
}


