// FUN_0c25fd30 @ 0xc25fd30  (thumb)

int * FUN_0c25fd30(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = (*pcRam200c9ae4)(param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)(*pcRam200c9af0)(8);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar2[1] = 0;
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        do {
          piVar3 = piVar4;
          piVar4 = (int *)piVar3[1];
        } while (piVar4 != (int *)0x0);
        piVar3[1] = (int)piVar2;
        piVar2 = param_1;
      }
      return piVar2;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return (int *)0x0;
}


