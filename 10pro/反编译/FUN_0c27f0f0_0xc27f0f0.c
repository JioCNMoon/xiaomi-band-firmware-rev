// FUN_0c27f0f0 @ 0xc27f0f0  (thumb)

int * FUN_0c27f0f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar3 = *(int *)(param_1 + 0x10);
    puVar1 = (undefined4 *)(param_1 + 0x14U);
    while (puVar1 < (undefined4 *)(param_1 + 0x14U) + iVar3) {
      piVar4 = (int *)*puVar1;
      iVar2 = func_0x0c4c9518(*(undefined4 *)(*piVar4 + 8),param_2);
      puVar1 = puVar1 + 1;
      if (iVar2 == 0) {
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}


