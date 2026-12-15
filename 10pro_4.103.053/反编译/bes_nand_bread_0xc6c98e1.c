// bes_nand_bread @ 0xc6c98e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_bread(int param_1)

{
  int *piVar1;
  
  func_0x0ca4ef40(6,0,_LAB_0c6c9928,_LAB_0c6c9924,_LAB_0c6c9920);
  piVar1 = *(int **)(param_1 + 0x44);
  if (((piVar1 == (int *)0x0) || ((char)piVar1[0xc] == '\0')) || ((char)piVar1[10] == '\0')) {
    return;
  }
  *(undefined1 *)(piVar1 + 10) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c6c9918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x4c))();
  return;
}


