// FUN_0c0bf190 @ 0xc0bf190  (thumb)

int FUN_0c0bf190(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    for (piVar2 = (int *)0x2c638a38; *piVar2 != 0; piVar2 = piVar2 + 2) {
      iVar1 = func_0x0c434c78(*piVar2,param_2);
      if (iVar1 == 0) {
        return piVar2[1];
      }
    }
  }
  return 0;
}


