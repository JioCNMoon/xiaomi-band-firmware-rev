// FUN_0c75fe7a @ 0xc75fe7a  (thumb)

void FUN_0c75fe7a(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *piRam2013c3bc;
  piVar1 = *(int **)(iVar2 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      if ((param_2 != 0) && (param_3 != 0)) {
        piVar1 = (int *)FUN_0c72add4(8);
        FUN_0c72adf0(iVar2 + 0x18,piVar1);
        *(undefined1 *)(piVar1 + 1) = 0;
        *piVar1 = param_3;
      }
      return;
    }
    if (((char)piVar1[1] == '\0') && (param_3 == *piVar1)) break;
    piVar1 = (int *)piVar1[-1];
  }
  if (param_2 != 0) {
    return;
  }
  FUN_0c72af30(iVar2 + 0x18,piVar1);
  status_init(piVar1 + -1);
  return;
}


