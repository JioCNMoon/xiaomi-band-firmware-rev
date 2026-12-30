// FUN_0c249c98 @ 0xc249c98  (thumb)

void FUN_0c249c98(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      piVar1 = (int *)piVar1[2];
      (*pcRam200c9aec)(*(undefined4 *)(iVar2 + 0xc));
      (*pcRam200c9aec)(iVar2);
    }
    (*pcRam200c9aec)(piVar3[4]);
    (*pcRam200c9aec)(piVar3);
    *param_1 = 0;
  }
  return;
}


