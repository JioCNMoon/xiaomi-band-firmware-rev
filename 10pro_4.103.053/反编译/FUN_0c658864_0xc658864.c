// FUN_0c658864 @ 0xc658864  (thumb)

void FUN_0c658864(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(iRam20106c50 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c596b38();
      iVar1 = iRam20106c50;
      **(undefined4 **)(iRam20106c50 + 4) = 0;
      piVar2 = *(int **)(iVar1 + 4);
      if (piVar2 == (int *)0x0) goto LAB_0c658884;
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(iRam20106c50 + 4) = 0;
    func_0x0c596b38();
    iRam20106c50 = 0;
    return;
  }
LAB_0c658884:
  func_0x0c596b38();
  iRam20106c50 = 0;
  return;
}


