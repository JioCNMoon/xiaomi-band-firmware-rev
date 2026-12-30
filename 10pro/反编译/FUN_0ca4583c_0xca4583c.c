// FUN_0ca4583c @ 0xca4583c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4583c(undefined2 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  uint uVar2;
  
  *(short *)(param_3 + 4) = (short)unaff_r5 + -2;
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(int *)((uint)bVar1 * 2) = unaff_r4;
  bVar1 = *(byte *)(unaff_r5 + 0x1e);
  uVar2 = unaff_r5 * 4;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(undefined2 *)((uint)bVar1 + unaff_r4) = param_1;
  bVar1 = *(byte *)(uVar2 + 0x1e);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(short *)((uVar2 >> 0x12) + (uint)bVar1) = (short)unaff_r4;
  if ((uVar2 >> 0x11 & 1) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


