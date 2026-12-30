// FUN_0ca3ccec @ 0xca3ccec  (thumb)

void FUN_0ca3ccec(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_r7;
  
  *(short *)(param_2 + 0x20) = (short)param_3 + -2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = 0x74;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = 0xbc;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uRam000000f0 = 0;
  uRam0000005c = 0x5c;
  uRam00000150 = 0x5c;
  uRam00000178 = 0x178;
  uRam00000224 = 0x134;
  uRam00000198 = SUB42((code *)((uint)bRam00000023 << 10),0);
  uRam000001a8 = 4;
                    /* WARNING: Could not recover jumptable at 0x0ca3ceac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam00000023 << 10))();
  return;
}


