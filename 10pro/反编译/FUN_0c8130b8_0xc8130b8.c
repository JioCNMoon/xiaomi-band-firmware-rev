// FUN_0c8130b8 @ 0xc8130b8  (thumb)

void FUN_0c8130b8(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  int unaff_r7;
  
  piVar3 = (int *)(in_r3 + 4);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar3 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar2 = *piVar3, *piVar3 = iVar2 + -1,
     iVar2 == 0)) {
    piVar3 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
  }
  return;
}


