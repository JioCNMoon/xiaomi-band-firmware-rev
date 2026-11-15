/* OUT_BOTTOM @ 0xc3f8ad6 */

/* WARNING: Control flow encountered bad instruction data */

void OUT_BOTTOM(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 0x1c) = param_2;
  *(undefined4 *)(param_4 + 0x20) = unaff_r5;
  uRam00000018 = 0;
  uRam0000001a = unaff_r5;
  iRam0000001e = unaff_r7;
  *(undefined1 *)(param_4 + 0x1c) = 0;
  uVar1 = (undefined2)param_3;
  *(undefined2 *)(param_4 + 0x1e) = uVar1;
  uRam00000010 = (ushort)((uint)param_3 >> 0x11);
  uRam00000012 = 0;
  uRam00000014 = (undefined2)unaff_r6;
  uRam00000016 = (undefined2)((uint)unaff_r6 >> 0x10);
  *(undefined2 *)(unaff_r7 + 0x1e) = uVar1;
  *(undefined2 *)(param_3 + 0x18) = uVar1;
  *(short *)(unaff_r7 + 4) = (short)unaff_r5;
  *(undefined2 *)(param_3 + 0x20) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

