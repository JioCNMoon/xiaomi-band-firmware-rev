// FUN_0c2dc4fc @ 0xc2dc4fc  (thumb)

undefined4 FUN_0c2dc4fc(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    piVar2 = (int *)(param_1 + 0x14U);
    do {
      piVar1 = piVar2;
      if ((int *)(param_1 + 0x14U) + iVar4 <= piVar1) {
        return 0;
      }
      iVar3 = func_0x0c597140(*(undefined4 *)(*(int *)*piVar1 + 8),param_2);
      piVar2 = piVar1 + 1;
    } while (iVar3 != 0);
    if ((int *)*piVar1 != (int *)0x0) {
      return *(undefined4 *)(*(int *)*piVar1 + 0x14);
    }
  }
  return 0;
}


