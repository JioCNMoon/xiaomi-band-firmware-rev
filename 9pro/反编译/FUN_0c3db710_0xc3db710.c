// FUN_0c3db710 @ 0xc3db710  (thumb)

int FUN_0c3db710(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c3db62c();
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = piVar1[1]; (iVar2 != 0 && (*(int *)(iVar2 + 8) != param_3));
        iVar2 = *(int *)(iVar2 + *piVar1 + 4)) {
    }
  }
  return iVar2;
}


