//  @ 0xc3ff3d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ff3d0(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r5;
  
  *(char *)(param_2 + 4) = (char)param_3;
  *(uint *)(unaff_r5 + 0xb3 + param_2) = (uint)*(byte *)(param_3 + 0x19);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


