// bes_nand_bread_5 @ 0xc6c98e0  (thumb)

void bes_nand_bread_5(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc6d098,0x2cc6cf4c,0x2cdd1edc);
  piVar1 = *(int **)(param_1 + 0x44);
  if (((piVar1 != (int *)0x0) && ((char)piVar1[0xc] != '\0')) && ((char)piVar1[10] != '\0')) {
    *(undefined1 *)(piVar1 + 10) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c6c9918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x4c))();
    return;
  }
  return;
}


