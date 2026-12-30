// FUN_0ca52500 @ 0xca52500  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca52500(undefined2 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r5;
  
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 0x14) = param_1;
  bVar1 = *(byte *)(param_3 + 0x1f);
  *(ushort *)(bVar1 + 0x14) = (ushort)*(byte *)(unaff_r5 * 0x40000 + 0x1f);
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *(undefined2 *)(param_4 + 0x14) = param_1;
  uVar2 = (uint)*(byte *)(bVar1 + 0x1f);
  *(short *)(param_2 + 0x20) = (short)param_4;
  *(undefined2 *)(uVar2 + 4) = 0;
  *(undefined2 *)(*(byte *)(uVar2 + 0x1f) + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


