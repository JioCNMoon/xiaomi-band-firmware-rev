// FUN_0ca265f0 @ 0xca265f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca265f0(undefined2 param_1,undefined4 param_2,int param_3)

{
  uint unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca26748) is written */
  _UNK_0ca26748 = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca26780) is written */
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca2672c) is written */
                    /* WARNING: Read-only address (ram,0x0ca26780) is written */
  _UNK_0ca26780 = param_1;
                    /* WARNING: Read-only address (ram,0x0ca2672c) is written */
  _UNK_0ca2672c = (short)(unaff_r5 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


