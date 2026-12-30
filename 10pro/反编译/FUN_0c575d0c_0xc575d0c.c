// FUN_0c575d0c @ 0xc575d0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c575d0c(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iRam2011d3d8 != 0) {
    FUN_0c9e5108();
    iRam2011d3d8 = 0;
  }
  return;
}


