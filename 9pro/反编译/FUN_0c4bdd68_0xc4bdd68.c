// FUN_0c4bdd68 @ 0xc4bdd68  (thumb)

int FUN_0c4bdd68(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)0x2c7aec9c;
  do {
    if (piVar1[2] == iRam200aede0) {
      if (param_1 == 0) {
        return iVar2;
      }
      if (*piVar1 == param_1) {
        return iVar2;
      }
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    if (iVar2 == 0x1d) {
      return -1;
    }
  } while( true );
}


