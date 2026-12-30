// FUN_0c32af8a @ 0xc32af8a  (thumb)

undefined4 FUN_0c32af8a(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 == param_2) {
    piVar2 = param_1 + 7;
    do {
      if (piVar2 == param_1) {
        return 0;
      }
      iVar1 = *piVar2;
      piVar2 = piVar2 + -1;
    } while (iVar1 == 0);
  }
  return 1;
}


