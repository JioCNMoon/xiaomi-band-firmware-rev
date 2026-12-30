// FUN_0ca3f630 @ 0xca3f630  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3f630(undefined4 param_1,int param_2,int param_3)

{
  uint unaff_r4;
  undefined2 unaff_r7;
  
  *(ushort *)(param_2 + 0x20) = (ushort)*(byte *)((unaff_r4 >> 0x14) + 0x1e);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = 0xf7b8;
  *(undefined2 *)(param_3 + 4) = 0xf7b8;
  *(undefined2 *)(param_3 + 4) = 0xf7b8;
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


