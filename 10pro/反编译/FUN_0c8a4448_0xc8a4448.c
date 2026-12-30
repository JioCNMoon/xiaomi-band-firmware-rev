// FUN_0c8a4448 @ 0xc8a4448  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c8a4448(int *param_1)

{
  if (*(short *)((int)param_1 + 0xe) == 3) {
    return param_1[2] + *param_1 * 0x20;
  }
  FUN_0c124180(0x2cc8eadc,0x437,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


