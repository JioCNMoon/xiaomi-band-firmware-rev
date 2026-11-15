// alipay_index_18_key @ 0xc0f4458  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_18_key(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int in_stack_00000020;
  
  *(short *)(unaff_r4 + 0x1a) = (short)param_2;
  uVar1 = param_4 >> 0xe;
  *(short *)(uVar1 + 0x1c) = (short)uVar1;
  if (param_2 << 4 != 0) {
    uVar1 = 0x16;
    *(short *)((param_4 >> 0x1e) + 0x1c) = (short)unaff_r4;
    uRam00000034 = (undefined2)(param_2 << 4);
  }
  *(short *)(unaff_r5 + 0x1e) = (short)unaff_r5;
  *(short *)(in_stack_00000020 + 0x1e) = (short)param_4;
  *(short *)(param_4 + 0x20) = (short)param_4;
                    /* WARNING: Read-only address (ram,0x0c0f48d0) is written */
  _UNK_0c0f48d0 = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


