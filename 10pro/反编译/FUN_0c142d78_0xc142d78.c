// FUN_0c142d78 @ 0xc142d78  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c142d78(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2b730,0x113,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    do {
      if (piVar1[2] == param_2) {
        return;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    return;
  }
  return;
}


