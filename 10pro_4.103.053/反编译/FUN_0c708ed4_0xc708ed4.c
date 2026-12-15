// FUN_0c708ed4 @ 0xc708ed4  (thumb)

void FUN_0c708ed4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 0x27) {
    return;
  }
  iVar1 = func_0x0c5971f8(param_1);
  piVar2 = *(int **)(iVar1 + 0x54);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c596b38();
      *piVar2 = 0;
    }
    if (piVar2[1] != 0) {
      func_0x0c596b38();
      piVar2[1] = 0;
    }
    if (piVar2[2] != 0) {
      func_0x0c596b38();
      piVar2[2] = 0;
    }
    func_0x0c596b38(piVar2);
  }
  *(undefined4 *)(iVar1 + 0x54) = 0;
  return;
}


