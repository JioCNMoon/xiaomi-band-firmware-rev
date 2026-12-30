// FUN_0ca45afc @ 0xca45afc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca45afc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 * 0x400 + 0x1e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


