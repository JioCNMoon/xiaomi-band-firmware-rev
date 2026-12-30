// FUN_0c4bdd6a @ 0xc4bdd6a  (thumb)

int FUN_0c4bdd6a(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)0x2c7aec9c;
  do {
    if (piVar1[2] == *param_4) {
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


