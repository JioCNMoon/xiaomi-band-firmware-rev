// FUN_0c2d2584 @ 0xc2d2584  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d2584(undefined4 param_1,int param_2)

{
  undefined2 unaff_r5;
  undefined8 unaff_d15;
  undefined8 in_d27;
  
  VectorAdd(unaff_d15,in_d27,4,1);
  *(undefined2 *)(param_2 * 0x100 + 6) = unaff_r5;
                    /* WARNING: Read-only address (ram,0x0c2d28c4) is written */
  _DAT_0c2d28c4 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


