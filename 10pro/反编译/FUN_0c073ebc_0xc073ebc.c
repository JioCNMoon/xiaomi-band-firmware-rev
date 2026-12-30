// FUN_0c073ebc @ 0xc073ebc  (thumb)

undefined4 FUN_0c073ebc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  if (-1 < *(char *)(param_3 + unaff_r4)) {
    *(int *)(((*(byte *)(param_3 + unaff_r4) >> 5) + 0x20) * 4 + -0x1fff1f00) =
         1 << (*(byte *)(param_3 + unaff_r4) & 0x1f);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if (-1 < *(char *)(unaff_r4 + 0x200c35c7)) {
    *(int *)(((*(byte *)(unaff_r4 + 0x200c35c7) >> 5) + 0x20) * 4 + -0x1fff1f00) =
         1 << (*(byte *)(unaff_r4 + 0x200c35c7) & 0x1f);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  *(undefined4 *)(unaff_r4 * 4 + 0x200c7a48) = 0;
  *(undefined4 *)(unaff_r4 * 4 + 0x200c7a40) = 0;
  *(undefined4 *)(unaff_r4 * 0xc + 0x200c7a30) = 0;
  *(undefined1 *)(unaff_r4 + 0x200c79ae) = 0;
  func_0x0c0c7a68();
  return 0;
}


