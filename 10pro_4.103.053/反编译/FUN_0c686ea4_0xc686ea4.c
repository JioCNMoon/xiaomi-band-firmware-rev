// FUN_0c686ea4 @ 0xc686ea4  (thumb)

void FUN_0c686ea4(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 != 0) {
    func_0x0c597748();
  }
  if ((piRam201081b8 != (int *)0x0) && (iVar2 = *piRam201081b8, iVar2 != 0)) {
    iVar1 = *(int *)(iVar2 + 0x1c);
    bVar3 = iVar1 == param_1;
    if (bVar3) {
      iVar1 = 0;
    }
    if (bVar3) {
      *(int *)(iVar2 + 0x1c) = iVar1;
    }
  }
  return;
}


