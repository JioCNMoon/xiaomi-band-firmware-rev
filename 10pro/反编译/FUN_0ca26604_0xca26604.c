// FUN_0ca26604 @ 0xca26604  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca26604(undefined2 param_1,undefined2 *param_2)

{
  uint unaff_r5;
  
                    /* WARNING: Read-only address (ram,0x0ca2672c) is written */
  *param_2 = param_1;
                    /* WARNING: Read-only address (ram,0x0ca2672c) is written */
  _UNK_0ca2672c = (short)(unaff_r5 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


