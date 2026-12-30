// FUN_0c1428dc @ 0xc1428dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1428dc(int param_1)

{
  if ((((iRam200b24d4 != 0) && (param_1 != 0)) && (*(int *)(iRam200b24d4 + 8) != 0)) &&
     (*(int *)(param_1 + 8) == 0)) {
    *(int *)(param_1 + 8) = *(int *)(iRam200b24d4 + 8);
    return;
  }
  FUN_0c124180(0x2cb2b628,0x44,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


