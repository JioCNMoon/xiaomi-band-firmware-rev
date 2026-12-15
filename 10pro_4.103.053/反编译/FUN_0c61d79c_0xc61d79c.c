// FUN_0c61d79c @ 0xc61d79c  (thumb)

void FUN_0c61d79c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0xc);
  if ((((piVar2 == (int *)0x0) || ((char)piVar2[8] == '\0')) || (iVar3 = piVar2[6], iVar3 == 0)) ||
     (*piVar2 == 0)) {
    return;
  }
  if ((undefined4 *)piVar2[0x49] != (undefined4 *)0x0) {
    iVar3 = func_0x0c596428(*(undefined4 *)piVar2[0x49]);
    if (iVar3 != 0) {
      iVar3 = piVar2[6];
      uVar1 = FUN_0ca41974(0x2cc4c738);
      goto LAB_0c61d7d2;
    }
    iVar3 = piVar2[6];
  }
  uVar1 = FUN_0ca41974(0x2cc4c728);
LAB_0c61d7d2:
  (*(code *)0x1c075625)(iVar3,uVar1);
  return;
}


