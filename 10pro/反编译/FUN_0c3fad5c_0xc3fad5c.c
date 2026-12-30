// FUN_0c3fad5c @ 0xc3fad5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fad5c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (uint)*(ushort *)(param_1 * 0x100 + 0x3e);
  *(uint *)(param_4 + 0x24) = uVar1;
  *(uint *)(unaff_r4 + 0x24) = uVar1;
  *(uint *)(unaff_r7 + 0x24) = uVar1;
  *(int *)(param_4 + 0x28) = unaff_r4;
  *(uint *)(unaff_r5 + 0x28) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


