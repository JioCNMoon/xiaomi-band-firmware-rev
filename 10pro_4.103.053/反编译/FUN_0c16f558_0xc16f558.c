// FUN_0c16f558 @ 0xc16f558  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c16f558(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (*piVar1 == 0x5f5f4654) {
    return (uint)(piVar1[10] << 6) / *(uint *)(piVar1[0xd] + 0xc);
  }
  FUN_0c175ce8(3,0x2cbdf564,0x60,0x2cd85fc0,0x2cbda72c,0x2cbdf3b0,0x2cbdf398);
  FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


