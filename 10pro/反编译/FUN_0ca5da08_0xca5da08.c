// FUN_0ca5da08 @ 0xca5da08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5da08(undefined4 param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int unaff_r5;
  byte in_stack_0000038f;
  
  uRam7ffc43b4 = (ushort)*(byte *)(unaff_r5 + 0x1f);
  bVar1 = *(byte *)(unaff_r5 + 0x1f);
  *(short *)(param_2 + 0x20) = (short)~param_2;
  uRam8097840c = (ushort)bVar1;
  *(undefined2 *)(param_2 + 0x20) = 0x4338;
  uVar2 = ~param_2 & 0x104b;
  bVar1 = *(byte *)(bRam7ffc4333 + 0x1f);
  *(uint *)(param_2 + bRam7ffc4333) = uVar2;
  *(ushort *)(uVar2 + 0x7ffc4318) = (ushort)bVar1;
  uRam71089318 = (undefined2)uVar2;
  *(undefined2 *)(param_2 + 0x20) = uRam71089318;
  *(char *)(bRam7ffc4333 + param_2) = (char)uVar2;
  *(undefined2 *)(param_2 + 0x20) = 0;
  uRam7ffc431c = (ushort)in_stack_0000038f;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


