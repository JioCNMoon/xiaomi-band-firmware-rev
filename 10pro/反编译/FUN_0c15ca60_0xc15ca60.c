// FUN_0c15ca60 @ 0xc15ca60  (thumb)

void FUN_0c15ca60(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 2;
  if ((*piVar2 != 0) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 != 0)) {
    return;
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}


