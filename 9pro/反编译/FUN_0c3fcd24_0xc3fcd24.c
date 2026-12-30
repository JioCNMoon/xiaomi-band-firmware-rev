// FUN_0c3fcd24 @ 0xc3fcd24  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3fcd06) */
/* WARNING: Removing unreachable block (ram,0x0c3fcd0c) */
/* WARNING: Removing unreachable block (ram,0x0c3fcd0e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fcd24(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 unaff_r4;
  undefined4 unaff_r6;
  
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = unaff_r6;
  param_1[3] = &UNK_0c3fce41;
  _UNK_0c3fce5d = param_2;
                    /* WARNING: Read-only address (ram,0x0c3fce5d) is written */
  *(undefined2 *)(param_3 * 2) = unaff_r4;
  *(int *)(param_4 + 0x10) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


