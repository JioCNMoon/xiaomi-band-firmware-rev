// FUN_0c6584e8 @ 0xc6584e8  (thumb)

void FUN_0c6584e8(void)

{
  int iVar1;
  int *piVar2;
  
  if (iRam20106c4c == 0) {
    return;
  }
  piVar2 = *(int **)(iRam20106c4c + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c596b38();
      iVar1 = iRam20106c4c;
      **(undefined4 **)(iRam20106c4c + 4) = 0;
      piVar2 = *(int **)(iVar1 + 4);
      if (piVar2 == (int *)0x0) goto LAB_0c65850a;
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(iRam20106c4c + 4) = 0;
  }
LAB_0c65850a:
  func_0x0c596b38();
  iRam20106c4c = 0;
  return;
}


