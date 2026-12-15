// FUN_0c5d72b0 @ 0xc5d72b0  (thumb)

void FUN_0c5d72b0(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *apuStack_24 [2];
  
  if ((*param_2 == '\x02') && (*(short *)(param_2 + 8) == 0x502)) {
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apuStack_24[0] = &stack0xfffffffc;
        FUN_0c9fbb04(3,0,0x2cc3d098,apuStack_24);
      }
      return;
    }
    if ((*(int *)(param_1 + 0x34) << 0x1e < 0) && (*(code **)(*piVar2 + 0x18) != (code *)0xc5d7145))
    {
                    /* WARNING: Could not recover jumptable at 0x0c5d72e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x18))(piVar2);
      return;
    }
  }
  return;
}


