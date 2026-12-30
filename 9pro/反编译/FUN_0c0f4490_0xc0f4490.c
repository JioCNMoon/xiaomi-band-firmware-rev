// FUN_0c0f4490 @ 0xc0f4490  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f4490(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0x1e) = (short)param_4;
  *(short *)(param_4 + 0x20) = (short)param_4;
                    /* WARNING: Read-only address (ram,0x0c0f48d0) is written */
  _UNK_0c0f48d0 = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


