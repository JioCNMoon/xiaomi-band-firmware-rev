// FUN_0ca552dc @ 0xca552dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca552dc(undefined2 param_1,int param_2,int param_3)

{
  byte bVar1;
  uint unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 10);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(param_3 + 0x1f);
  bVar1 = *(byte *)(param_3 + 0x1f);
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 2);
  HintYield();
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(param_3 + 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


