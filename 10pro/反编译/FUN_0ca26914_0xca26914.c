// FUN_0ca26914 @ 0xca26914  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca26914(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(ushort *)(param_3 + 4) = (ushort)((uint)param_3 >> 0x1d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


