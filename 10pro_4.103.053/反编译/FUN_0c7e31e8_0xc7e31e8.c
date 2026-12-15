// FUN_0c7e31e8 @ 0xc7e31e8  (thumb)

void FUN_0c7e31e8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (piVar2[7] != 0) {
    (**(code **)(piVar2[7] + 0xc))();
  }
  if (*piVar2 != 0) {
    iVar1 = *(int *)(*piVar2 + 0xd80);
    if (iVar1 != 0) {
      func_0x0c596b38(iVar1);
      *(undefined4 *)(*piVar2 + 0xd80) = 0;
      if (*piVar2 == 0) goto LAB_0c7e321a;
    }
    func_0x0c596b38();
  }
LAB_0c7e321a:
  *piVar2 = 0;
  if (piVar2[7] != 0) {
    FUN_0c793af8();
    piVar2[7] = 0;
  }
  func_0x0c596b38(piVar2);
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


