// FUN_0ca4b710 @ 0xca4b710  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4b710(undefined4 param_1,undefined2 *param_2,int param_3)

{
  char cVar1;
  int unaff_r5;
  int in_stack_000001d0;
  
  *(short *)(param_3 + 4) = (short)unaff_r5 - (short)param_3;
  _UNK_0ca4b884 = (short)unaff_r5 + -2;
  *(short *)(param_3 + 4) = _UNK_0ca4b884;
  *(short *)(param_3 + 4) = _UNK_0ca4b884;
  software_bkpt(0xa0);
                    /* WARNING: Read-only address (ram,0x0ca4b884) is written */
  *param_2 = (short)in_stack_000001d0;
  software_bkpt(0x8c);
  cVar1 = *(char *)((unaff_r5 >> 0x12) + 0x1f);
  if (in_stack_000001d0 != 0) {
    param_2[0x10] = (short)in_stack_000001d0;
    if (cVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2[0x10] = 0xa0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


