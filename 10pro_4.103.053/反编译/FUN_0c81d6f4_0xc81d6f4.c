// FUN_0c81d6f4 @ 0xc81d6f4  (thumb)

void FUN_0c81d6f4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    if (*(char *)((int)piVar2 + 5) == '\0') {
      return;
    }
    *(undefined1 *)((int)piVar2 + 5) = 0;
    iVar1 = FUN_0c81e0f4();
    *(undefined1 *)(iVar1 + 0x1a) = 0;
    (**(code **)(*piVar2 + 0x5c))();
    (**(code **)(*piVar2 + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x0c81d72a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x20))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafb00,0x2ccc1534,0x2cdec434);
  return;
}


