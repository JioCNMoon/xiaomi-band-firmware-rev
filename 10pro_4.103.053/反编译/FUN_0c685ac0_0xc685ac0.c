// FUN_0c685ac0 @ 0xc685ac0  (thumb)

/* WARNING: Possible PIC construction at 0x0c685ad8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c685ae8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c685adc) */
/* WARNING: Removing unreachable block (ram,0x0c685aec) */

void FUN_0c685ac0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 4) + 0x54;
    iVar1 = func_0x0c596428(iVar2);
    (*(code *)0x1c065829)(iVar2,iVar1 + 1);
    return;
  }
  return;
}


