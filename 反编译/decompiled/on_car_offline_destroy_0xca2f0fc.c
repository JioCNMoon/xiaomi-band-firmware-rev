/* on_car_offline_destroy @ 0xca2f0fc */

/* WARNING: Control flow encountered bad instruction data */

void on_car_offline_destroy(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int unaff_r7;
  undefined2 in_stack_000000b0;
  
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 4) = in_stack_000000b0;
  *(ushort *)(param_3 + 4) = bVar1 - 2;
  uVar2 = (ushort)(bVar1 >> 2);
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_3 + 4) = uVar2;
  sVar3 = (short)&stack0x00000160;
  *(short *)(param_3 + 4) = sVar3 * 4;
  *(ushort *)(param_3 + 4) = (ushort)((uint)&stack0x00000160 >> 0x1a);
  *(short *)(param_3 + 4) = (short)((uint)&stack0x00000160 >> 10);
  *(short *)(param_3 + 4) = sVar3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

