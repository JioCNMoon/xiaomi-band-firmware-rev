// FUN_0ca525cc @ 0xca525cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca525cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int unaff_r8;
  int in_r12;
  
  bVar1 = *(byte *)(unaff_r8 + 0xfd0);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(uint *)(in_r12 + 0xfd0) = (uint)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


