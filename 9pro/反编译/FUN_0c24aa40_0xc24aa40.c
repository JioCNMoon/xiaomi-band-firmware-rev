//  @ 0xc24aa40  (thumb)

void FUN_0c24aa40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(iRam200cc878 + 4);
  while ((iVar3 < *(int *)(param_1 + 0xc) &&
         (piVar2 = piVar2 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar2 + 0x60)))) {
    iVar3 = iVar3 + 1;
  }
  if (iVar3 == 0) {
    func_0x0c3cb868(0);
    goto LAB_0c24aa66;
  }
  if (iVar3 == 1) {
    iVar1 = func_0x0c3c88ec();
    if (iVar1 != 1) {
      if (iVar1 != 0) goto LAB_0c24aa66;
      iVar1 = func_0x0c3c88cc();
      if (iVar1 != 0) {
LAB_0c24aa9a:
        iRam200ccb00 = iVar3;
        FUN_0c247664();
        goto LAB_0c24aa66;
      }
    }
    func_0x0c3cb868(2);
  }
  else {
    if (iVar3 != 2) goto LAB_0c24aa66;
    iVar1 = func_0x0c3c88ec();
    if (iVar1 != 2) {
      if (iVar1 != 0) goto LAB_0c24aa66;
      iVar1 = func_0x0c3c88cc();
      if (iVar1 != 0) goto LAB_0c24aa9a;
    }
    FUN_0c247654();
  }
  FUN_0c24a93c();
LAB_0c24aa66:
  func_0x0c3b466c(0x16000b,0,1);
  return;
}


