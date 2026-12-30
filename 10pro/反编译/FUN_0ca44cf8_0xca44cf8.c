// FUN_0ca44cf8 @ 0xca44cf8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca44cf8(ushort param_1,int param_2,int param_3,undefined2 param_4)

{
  int unaff_r4;
  undefined2 unaff_r7;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  if (in_CY && !in_ZR) {
    *(ushort *)(param_2 + 0x16) = param_1;
    do {
      *(ushort *)(param_3 + 2) = param_1;
      *(ushort *)(param_2 + 0x20) = param_1;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      *(short *)(unaff_r4 + 2) = (short)unaff_r4;
      param_1 = (ushort)*(byte *)(param_3 + 0x1b);
      *(undefined2 *)(param_3 + 4) = unaff_r7;
    } while( true );
  }
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  if (in_OV == '\0') {
    *(ushort *)(param_3 + 4) = (ushort)(bRam0000001e >> 2);
    *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


