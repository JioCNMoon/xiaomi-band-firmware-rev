// FUN_0ca52588 @ 0xca52588  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca52588(undefined2 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x32) = param_1;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 10);
  *(ushort *)(unaff_r6 + 0x32) = (ushort)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


